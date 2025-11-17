
/*
Die Funktion ruft den syscall fstat auf, bei einem Error speichert der Code den Aufruf an 0x00444b80
*/

undefined4
FUN_SyscallFstatWrapper(undefined4 param_1,uint *param_2,undefined4 param_3,int param_4_a3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = syscall(0x100c);
  if (param_4_a3 != 0) {
    puVar1 = (undefined4 *)FUN_ReturnAdresse00444b80();
    *puVar1 = 0x100c;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

