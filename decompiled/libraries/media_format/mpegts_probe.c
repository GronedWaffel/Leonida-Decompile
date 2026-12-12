/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int mpegts_probe(long param_1)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  int aiStack_368 [206];
  
  iVar1 = *(int *)(param_1 + 0x10);
  iVar14 = 0;
  if (0xcb < iVar1) {
    lVar2 = *(long *)(param_1 + 8);
    uVar22 = 0;
    iVar14 = 0;
    uVar4 = iVar1 / 0xcc;
    iVar6 = 0;
    lVar20 = lVar2;
    lVar21 = lVar2;
    lVar23 = lVar2;
    uVar8 = uVar4;
    do {
      uVar12 = 100;
      if ((int)uVar8 < 100) {
        uVar12 = uVar8;
      }
      (*(code *)PTR_memset_0058b470)(aiStack_368,0,0x2f0);
      piVar7 = aiStack_368;
      uVar10 = 0;
      iVar19 = 0;
      iVar16 = 0;
      do {
        if ((*(char *)(lVar23 + uVar10) == 'G') &&
           (((~*(ushort *)(lVar2 + 1 + uVar22 * 0xbc) & 0xff1f) == 0 ||
            ((*(byte *)(lVar23 + 3 + uVar10) & 0x30) != 0)))) {
          iVar19 = iVar19 + 1;
          iVar15 = piVar7[(uVar10 / 0xbc) * -0xbc] + 1;
          piVar7[(uVar10 / 0xbc) * -0xbc] = iVar15;
          if (iVar16 <= iVar15) {
            iVar16 = iVar15;
          }
        }
        uVar10 = uVar10 + 1;
        piVar7 = piVar7 + 1;
      } while ((ulong)(uVar12 * 0xbc - 4) + 1 != uVar10);
      piVar7 = aiStack_368;
      uVar10 = 0;
      (*(code *)PTR_memset_0058b470)(piVar7,0,0x300);
      iVar18 = 0;
      iVar5 = 0;
      iVar15 = 0;
      do {
        if ((*(char *)(lVar21 + uVar10) == 'G') &&
           (((~*(ushort *)(lVar2 + 1 + uVar22 * 0xc0) & 0xff1f) == 0 ||
            ((*(byte *)(lVar21 + 3 + uVar10) & 0x30) != 0)))) {
          iVar18 = iVar18 + 1;
          iVar11 = piVar7[(uVar10 / 0xc0) * -0xc0] + 1;
          piVar7[(uVar10 / 0xc0) * -0xc0] = iVar11;
          bVar3 = iVar15 <= iVar11;
          iVar15 = iVar5;
          if (bVar3) {
            iVar15 = iVar11;
            iVar5 = iVar11;
          }
        }
        uVar10 = uVar10 + 1;
        piVar7 = piVar7 + 1;
      } while (((ulong)(uVar12 * 0xc0 - 0x40) | 0x3d) != uVar10);
      piVar7 = aiStack_368;
      uVar10 = 0;
      (*(code *)PTR_memset_0058b470)(piVar7,0,0x330);
      iVar9 = 0;
      iVar11 = 0;
      iVar5 = 0;
      do {
        if ((*(char *)(lVar20 + uVar10) == 'G') &&
           (((~*(ushort *)(lVar2 + 1 + uVar22 * 0xcc) & 0xff1f) == 0 ||
            ((*(byte *)(lVar20 + 3 + uVar10) & 0x30) != 0)))) {
          iVar9 = iVar9 + 1;
          iVar17 = piVar7[(uVar10 / 0xcc) * -0xcc] + 1;
          piVar7[(uVar10 / 0xcc) * -0xcc] = iVar17;
          bVar3 = iVar5 <= iVar17;
          iVar5 = iVar11;
          if (bVar3) {
            iVar5 = iVar17;
            iVar11 = iVar17;
          }
        }
        uVar10 = uVar10 + 1;
        piVar7 = piVar7 + 1;
      } while ((ulong)(uVar12 * 0xcc - 4) + 1 != uVar10);
      uVar12 = iVar19 + iVar16 * -10;
      iVar16 = iVar16 - (uint)((ulong)(~((int)uVar12 >> 0x1f) & uVar12) * 0x66666667 >> 0x22);
      uVar13 = iVar18 + iVar15 * -10;
      uVar12 = iVar9 + iVar5 * -10;
      iVar15 = iVar15 - (uint)((ulong)(~((int)uVar13 >> 0x1f) & uVar13) * 0x66666667 >> 0x22);
      iVar5 = iVar5 - (uint)((ulong)(~((int)uVar12 >> 0x1f) & uVar12) * 0x66666667 >> 0x22);
      if (iVar15 < iVar16) {
        iVar15 = iVar16;
      }
      if (iVar15 <= iVar5) {
        iVar15 = iVar5;
      }
      iVar6 = iVar6 + iVar15;
      if (iVar14 <= iVar15) {
        iVar14 = iVar15;
      }
      uVar22 = uVar22 + 100;
      uVar8 = uVar8 - 100;
      lVar23 = lVar23 + 0x4970;
      lVar21 = lVar21 + 0x4b00;
      lVar20 = lVar20 + 0x4fb0;
    } while (uVar22 < uVar4);
    iVar6 = (iVar6 * 10) / (int)uVar4;
    if ((0x8c3 < iVar1) && (6 < iVar6)) {
      return iVar6 + 0x5a;
    }
    if ((0x7f7 < iVar1) && (6 < iVar6)) {
      return iVar6 + 0x28;
    }
    if ((0x7f7 < iVar1) && (0x45 < iVar14)) {
      return iVar6 + 0x28;
    }
    iVar14 = (uint)(6 < iVar6) * 2;
  }
  return iVar14;
}

