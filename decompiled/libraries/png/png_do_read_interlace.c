/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_do_read_interlace(uint *param_1,long param_2,int param_3,ulong param_4)

{
  byte bVar1;
  undefined *puVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  undefined1 auStack_60 [8];
  long lStack_58;
  uint *puStack_50;
  uint uStack_48;
  int iStack_44;
  ulong uStack_40;
  ulong uStack_38;
  
  puVar2 = PTR_memcpy_0058b460;
  if (param_1 == (uint *)0x0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  uVar3 = *param_1;
  bVar1 = *(byte *)((long)param_1 + 0x13);
  iVar16 = *(int *)(png_do_read_interlace_png_pass_inc + (long)param_3 * 4);
  uVar11 = iVar16 * uVar3;
  uStack_40 = (ulong)uVar11;
  if (bVar1 == 4) {
    uVar8 = uVar3 * 4 & 4;
    if ((param_4 & 0x10000) == 0) {
      uVar5 = uVar11 * 4;
      uVar15 = 4;
      uVar9 = 0;
      iVar13 = 4;
    }
    else {
      uVar8 = uVar8 ^ 4;
      iVar13 = -4;
      uVar15 = 0;
      uVar9 = 4;
      uVar5 = ~uVar11 << 2;
    }
    uVar5 = uVar5 & 4;
    if (uVar3 != 0) {
      pbVar7 = (byte *)((ulong)(uVar3 - 1 >> 1) + param_2);
      pbVar6 = (byte *)((ulong)(uVar11 - 1 >> 1) + param_2);
      iVar12 = 1;
      if (1 < iVar16) {
        iVar12 = iVar16;
      }
      uVar3 = 0;
      do {
        bVar1 = *pbVar7;
        iVar16 = iVar12;
        do {
          *pbVar6 = (byte)((bVar1 >> (uVar8 & 0x1f) & 0xf) << (uVar5 & 0x1f)) |
                    (byte)(0xf0f >> ((byte)(4 - (char)uVar5) & 0x1f)) & *pbVar6;
          bVar17 = uVar5 == uVar15;
          uVar5 = uVar5 + iVar13;
          if (bVar17) {
            uVar5 = uVar9;
          }
          pbVar6 = pbVar6 + -(ulong)bVar17;
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
        bVar17 = uVar8 == uVar15;
        uVar8 = uVar8 + iVar13;
        if (bVar17) {
          uVar8 = uVar9;
        }
        uVar3 = uVar3 + 1;
        pbVar7 = pbVar7 + -(ulong)bVar17;
      } while (uVar3 < *param_1);
    }
  }
  else if (bVar1 == 2) {
    uVar8 = uVar3 * 2 + 6 & 6;
    if ((param_4 & 0x10000) == 0) {
      uVar8 = uVar8 ^ 6;
      iVar13 = 2;
      uVar9 = 6;
      uVar15 = 0;
      uVar5 = ~(uVar11 * 2 + 6);
    }
    else {
      uVar5 = uVar11 * 2 + 6;
      iVar13 = -2;
      uVar9 = 0;
      uVar15 = 6;
    }
    uVar5 = uVar5 & 6;
    if (uVar3 != 0) {
      pbVar7 = (byte *)((ulong)(uVar3 - 1 >> 2) + param_2);
      pbVar6 = (byte *)((ulong)(uVar11 - 1 >> 2) + param_2);
      iVar12 = 1;
      if (1 < iVar16) {
        iVar12 = iVar16;
      }
      uVar3 = 0;
      do {
        bVar1 = *pbVar7;
        iVar16 = iVar12;
        do {
          *pbVar6 = (byte)((bVar1 >> (uVar8 & 0x1f) & 3) << (uVar5 & 0x1f)) |
                    (byte)(0x3f3f >> ((byte)(6 - (char)uVar5) & 0x1f)) & *pbVar6;
          bVar17 = uVar5 == uVar9;
          uVar5 = uVar5 + iVar13;
          if (bVar17) {
            uVar5 = uVar15;
          }
          pbVar6 = pbVar6 + -(ulong)bVar17;
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
        bVar17 = uVar8 == uVar9;
        uVar8 = uVar8 + iVar13;
        if (bVar17) {
          uVar8 = uVar15;
        }
        uVar3 = uVar3 + 1;
        pbVar7 = pbVar7 + -(ulong)bVar17;
      } while (uVar3 < *param_1);
    }
  }
  else if (bVar1 == 1) {
    uVar8 = uVar3 - 1 & 7;
    if ((param_4 & 0x10000) == 0) {
      uVar8 = uVar8 ^ 7;
      uVar9 = 0;
      uVar15 = 7;
      iVar13 = 1;
      uVar5 = -uVar11;
    }
    else {
      uVar9 = 7;
      uVar15 = 0;
      iVar13 = -1;
      uVar5 = uVar11 - 1;
    }
    uVar5 = uVar5 & 7;
    if (uVar3 != 0) {
      pbVar7 = (byte *)((ulong)(uVar3 - 1 >> 3) + param_2);
      pbVar6 = (byte *)((ulong)(uVar11 - 1 >> 3) + param_2);
      iVar12 = 1;
      if (1 < iVar16) {
        iVar12 = iVar16;
      }
      uVar3 = 0;
      do {
        bVar1 = *pbVar7;
        iVar16 = iVar12;
        do {
          *pbVar6 = (byte)((bVar1 >> (uVar8 & 0x1f) & 1) << (uVar5 & 0x1f)) |
                    (byte)(0x7f7f >> ((byte)(7 - (char)uVar5) & 0x1f)) & *pbVar6;
          bVar17 = uVar5 == uVar15;
          uVar5 = uVar5 + iVar13;
          if (bVar17) {
            uVar5 = uVar9;
          }
          pbVar6 = pbVar6 + -(ulong)bVar17;
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
        bVar17 = uVar8 == uVar15;
        uVar8 = uVar8 + iVar13;
        if (bVar17) {
          uVar8 = uVar9;
        }
        uVar3 = uVar3 + 1;
        pbVar7 = pbVar7 + -(ulong)bVar17;
      } while (uVar3 < *param_1);
    }
  }
  else {
    if (uVar3 == 0) goto code_r0x0016bcc9;
    uStack_38 = (ulong)(bVar1 >> 3);
    lVar10 = -uStack_38;
    lVar14 = (uVar11 - 1) * uStack_38 + param_2;
    lStack_58 = (uVar3 - 1) * uStack_38 + param_2;
    iStack_44 = 1;
    if (1 < iVar16) {
      iStack_44 = iVar16;
    }
    uStack_48 = 0;
    puStack_50 = param_1;
    do {
      (*(code *)puVar2)(auStack_60,lStack_58,uStack_38);
      iVar16 = iStack_44;
      do {
        (*(code *)puVar2)(lVar14,auStack_60,uStack_38);
        lVar14 = lVar14 + lVar10;
        iVar16 = iVar16 + -1;
      } while (iVar16 != 0);
      lStack_58 = lStack_58 + lVar10;
      uStack_48 = uStack_48 + 1;
      param_1 = puStack_50;
    } while (uStack_48 < *puStack_50);
  }
  bVar1 = *(byte *)((long)param_1 + 0x13);
code_r0x0016bcc9:
  *param_1 = (uint)uStack_40;
  if (bVar1 < 8) {
    uVar4 = (ulong)bVar1 * (uStack_40 & 0xffffffff) + 7 >> 3;
  }
  else {
    uVar4 = (ulong)(bVar1 >> 3) * (uStack_40 & 0xffffffff);
  }
  *(ulong *)(param_1 + 2) = uVar4;
  return;
}

