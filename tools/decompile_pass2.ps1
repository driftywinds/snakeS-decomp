# Pass 2: re-import with ForceFuncs so the handful of prologue-only functions that
# Ghidra did not reach are created, then dump everything again.
$ws = "W:\repos\snakeS-decomp"
$g = "$ws\build\ghidra\ghidra_11.2.1_PUBLIC"
$jdk = "$ws\build\jdk\jdk-21.0.13.1+2"
$env:APPDATA = "$ws\build\home"
$env:LOCALAPPDATA = "$ws\build\home"

foreach ($elf in Get-ChildItem "$ws\work\elf\*.elf" | Sort-Object Name) {
    $name = $elf.BaseName
    $cand = "$ws\work\analysis\$name.candidates.txt"
    if (-not (Test-Path $cand)) { continue }
    if ((Get-Content $cand | Measure-Object).Count -eq 0) {
        Write-Host "=== $name has no candidates, skipping ==="
        continue
    }
    $out = "$ws\work\ghidra_out\$name"
    New-Item -ItemType Directory -Force $out | Out-Null
    Write-Host "=== pass2 $name ==="
    & "$jdk\bin\java.exe" "-Duser.home=$ws\build\home" "-Djava.system.class.loader=ghidra.GhidraClassLoader" "-Xmx4g" `
        "-cp" "$g\Ghidra\Framework\Utility\lib\Utility.jar" ghidra.Ghidra `
        ghidra.app.util.headless.AnalyzeHeadless "$ws\work\ghidra_projects" "Snake2_$name" `
        -import $elf.FullName -processor "ARM:LE:32:v5t" `
        -scriptPath "$ws\tools\ghidra_scripts" `
        -preScript ForceFuncs.java $cand `
        -postScript DumpDecomp.java $out $name `
        -deleteProject
    Write-Host "=== done $name (exit $LASTEXITCODE) ==="
}
