/*
Die Funktion gibt einen Zeiger auf die Adresse der gewünschten Funktion aus der übergebenen dll zrück
*/
int __cdecl
FUN_ReturnPointerZuÜbergebenerFunktionAusÜbergebenemDll(ushort *dllfilename,byte *functionName)

{
  int ImportTable;
  bool unicodeZiechenVonModulKleinerÜbergeben;
  int -1wennFunkionkleinerÜbergeben1Sonst;
  byte *??PointerAufFunktionsname??;
  byte *FunctionName;
  int -1WennModulKleinerÜbergeben1Sonst;
  ushort *pointertomodulename;
  ushort *dllNameOhneNullenAlsUShort;
  ushort *pointertowidestring;
  int local_34;
  int *pointertoinmemoryordermodulelist;
  int PointerAufFunktion;
  int EntryPaintDllMain;
  byte WertAnAdresseVonFunktion;
  ushort unicodecharacter;
  
  PointerAufFunktion = 0;

  /*
  ProcessEnvironmentBlock + 0xc zeigt auf PEB_LDR_DATA
  + 0x14 zeigt auf die InMemoryOrderModuleList
  Eine Liste aller geladenen Module
  */
  pointertoinmemoryordermodulelist = *(int **)(*(int *)((int)ProcessEnvironmentBlock + 0xc) + 0x14);
  do {
    pointertomodulename = (ushort *)pointertoinmemoryordermodulelist[10];
    pointertowidestring = pointertomodulename;
    do {
      unicodecharacter = *pointertowidestring;
      pointertowidestring = pointertowidestring + 1; //Casten von widestrings zu unicode um nullen zwischen Zeichen zu entfernen
    } while (unicodecharacter != 0);
    FUN_transformToLowerCase
              ((int *)pointertomodulename,
               ((int)pointertowidestring - (int)(pointertomodulename + 1) >> 1) << 1);
    dllNameOhneNullenAlsUShort = dllfilename;
    do { //InMemoryOrderModuleList durchlaufen bis richtige dll gefunden
      unicodecharacter = *pointertomodulename;
      unicodeZiechenVonModulKleinerÜbergeben = unicodecharacter < *dllNameOhneNullenAlsUShort;
      if (unicodecharacter != *dllNameOhneNullenAlsUShort) {
LAB_00401610:
        -1WennModulKleinerÜbergeben1Sonst =
             (1 - (uint)unicodeZiechenVonModulKleinerÜbergeben) -
             (uint)(unicodeZiechenVonModulKleinerÜbergeben != 0);
        goto LAB_00401618;
      }
      if (unicodecharacter == 0) break;
      unicodecharacter = pointertomodulename[1];
      unicodeZiechenVonModulKleinerÜbergeben = unicodecharacter < dllNameOhneNullenAlsUShort[1];
      if (unicodecharacter != dllNameOhneNullenAlsUShort[1]) goto LAB_00401610;
      pointertomodulename = pointertomodulename + 2;
      dllNameOhneNullenAlsUShort = dllNameOhneNullenAlsUShort + 2;
    } while (unicodecharacter != 0);
    -1WennModulKleinerÜbergeben1Sonst = 0;
LAB_00401618:
    if (-1WennModulKleinerÜbergeben1Sonst == 0) {
      EntryPaintDllMain = pointertoinmemoryordermodulelist[4];
      ImportTable = FUN_ReturnRVADerImportTabelleDerDll(EntryPaintDllMain); //Virtuell Addresse des Import Tables der DLL laden
      if (ImportTable != 0) {
        ImportTable = EntryPaintDllMain + ImportTable;
        local_34 = *(int *)(ImportTable + 0x18);
        do { //Funktionen der Dll durchlaufen bis richtige gefunden
          local_34 = local_34 + -1;
          ??PointerAufFunktionsname?? =
               (byte *)(*(int *)(*(int *)(ImportTable + 0x20) + EntryPaintDllMain + local_34 * 4) +
                       EntryPaintDllMain);
          FunctionName = functionName;
          do {
            WertAnAdresseVonFunktion = *??PointerAufFunktionsname??;
            unicodeZiechenVonModulKleinerÜbergeben = WertAnAdresseVonFunktion < *FunctionName;
            if (WertAnAdresseVonFunktion != *FunctionName) {
LAB_004016f0:
              -1wennFunkionkleinerÜbergeben1Sonst =
                   (1 - (uint)unicodeZiechenVonModulKleinerÜbergeben) -
                   (uint)(unicodeZiechenVonModulKleinerÜbergeben != 0);
              goto LAB_004016f8;
            }
            if (WertAnAdresseVonFunktion == 0) break;
            WertAnAdresseVonFunktion = ??PointerAufFunktionsname??[1];
            unicodeZiechenVonModulKleinerÜbergeben = WertAnAdresseVonFunktion < FunctionName[1];
            if (WertAnAdresseVonFunktion != FunctionName[1]) goto LAB_004016f0;
            ??PointerAufFunktionsname?? = ??PointerAufFunktionsname?? + 2;
            FunctionName = FunctionName + 2;
          } while (WertAnAdresseVonFunktion != 0);
          -1wennFunkionkleinerÜbergeben1Sonst = 0;
LAB_004016f8:
          if (-1wennFunkionkleinerÜbergeben1Sonst == 0) {
            PointerAufFunktion =
                 EntryPaintDllMain +
                 *(int *)(*(int *)(ImportTable + 0x1c) + EntryPaintDllMain +
                         (uint)*(ushort *)
                                (*(int *)(ImportTable + 0x24) + EntryPaintDllMain + local_34 * 2) *
                         4);
            break;
          }
        } while (local_34 != 0);
      }
    }
    pointertoinmemoryordermodulelist = (int *)*pointertoinmemoryordermodulelist;
    if ((pointertoinmemoryordermodulelist[4] == 0) || (PointerAufFunktion != 0)) {
      return PointerAufFunktion;
    }
  } while( true );
}

