
/* Syscall 4066: setsid
   Neue Session und aufrufenden Prozess als Leader, trennung vom Terminal, e.g. Hintergrundprozess
   In Kombination mir fork wird unabhängiger neuer Prozess erzeugt */

undefined4 FUN_SyscallSetSIDWrapper(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int ErrorSyscall;
  
  uVar1 = syscall(0xfe2);
  if (ErrorSyscall != 0) {
    puVar2 = (undefined4 *)FUN_ReturnAdresse00444b80();
    *puVar2 = 0xfe2;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

