/*
Die Funktion überprüft ob der Parameter param_2 - 33 < ist als 3. Die Rechnung erfolgt unsigned
Ist das der Fall, wird die 64 Bit Variante des Calls fcntl aufgerufen, sonst die 32 bit Variante
*/
undefined4
FUN_SyscallfcntlOderfcntl64Wrapper(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_2 - 0x21U < 3) {
    uVar1 = FUN_Syscallfcntl64Wrapper();
  }
  else {
    uVar1 = syscall(0xfd7);
    if (param_4 != 0) {
      puVar2 = (undefined4 *)FUN_ReturnAdresse00444b80();
      *puVar2 = 0xfd7;
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}

