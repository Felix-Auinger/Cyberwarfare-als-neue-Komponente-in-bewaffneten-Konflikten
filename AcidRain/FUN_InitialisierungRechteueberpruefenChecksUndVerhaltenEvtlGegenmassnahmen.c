
/* 
Der Code initialisiert bestimmte Werte, überprüft ob UserID und GroupID mit der jeweiligen effektiven übereinstimmen. 
Falls die Rechte nicht übereinstimmen seztt das Programm signalmasken für den Befehl SIGABRT, der alle anderen Signale blockt während es ausgeführt wird und bricht dann mit diesem Signal die 
Funktion ab
Am ende gibt es noch Speicher cleanup
*/

undefined4
FUN_InitialisierungRechteueberpruefenChecksUndVerhaltenEvtlGegenmassnahmen
          (undefined *param_1,int param_2,undefined4 *param_3,undefined *param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined *puVar7;
  code *pcVar8;
  uint auStack_98 [13];
  int local_64;
  int local_3c;
  int local_34;
  int local_2c;
  int local_24;
  
  puVar5 = param_3 + param_2;
  DAT_00444b60 = param_7;
  DAT_00444b70 = param_6;
  DAT_00444b64 = puVar5 + 1;
  if (puVar5 + 1 == (uint *)*param_3) {
    DAT_00444b64 = puVar5;
  }
  uVar6 = 0x78;
  puVar7 = param_4;
  FUN_Memcopy_Zieladresse_GeschreibenerWert_Groesse_(auStack_98,0,0x78);
  puVar5 = DAT_00444b64;
  do {
    uVar1 = *puVar5;
    puVar5 = puVar5 + 1;
  } while (uVar1 != 0);
  while( true ) {
    uVar1 = *puVar5;
    if (uVar1 == 0) break;
    if (uVar1 < 0xf) {
      uVar6 = 8;
      FUN_memcopy(auStack_98 + uVar1 * 2,puVar5,8);
    }
    puVar5 = puVar5 + 2;
  }
  FUN_DatenAusZweiStellenInStackInDatenbereichSchreiben((int)auStack_98); //Initialisierung von Werten
  FUN_EinmalInitialisierungVonSpeicherMit0x1000(); //Initialisierung von Werten
  if (local_64 == 0) {
    local_64 = 0x1000;
  }
  DAT_00444b68_0x1000 = local_64;
  if (local_3c == -1) {
    iVar2 = FUN_SyscallGetUIDWrapper(); 
    iVar3 = FUN_SyscallGetEUIDWrapper(); //Verifiziert, dass die User ID und die effektive User ID übereinstimmen
    if (iVar2 == iVar3) {
      iVar2 = FUN_SyscallgetGIDWrapper();
      iVar3 = FUN_SyscallGetEGIDWrapper(); //Verifiziert, dass die Group ID und die effektive Group ID übereinstimmen
      if (iVar2 == iVar3) goto LAB_00403208;
    }
  }
  else {
LAB_00403208:
    if ((local_3c == -1) || ((local_3c == local_34 && (local_2c == local_24)))) goto LAB_00403280;
  }
  //Signalhandler für das Signal SIGABRT setzten. Der Signalhandler blockt alle Signale während SIGABRT empfangen wird
  FUN_FDPruefenSonstSignalHandlerFueSignal6BeiDevNullSetzenFlagsInParam2
            (0,0x20000,uVar6,(int)puVar7);
  FUN_FDPruefenSonstSignalHandlerFueSignal6BeiDevNullSetzenFlagsInParam2
            (1,0x20002,uVar6,(int)puVar7);
  FUN_FDPruefenSonstSignalHandlerFueSignal6BeiDevNullSetzenFlagsInParam2
            (2,0x20002,uVar6,(int)puVar7);
LAB_00403280:
  PTR_DAT_004448d0 = (undefined *)*param_3;
  DAT_00444b6c = param_5;
  if (param_4 != (undefined *)0x0) {
    (*(code *)param_4)(); //Führt Funktionen im Speicher aus, Initialisierung, 
  }
  puVar4 = (undefined4 *)FUN_ReturnAdresse00444b80();
  *puVar4 = 0;
  iVar2 = (*(code *)param_1)(param_2); //Hauptfunktion des Wipers ausführen
  pcVar8 = FUN_FunktionenAnVerschiedenenStellenAufrufenUndProzessTerminateSyscall; //Cleanup
  FUN_FunktionenAnVerschiedenenStellenAufrufenUndProzessTerminateSyscall(iVar2); //Programm beenden
  if ((int)param_3 - 0x21U < 3) {
    uVar6 = (**(code **)(pcVar8 + 0x41660))();
  }
  else {
    uVar6 = 0xfd7;
    syscall(0);
    if (puVar7 != (undefined *)0x0) {
      puVar4 = (undefined4 *)(**(code **)(pcVar8 + 0x41604))();
      *puVar4 = 0xfd7;
      uVar6 = 0xffffffff;
    }
  }
  return uVar6;
}

