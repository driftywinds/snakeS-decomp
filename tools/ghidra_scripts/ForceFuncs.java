// Create functions at the addresses listed in a file, then run DumpDecomp-style output.
// Usage: -preScript ForceFuncs.java <candidates.txt>   (runs before DumpDecomp)
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;

import java.io.BufferedReader;
import java.io.FileReader;

public class ForceFuncs extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 1) {
            println("ForceFuncs: no candidates file");
            return;
        }
        int made = 0, skipped = 0;
        try (BufferedReader r = new BufferedReader(new FileReader(args[0]))) {
            String line;
            while ((line = r.readLine()) != null) {
                line = line.trim();
                if (line.isEmpty()) {
                    continue;
                }
                Address a = toAddr(Long.parseLong(line, 16));
                if (getFunctionAt(a) != null) {
                    skipped++;
                    continue;
                }
                disassemble(a);
                Function f = createFunction(a, null);
                if (f != null) {
                    made++;
                }
            }
        }
        println("ForceFuncs: created " + made + " functions, skipped " + skipped);
    }
}
