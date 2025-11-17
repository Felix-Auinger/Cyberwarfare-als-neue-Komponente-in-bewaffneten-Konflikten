
/* Die Funktion speichert die Werte an param_1 + 0x1c und param_1 + 0x2c in den Datenbereich des 
Programms an 0x00444b04 und  0x00444b08 */

void FUN_DatenAusZweiStellenInStackInDatenbereichSchreiben(int param_1)

{
  _DAT_00444b04 = *(undefined4 *)(param_1 + 0x1c);
  _DAT_00444b08 = *(undefined4 *)(param_1 + 0x2c);
  return;
}

