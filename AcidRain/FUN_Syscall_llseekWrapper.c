
/*
Wrapper Funktion für den Syscall 4140: llseek
*/

longlong FUN_Syscall_llseekWrapper(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStackX_0 [16];
  
  iVar2 = syscall(0x102c);
  if (auStackX_0 != (undefined1 *)0x18) {
    puVar1 = (undefined4 *)FUN_ReturnAdresse00444b80();
    iVar2 = -1;
    *puVar1 = 0x102c;
  }
  return (longlong)iVar2;
}

