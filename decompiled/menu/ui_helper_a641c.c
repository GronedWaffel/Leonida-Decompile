/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

char * ui_helper_a641c(void)

{
  long lVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 auStack_c [4];
  
  lVar1 = func_0x0007550d();
  if ((lVar1 == 0) ||
     (pcVar2 = (char *)ui_helper_a640f((lVar1 + -0xfd0d0) / 0xc & 0xffffffff,auStack_c,
                                       (lVar1 + -0xfd0d0) % 0xc), pcVar2 == (char *)0x0)) {
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = (char *)0x0;
    if (*pcVar2 != '\0') {
      pcVar3 = pcVar2;
    }
  }
  return pcVar3;
}

