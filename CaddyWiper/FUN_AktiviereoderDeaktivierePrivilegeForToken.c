/*
Die Funktion überprüft und Versuch das SeTakeOwnershipPrivileg für den geöffneten physical Drive zu setzten
*/
undefined4 __cdecl
FUN_AktiviereoderDeaktivierePrivilegeForToken
          (undefined4 param_1-hanldeToken,undefined4 param_2-SeTakeOwnershipString,
          int Disable0Enable=/=0)

{
  code *LookupPrivilegeValueAFunction;
  code *AdjustTokenPrivilegeFunction2;
  code *GetLastErrorFunction2;
  int LookupTrue1OderFalse0;
  undefined4 ReturnSuccessOrNot;
  TOKEN_PRIVILEGES Token_Privileges;
  char advapi32dllmitnullen [26];
  char lookupPrivilegeValueAstring [24];
  LUID pointerToLUIDdesAngegebenePrivilegGespeichertWird;
  char AdjusttokenPrivilegesstring [24];
  char GetLastErrorString [13];
  char kernel32dllstringmitnullen [26];
  
  advapi32dllmitnullen[0] = 'a';
  advapi32dllmitnullen[1] = '\0';
  advapi32dllmitnullen[2] = 'd';
  advapi32dllmitnullen[3] = '\0';
  advapi32dllmitnullen[4] = 'v';
  advapi32dllmitnullen[5] = '\0';
  advapi32dllmitnullen[6] = 'a';
  advapi32dllmitnullen[7] = '\0';
  advapi32dllmitnullen[8] = 'p';
  advapi32dllmitnullen[9] = '\0';
  advapi32dllmitnullen[10] = 'i';
  advapi32dllmitnullen[0xb] = '\0';
  advapi32dllmitnullen[0xc] = '3';
  advapi32dllmitnullen[0xd] = '\0';
  advapi32dllmitnullen[0xe] = '2';
  advapi32dllmitnullen[0xf] = '\0';
  advapi32dllmitnullen[0x10] = '.';
  advapi32dllmitnullen[0x11] = '\0';
  advapi32dllmitnullen[0x12] = 'd';
  advapi32dllmitnullen[0x13] = '\0';
  advapi32dllmitnullen[0x14] = 'l';
  advapi32dllmitnullen[0x15] = '\0';
  advapi32dllmitnullen[0x16] = 'l';
  advapi32dllmitnullen[0x17] = '\0';
  advapi32dllmitnullen[0x18] = '\0';
  advapi32dllmitnullen[0x19] = '\0';
  builtin_strncpy(lookupPrivilegeValueAstring,"LookupPrivilegeValueA",0x16);
  //LookupPrivilegeValueA Funktion aus advapi32.dll holen
  LookupPrivilegeValueAFunction =
       (code *)FUN_ReturnPointerZuÜbergebenerFunktionAusÜbergebenemDll
                         ((ushort *)advapi32dllmitnullen,(byte *)lookupPrivilegeValueAstring);
  builtin_strncpy(AdjusttokenPrivilegesstring,"AdjustTokenPrivileges",0x16);
  //AdjustTokenPrivileges Funktion aus advapi32.dll holen
  AdjustTokenPrivilegeFunction2 =
       (code *)FUN_ReturnPointerZuÜbergebenerFunktionAusÜbergebenemDll
                         ((ushort *)advapi32dllmitnullen,(byte *)AdjusttokenPrivilegesstring);
  builtin_strncpy(GetLastErrorString,"GetLastError",0xd);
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
  GetLastErrorFunction2 =
       (code *)FUN_ReturnPointerZuÜbergebenerFunktionAusÜbergebenemDll
                         ((ushort *)kernel32dllstringmitnullen,(byte *)GetLastErrorString);
  LookupTrue1OderFalse0 =
       (*LookupPrivilegeValueAFunction)
                 (0,param_2-SeTakeOwnershipString,&pointerToLUIDdesAngegebenePrivilegGespeichertWird
                 ); //Überprüfen ob SeTakeOwnership token
  if (LookupTrue1OderFalse0 == 0) { //Falls Privileg nicht:
    ReturnSuccessOrNot = 0;
  }
  else {
    //Privilegstruktur für SE_PRIVILEGE_ENABLED erstellen (0x2 Wert setzten)
    Token_Privileges.PrivilegeCount = 1;
    Token_Privileges.Privileges[0].Luid.LowPart =
         pointerToLUIDdesAngegebenePrivilegGespeichertWird.LowPart;
    Token_Privileges.Privileges[0].Luid.HighPart =
         pointerToLUIDdesAngegebenePrivilegGespeichertWird.HighPart;
    if (Disable0Enable=/=0 == 0) {
      Token_Privileges.Privileges[0].Attributes = 0;
    }
    else {
      Token_Privileges.Privileges[0].Attributes = 2;
    } 
    LookupTrue1OderFalse0 =
         (*AdjustTokenPrivilegeFunction2)(param_1-hanldeToken,0,&Token_Privileges,0x10,0,0); //Privileg in Token ändern
    if (LookupTrue1OderFalse0 == 0) {
      ReturnSuccessOrNot = 0;
    }
    else {
      LookupTrue1OderFalse0 = (*GetLastErrorFunction2)();
      if (LookupTrue1OderFalse0 == 0x514) {
        ReturnSuccessOrNot = 0;
      }
      else {
        ReturnSuccessOrNot = 1;
      }
    }
  }
  return ReturnSuccessOrNot;
}

