/*
Die Funktion ööffnet eine Datei, überschreibt sie mit dem Write Syscall, synchronisiert es in den Speicher mit fSync und schlißt den Handle wieder 
Der Code schreibt 32768 Bytes aus dem Speicher, der mit absteigenden Werten initialiisert wurde.
*/


void FUN_FileOeffnenSchreibenSyncClose(void)

{
  int iVar1;
  
  iVar1 = FUN_SyscallOpenWrapper();
  if (-1 < iVar1) {
    FUN_SycallWriteWrapper();
    FUN_SyscallfSyncWrapper();
    FUN_CloseSyscallWrapper();
    return;
  }
  return;
}

