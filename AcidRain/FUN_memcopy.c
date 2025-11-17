/*
Die Funktion blockiert den Inhalt von Param 1 in Param 2, Param 3 gibt die Länge an. Das Kopieren erfolgt Blockweise. 
*/
uint * FUN_memcopy(uint *param_1,uint *param_2,uint param_3)

{
  undefined1 uVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  puVar3 = param_1;
  uVar4 = param_3;
  if (7 < (int)param_3) {
    if ((((uint)param_2 ^ (uint)param_1) & 3) == 0) {
      uVar7 = -(int)param_2 & 3;
      uVar4 = param_3 - uVar7;
      if (uVar7 != 0) {
        uVar8 = (uint)param_2 & 3;
        piVar2 = (int *)((int)param_2 - uVar8);
        param_2 = (uint *)((int)param_2 + uVar7);
        uVar9 = (uint)param_1 & 3;
        *(uint *)((int)param_1 - uVar9) =
             *(uint *)((int)param_1 - uVar9) & -1 << (4 - uVar9) * 8 |
             (uint)(*piVar2 << uVar8 * 8) >> uVar9 * 8;
        param_1 = (uint *)((int)param_1 + uVar7);
      }
      uVar7 = uVar4 & 0x1f;
      if (uVar7 != uVar4) {
        puVar5 = (uint *)((uVar4 - uVar7) + (int)param_2);
        puVar6 = param_1;
        do {
          uVar4 = *param_2;
          uVar8 = param_2[1];
          uVar9 = param_2[2];
          uVar10 = param_2[3];
          uVar11 = param_2[4];
          uVar12 = param_2[5];
          uVar13 = param_2[6];
          uVar14 = param_2[7];
          param_1 = puVar6 + 8;
          param_2 = param_2 + 8;
          *puVar6 = uVar4;
          puVar6[1] = uVar8;
          puVar6[2] = uVar9;
          puVar6[3] = uVar10;
          puVar6[4] = uVar11;
          puVar6[5] = uVar12;
          puVar6[6] = uVar13;
          puVar6[7] = uVar14;
          puVar6 = param_1;
          uVar4 = uVar7;
        } while (param_2 != puVar5);
      }
      uVar7 = uVar4 & 3;
      if (uVar7 != uVar4) {
        puVar5 = (uint *)((uVar4 - uVar7) + (int)param_2);
        puVar6 = param_1;
        do {
          uVar4 = *param_2;
          param_1 = puVar6 + 1;
          param_2 = param_2 + 1;
          *puVar6 = uVar4;
          puVar6 = param_1;
          uVar4 = uVar7;
        } while (param_2 != puVar5);
      }
    }
    else {
      uVar7 = -(int)param_1 & 3;
      if (uVar7 != 0) {
        uVar8 = *param_2;
        param_2 = (uint *)((int)param_2 + uVar7);
        uVar4 = (uint)param_1 & 3;
        *(uint *)((int)param_1 - uVar4) =
             *(uint *)((int)param_1 - uVar4) & -1 << (4 - uVar4) * 8 | uVar8 >> uVar4 * 8;
        param_1 = (uint *)((int)param_1 + uVar7);
      }
      uVar4 = param_3 - uVar7 & 3;
      puVar5 = (uint *)(((param_3 - uVar7) - uVar4) + (int)param_2);
      puVar6 = param_1;
      do {
        uVar7 = *param_2;
        param_1 = puVar6 + 1;
        param_2 = param_2 + 1;
        *puVar6 = uVar7;
        puVar6 = param_1;
      } while (param_2 != puVar5);
    }
  }
  puVar6 = (uint *)(uVar4 + (int)param_2);
  if (0 < (int)uVar4) {
    do {
      uVar1 = *(undefined1 *)param_2;
      param_2 = (uint *)((int)param_2 + 1);
      *(undefined1 *)param_1 = uVar1;
      param_1 = (uint *)((int)param_1 + 1);
    } while (param_2 != puVar6);
  }
  return puVar3;
}

