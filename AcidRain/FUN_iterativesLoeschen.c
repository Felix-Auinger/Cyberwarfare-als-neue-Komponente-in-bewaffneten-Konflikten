/*
Der Code durchläuft die Einträge eines Verzeichnisses, überschreibt sie und unlinkt sie
*/
void FUN_iterativesLoeschen(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  undefined4 uStack_228;
  
  uVar7 = 0x200;
  FUN_Memcopy_Zieladresse_GeschreibenerWert_Groesse_(&uStack_228,0,0x200);
  pbVar6 = param_1;
  FUN_BufferBisNullbyteErweitern((int)&uStack_228,(char *)param_1);
  pcVar2 = FUN_strlen((int *)param_1);
  *(char *)((int)&uStack_228 + (int)pcVar2) = '/';
  pcVar9 = (char *)((int)&uStack_228 + (int)(pcVar2 + 1));
  *pcVar9 = '0';
  puVar3 = FUN_DirectoryMitReadWriteÖffnenUndErfolgVerifizieren(param_1,pbVar6,uVar7,param_4);
  if (puVar3 != (uint *)0x0) {
LAB_00400500:
    piVar4 = FUN_DurchVerzeichnisIterieren(puVar3,pbVar6,uVar7,param_4); //Iteriert durch Verzeichnis
    if (piVar4 != (int *)0x0) {
      while( true ) {
        pbVar8 = (byte *)((int)piVar4 + 0xb);
        iVar5 = FUN_SpeicherVergleich(pbVar8,&DAT_Punkt); //Überprüft, dass nicht /.
        pbVar6 = &DAT_PunktPunkt;
        if (iVar5 == 0) break;
        iVar5 = FUN_SpeicherVergleich(pbVar8,&DAT_PunktPunkt); //Überprüft, dass nicht /..
        uVar7 = 0x1fe - (int)(pcVar2 + 1);
        pbVar6 = pbVar8;
        if (iVar5 == 0) break;
        FUN_memcopyMitCheckAufNullbytes((int)pcVar9,(char *)pbVar8,uVar7); // Überprüfen ob nicht leerer Eintrag
        cVar1 = *(char *)((int)piVar4 + 10);
        if ((cVar1 == '\b') || (cVar1 == '\n')) { //Überprüft den Dateityp, bei Dateien werden sie überschrieben
          FUN_FileOeffnenSchreibenSyncClose();
        }
        else if (cVar1 == '\x04') { //Der Dateityp ist ein Verzeichnis, die Funktion ruft sich rekursiv für dieses auf
          //Verzeichnis in dem alle Einträge gelöscht sind wird entfernt mit rmdir
          FUN_iterativesLoeschen((byte *)&uStack_228,pbVar8,uVar7,param_4); 
          FUN_SyscallRemoveDirectoryWrapper();
        }
        FUN_syscallUnlinkWrapper(); //Dateien und Verzeichnisse werden aus der Dateisystem entfernt
        piVar4 = FUN_DurchVerzeichnisIterieren(puVar3,pbVar8,uVar7,param_4);
        if (piVar4 == (int *)0x0) goto LAB_004005e4;
      }
      goto LAB_00400500;
    }
LAB_004005e4:
    FUN_SpeichercheckenundSonstSchliesen((int *)puVar3);
    FUN_SyscallRemoveDirectoryWrapper();
  }
  return;
}

