/*
Die Funktion organisiert und verwaltet Speicher
*/
int * FUN_SpeicherverwaltungNachGroeseLoopOrganisationVonSpeicherAdressenBiseinereturnBedingungAnAdresseverschiedenePointerAnlegenDieAufVerschiedeneDingeZeigen
                (int *param_1_SpeicherBereich,int *param_2_reservierterSpeicher,int param_3_größe)

{
  uint uVar1;
  uint uVar2_AdresseEndeReserviert;
  int *piVar2;
  int *PointerAufAdresseInSpeicherbereich;
  int *piVar3;
  int iVar4;
  
  uVar2_AdresseEndeReserviert = (int)param_2_reservierterSpeicher + param_3_größe;
  piVar2 = (int *)0x0;
  PointerAufAdresseInSpeicherbereich = (int *)*param_1_SpeicherBereich;
  do {
    if (PointerAufAdresseInSpeicherbereich == (int *)0x0) {
LAB_00402d54:
      *(int *)(uVar2_AdresseEndeReserviert - 0xc) = param_3_größe;
      FUN_SpeicherOrgaVerkettetVorUndNach_SpeicherorganisationVorherigerPointerAusSpeicherBerichUnNullpointerInreserviertenDannVerweiseaufReserviertenInSpeicher
                (param_1_SpeicherBereich,(int)(uVar2_AdresseEndeReserviert - 0xc),(int)piVar2,
                 (int)PointerAufAdresseInSpeicherbereich);
      return (int *)(uVar2_AdresseEndeReserviert - 0xc);
    }
    if (param_2_reservierterSpeicher <= PointerAufAdresseInSpeicherbereich + 3) {
      uVar1 = (int)PointerAufAdresseInSpeicherbereich + (0xc - *PointerAufAdresseInSpeicherbereich);
      if (uVar1 <= uVar2_AdresseEndeReserviert) {
        iVar4 = *PointerAufAdresseInSpeicherbereich + param_3_größe;
        if (uVar1 == uVar2_AdresseEndeReserviert) {
          if ((piVar2 != (int *)0x0) && (param_2_reservierterSpeicher == piVar2 + 3)) {
            iVar4 = iVar4 + *piVar2;
            FUN_SpeicherverwaltungVerkettetenSpeicher
                      (param_1_SpeicherBereich,(int)PointerAufAdresseInSpeicherbereich,piVar2[2]);
          }
        }
        else {
          piVar3 = (int *)PointerAufAdresseInSpeicherbereich[1];
          if ((piVar3 == (int *)0x0) ||
             (uVar2_AdresseEndeReserviert != (int)piVar3 + (0xc - *piVar3))) {
            PointerAufAdresseInSpeicherbereich =
                 (int *)((int)PointerAufAdresseInSpeicherbereich + param_3_größe);
            FUN_SpeicherOrgaVerkettetVorUndNach_SpeicherorganisationVorherigerPointerAusSpeicherBerichUnNullpointerInreserviertenDannVerweiseaufReserviertenInSpeicher
                      (param_1_SpeicherBereich,(int)PointerAufAdresseInSpeicherbereich,(int)piVar2,
                       (int)piVar3);
          }
          else {
            iVar4 = iVar4 + *piVar3;
            FUN_SpeicherverwaltungVerkettetenSpeicher
                      (param_1_SpeicherBereich,(int)piVar3,(int)piVar2);
            PointerAufAdresseInSpeicherbereich = piVar3;
          }
        }
        *PointerAufAdresseInSpeicherbereich = iVar4;
        return PointerAufAdresseInSpeicherbereich;
      }
      goto LAB_00402d54;
    }
    piVar2 = PointerAufAdresseInSpeicherbereich;
    PointerAufAdresseInSpeicherbereich = (int *)PointerAufAdresseInSpeicherbereich[1];
  } while( true );
}

