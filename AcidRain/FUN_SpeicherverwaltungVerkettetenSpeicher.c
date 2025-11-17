/*
Die Funktion verwaltet einen verketteten Speicher. 
*/
void FUN_SpeicherverwaltungVerkettetenSpeicher(int *param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
    *param_1 = param_2;
  }
  else {
    *(int *)(param_3 + 4) = param_2;
  }
  *(int *)(param_2 + 8) = param_3;
  return;
}

