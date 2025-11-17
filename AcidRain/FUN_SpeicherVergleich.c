/*
Die Funktion vergleicht zwei Speicherbereiche miteinander
*/
int FUN_SpeicherVergleich(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  
  do {
    uVar2 = (uint)*param_1;
    uVar1 = (uint)*param_2;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    if (uVar2 == 0) {
      return -uVar1;
    }
  } while (uVar2 == uVar1);
  return uVar2 - uVar1;
}

