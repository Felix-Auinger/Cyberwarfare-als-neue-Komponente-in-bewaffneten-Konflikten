/*
Die Funktion ruft den syscall RT_SETPROCMASK auf, Wenn param_2 0 ist und param_1 -1 < 3 ist speichert der Code den Aufruf an 0x00444b80
*/
undefined4 FUN_SyscallRT_SETPROCMASKWrapper(int param_1,int param_2)

{
  undefined4 *puVar1;

  
  if ((param_2 == 0) || (param_1 - 1U < 3)) {
    *puVar1 = syscall(0x1063);   
  }
  else {
    puVar1 = (undefined4 *)FUN_ReturnAdresse00444b80();
    *puVar1 = 0x1063;
    return 0xffffffff;
  }
  return *puVar1;
}

