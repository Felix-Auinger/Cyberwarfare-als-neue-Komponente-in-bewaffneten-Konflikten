/*
Die Funktion ruft den syscall fsync auf, bei einem Error speichert der Code den Aufruf an 0x00444b80
*/
undefined4 FUN_SyscallfSyncWrapper(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = syscall(0x1016);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)FUN_ReturnAdresse00444b80();
    *puVar2 = 0x1016;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

