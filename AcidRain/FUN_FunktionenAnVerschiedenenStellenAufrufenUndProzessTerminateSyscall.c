
/* 
Der Code ruft Funktionen an bestimmten Speicheradressen auf und startet eine Funktion, die in einem unendlichen Loop den Syscall exit() ausführt
Der genaue Zweck ist unklar. Die Funktion wird im normalen Verlauf nie erreicht
*/

void FUN_FunktionenAnVerschiedenenStellenAufrufenUndProzessTerminateSyscall(int param_1)

{
  code *pcVar1;
  
  FUN_ReturnOnly();
  FUN_Return0();
  if (DAT_00444ba0 != (code *)0x0) {
    (*DAT_00444ba0)(param_1);
  }
  FUN_ReturnOnly();
  FUN_FunktionstabelleDurchlaufenZweiWeitereFunktionenAufrufen();
  pcVar1 = 
  FUN_ExitProcessSyscallWiederholeSolangeKeinFehlerWennFehlerSyscallReturnSpeichernUndWiederholen;
  FUN_ExitProcessSyscallWiederholeSolangeKeinFehlerWennFehlerSyscallReturnSpeichernUndWiederholen();
  **(undefined4 **)(pcVar1 + 0x408f4) = *(undefined4 *)(param_1 + 0x1c);
  **(undefined4 **)(pcVar1 + 0x40898) = *(undefined4 *)(param_1 + 0x2c);
  return;
}

