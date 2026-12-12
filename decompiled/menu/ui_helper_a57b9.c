/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ui_helper_a57b9(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  
  iVar3 = _DAT_0014663c;
  _DAT_00146d48 = 0;
  for (iVar2 = -1; iVar1 = _DAT_00147b7c, iVar2 != -0x21; iVar2 = iVar2 + -1) {
    uVar6 = iVar3 + iVar2 & 0x1f;
    uVar7 = (ulong)(uVar6 << 4);
    if (*(long *)(uVar7 + 0x146648) != 0 || *(long *)(uVar7 + 0x146640) != 0) {
      lVar8 = (long)_DAT_00146d48;
      _DAT_00146d48 = _DAT_00146d48 + 1;
      *(undefined1 *)(lVar8 * 2 + 0x146d50) = 1;
      *(char *)(lVar8 * 2 + 0x146d51) = (char)uVar6;
    }
  }
  for (iVar2 = -1; iVar2 != -0x21; iVar2 = iVar2 + -1) {
    uVar6 = iVar1 + iVar2 & 0x1f;
    uVar7 = (ulong)(uVar6 << 4);
    if (*(long *)(uVar7 + 0x120d38) != 0 || *(long *)(uVar7 + 0x120d30) != 0) {
      lVar8 = (long)_DAT_00146d48;
      _DAT_00146d48 = _DAT_00146d48 + 1;
      *(undefined1 *)(lVar8 * 2 + 0x146d50) = 2;
      *(char *)(lVar8 * 2 + 0x146d51) = (char)uVar6;
    }
  }
  plVar4 = (long *)0x146e68;
  for (lVar8 = 0; iVar2 = _DAT_00146d40, lVar8 != 8; lVar8 = lVar8 + 1) {
    if (*plVar4 != 0 || plVar4[-1] != 0) {
      lVar5 = (long)_DAT_00146d48;
      _DAT_00146d48 = _DAT_00146d48 + 1;
      *(undefined1 *)(lVar5 * 2 + 0x146d50) = 3;
      *(char *)(lVar5 * 2 + 0x146d51) = (char)lVar8;
    }
    plVar4 = plVar4 + 3;
  }
  for (iVar3 = -1; iVar3 != -9; iVar3 = iVar3 + -1) {
    uVar6 = iVar2 + iVar3 & 7;
    uVar7 = (ulong)(uVar6 << 4);
    if (*(long *)(uVar7 + 0x146cc8) != 0 || *(long *)(uVar7 + 0x146cc0) != 0) {
      lVar8 = (long)_DAT_00146d48;
      _DAT_00146d48 = _DAT_00146d48 + 1;
      *(undefined1 *)(lVar8 * 2 + 0x146d50) = 4;
      *(char *)(lVar8 * 2 + 0x146d51) = (char)uVar6;
    }
  }
  return;
}

