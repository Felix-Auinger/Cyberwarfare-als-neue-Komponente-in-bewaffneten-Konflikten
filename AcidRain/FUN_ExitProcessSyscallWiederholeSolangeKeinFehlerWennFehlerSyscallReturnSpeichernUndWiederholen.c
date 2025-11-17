
/* a0 ist Übergabeparameter
   a3 ist error response: 0 kein Error, -1 error
   a3 bei Fehlern = 1
   
   
   syscall(0xfa1) 
   syscall wiederholen bis a3 =/= 0, also bis Fehler */

void FUN_ExitProcessSyscallWiederholeSolangeKeinFehlerWennFehlerSyscallReturnSpeichernUndWiederholen
               (void)

{
  undefined4 *RueckgabewertVonSyscallAnAdresseVonFunktion;
  int a3ErrorReturnVonSyscall;
  
  do {
    do {
      syscall(0);
    } while (a3ErrorReturnVonSyscall == 0);
    RueckgabewertVonSyscallAnAdresseVonFunktion = (undefined4 *)FUN_ReturnAdresse00444b80();
    *RueckgabewertVonSyscallAnAdresseVonFunktion = 0xfa1;
  } while( true );
}

