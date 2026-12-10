# Decompile every generated ELF with Ghidra headless.
# Run with: pwsh -File tools\decompile_all.ps1
$ws = "W:\repos\snakeS-decomp"
$g = "$ws\build\ghidra\ghidra_11.2.1_PUBLIC"
$jdk = "$ws\build\jdk\jdk-21.0.13.1+2"
$env:APPDATA = "$ws\build\home"
$env:LOCALAPPDATA = "$ws\build\home"

New-Item -ItemType Directory -Force "$ws\work\ghidra_projects" | Out-Null
$elfDir = if ($args.Count -gt 0) { $args[0] } else { "$ws\work\elf" }
$outRoot = if ($args.Count -gt 1) { $args[1] } else { "$ws\work\ghidra_out" }

foreach ($elf in Get-ChildItem "$elfDir\*.elf" | Sort-Object Name) {
    $name = $elf.BaseName
    $out = Join-Path $outRoot $name
    New-Item -ItemType Directory -Force $out | Out-Null
    Write-Host "=== decompiling $name ==="
    & "$jdk\bin\java.exe" "-Duser.home=$ws\build\home" "-Djava.system.class.loader=ghidra.GhidraClassLoader" "-Xmx4g" `
        "-cp" "$g\Ghidra\Framework\Utility\lib\Utility.jar" ghidra.Ghidra `
        ghidra.app.util.headless.AnalyzeHeadless "$ws\work\ghidra_projects" "Snake_$name" `
        -import $elf.FullName -processor "ARM:LE:32:v5t" `
        -scriptPath "$ws\tools\ghidra_scripts" `
        -postScript DumpDecomp.java $out $name `
        -deleteProject
    Write-Host "=== done $name (exit $LASTEXITCODE) ==="
}
