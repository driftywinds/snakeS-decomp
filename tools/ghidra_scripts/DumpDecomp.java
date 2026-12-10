// Dump decompiled C, a function index and the string table for an imported E32->ELF image.
// Usage: -postScript DumpDecomp.java <outdir> <basename>
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.data.DataUtilities;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.DataIterator;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionManager;
import ghidra.program.model.symbol.Reference;
import ghidra.program.model.symbol.ReferenceIterator;
import ghidra.program.model.symbol.ReferenceManager;

import java.io.File;
import java.io.FileOutputStream;
import java.io.OutputStreamWriter;
import java.io.Writer;

public class DumpDecomp extends GhidraScript {

    private static String str(Data d) {
        try {
            Object v = d.getValue();
            return v == null ? null : v.toString();
        } catch (Throwable t) {
            return null;
        }
    }

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String dir = args.length > 0 ? args[0] : ".";
        String base = args.length > 1 ? args[1] : currentProgram.getName();
        new File(dir).mkdirs();

        DecompInterface ifc = new DecompInterface();
        DecompileOptions opts = new DecompileOptions();
        ifc.setOptions(opts);
        ifc.toggleCCode(true);
        ifc.toggleSyntaxTree(true);
        ifc.setSimplificationStyle("decompile");
        if (ifc.openProgram(currentProgram) == false) {
            println("ERROR: could not open program in decompiler");
            return;
        }

        StringBuilder c = new StringBuilder();
        StringBuilder idx = new StringBuilder();
        int n = 0, failed = 0;

        FunctionManager fm = currentProgram.getFunctionManager();
        for (Function f : fm.getFunctions(true)) {
            if (monitor.isCancelled()) {
                break;
            }
            long size = f.getBody().getNumAddresses();
            idx.append(String.format("%08X %6d %s%n", f.getEntryPoint().getOffset(), size, f.getName()));
            if (f.isThunk()) {
                continue;
            }
            c.append("\n//===== ").append(f.getName()).append(" @ ")
             .append(f.getEntryPoint()).append("  size=").append(size).append('\n');
            DecompileResults res = ifc.decompileFunction(f, 90, monitor);
            if (res != null && res.decompileCompleted()) {
                c.append(res.getDecompiledFunction().getC());
            } else {
                c.append("// [decompilation failed]\n");
                failed++;
            }
            n++;
        }
        writeFile(new File(dir, base + ".c"), c.toString());
        writeFile(new File(dir, base + ".functions.txt"), idx.toString());

        // strings + xrefs
        StringBuilder sb = new StringBuilder();
        ReferenceManager rm = currentProgram.getReferenceManager();
        DataIterator it = currentProgram.getListing().getDefinedData(true);
        while (it.hasNext() && !monitor.isCancelled()) {
            Data d = it.next();
            if (!d.isDefined()) {
                continue;
            }
            String v = str(d);
            if (v == null || v.length() < 3) {
                continue;
            }
            if (!isAsciiPrint(v)) {
                continue;
            }
            StringBuilder refs = new StringBuilder();
            ReferenceIterator ri = rm.getReferencesTo(d.getAddress());
            int count = 0;
            while (ri.hasNext() && count < 12) {
                Reference r = ri.next();
                Address from = r.getFromAddress();
                Function f = fm.getFunctionContaining(from);
                refs.append(' ').append(from);
                if (f != null) {
                    refs.append('(').append(f.getName()).append(')');
                }
                count++;
            }
            sb.append(String.format("%08X %s ::%s%n", d.getAddress().getOffset(),
                    v.replace("\n", "\\n").replace("\r", ""), refs));
        }
        writeFile(new File(dir, base + ".strings.txt"), sb.toString());
        println("DumpDecomp: " + n + " functions (" + failed + " failed), strings written for " + base);
    }

    private static boolean isAsciiPrint(String s) {
        for (int i = 0; i < s.length(); i++) {
            char ch = s.charAt(i);
            if (ch < 0x20 && ch != '\t' && ch != '\n') {
                return false;
            }
            if (ch > 0x7e) {
                return false;
            }
        }
        return true;
    }

    private static void writeFile(File f, String content) throws Exception {
        try (Writer w = new OutputStreamWriter(new FileOutputStream(f), "UTF-8")) {
            w.write(content);
        }
    }
}
