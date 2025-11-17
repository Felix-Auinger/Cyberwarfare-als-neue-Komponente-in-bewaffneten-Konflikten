/*
Durchläuft eine Tabelle an Funktionen die an 0x00444768 beginnt rückwärs und führt den Code aus.
Der genaue Zweck ist unklar. Die Funktion wird im normalen Verlauf nie erreicht
Im Debugger wird keine Funktion ausgeführt
*/
void FUN_Funktionstabelle0x00444768RueckwaertzDurchlaufenUndAufrufen(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  
  puVar1 = &DAT_00444764;
  pcVar2 = DAT_00444764;
  if (DAT_00444764 != (code *)0xffffffff) {
    do {
      puVar1 = puVar1 + -1;
      (*pcVar2)();
      pcVar2 = (code *)*puVar1;
    } while ((code *)*puVar1 != (code *)0xffffffff);
  }
  return;
}

