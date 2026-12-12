/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int page_size(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = base_page_size();
  iVar3 = visible_rows(param_1);
  iVar1 = _DAT_0011a1e0;
  iVar4 = extra_notice(param_1,0);
  if (iVar4 != 0) {
    uVar5 = (iVar3 + iVar2) - iVar1;
    iVar2 = iVar2 + 1 + (~((int)uVar5 >> 0x1f) & uVar5);
  }
  return iVar2;
}

