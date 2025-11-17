/*
Die Funtkeion bewegt die Inhalte von param_2 du param_1. param_3 gibt die Länge an. 
Die Funktion überprüft ob die Bereiche überlappen. In diesem Fall kopiert die Funktion von hinten nach vorne, andernfalls normal von vorne nach hinten
*/
uint * FUN_memmove(uint *param_1,uint *param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  
  if ((uint)((int)param_1 - (int)param_2) < param_3) { //Überprüfen ob die Speicher überlappen
    puVar6 = (uint *)((int)param_2 + param_3);
    puVar13 = (uint *)((int)param_1 + param_3);
    if (0xf < param_3) {
      uVar2 = (uint)puVar13 & 3;
      uVar7 = param_3 - uVar2;
      while (bVar1 = uVar2 != 0, uVar2 = uVar2 - 1, bVar1) {
        puVar6 = (uint *)((int)puVar6 + -1);
        puVar13 = (uint *)((int)puVar13 + -1);
        *(undefined1 *)puVar13 = *(undefined1 *)puVar6;
      }
      uVar2 = (uint)puVar6 & 3;
      uVar8 = uVar7 >> 2;
      if (uVar2 == 0) {
        switch(uVar8 & 7) {
        case 0:
          puVar9 = puVar6 + -8;
          uVar3 = puVar6[-1];
          puVar4 = puVar13 + -7;
          break;
        case 1:
          puVar9 = puVar6 + -9;
          uVar2 = puVar6[-1];
          uVar8 = uVar8 - 1;
          puVar4 = puVar13 + -8;
          goto LAB_00403ccc;
        case 2:
          puVar9 = puVar6 + -2;
          uVar3 = puVar6[-1];
          uVar8 = uVar8 + 6;
          puVar5 = puVar13 + -1;
          goto LAB_00403d04;
        case 3:
          puVar9 = puVar6 + -3;
          uVar2 = puVar6[-1];
          uVar8 = uVar8 + 5;
          puVar4 = puVar13 + -2;
          goto LAB_00403cfc;
        case 4:
          puVar9 = puVar6 + -4;
          uVar3 = puVar6[-1];
          uVar8 = uVar8 + 4;
          puVar4 = puVar13 + -3;
          goto LAB_00403cf4;
        case 5:
          puVar9 = puVar6 + -5;
          uVar2 = puVar6[-1];
          uVar8 = uVar8 + 3;
          puVar4 = puVar13 + -4;
          goto LAB_00403cec;
        case 6:
          puVar9 = puVar6 + -6;
          uVar3 = puVar6[-1];
          uVar8 = uVar8 + 2;
          puVar4 = puVar13 + -5;
          goto LAB_00403ce4;
        case 7:
          puVar9 = puVar6 + -7;
          uVar2 = puVar6[-1];
          uVar8 = uVar8 + 1;
          puVar4 = puVar13 + -6;
          goto LAB_00403cdc;
        default:
          uVar2 = 0;
          puVar4 = puVar13;
          puVar9 = puVar6;
          goto LAB_00403ccc;
        }
        while( true ) {
          uVar2 = puVar9[6];
          puVar4[6] = uVar3;
LAB_00403cdc:
          uVar3 = puVar9[5];
          puVar4[5] = uVar2;
LAB_00403ce4:
          uVar2 = puVar9[4];
          puVar4[4] = uVar3;
LAB_00403cec:
          uVar3 = puVar9[3];
          puVar4[3] = uVar2;
LAB_00403cf4:
          uVar2 = puVar9[2];
          puVar4[2] = uVar3;
LAB_00403cfc:
          uVar3 = puVar9[1];
          puVar4[1] = uVar2;
          puVar5 = puVar4;
LAB_00403d04:
          uVar8 = uVar8 - 8;
          uVar2 = *puVar9;
          *puVar5 = uVar3;
          puVar4 = puVar5 + -8;
          if (uVar8 == 0) break;
          puVar9 = puVar9 + -8;
LAB_00403ccc:
          uVar3 = puVar9[7];
          puVar4[7] = uVar2;
        }
        puVar5[-1] = uVar2;
      }
      else {
        iVar14 = uVar2 * 8;
        puVar9 = (uint *)((uint)puVar6 & 0xfffffffc);
        uVar3 = uVar8 & 3;
        uVar2 = uVar2 * -8 + 0x20;
        puVar4 = puVar9 + 1;
        if (uVar3 == 1) {
          puVar4 = puVar9 + -5;
          uVar3 = *puVar9;
          uVar11 = puVar9[-1];
          uVar8 = uVar8 - 1;
          puVar9 = puVar13 + -4;
        }
        else {
          if (uVar3 == 0) {
            puVar4 = puVar9 + -4;
            uVar11 = *puVar9;
            uVar10 = puVar9[-1];
            puVar9 = puVar13 + -3;
            goto LAB_00403de4;
          }
          if (uVar3 == 2) {
            puVar4 = puVar9 + -2;
            uVar12 = *puVar9;
            uVar3 = puVar9[-1];
            uVar8 = uVar8 + 2;
            puVar9 = puVar13 + -1;
            goto LAB_00403e0c;
          }
          if (uVar3 == 3) {
            puVar4 = puVar9 + -3;
            uVar10 = *puVar9;
            uVar12 = puVar9[-1];
            uVar8 = uVar8 + 1;
            puVar9 = puVar13 + -2;
            goto LAB_00403df8;
          }
          uVar11 = 0;
          uVar3 = 0;
          puVar9 = puVar13;
        }
        while( true ) {
          uVar10 = puVar4[3];
          puVar9[3] = uVar11 << iVar14 | uVar3 >> (uVar2 & 0x1f);
LAB_00403de4:
          uVar12 = puVar4[2];
          puVar9[2] = uVar10 << iVar14 | uVar11 >> (uVar2 & 0x1f);
LAB_00403df8:
          uVar3 = puVar4[1];
          puVar9[1] = uVar12 << iVar14 | uVar10 >> (uVar2 & 0x1f);
LAB_00403e0c:
          uVar8 = uVar8 - 4;
          uVar11 = *puVar4;
          *puVar9 = uVar3 << iVar14 | uVar12 >> (uVar2 & 0x1f);
          if (uVar8 == 0) break;
          puVar4 = puVar4 + -4;
          puVar9 = puVar9 + -4;
        }
        puVar9[-1] = uVar11 << iVar14 | uVar3 >> (uVar2 & 0x1f);
      }
      puVar13 = (uint *)((int)puVar13 - (uVar7 & 0xfffffffc));
      puVar6 = (uint *)((int)puVar6 - (uVar7 & 0xfffffffc));
      param_3 = uVar7 & 3;
    }
    for (; puVar6 = (uint *)((int)puVar6 + -1), param_3 != 0; param_3 = param_3 - 1) {
      puVar13 = (uint *)((int)puVar13 + -1);
      *(undefined1 *)puVar13 = *(undefined1 *)puVar6;
    }
  }
  else {
    FUN_memcopy(param_1,param_2,param_3);
  }
  return param_1;
}

