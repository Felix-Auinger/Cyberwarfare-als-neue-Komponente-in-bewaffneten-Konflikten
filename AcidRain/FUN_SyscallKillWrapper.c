/*
Die Funktion ruft den syscall kill auf, bei einem Error speichert der Code den Aufruf an 0x00444b80
*/
undefined4 FUN_SyscallKillWrapper(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  
  uVar2 = syscall(0xfc5);
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)FUN_ReturnAdresse00444b80();
    *puVar1 = 0xfc5;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

