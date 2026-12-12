/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void format_rgb(uint param_1)

{
  long lVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  
  lVar1 = (ulong)(_DAT_00185640 & 3) * 8;
  puVar2 = (undefined1 *)(lVar1 + 0x185620);
  _DAT_00185640 = _DAT_00185640 + 1;
  *puVar2 = 0x23;
  uVar4 = 0x14;
  for (lVar5 = 1; lVar5 != 7; lVar5 = lVar5 + 1) {
    uVar3 = uVar4 & 0x1f;
    uVar4 = uVar4 - 4;
    puVar2[lVar5] = *(undefined1 *)((ulong)(param_1 >> uVar3 & 0xf) + 0xd7b68 /* "0123456789ABCDEF" */);
  }
  *(undefined1 *)(lVar1 + 0x185627) = 0;
  return;
}

