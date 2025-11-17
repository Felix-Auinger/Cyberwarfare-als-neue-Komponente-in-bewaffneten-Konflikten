/*
Die Funktion fügt die Inhalte von param_2 und param_3 in param_1 zusammen 
*/
void __cdecl FUN_CombineParam2undParam3inParam1(int param_1,char *param_2-path,char *param_3-\)

{
  int pathIndex;
  char pathSingleChar;
  int local_8;
  
  pathIndex = 0;
  pathSingleChar = *param_2-path;
  while (pathSingleChar != '\0') {
    *(char *)(param_1 + pathIndex) = pathSingleChar;
    pathIndex = pathIndex + 1;
    pathSingleChar = param_2-path[pathIndex];
  }
  local_8 = 0;
  pathSingleChar = *param_3-\;
  while (pathSingleChar != '\0') {
    *(char *)(param_1 + pathIndex) = pathSingleChar;
    local_8 = local_8 + 1;
    pathIndex = pathIndex + 1;
    pathSingleChar = param_3-\[local_8];
  }
  *(undefined1 *)(param_1 + pathIndex) = 0;
  return;
}

