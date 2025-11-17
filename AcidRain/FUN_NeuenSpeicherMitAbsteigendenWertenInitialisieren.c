/*
Die Funktion reserviert einen Speicher der Größe 0x40000 auf dem Heap und initialisiert ihn mit absteigenden Werten ab 0xffffffff

*/
undefined4 FUN_NeuenSpeicherMitAbsteigendenWertenInitialisieren(void)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  
  puVar1 = FUN_DynamischeSpeicherorganisationReturnPointerAufNutzbarenSpeicher(0x40000);
  DAT_00444b30 = puVar1;
  if (puVar1 != (uint *)0x0) {
    puVar3 = puVar1 + 0x10000;
    if (puVar1 < puVar3) {
      uVar2 = 0xffffffff;
      do {
        *puVar1 = uVar2;
        puVar1 = puVar1 + 1;
        uVar2 = uVar2 - 1;
      } while (puVar1 < puVar3);
    }
    return 0;
  }
  return 0xffffffff;
}

