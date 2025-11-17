
/* 
Die Funktion versucht Speicher in der Größe von param_1 Bytes zu organisieren
Sie durchsucht die Liste im freien Speicher
Falls kein freiere Speicher gefunden wird neuer auf dem HEAP reserviert
Danach returnt sie einen Pointer auf den Speicher
*/

uint * FUN_DynamischeSpeicherorganisationReturnPointerAufNutzbarenSpeicher(uint param_1)

{
  uint *PointerSpeicherOder0;
  int *pReservierterSpeicher;
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3__1wennSpeicherReservierungFehlerHat;
  uint local_18 [2];
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  else if (0xfffffff8 < param_1) goto LAB_00402898;
  local_18[0] = param_1 + 4;
  FUN_Return0();
  PointerSpeicherOder0 =
       (uint *)FUN_SucheBlockInDemAdresseLiegtUndEntferneAusListeManipulationVonSpeicherbereichUndBeriechenAufDieEintraegezeigen //Liste an freiem Speicher durchsuchen und wenn gefunden pointer returnen
                         ((uint *)&PTR_DAT_004448c0,local_18);
  FUN_Return0();
  if (PointerSpeicherOder0 == (uint *)0x0) {
    uVar2 = DAT_00444b68_0x1000;
    if (DAT_00444b68_0x1000 <= local_18[0]) {
      uVar2 = (local_18[0] + DAT_00444b68_0x1000) - 1 & -DAT_00444b68_0x1000;
    }
    FUN_Return0();
    pReservierterSpeicher = (int *)FUN_ReserviereSpeicherAufHeap(uVar2);
    if (pReservierterSpeicher == (int *)0xffffffff) {
      piVar3__1wennSpeicherReservierungFehlerHat = (int *)0xffffffff;
    }
    else {
      piVar3__1wennSpeicherReservierungFehlerHat =
           (int *)((int)pReservierterSpeicher + 3U & 0xfffffffc);
      if (pReservierterSpeicher != piVar3__1wennSpeicherReservierungFehlerHat) {
        FUN_ReserviereSpeicherAufHeap
                  ((int)piVar3__1wennSpeicherReservierungFehlerHat - (int)pReservierterSpeicher); //Falls kein freier Speicher, neuen Speicher auf Heap reservieren
      }
    }
    FUN_Return0();
    if (piVar3__1wennSpeicherReservierungFehlerHat == (int *)0xffffffff) goto LAB_00402898;
    FUN_Return0();
    FUN_SpeicherverwaltungNachGroeseLoopOrganisationVonSpeicherAdressenBiseinereturnBedingungAnAdresseverschiedenePointerAnlegenDieAufVerschiedeneDingeZeigen
              ((int *)&PTR_DAT_004448c0,piVar3__1wennSpeicherReservierungFehlerHat,uVar2);
    PointerSpeicherOder0 =
         (uint *)FUN_SucheBlockInDemAdresseLiegtUndEntferneAusListeManipulationVonSpeicherbereichUndBeriechenAufDieEintraegezeigen
                           ((uint *)&PTR_DAT_004448c0,local_18);
    FUN_Return0();
    if (PointerSpeicherOder0 == (uint *)0x0) goto LAB_00402898;
  }
  *PointerSpeicherOder0 = local_18[0];
  if (PointerSpeicherOder0 + 1 != (uint *)0x0) {
    return PointerSpeicherOder0 + 1;
  }
LAB_00402898:
  puVar1 = (undefined4 *)FUN_ReturnAdresse00444b80();
  *puVar1 = 0xc;
  return (uint *)0x0;
}

