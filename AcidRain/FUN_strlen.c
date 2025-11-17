/*
Die Funktion bestimmt die Länge eines Strings
*/
char * FUN_strlen(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_1;
  while (piVar1 = piVar2, ((uint)piVar1 & 3) != 0) {
    piVar2 = (int *)((int)piVar1 + 1);
    if (*(char *)piVar1 == '\0') {
      return (char *)((int)piVar1 - (int)param_1);
    }
  }
  while( true ) {
    do {
      piVar2 = piVar1;
      piVar1 = piVar2 + 1;
    } while ((*piVar2 + 0xfefefeffU & 0x80808080) == 0);
    if (*(char *)piVar2 == '\0') {
      return (char *)((int)piVar2 - (int)param_1);
    }
    if (*(char *)((int)piVar2 + 1) == '\0') {
      return (char *)((int)piVar2 + (1 - (int)param_1));
    }
    if (*(char *)((int)piVar2 + 2) == '\0') break;
    if ((char)*piVar2 == '\0') {
      return (char *)((int)piVar2 + (3 - (int)param_1));
    }
  }
  return (char *)((int)piVar2 + (2 - (int)param_1));
}

