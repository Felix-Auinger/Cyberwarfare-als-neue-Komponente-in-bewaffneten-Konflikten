/*
Die Funtion erzeugt SIDs
Erstellt eine Access Control List, schreibt diese auf eine Datei oder Verzeichnis
Sie giebt Administratoren vollen Zugriff und Everyone Leserechte auf dem angegebenen Pfad

*/
undefined4 __cdecl FUN_SetzeLesenFuerAlleAllesFuerAdminsFuerPath(undefined4 param_1-fullPath)

{
  code *SetEntriesInAclAFunction/FreeSIdFunction;
  code *AllocateAndInitializeSidFunction/LocalFreeFunction;
  code *SetNamedSecurityInfoAFunction/CloseHandleFunction;
  code *GetCurrentProcessFunction;
  code *OpenProcessTokenFunction2;
  int CreationSuccessful?;
  undefined4 HandleZuAktuellemProcessParamaterGehörenZuOpenProcessTokenFunction;
  LPSTR Pointer_S-1-5-32-544/Builtin\Administrators_WennErfolgreich;
  char advapi32dllstringmitnullen [26];
  char SetNameSecurityInfoAstring [23];
  char GetCurrentProcessString [18];
  EXPLICIT_ACCESS Explicit_Access_Struktur_Array [2];
  char SeTakeOwnershipPrivilegeString [25];
  char CloseHandleString [12];
  char SetEntriesInAclAstring [17];
  LPSTR Pointer_S-1-1-0/EveryoneWennErfolgreich;
  char AllocateAndInitializeSidString [25];
  char FreeSidString [8];
  undefined4 AccessListeAufPathErfolgreichGesetzt;
  int pointerAufHandleDesGeöffnetenTokens-TokenQuery-LesendZugriffAufNutzerOderPrivilegien;
  int PointerZuNeuerAcl;
  char LocalFreeString [10];
  SID_IDENTIFIER_AUTHORITY SID_IDENTIFIER_AUTHORITY_NT_AUTHORITY;
  char kernel32dllstringmitnullen [26];
  char OpenProcessTokenString [17];
  SID_IDENTIFIER_AUTHORITY SID_IDENTIFIERE_AUTHORITY_WorldAuthority;
  
  AccessListeAufPathErfolgreichGesetzt = 0;
  pointerAufHandleDesGeöffnetenTokens-TokenQuery-LesendZugriffAufNutzerOderPrivilegien = 0;
  Pointer_S-1-5-32-544/Builtin\Administrators_WennErfolgreich = (LPSTR)0x0;
  Pointer_S-1-1-0/EveryoneWennErfolgreich = (LPSTR)0x0;
  PointerZuNeuerAcl = 0;
  SID_IDENTIFIERE_AUTHORITY_WorldAuthority.Value[0] = '\0';
  SID_IDENTIFIERE_AUTHORITY_WorldAuthority.Value[1] = '\0';
  SID_IDENTIFIERE_AUTHORITY_WorldAuthority.Value[2] = '\0';
  SID_IDENTIFIERE_AUTHORITY_WorldAuthority.Value[3] = '\0';
  SID_IDENTIFIERE_AUTHORITY_WorldAuthority.Value[4] = '\0';
  SID_IDENTIFIERE_AUTHORITY_WorldAuthority.Value[5] = '\x01';
  SID_IDENTIFIER_AUTHORITY_NT_AUTHORITY.Value[0] = '\0';
  SID_IDENTIFIER_AUTHORITY_NT_AUTHORITY.Value[1] = '\0';
  SID_IDENTIFIER_AUTHORITY_NT_AUTHORITY.Value[2] = '\0';
  SID_IDENTIFIER_AUTHORITY_NT_AUTHORITY.Value[3] = '\0';
  SID_IDENTIFIER_AUTHORITY_NT_AUTHORITY.Value[4] = '\0';
  SID_IDENTIFIER_AUTHORITY_NT_AUTHORITY.Value[5] = '\x05';
  advapi32dllstringmitnullen[0] = 'a';
  advapi32dllstringmitnullen[1] = '\0';
  advapi32dllstringmitnullen[2] = 'd';
  advapi32dllstringmitnullen[3] = '\0';
  advapi32dllstringmitnullen[4] = 'v';
  advapi32dllstringmitnullen[5] = '\0';
  advapi32dllstringmitnullen[6] = 'a';
  advapi32dllstringmitnullen[7] = '\0';
  advapi32dllstringmitnullen[8] = 'p';
  advapi32dllstringmitnullen[9] = '\0';
  advapi32dllstringmitnullen[10] = 'i';
  advapi32dllstringmitnullen[0xb] = '\0';
  advapi32dllstringmitnullen[0xc] = '3';
  advapi32dllstringmitnullen[0xd] = '\0';
  advapi32dllstringmitnullen[0xe] = '2';
  advapi32dllstringmitnullen[0xf] = '\0';
  advapi32dllstringmitnullen[0x10] = '.';
  advapi32dllstringmitnullen[0x11] = '\0';
  advapi32dllstringmitnullen[0x12] = 'd';
  advapi32dllstringmitnullen[0x13] = '\0';
  advapi32dllstringmitnullen[0x14] = 'l';
  advapi32dllstringmitnullen[0x15] = '\0';
  advapi32dllstringmitnullen[0x16] = 'l';
  advapi32dllstringmitnullen[0x17] = '\0';
  advapi32dllstringmitnullen[0x18] = '\0';
  advapi32dllstringmitnullen[0x19] = '\0';
  builtin_strncpy(SetEntriesInAclAstring,"SetEntriesInAclA",0x11);
  SetEntriesInAclAFunction/FreeSIdFunction =
       (code *)FUN_ReturnPointerZuÜbergebenerFunktionAusÜbergebenemDll
                         ((ushort *)advapi32dllstringmitnullen,(byte *)SetEntriesInAclAstring);
  builtin_strncpy(AllocateAndInitializeSidString,"AllocateAndInitializeSid",0x19);
  AllocateAndInitializeSidFunction/LocalFreeFunction =
       (code *)FUN_ReturnPointerZuÜbergebenerFunktionAusÜbergebenemDll
                         ((ushort *)advapi32dllstringmitnullen,
                          (byte *)AllocateAndInitializeSidString);
  builtin_strncpy(SetNameSecurityInfoAstring,"SetNamedSecurityInfoA",0x16);
  SetNamedSecurityInfoAFunction/CloseHandleFunction =
       (code *)FUN_ReturnPointerZuÜbergebenerFunktionAusÜbergebenemDll
                         ((ushort *)advapi32dllstringmitnullen,(byte *)SetNameSecurityInfoAstring);
  kernel32dllstringmitnullen[0] = 'k';
  kernel32dllstringmitnullen[1] = '\0';
  kernel32dllstringmitnullen[2] = 'e';
  kernel32dllstringmitnullen[3] = '\0';
  kernel32dllstringmitnullen[4] = 'r';
  kernel32dllstringmitnullen[5] = '\0';
  kernel32dllstringmitnullen[6] = 'n';
  kernel32dllstringmitnullen[7] = '\0';
  kernel32dllstringmitnullen[8] = 'e';
  kernel32dllstringmitnullen[9] = '\0';
  kernel32dllstringmitnullen[10] = 'l';
  kernel32dllstringmitnullen[0xb] = '\0';
  kernel32dllstringmitnullen[0xc] = '3';
  kernel32dllstringmitnullen[0xd] = '\0';
  kernel32dllstringmitnullen[0xe] = '2';
  kernel32dllstringmitnullen[0xf] = '\0';
  kernel32dllstringmitnullen[0x10] = '.';
  kernel32dllstringmitnullen[0x11] = '\0';
  kernel32dllstringmitnullen[0x12] = 'd';
  kernel32dllstringmitnullen[0x13] = '\0';
  kernel32dllstringmitnullen[0x14] = 'l';
  kernel32dllstringmitnullen[0x15] = '\0';
  kernel32dllstringmitnullen[0x16] = 'l';
  kernel32dllstringmitnullen[0x17] = '\0';
  kernel32dllstringmitnullen[0x18] = '\0';
  kernel32dllstringmitnullen[0x19] = '\0';
  builtin_strncpy(GetCurrentProcessString,"GetCurrentProcess",0x12);
  GetCurrentProcessFunction =
       (code *)FUN_ReturnPointerZuÜbergebenerFunktionAusÜbergebenemDll
                         ((ushort *)kernel32dllstringmitnullen,(byte *)GetCurrentProcessString);
  builtin_strncpy(OpenProcessTokenString,"OpenProcessToken",0x11);
  OpenProcessTokenFunction2 =
       (code *)FUN_ReturnPointerZuÜbergebenerFunktionAusÜbergebenemDll
                         ((ushort *)advapi32dllstringmitnullen,(byte *)OpenProcessTokenString);
  CreationSuccessful? =
       (*AllocateAndInitializeSidFunction/LocalFreeFunction)
                 (&SID_IDENTIFIERE_AUTHORITY_WorldAuthority,1,0,0,0,0,0,0,0,0,
                  &Pointer_S-1-1-0/EveryoneWennErfolgreich);
  if ((CreationSuccessful? != 0) &&
     (CreationSuccessful? =
           (*AllocateAndInitializeSidFunction/LocalFreeFunction)
                     (&SID_IDENTIFIER_AUTHORITY_NT_AUTHORITY,2,0x20,0x220,0,0,0,0,0,0,
                      &Pointer_S-1-5-32-544/Builtin\Administrators_WennErfolgreich),
     CreationSuccessful? != 0)) {
    FUN_InitializeSizeWithZeros((int)Explicit_Access_Struktur_Array,0x40);
    Explicit_Access_Struktur_Array[0].grfAccessPermissions = 0x80000000; //GENERIC_READ
    Explicit_Access_Struktur_Array[0].grfAccessMode = SET_ACCESS;
    Explicit_Access_Struktur_Array[0].grfInheritance = 0;
    Explicit_Access_Struktur_Array[0].Trustee.TrusteeForm = TRUSTEE_IS_SID;
    Explicit_Access_Struktur_Array[0].Trustee.TrusteeType = TRUSTEE_IS_WELL_KNOWN_GROUP;
    Explicit_Access_Struktur_Array[0].Trustee.ptstrName = Pointer_S-1-1-0/EveryoneWennErfolgreich;
    Explicit_Access_Struktur_Array[1].grfAccessPermissions = 0x10000000; //GENERIC_ALL Voller Zugriff
    Explicit_Access_Struktur_Array[1].grfAccessMode = SET_ACCESS;
    Explicit_Access_Struktur_Array[1].grfInheritance = 0;
    Explicit_Access_Struktur_Array[1].Trustee.TrusteeForm = TRUSTEE_IS_SID;
    Explicit_Access_Struktur_Array[1].Trustee.TrusteeType = TRUSTEE_IS_GROUP;
    Explicit_Access_Struktur_Array[1].Trustee.ptstrName =
         Pointer_S-1-5-32-544/Builtin\Administrators_WennErfolgreich;
    CreationSuccessful? =
         (*SetEntriesInAclAFunction/FreeSIdFunction)
                   (2,Explicit_Access_Struktur_Array,0,&PointerZuNeuerAcl); //Access Control List (ACL) erstellen mit vorher definierten Werten
    if (CreationSuccessful? == 0) {
      CreationSuccessful? =
           (*SetNamedSecurityInfoAFunction/CloseHandleFunction)
                     (param_1-fullPath,1,4,0,0,PointerZuNeuerAcl,0); //erstellte ACL auf Datei/Pfad setzen
      if (CreationSuccessful? == 0) {
        AccessListeAufPathErfolgreichGesetzt = 1;
      }
      else if (CreationSuccessful? == 5) {
        HandleZuAktuellemProcessParamaterGehörenZuOpenProcessTokenFunction =
             (*GetCurrentProcessFunction)
                       (0x20,&
                             pointerAufHandleDesGeöffnetenTokens-TokenQuery-LesendZugriffAufNutzerOd erPrivilegien
                       );
        CreationSuccessful? =
             (*OpenProcessTokenFunction2)
                       (HandleZuAktuellemProcessParamaterGehörenZuOpenProcessTokenFunction);
        if (CreationSuccessful? != 0) {
          builtin_strncpy(SeTakeOwnershipPrivilegeString,"SeTakeOwnershipPrivilege",0x19);
          CreationSuccessful? =
               FUN_AktiviereoderDeaktivierePrivilegeForToken
                         (pointerAufHandleDesGeöffnetenTokens-TokenQuery-LesendZugriffAufNutzerOderP rivilegien
                          ,SeTakeOwnershipPrivilegeString,1);
          //Überprüfen ob erfolgreich gesetzt und bei Bedarf aufruf von SeTakeOwnershipPrivilege um geschützte Objekte zu ändern                
          if ((((CreationSuccessful? != 0) &&
               (CreationSuccessful? =
                     (*SetNamedSecurityInfoAFunction/CloseHandleFunction)
                               (param_1-fullPath,1,1,
                                Pointer_S-1-5-32-544/Builtin\Administrators_WennErfolgreich,0,0,0),
               CreationSuccessful? == 0)) &&
              (CreationSuccessful? =
                    FUN_AktiviereoderDeaktivierePrivilegeForToken
                              (pointerAufHandleDesGeöffnetenTokens-TokenQuery-LesendZugriffAufNutzer OderPrivilegien
                               ,SeTakeOwnershipPrivilegeString,0), CreationSuccessful? != 0)) &&
             (CreationSuccessful? =
                   (*SetNamedSecurityInfoAFunction/CloseHandleFunction)
                             (param_1-fullPath,1,4,0,0,PointerZuNeuerAcl,0),
             CreationSuccessful? == 0)) {
            AccessListeAufPathErfolgreichGesetzt = 1;
          }
        }
      }
    }
  }
  builtin_strncpy(FreeSidString,"FreeSid",8);
  SetEntriesInAclAFunction/FreeSIdFunction =
       (code *)FUN_ReturnPointerZuÜbergebenerFunktionAusÜbergebenemDll
                         ((ushort *)advapi32dllstringmitnullen,(byte *)FreeSidString);
  builtin_strncpy(LocalFreeString,"LocalFree",10);
  AllocateAndInitializeSidFunction/LocalFreeFunction =
       (code *)FUN_ReturnPointerZuÜbergebenerFunktionAusÜbergebenemDll
                         ((ushort *)kernel32dllstringmitnullen,(byte *)LocalFreeString);
  builtin_strncpy(CloseHandleString,"CloseHandle",0xc);
  SetNamedSecurityInfoAFunction/CloseHandleFunction =
       (code *)FUN_ReturnPointerZuÜbergebenerFunktionAusÜbergebenemDll
                         ((ushort *)kernel32dllstringmitnullen,(byte *)CloseHandleString);
  if (Pointer_S-1-5-32-544/Builtin\Administrators_WennErfolgreich != (LPSTR)0x0) {
    (*SetEntriesInAclAFunction/FreeSIdFunction)
              (Pointer_S-1-5-32-544/Builtin\Administrators_WennErfolgreich);
  }
  if (Pointer_S-1-1-0/EveryoneWennErfolgreich != (LPSTR)0x0) {
    (*SetEntriesInAclAFunction/FreeSIdFunction)(Pointer_S-1-1-0/EveryoneWennErfolgreich);
  }
  if (PointerZuNeuerAcl != 0) {
    (*AllocateAndInitializeSidFunction/LocalFreeFunction)(PointerZuNeuerAcl);
  }
  if (pointerAufHandleDesGeöffnetenTokens-TokenQuery-LesendZugriffAufNutzerOderPrivilegien != 0) {
    (*SetNamedSecurityInfoAFunction/CloseHandleFunction)
              (pointerAufHandleDesGeöffnetenTokens-TokenQuery-LesendZugriffAufNutzerOderPrivilegien
              );
  }
  return AccessListeAufPathErfolgreichGesetzt;
}

