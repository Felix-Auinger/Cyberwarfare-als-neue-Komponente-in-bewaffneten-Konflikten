/*
Nutzt getdents64 und listet damit die Inhalte eines Verzeichnisses auf, anschließend werden diese gespeichert.
Die Funktion läuft durch die Einträge und führt Speicheroprationen aus
*/
int FUN_InhalteVonVerzeichnisListenLLSEEKDanachMemcopy
              (undefined4 param_1,uint *param_2,int param_3,int param_4)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = FUN_SyscallGetdents64InhalteListenSpeichern(param_1,param_2,param_3,param_4);
  if (0 < iVar1) {
    puVar2 = (uint *)((int)param_2 + iVar1);
    while( true ) {
      if (puVar2 <= param_2) break;
      *param_2 = param_2[1];
      param_2[1] = param_2[3];
      *(undefined1 *)((int)param_2 + 10) = *(undefined1 *)((int)param_2 + 0x12);
      *(ushort *)(param_2 + 2) = *(ushort *)(param_2 + 4);
      FUN_memmove((uint *)((int)param_2 + 0xb),(uint *)((int)param_2 + 0x13),
                  *(ushort *)(param_2 + 4) - 0x13);
      FUN_memmove(param_2,param_2,(uint)*(ushort *)(param_2 + 2));
      param_2 = (uint *)((int)param_2 + (uint)*(ushort *)(param_2 + 2));
    }
  }
  return iVar1;
}

