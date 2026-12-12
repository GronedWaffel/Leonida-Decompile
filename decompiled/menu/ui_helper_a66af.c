/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool ui_helper_a66af(undefined8 param_1,ulong param_2,undefined4 param_3,int param_4)

{
  long lVar1;
  int iVar2;
  bool bVar3;
  
  lVar1 = _DAT_0015b518;
  bVar3 = false;
  if (((DAT_0015b534 == '\x02') && (_DAT_0015b524 != 0)) && (param_4 == _DAT_0015b520)) {
    iVar2 = func_0x0007151e(_DAT_0015b518 + 0x1000);
    bVar3 = false;
    if ((iVar2 != 0) && (*(int *)(lVar1 + 0x1018) == param_4)) {
      func_0x00000014(param_1,lVar1 + 0x2000 + (param_2 & 0xffffffff),param_3);
      bVar3 = *(int *)(lVar1 + 0x1018) == param_4;
    }
  }
  return bVar3;
}

