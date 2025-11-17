/*
Die Funktion holt die Prozess ID mit GetPID und terminiert dne Prozess mit Kill(PID)
*/
void FUN_GetProzessUndKill(void)

{
  FUN_SyscallGetPIDWrapper();
  FUN_SyscallKillWrapper();
  return;
}

