/*
Die Funktion ruft in einer Schleife solange die Funktion FUN_InhalteVonVerzeichnisListenLLSEEKDanachMemcopy auf, 
die durch die Inhalte eines Verzeichnis iteriert bis sie am Ende angekommen ist. Es speichert die Ergebnisse
*/

int * FUN_DurchVerzeichnisIterieren
                (undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  FUN_ReturnOnly();
  FUN_Return0();
  do {
    if ((uint)param_1[2] <= (uint)param_1[1]) {
      iVar1 = FUN_InhalteVonVerzeichnisListenLLSEEKDanachMemcopy
                        (*param_1,(uint *)param_1[3],param_1[5],param_4);
      piVar2 = (int *)0x0;
      if (iVar1 < 1) break;
      param_1[2] = iVar1;
      param_1[1] = 0;
    }
    piVar2 = (int *)(param_1[1] + param_1[3]);
    param_1[1] = param_1[1] + (uint)*(ushort *)(piVar2 + 2);
    param_1[4] = piVar2[1];
  } while (*piVar2 == 0);
  FUN_ReturnOnly();
  return piVar2;
}

