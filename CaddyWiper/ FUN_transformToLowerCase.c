/*
Der Code übersetzt alle Zeichen zu lower case
*/
void __cdecl FUN_transformToLowerCase(int *pointertostartofmodule,int NumberOfBytesInString)

{
  undefined4 ZeichenVonModule;
  
  for (ZeichenVonModule = pointertostartofmodule;
      ZeichenVonModule < (int *)((int)pointertostartofmodule + NumberOfBytesInString);
      ZeichenVonModule = (int *)((int)ZeichenVonModule + 1)) {
    if (('@' < (char)*ZeichenVonModule) && ((char)*ZeichenVonModule < '[')) {
      *ZeichenVonModule = *ZeichenVonModule + 0x20;
    }
  }
  return;
}

