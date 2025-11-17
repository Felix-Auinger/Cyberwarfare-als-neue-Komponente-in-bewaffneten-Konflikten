/*
Die Funktion kopiert die Rückgabewerte von FSTAT in eine Speicherstruktur und nullt bestimmte Werte
*/
void FUN_FstatInformationenInFstatStruktur(uint *param_1,uint *param_2)

{
  uint uVar1;
  
  FUN_Memcopy_Zieladresse_GeschreibenerWert_Groesse_(param_2,0,0x98);
  uVar1 = *param_1;
  *param_2 = 0;
  param_2[1] = uVar1;
  param_2[4] = param_1[4];
  param_2[5] = param_1[5];
  param_2[6] = param_1[6];
  param_2[7] = param_1[7];
  param_2[8] = param_1[8];
  uVar1 = param_1[9];
  param_2[10] = 0;
  param_2[0xb] = uVar1;
  param_2[0xd] = param_1[0xc];
  param_2[0x15] = param_1[0x14];
  param_2[0x16] = param_1[0x15];
  param_2[0xf] = param_1[0xe];
  param_2[0x11] = param_1[0x10];
  param_2[0x13] = param_1[0x12];
  param_2[0x10] = param_1[0xf];
  param_2[0x12] = param_1[0x11];
  param_2[0x14] = param_1[0x13];
  return;
}

