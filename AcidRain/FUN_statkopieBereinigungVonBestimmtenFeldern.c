/*
Die Funktion kopiert die Werte aus param_1, und nullt dabei bestimmte Felder
*/
void FUN_statkopieBereinigungVonBestimmtenFeldern(uint *param_1,stat param_2)

{
  uint uVar1;
  uint *in_a1;
  
  FUN_Memcopy_Zieladresse_GeschreibenerWert_Groesse_(in_a1,0,0xa0);
  uVar1 = *param_1;
  *in_a1 = 0;
  in_a1[1] = uVar1;
  uVar1 = param_1[4];
  in_a1[5] = param_1[5];
  in_a1[4] = uVar1;
  in_a1[6] = param_1[6];
  in_a1[7] = param_1[7];
  in_a1[8] = param_1[8];
  in_a1[9] = param_1[9];
  uVar1 = param_1[10];
  in_a1[10] = 0;
  in_a1[0xb] = uVar1;
  uVar1 = param_1[0xe];
  in_a1[0xf] = param_1[0xf];
  in_a1[0xe] = uVar1;
  in_a1[0x16] = param_1[0x16];
  uVar1 = param_1[0x19];
  in_a1[0x18] = param_1[0x18];
  in_a1[0x19] = uVar1;
  in_a1[0x10] = param_1[0x10];
  in_a1[0x12] = param_1[0x12];
  in_a1[0x14] = param_1[0x14];
  in_a1[0x11] = param_1[0x11];
  in_a1[0x13] = param_1[0x13];
  in_a1[0x15] = param_1[0x15];
  return;
}

