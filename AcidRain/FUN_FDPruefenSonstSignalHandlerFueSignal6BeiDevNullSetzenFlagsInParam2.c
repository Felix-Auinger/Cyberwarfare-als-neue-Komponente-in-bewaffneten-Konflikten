
/*
Überprüft FD und erstellt einen neuen Signal Handler für das signal SIGABRT.
Es setzt die flags auf 0xff und blockiert somit jeden einghenen Signaltyp
Der Code hängt mit der C-Library zusammen
*/
void FUN_FDPruefenSonstSignalHandlerFueSignal6BeiDevNullSetzenFlagsInParam2
               (int param_1_fd,undefined4 param_2_flags,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_SyscallfcntlOderfcntl64Wrapper(param_1_fd,1,param_3,param_4);
  if ((iVar1 == -1) && (iVar1 = FUN_SyscallOpenWrapper(), iVar1 != param_1_fd)) {
    FUN_SpeziellesVerhaltenEinrichten();
  }
  return;
}

