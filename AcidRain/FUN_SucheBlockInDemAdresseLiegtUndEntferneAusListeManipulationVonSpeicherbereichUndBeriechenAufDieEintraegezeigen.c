/*
Die Funktion führt eine Speicherorganisation durch
Die Funktion sucht in der Liste an freien Blöcken nach einem Freien,
der genug freien Speicher hat. 
Falls der Block nur knapp größer (44 Bytes) als der benötigte Speicher ist wird der komplette Block
aus der Liste an freien Blöcken entfernt, andernfalls wird er geteilt und der Rest wird ein verkürzter Block
param_2 ist die größe, wird auf 4 Byte mit Mindestgröße 12 ausgerichtet
*/

int FUN_SucheBlockInDemAdresseLiegtUndEntferneAusListeManipulationVonSpeicherbereichUndBeriechenAufDieEintraegezeigen
              (uint *param_1,uint *param_2)

{
  uint *WertAusSpeicherbereich;
  uint uVar1_a2;
  uint a3_WertAnStelleAufDieWertInParam1Zeigt;
  
  uVar1_a2 = *param_2 + 3 & 0xfffffffc;
  if (uVar1_a2 < 0xc) {
    uVar1_a2 = 0xc;
  }
  WertAusSpeicherbereich = (uint *)*param_1;
  while( true ) {
    if (WertAusSpeicherbereich == (uint *)0x0) {
      return 0;
    }
    a3_WertAnStelleAufDieWertInParam1Zeigt = *WertAusSpeicherbereich;
    if (uVar1_a2 <= a3_WertAnStelleAufDieWertInParam1Zeigt) break;
    WertAusSpeicherbereich = (uint *)WertAusSpeicherbereich[1];
  }
  if (a3_WertAnStelleAufDieWertInParam1Zeigt < uVar1_a2 + 0x2c) {
    if (WertAusSpeicherbereich[1] != 0) {
      *(uint *)(WertAusSpeicherbereich[1] + 8) = WertAusSpeicherbereich[2];
    }
    uVar1_a2 = a3_WertAnStelleAufDieWertInParam1Zeigt;
    if (WertAusSpeicherbereich[2] == 0) {
      *param_1 = WertAusSpeicherbereich[1];
    }
    else {
      *(uint *)(WertAusSpeicherbereich[2] + 4) = WertAusSpeicherbereich[1];
    }
  }
  else {
    *WertAusSpeicherbereich = a3_WertAnStelleAufDieWertInParam1Zeigt - uVar1_a2;
  }
  *param_2 = uVar1_a2;
  return (int)WertAusSpeicherbereich + (0xc - a3_WertAnStelleAufDieWertInParam1Zeigt);
}

