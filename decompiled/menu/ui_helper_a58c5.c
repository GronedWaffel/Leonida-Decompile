/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ui_helper_a58c5(undefined1 *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  byte *pbVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  
  lVar4 = 0;
  pbVar5 = (byte *)0x15934a;
  uVar7 = 0;
  bVar2 = false;
  *param_1 = 0xff;
  iVar3 = 1;
  do {
    if (_DAT_00159328 <= lVar4) {
      iVar8 = iVar3;
      if (bVar2) {
        iVar8 = iVar3 + 1;
        param_1[iVar3] = 0xfa;
      }
      *(undefined2 *)(param_1 + iVar8) = 0xf8f9;
      return iVar8 + 2;
    }
    bVar1 = *pbVar5;
    if (bVar1 == 3) {
      cVar6 = (char)lVar4;
LAB_000a590f:
      param_1[iVar3] = cVar6;
      iVar3 = iVar3 + 1;
    }
    else if ((uVar7 >> (bVar1 & 0x1f) & 1) == 0) {
      uVar7 = uVar7 | 1 << (bVar1 & 0x1f);
      cVar6 = -2 - bVar1;
      goto LAB_000a590f;
    }
    lVar4 = lVar4 + 1;
    pbVar5 = pbVar5 + 0x20;
    bVar2 = (bool)(bVar2 | bVar1 != 0);
  } while( true );
}

