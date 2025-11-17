//Schließt den Handle zu einer übergebenen geöffneten Datei

undefined4 FUN_CloseSyscallWrapper(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
   in_a3 = syscall(0xfa6); //4006: Syscall Close
  //Überprüfen ob Syscall erfolgreich, sonst speichern des Aufrufs an Adresse 0x00444b80
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)FUN_ReturnAdresse00444b80();
    *puVar2 = 0xfa6;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

