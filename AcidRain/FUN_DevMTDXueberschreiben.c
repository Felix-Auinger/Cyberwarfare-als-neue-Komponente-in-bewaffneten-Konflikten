/*
Der Code nimmt ein /dev/MTDX gerät entgegen, öffnet es, holt sich Informationen
Anschließend Unlocked ther Code Das Gerät Blockweise, was Zugriff erlaubt, Löscht es mit dem Aufruf 
MEMERASE und lockt anschließend den Speicher mit MEMLOCK. Die Änderungen werden durch fSync() auf den Speicher Synchronisiert

*/

void FUN_DevMTDXueberschreiben(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint local_f0;
  char local_dc;
  uint Gesamtlänge;
  int Blockgröße;
  uint auStack_b8 [5];
  uint local_a4;
  
  iVar1 = FUN_SyscallOpenWrapper(); //öffnet eine Handle zu einer übergebenen Datei
  if ((-1 < iVar1) &&
     (FUN_SyscallFstatWrapper(iVar1,auStack_b8,param_3,param_4), (local_a4 & 0xf000) == 0x2000)) { //Überpürft ob es ein Character Device ist S_IFCHR
    FUN_Syscallsys_ioctlWrapper(); //Aufruf mit 0x40204d01: MEMGETINFO; Größe, Blockgröße, ...
    local_f0 = 0;
    if (Gesamtlänge != 0) {
      do {
        FUN_Syscallsys_ioctlWrapper(); //Aufruf mit 0x80084d06: MEMUNLOCK
        FUN_Syscallsys_ioctlWrapper(); //Aufurf mit 0x80084d02: MEMERASE
        local_f0 = local_f0 + Blockgröße;  
      } while (local_f0 < Gesamtlänge);
    }
    local_f0 = 0;
    if (Gesamtlänge != 0) {
      do {
        while( true ) {
          FUN_Syscallsys_ioctlWrapper(); //Aufruf mit 0x80084d06: MEMUNLOCK
          FUN_Syscallsys_ioctlWrapper(); //Aufurf mit 0x80084d02: MEMERASE
          if (local_dc != '\x04') break; //Überprüfen ob Error 0x04: MTD_ERASE_SUSPEND, wenn ja, mit write überschreiben
          FUN_Syscallsys_ioctlWrapper(); //Aufruf mit 0xc00c4d03: MEMWRITEOOB, Write out of band in NAND flash speicher
          local_f0 = local_f0 + Blockgröße;
          if (Gesamtlänge <= local_f0) goto LAB_004011b0;
        }
        FUN_SyscallLseekWrapper(); //Synchronisation der Änderungen zum Speicher
        FUN_SycallWriteWrapper();
        local_f0 = local_f0 + Blockgröße;
      } while (local_f0 < Gesamtlänge);
    }
LAB_004011b0:
    FUN_SyscallfSyncWrapper(); //Synchronisation der Änderungen zum Speicher
    FUN_SyscallLseekWrapper(); //Aufruf von Lseek um zum Beginn des Geräts zu springen
    local_f0 = 0;
    if (Gesamtlänge != 0) {
      do {
        FUN_Syscallsys_ioctlWrapper(); //Aufruf mit 0x80084d05: MEMLOCK
        local_f0 = local_f0 + Blockgröße;
      } while (local_f0 < Gesamtlänge);
    }
    FUN_SyscallfSyncWrapper(); //Synchronisation der Änderungen zum Speicher
    FUN_CloseSyscallWrapper(); //Handle schließen
  }
  return;
}

