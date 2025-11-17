
/* initialisiert Werte im Speicher falls das noch nicht geschehen ist. Es setzt den Wert im Datenbereich 
an 0x00444b74 auf 1 und an 0x00444b68 auf 0x1000 */


void FUN_EinmalInitialisierungVonSpeicherMit0x1000(void)

{
  if (DAT_00444b74_1 == 0) {
    DAT_00444b74_1 = 1;
    DAT_00444b68_0x1000 = 0x1000;
  }
  return;
}

