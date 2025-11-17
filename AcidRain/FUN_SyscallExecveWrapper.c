/*
Die Funktion ist ein Wrapper für den execve syscall
*/
undefined4 FUN_SyscallExecveWrapper(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = syscall(0xfab);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)FUN_ReturnAdresse00444b80();
    *puVar2 = 0xfab;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

