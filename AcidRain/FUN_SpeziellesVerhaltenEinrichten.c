
/*
Die Funktion setzt ein Signalmaske mit dem Syscall RT_SETPROCMASK
Die gesetzte Maske ist für das Signal SIGABRT, sodass während der Ausführung des SIGABRT Handlers alle Signale blockiert werden 
*/
void FUN_SpeziellesVerhaltenEinrichten(void)

{
  int iVar1;
  undefined4 uStack_11c;
  undefined4 auStack_118 [32];
  uint local_98 [36];
  
  FUN_Return0();
  iVar1 = 0x20;
  while( true ) {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) break;
    *(undefined4 *)((int)auStack_118 + iVar1 * 4) = 0;
  }
  iVar1 = FUN_SpeziefischesBitSetzen((int)auStack_118,6);
  if (iVar1 == 0) {
    FUN_SyscallRT_SETPROCMASKWrapper(2,(int)auStack_118);
  }
  if (DAT_00444b90 != 0) goto LAB_00403f80;
  DAT_00444b90 = 1;
  while( true ) {
    FUN_Return0();
    FUN_GetProzessUndKill();
    FUN_Return0();
LAB_00403f80:
    if (DAT_00444b90 != 1) break;
    DAT_00444b90 = 2;
    FUN_Memcopy_Zieladresse_GeschreibenerWert_Groesse_(local_98,0,0x90);
    local_98[1] = 0;
    iVar1 = 0x20;
    while( true ) {
      if (iVar1 + -1 < 0) break;
      local_98[iVar1 + 1] = 0xffffffff;
      iVar1 = iVar1 + -1;
    }
    local_98[0] = 0;
    FUN_RTSigActionWrapperFunction(6,(int)local_98,(undefined4 *)0x0);
  }
  if (DAT_00444b90 == 2) {
    DAT_00444b90 = 3;
    trap(0x3fc00);
  }
  if (DAT_00444b90 == 3) {
    DAT_00444b90 = 4;
    FUN_ExitProcessSyscallWiederholeSolangeKeinFehlerWennFehlerSyscallReturnSpeichernUndWiederholen
              ();
  }
  do {
    trap(0x3fc00);
  } while( true );
}

