
/* WARNING: Removing unreachable block (ram,0x004001e8) */

void FUN_ChecktObInitialisierugWennNichtLoopDurchFunktionenUndInitialisierungsbitSetzen(void)

{
  code *pcVar1;
  
  if (DAT_00444b10 == '\0') {
    pcVar1 = *(code **)PTR_DAT_00444790;
    while (pcVar1 != (code *)0x0) {
      PTR_DAT_00444790 = PTR_DAT_00444790 + 4;
      (*pcVar1)();
      pcVar1 = *(code **)PTR_DAT_00444790;
    }
    DAT_00444b10 = '\x01';
  }
  return;
}

