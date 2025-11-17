
/* 
Die Funktion kopiert an die Zieladresse in param 1 den Wert aus Param 2. die Anzahl der Kopierten Werte enthält Param3
 */

uint * FUN_Memcopy_Zieladresse_GeschreibenerWert_Groesse_(uint *param_1,uint param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint *pUebegebeneAdresseP1;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  
  pUebegebeneAdresseP1 = param_1;
  if (7 < param_3) {
    bVar1 = param_2 != 0;
    param_2 = param_2 & 0xff;
    if (bVar1) {
      uVar4 = param_2 | param_2 << 8;
      param_2 = uVar4 | uVar4 << 0x10;
    }
    uVar6 = -(int)param_1 & 3;
    uVar4 = param_3 - uVar6;
    if (uVar6 != 0) {
      uVar2 = (uint)param_1 & 3;
      *(uint *)((int)param_1 - uVar2) =
           *(uint *)((int)param_1 - uVar2) & -1 << (4 - uVar2) * 8 | param_2 >> uVar2 * 8;
      param_1 = (uint *)((int)param_1 + uVar6);
    }
    uVar6 = uVar4 & 7;
    if (uVar6 != uVar4) {
      puVar5 = (uint *)((uVar4 - uVar6) + (int)param_1);
      puVar3 = param_1;
      do {
        param_1 = puVar3 + 2;
        *puVar3 = param_2;
        puVar3[1] = param_2;
        puVar3 = param_1;
        uVar4 = uVar6;
      } while (param_1 != puVar5);
    }
    param_3 = uVar4 - (uVar4 & 4);
    if ((uVar4 & 4) != 0) {
      *param_1 = param_2;
      param_1 = param_1 + 1;
    }
  }
  puVar3 = param_1;
  if (0 < param_3) {
    do {
      puVar5 = (uint *)((int)puVar3 + 1);
      *(char *)puVar3 = (char)param_2;
      puVar3 = puVar5;
    } while (puVar5 != (uint *)(param_3 + (int)param_1));
  }
  return pUebegebeneAdresseP1;
}

