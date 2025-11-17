/*
Die Funktion versucht eine +bergebene Datei/Verzeichnis zu öffnen.
Sammelt Informationen über den Aufruf von Fstat und setzt bei einem Fehler mit F_SETFD von fcntl()/fcntl64() die flag FD_CLOEXEC
*/
uint * FUN_DirectoryMitReadWriteÖffnenUndErfolgVerifizieren
                 (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint auStack_a8 [21];
  uint local_54;
  
  uVar1 = FUN_SyscallOpenWrapper();
  if (-1 < (int)uVar1) {
    iVar2 = FUN_SyscallFstatWrapper(uVar1,auStack_a8,param_3,param_4); // Informationen sammeln
    if ((iVar2 < 0) || (iVar2 = FUN_SyscallfcntlOderfcntl64Wrapper(uVar1,2,1,param_4), iVar2 < 0)) {
      puVar3 = (undefined4 *)FUN_ReturnAdresse00444b80();
      uVar6 = *puVar3;
      FUN_CloseSyscallWrapper();
      *puVar3 = uVar6;
    }
    else {
      puVar4 = FUN_DynamischeSpeicherorganisationReturnPointerAufNutzbarenSpeicher(0x30); //Speicherorganisationsfunktion
      if (puVar4 != (uint *)0x0) {
        *puVar4 = uVar1;
        puVar4[4] = 0;
        puVar4[2] = 0;
        puVar4[1] = 0;
        puVar4[5] = local_54;
        if (local_54 < 0x200) {
          puVar4[5] = 0x200;
        }
        puVar5 = FUN_param1_param2nullenAnAdresseSchreiben(1,puVar4[5]); //Vorher gefundener Speicher mit Nullen Initialisieren
        puVar4[3] = (uint)puVar5;
        if (puVar5 != (uint *)0x0) {
          FUN_Return0();
          return puVar4;
        }
        FUN_ZeigerValidierenSpeicherDateLesenOrganisierenReservierenVerknüpfenUndEntfernenDifferenzBerechnenCleanupReturn //Weitere Speicherorganisation und cleanup
                  ((int)puVar4);
      }
      FUN_CloseSyscallWrapper();
      puVar3 = (undefined4 *)FUN_ReturnAdresse00444b80();
      *puVar3 = 0xc;
    }
  }
  return (uint *)0x0;
}

