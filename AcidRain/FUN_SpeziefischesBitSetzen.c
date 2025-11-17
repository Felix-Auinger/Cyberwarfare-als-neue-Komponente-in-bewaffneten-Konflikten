/*
Die Funktion setzt ein bestimmtes Bit in einem Array, Bitmap operation
*/
undefined4 FUN_SpeziefischesBitSetzen(int param_1,int param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)((param_2 - 1U >> 5) * 4 + param_1);
  *puVar1 = *puVar1 | 1 << (param_2 - 1U & 0x1f);
  return 0;
}

