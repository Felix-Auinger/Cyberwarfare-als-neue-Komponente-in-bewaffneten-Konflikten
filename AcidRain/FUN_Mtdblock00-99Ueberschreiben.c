/*
Die Funktion sätzt aus verschiedenen Einzelstrings die Pfade /dev/mtdblock und /dev/block/mtdblock zusammen und iteriert über 
diese von mtdblock0 - mtdblock99
Jeder Block wird überschreiben
*/
void FUN_Mtdblock00_99Ueberschreiben(void)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  uint *puVar5;
  uint *puVar6;
  uint local_60;
  char local_5c [4];
  char local_58 [4];
  char local_54 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  char local_40 [4];
  char local_3c [4];
  char local_38 [4];
  char local_34 [4];
  char local_30 [4];
  char local_2c [2];
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  
  puVar6 = &local_60;
  FUN_Memcopy_Zieladresse_GeschreibenerWert_Groesse_(puVar6,0,0x40);
  local_54[0] = 'k';
  local_54[1] = 'X';
  local_54[2] = 'X';
  local_54[3] = '\0';
  local_60._0_1_ = '/';
  local_60._1_1_ = 'd';
  local_60._2_1_ = 'e';
  local_60._3_1_ = 'v';
  local_5c[0] = '/';
  local_5c[1] = 'm';
  local_5c[2] = 't';
  local_5c[3] = 'd';
  local_58[0] = 'b';
  local_58[1] = 'l';
  local_58[2] = 'o';
  local_58[3] = 'c';
  local_40[0] = '/';
  local_40[1] = 'd';
  local_40[2] = 'e';
  local_40[3] = 'v';
  local_2c[0] = 'X';
  local_2c[1] = '\0';
  local_3c[0] = '/';
  local_3c[1] = 'b';
  local_3c[2] = 'l';
  local_3c[3] = 'o';
  local_38[0] = 'c';
  local_38[1] = 'k';
  local_38[2] = '/';
  local_38[3] = 'm';
  local_34[0] = 't';
  local_34[1] = 'd';
  local_34[2] = 'b';
  local_34[3] = 'l';
  local_30[0] = 'o';
  local_30[1] = 'c';
  local_30[2] = 'k';
  local_30[3] = 'X';
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_2a = 0;
  local_28 = 0;
  local_26 = 0;
  local_24 = 0;
  local_22 = 0;
  puVar5 = puVar6;
  do {
    pcVar1 = FUN_strlen((int *)puVar5);
    (pcVar1 + (int)puVar5)[-1] = '\0';
    cVar3 = '0';
    do {
      (pcVar1 + (int)puVar5)[-2] = cVar3;
      FUN_GeraetOeffnenGroesseUeberpruefenWriteSyncSchliessen();
      cVar3 = cVar3 + '\x01';
    } while (cVar3 != ':');
    puVar5 = puVar5 + 8;
  } while (puVar5 != (uint *)&stack0xffffffe0);
  do {
    pcVar1 = FUN_strlen((int *)puVar6);
    cVar3 = '1';
    do {
      (pcVar1 + (int)puVar6)[-1] = cVar3;
      cVar4 = '1';
      do {
        pcVar1[(int)puVar6] = cVar4;
        FUN_GeraetOeffnenGroesseUeberpruefenWriteSyncSchliessen();
        cVar4 = cVar4 + '\x01';
        cVar2 = cVar3 + '\x01';
      } while (cVar4 != ':');
      cVar3 = cVar2;
    } while (cVar2 != ':');
    puVar6 = puVar6 + 8;
  } while (puVar6 != (uint *)&stack0xffffffe0);
  return;
}

