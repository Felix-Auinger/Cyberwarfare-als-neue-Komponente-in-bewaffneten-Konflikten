/*
Die Funktion ist ein Wrapper für den Syscall dup2
*/
undefined4 FUN_Syscalldup2Wrapper(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int ErrorSyscall;
  
  uVar1 = syscall(0xfdf);
  if (ErrorSyscall != 0) {
    puVar2 = (undefined4 *)FUN_ReturnAdresse00444b80();
    *puVar2 = 0xfdf;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

