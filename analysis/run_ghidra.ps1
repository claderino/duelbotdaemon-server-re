# Run Ghidra headless on the unpacked DuelBotDaemon image: import + analyze, apply the
# recovered function table/names, decompile everything into <OutDir>\<module>.c
param([switch]$Reanalyze, [switch]$Export, [string]$Prototypes = "", [string]$File = "", [string]$Prefix = "DuelBotDaemon")
$an = "C:\serverside_re\duelbot\analysis"
$env:JAVA_HOME = "C:\serverside_re\_tools\jdk25\jdk-25.0.5.1+2"
$gh = "C:\serverside_re\_tools\ghidra\ghidra_12.2_PUBLIC\support\analyzeHeadless.bat"
if ($File -eq "") { $File = "$an\DuelBotDaemon.unpacked.exe" }
if ($Prefix -eq "DuelBotDaemon") {
    $proj = "$an\ghidra_proj"
    $tsv = "$an\functions.tsv"
    $out = "$an\decomp"
} else {
    $proj = "$an\ghidra_proj\$Prefix"
    $tsv = "$an\dll\${Prefix}_functions.tsv"
    $out = "$an\decomp\$Prefix"
}
$progName = [IO.Path]::GetFileName($File)
New-Item -ItemType Directory -Force -Path $proj, $out | Out-Null
$common = @("$proj", "proj", "-scriptPath", "$an\ghidra", "-max-cpu", "8")
$proto = @()
if ($Prototypes -ne "" -and (Test-Path $Prototypes)) { $proto = @($Prototypes) }
if ($Export -and -not $Reanalyze -and (Test-Path "$proj\proj.gpr")) {
    & $gh @common -process $progName -noanalysis `
        -postScript ApplyNames.java $tsv `
        -postScript ExportDecomp.java $out $tsv @proto 2>&1 | ForEach-Object { "$_" }
} else {
    & $gh @common -import $File -overwrite `
        -postScript ApplyNames.java $tsv `
        -postScript ExportDecomp.java $out $tsv @proto 2>&1 | ForEach-Object { "$_" }
}
