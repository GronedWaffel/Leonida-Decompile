/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

long ui_helper_a69ed(int param_1)

{
  int *piVar1;
  ushort *puVar2;
  long lVar3;
  
  puVar2 = (ushort *)0x1040be;
  lVar3 = 0;
  do {
    if (lVar3 == 0xcc) {
      return 0xd7b66;
    }
    puVar2 = puVar2 + 1;
    piVar1 = (int *)(lVar3 + 0xfb5e0);
    lVar3 = lVar3 + 0xc;
  } while (*piVar1 != param_1);
  return (ulong)*puVar2 + 0x1035c0;
}

