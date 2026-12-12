/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

uint ui_helper_a7214(int param_1)

{
  ushort uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  bool bVar8;
  
  lVar2 = 0;
  iVar7 = 0;
  do {
    if (lVar2 == 0xe) {
      return 0xffffffff;
    }
    if (param_1 == 0) {
      return (uint)lVar2 | 0x200;
    }
    uVar1 = *(ushort *)(lVar2 * 0xc + 0x1034a0);
    param_1 = param_1 + -1;
    for (uVar4 = (uint)uVar1; uVar4 < (uint)*(ushort *)(lVar2 * 0xc + 0x1034a2) + (uint)uVar1;
        uVar4 = uVar4 + 1) {
      if (param_1 == 0) {
        return uVar4;
      }
      lVar6 = (long)iVar7;
      iVar5 = 0x80;
      if (0x80 < iVar7) {
        iVar5 = iVar7;
      }
      for (; lVar6 < 0x80; lVar6 = lVar6 + 1) {
        if (uVar4 <= *(byte *)(lVar6 + 0x1051f0)) {
          iVar5 = (int)lVar6;
          break;
        }
      }
      lVar6 = (long)iVar5;
      iVar3 = param_1 + -1;
      iVar7 = 0x80;
      if (0x80 < iVar5) {
        iVar7 = iVar5;
      }
      for (; lVar6 < 0x80; lVar6 = lVar6 + 1) {
        if (uVar4 != *(byte *)(lVar6 + 0x1051f0)) {
          iVar7 = (int)lVar6;
          break;
        }
        bVar8 = iVar3 == 0;
        iVar3 = iVar3 + -1;
        if (bVar8) {
          return iVar5 + 0xff + param_1;
        }
      }
      param_1 = iVar3;
    }
    lVar2 = lVar2 + 1;
  } while( true );
}

