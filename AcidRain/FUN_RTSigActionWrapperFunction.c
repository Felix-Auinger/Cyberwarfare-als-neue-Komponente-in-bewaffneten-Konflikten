/*
Die Funktion überprüft zunächst ob param_2 nicht null ist, in diesem Fall kopiert es den 0x10 Bytes von der 
Stelle Pram_2 + 8 zum Stack und speichert den Wert an param_2 + 0x88 an eine Weitere
*/
int FUN_RTSigActionWrapperFunction(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint auStack_48 [4];
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  uint auStack_28 [4];
  undefined4 local_18;
  
  if (param_2 != 0) {
    FUN_memcopy(auStack_48,(uint *)(param_2 + 8),0x10);
    local_38 = *(undefined4 *)(param_2 + 0x88);
  }
  iVar1 = FUN_syscallRTSigaction();
  if (param_3 != (undefined4 *)0x0) {
    if (-1 < iVar1) {
      param_3[1] = local_2c;
      FUN_memcopy(param_3 + 2,auStack_28,0x80);
      *param_3 = local_30;
      param_3[0x22] = local_18;
    }
  }
  return iVar1;
}

