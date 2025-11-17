/*
Berechnet Abstand zwischen param_1 und param_2 und kopiert die zeichen aus param_2 an eine verschobene Adresse die bei param_1 anfängt
*/
int FUN_BufferBisNullbyteKopieren(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = param_1 - (int)param_2; //Abstand berechnen 
  do {
    cVar1 = *param_2;
    param_2 = param_2 + 1;
    param_2[iVar2 + -1] = cVar1;
  } while (cVar1 != '\0');
  return param_1;
}

