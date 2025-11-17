/*
Durchläuft eine Funktionstabelle auf und führt Funktionen aus. Der genaue Zweck ist unklar. Die Funktion wird im normalen Verlauf nie erreicht
Ruft Funktionen im Speicher auf die an Adresse 00444764 (enthält ffffffff), 
*/
void FUN_FunktionstabelleDurchlaufenZweiWeitereFunktionenAufrufen(void)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    iVar1 = iVar1 + -1;
    if (iVar1 == -1) break;
    (*(code *)(&DAT_00444764)[iVar1])();
  }
  if (DAT_00444b6c != (code *)0x0) {
    (*DAT_00444b6c)();
  }
  if (DAT_00444b70 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00402f1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00444b70)();
    return;
  }
  return;
}

