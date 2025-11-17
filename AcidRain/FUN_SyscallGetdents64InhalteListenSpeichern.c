/*
Die Funktion ruft den syscall getdents64 auf, 
Die Einträge werden in dem Buffer param_2 gespeichert.
bei einem Error speichert der Code den Aufruf an 0x00444b80
*/
int FUN_SyscallGetdents64InhalteListenSpeichern
              (undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 auStack_38 [2];
  
  iVar4 = -(param_3 + 0xeU & 0xfffffff8);
  
  iVar8 = syscall(0x107b);
  if (param_4 != 0) {
    puVar1 = (undefined4 *)FUN_ReturnAdresse00444b80();
    *puVar1 = 0x107b;
    iVar8 = -1;
  }
  puVar1 = (undefined4 *)(&stack0xffffffd0 + iVar4);
  puVar7 = param_2;
  if (iVar8 == -1) {
    iVar4 = -1;
  }
  else {
    while( true ) {
      if ((undefined4 *)((int)(&stack0xffffffd0 + iVar4) + iVar8) <= puVar1) break;
      uVar5 = *(ushort *)(puVar1 + 4) + 7 & 0xfffffff8;
      puVar6 = (undefined4 *)((int)puVar7 + uVar5);
      if ((undefined4 *)((int)param_2 + param_3) < puVar6) {
        *(undefined4 *)((int)auStack_38 + iVar4) = 0;
        FUN_Syscall_llseekWrapper();
        if (puVar7 == param_2) {
          puVar1 = (undefined4 *)FUN_ReturnAdresse00444b80();
          *puVar1 = 0x16;
          return -1;
        }
        break;
      }
      uVar2 = *puVar1;
      puVar7[1] = puVar1[1];
      *puVar7 = uVar2;
      uVar2 = puVar1[2];
      uVar3 = puVar1[3];
      *(short *)(puVar7 + 4) = (short)uVar5;
      puVar7[3] = uVar3;
      puVar7[2] = uVar2;
      *(undefined1 *)((int)puVar7 + 0x12) = *(undefined1 *)((int)puVar1 + 0x12);
      FUN_memcopy((uint *)((int)puVar7 + 0x13),(uint *)((int)puVar1 + 0x13),
                  *(ushort *)(puVar1 + 4) - 0x13);
      puVar1 = (undefined4 *)((int)puVar1 + (uint)*(ushort *)(puVar1 + 4));
      puVar7 = puVar6;
    }
    iVar4 = (int)puVar7 - (int)param_2;
  }
  return iVar4;
}

