/*
Die Funktion kopiert den Inahlt von Parameter 2 nach Parameter 1
Parameter 3 Enthält die maximale Länge
Das Kopieren erfolgt in 4 Byte Blöcken bis entweder die maximale Länge oder ein Nullbyte erreicht ist

*/
int FUN_memcopyMitCheckAufNullbytes(int param_1,char *param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  
  pcVar2 = (char *)(param_1 + -1);
  if (3 < param_3) {
    uVar4 = param_3 >> 2;
    pcVar3 = pcVar2;
    do {
      cVar1 = *param_2;
      pcVar2 = pcVar3 + 1;
      uVar4 = uVar4 - 1;
      *pcVar2 = cVar1;
      if (cVar1 == '\0') {
LAB_00402684:
        uVar4 = param_3 - ((int)pcVar2 - param_1);
        goto LAB_004026cc;
      }
      cVar1 = param_2[1];
      pcVar2 = pcVar3 + 2;
      *pcVar2 = cVar1;
      if (cVar1 == '\0') goto LAB_00402684;
      cVar1 = param_2[2];
      pcVar2 = pcVar3 + 3;
      *pcVar2 = cVar1;
      if (cVar1 == '\0') goto LAB_00402684;
      cVar1 = param_2[3];
      pcVar2 = pcVar3 + 4;
      *pcVar2 = cVar1;
      if (cVar1 == '\0') goto LAB_00402684;
      param_2 = param_2 + 4;
      pcVar3 = pcVar2;
    } while (uVar4 != 0);
  }
  uVar4 = param_3 & 3;
  if (uVar4 != 0) {
    do {
      pcVar3 = pcVar2;
      cVar1 = *param_2;
      pcVar2 = pcVar3 + 1;
      uVar4 = uVar4 - 1;
      *pcVar2 = cVar1;
      param_2 = param_2 + 1;
      if (uVar4 == 0) {
        return param_1;
      }
    } while (cVar1 != '\0');
    pcVar2 = pcVar3 + 2;
    do {
      *pcVar2 = '\0';
LAB_004026cc:
      uVar4 = uVar4 - 1;
      pcVar2 = pcVar2 + 1;
    } while (uVar4 != 0);
  }
  return param_1;
}

