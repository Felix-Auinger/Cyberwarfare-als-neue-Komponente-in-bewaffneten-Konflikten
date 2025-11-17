/*
Übergebenen Bereich mit Nullen auf. param_2 ist die Endadresse
*/
void __cdecl FUN_InitializeSizeWithZeros(int ExplicitAccessArray,int param_2-number)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < (int)(param_2-number + (param_2-number >> 0x1f & 3U)) >> 2;
      local_8 = local_8 + 1) {
    *(undefined4 *)(ExplicitAccessArray + local_8 * 4) = 0;
  }
  return;
}

