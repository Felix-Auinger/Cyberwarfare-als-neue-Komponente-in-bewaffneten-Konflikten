/*
Die Funktion überpürft den übergebenen Parameter, wenn diese -1 ist schreibt es 9 an die Adresse 0x00444b80
Andernfalls returnt es Werte, setez den Wert auf -1 und Startet eine Cleanup Operation für den Speicher. 
Anschließend schließt es einen FD
*/
undefined4 FUN_SpeichercheckenundSonstSchliesen(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (*param_1 == -1) {
    puVar1 = (undefined4 *)FUN_ReturnAdresse00444b80();
    uVar2 = 0xffffffff;
    *puVar1 = 9;
  }
  else {
    FUN_ReturnOnly();
    FUN_Return0();
    *param_1 = -1;
    FUN_ReturnOnly();
    FUN_ZeigerValidierenSpeicherDateLesenOrganisierenReservierenVerknüpfenUndEntfernenDifferenzBerechnenCleanupReturn
              (param_1[3]);
    FUN_ZeigerValidierenSpeicherDateLesenOrganisierenReservierenVerknüpfenUndEntfernenDifferenzBerechnenCleanupReturn
              ((int)param_1);
    uVar2 = FUN_CloseSyscallWrapper();
  }
  return uVar2;
}

