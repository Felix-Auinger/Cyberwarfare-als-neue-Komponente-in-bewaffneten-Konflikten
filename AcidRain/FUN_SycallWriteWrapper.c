
/* 
   Syscall mit 0xfa4 = 4004 Write
   Wenn Error in Syscall, dann Ergebnis in Speicher schreiben und -1 zurückgeben
   Wenn erfolgreich, dann Ergebnis von syscall zurückgeben 
*/

undefined4 FUN_SycallWriteWrapper(void)

{
  undefined4 returnOfSyscall_4004_;
  undefined4 *pDAT_00444b80;
  int ErrorInSyscall_;
  
  returnOfSyscall_4004_  = syscall(0xfa4);
  if (ErrorInSyscall_ != 0) {
    pDAT_00444b80 = (undefined4 *)FUN_ReturnAdresse00444b80();
    *pDAT_00444b80 = 0xfa4;
    returnOfSyscall_4004_ = 0xffffffff;
  }
  return returnOfSyscall_4004_;
}

