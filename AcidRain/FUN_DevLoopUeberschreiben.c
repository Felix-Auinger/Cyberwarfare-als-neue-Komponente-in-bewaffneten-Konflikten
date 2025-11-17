/*
Die Funktion iteriert über alle Geräte von /dev/loop0 - /dev/loop99
Sie ruft für jeden Loop eine Funktion auf, die diesen öffnet und überschreibt
*/

void FUN_DevLoopUeberschreiben(void)

{
  char cVar1[] = "/dev/loop";
  char cVar2 = '0';
  char cVar3 = '1';
  char cVar4;
  
  cVar4 = cVar1 + '0';
  do {
    FUN_GeraetOeffnenGroesseUeberpruefenWriteSyncSchliessen(cVar4);
    cVar2 = cVar2 + '\x01';
    cVar4 = cVar1 + cVar2;
  } while (cVar2 != ':');
  do {
    cVar2 = '0';
    cVar4 = cVar1 +  cVar3 + cVar2;
    do {
      FUN_GeraetOeffnenGroesseUeberpruefenWriteSyncSchliessen(cVar4);
      cVar2 = cVar2 + '\x01';
      cVar4 = cVar1 + cVar3 + cVar2;
    } while (cVar2 != ':');
    cVar3 = cVar3 + '\x01';
  } while (cVar3 != ':');
  return;
}

