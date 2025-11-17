/*
Der Code führt eine interne Speicherorganisation durch und führt am Ende execve() aus
*/
void FUN_InterneParameterAnpassenUndRebootMitExecveAufrufen
               (undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_res8;
  undefined4 local_resc;
  int *local_10;
  
  iVar3 = 0;
  local_10 = &local_res8;
  do {
    iVar1 = *local_10;
    iVar3 = iVar3 + 1;
    local_10 = local_10 + 1;
  } while (iVar1 != 0);
  piVar2 = (int *)(&stack0xffffffe8 + -(iVar3 * 4 + 0x12U & 0xfffffff8));
  *piVar2 = param_2;
  local_10 = &local_res8;
  do {
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
    *piVar2 = *local_10;
    local_10 = local_10 + 1;
  } while (iVar3 != 0);
  local_res8 = param_3;
  local_resc = param_4;
  FUN_SyscallExecveWrapper();
  return;
}

