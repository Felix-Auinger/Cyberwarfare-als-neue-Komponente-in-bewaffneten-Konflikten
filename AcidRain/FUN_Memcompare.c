/*
Die Funktion vergleicht die ersten beiden übergebenen Parameter. Der Dritte gibt die Länge an die Verglichen wird. 
*/
int FUN_Memcompare(byte *param_1,byte *param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_3 >> 2;
  if (param_3 < 4) {
    uVar3 = 0;
    uVar2 = 0;
  }
  else {
    do {
      uVar2 = (uint)*param_1;
      uVar3 = (uint)*param_2;
      uVar4 = uVar4 - 1;
      if ((uVar2 == 0) || (uVar2 != uVar3)) {
LAB_004025b0:
        return uVar2 - uVar3;
      }
      uVar2 = (uint)param_1[1];
      uVar3 = (uint)param_2[1];
      if ((uVar2 == 0) || (uVar2 != uVar3)) goto LAB_004025b0;
      uVar2 = (uint)param_1[2];
      uVar3 = (uint)param_2[2];
      if ((uVar2 == 0) || (uVar2 != uVar3)) goto LAB_004025b0;
      uVar3 = (uint)param_1[3];
      uVar2 = (uint)param_2[3];
      param_1 = param_1 + 4;
      param_2 = param_2 + 4;
      if ((uVar3 == 0) || (uVar3 != uVar2)) goto LAB_00402600;
    } while (uVar4 != 0);
    param_3 = param_3 & 3;
  }
  do {
    bVar1 = param_3 == 0;
    param_3 = param_3 - 1;
    if (bVar1) {
      return uVar3 - uVar2;
    }
    uVar3 = (uint)*param_1;
    uVar2 = (uint)*param_2;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  } while ((uVar3 != 0) && (uVar3 == uVar2));
LAB_00402600:
  return uVar3 - uVar2;
}

