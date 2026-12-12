/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void rgb24tobgr24_mmxext(long param_1,long param_2,int param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 uVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  
  uVar6 = mask24r;
  uVar5 = mask24g;
  uVar13 = mask24b;
  lVar9 = (long)(0x17 - param_3);
  lVar11 = param_1 - lVar9;
  lVar12 = param_2 - lVar9;
  for (; lVar9 < 0; lVar9 = lVar9 + 0x18) {
    uVar2 = *(ulong *)(lVar11 + 6 + lVar9);
    *(ulong *)(lVar12 + lVar9) =
         *(ulong *)(lVar11 + lVar9) & uVar5 | *(long *)(lVar11 + lVar9) << 0x10 & uVar6 |
         *(ulong *)(lVar11 + 2 + lVar9) & uVar13;
    uVar3 = *(ulong *)(lVar11 + 0xe + lVar9);
    *(ulong *)(lVar12 + 8 + lVar9) =
         *(ulong *)(lVar11 + 8 + lVar9) & uVar6 | uVar2 & uVar13 |
         *(ulong *)(lVar11 + 10 + lVar9) & uVar5;
    *(ulong *)(lVar12 + 0x10 + lVar9) =
         *(ulong *)(lVar11 + 0x10 + lVar9) & uVar13 | uVar3 & uVar5 |
         *(ulong *)(lVar11 + 0x12 + lVar9) & uVar6;
  }
  if ((lVar9 != 0x17) && (iVar7 = (int)lVar9 + -0x17, iVar7 != 0)) {
    uVar8 = -iVar7;
    lVar11 = (param_1 + param_3) - (long)(int)uVar8;
    lVar9 = (param_2 + param_3) - (long)(int)uVar8;
    uVar10 = 0;
    do {
      uVar1 = uVar10 + 2;
      uVar4 = *(undefined1 *)(lVar11 + (ulong)uVar1);
      *(undefined1 *)(lVar9 + (ulong)(uVar10 + 1)) = *(undefined1 *)(lVar11 + (ulong)(uVar10 + 1));
      uVar13 = (ulong)uVar10;
      uVar10 = uVar10 + 3;
      *(undefined1 *)(lVar9 + (ulong)uVar1) = *(undefined1 *)(lVar11 + uVar13);
      *(undefined1 *)(lVar9 + uVar13) = uVar4;
    } while (uVar10 < uVar8);
  }
  return;
}

