/*
Die Funktion ist ein Wrapper für den syscall fcntl64
*/
undefined4 FUN_Syscallfcntl64Wrapper(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  
  uVar2 = syscall(0x107c);
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)FUN_ReturnAdresse00444b80();
    *puVar1 = 0x107c;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

