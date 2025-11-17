/*
Die Funktion sucht anhand einer Blockadresse/ Größe einen passenden freien Speicherblock
Wenn der Block groß genug ist, Größer als 0x1000 << 3
Block wird aus der Liste entfernt und an Kernel gegeben
Free Vorgang von großen Blöcken
*/
void FUN_ZeigerValidierenSpeicherDateLesenOrganisierenReservierenVerknüpfenUndEntfernenDifferenzBerechnenCleanupReturn
               (int param_1)

{
  undefined *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  
  if (param_1 != 0) {
    iVar4 = *(int *)(param_1 + -4);
    FUN_Return0();
    puVar2 = (uint *)FUN_SpeicherverwaltungNachGroeseLoopOrganisationVonSpeicherAdressenBiseinereturnBedingungAnAdresseverschiedenePointerAnlegenDieAufVerschiedeneDingeZeigen
                               ((int *)&PTR_DAT_004448c0,(int *)(param_1 + -4),iVar4);
    uVar5 = *puVar2;
    if ((uint)(DAT_00444b68_0x1000 << 3) <= uVar5) {
      FUN_Return0();
      puVar3 = (uint *)FUN_ReserviereSpeicherAufHeap(0);
      if (puVar2 + 3 == puVar3) {
        if (puVar2[1] != 0) {
          *(uint *)(puVar2[1] + 8) = puVar2[2];
        }
        puVar1 = (undefined *)puVar2[1];
        if (puVar2[2] != 0) {
          *(undefined **)(puVar2[2] + 4) = (undefined *)puVar2[1];
          puVar1 = PTR_DAT_004448c0;
        }
        PTR_DAT_004448c0 = puVar1;
        FUN_Return0();
        FUN_ReserviereSpeicherAufHeap((int)puVar2 + ((0xc - uVar5) - (int)(puVar2 + 3)));
      }
      else {
        FUN_Return0();
      }
    }
    FUN_Return0();
    return;
  }
  return;
}

