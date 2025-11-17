
/* Syscall brk ausführen
   Brkk gibt die Grenze des Speichers zum HEAP an
   Param 1 ist 0x1000 oder verändert, wenn Parameter anders, 
   Wenn != 0, dann wird Speicher angefordert, param1 wird zu brk addiert
   Ergebnis speichern und schauen ob kleiner 1 also ob Fehler
   
   Initialisierung Heap Ende, und dann Speichererweiterung um param_1
   Return -1 bei Fehler oder neuer Brk Wert bei Erfolg */

int FUN_ReserviereSpeicherAufHeap(int param_1)

{
  int iVar1;
  int iVar2;
  
  //Syscall brk aufrufen für Grenze zwischen Heap und freiem Speicher
  if (((DAT_00444bb0ErgebnisSyscall_4045_brk == 0) &&
      (iVar1 = FUN_SyscallBreakWrapper(0), iVar1 < 0)) ||
     ((iVar1 = DAT_00444bb0ErgebnisSyscall_4045_brk, param_1 != 0 &&
      (iVar2 = FUN_SyscallBreakWrapper(DAT_00444bb0ErgebnisSyscall_4045_brk + param_1), iVar2 < 0))) 
     ) {
    iVar1 = -1;
  }
  return iVar1;
}

