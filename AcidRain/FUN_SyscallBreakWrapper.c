/*
Wrapper für den Syscall brk()
*/
undefined4 FUN_SyscallBreakWrapper(uint param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = syscall(0xfcd);
  if (0xfcd < param_1) {
    puVar1 = (undefined4 *)FUN_ReturnAdresse00444b80();
    uVar2 = 0xffffffff;
    *puVar1 = 0xc;
  }
  return uVar2;
}

