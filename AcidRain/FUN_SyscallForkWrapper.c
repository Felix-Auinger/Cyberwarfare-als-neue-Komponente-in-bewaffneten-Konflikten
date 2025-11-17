/*
Die Funktion ruft den Syscall fork auf, bei Misserfolg wird der call gespeichert
*/
undefined4 FUN_SyscallForkWrapper(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int SyscallError;
  
  uVar1 = syscall(0xfa2);
  if (SyscallError != 0) {
    puVar2 = (undefined4 *)FUN_ReturnAdresse00444b80();
    *puVar2 = 0xfa2;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

