/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint decode_cabac_mb_skip(long param_1,long param_2,int param_3,uint param_4)

{
  byte *pbVar1;
  ushort uVar2;
  long lVar3;
  ushort *puVar4;
  char cVar5;
  ulong uVar6;
  byte bVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  if (*(int *)(param_1 + 0x7958) == 0) {
    iVar10 = *(int *)(param_2 + 0x5268) + -1;
    iVar11 = *(int *)(param_2 + 0x5268) -
             (*(int *)(param_1 + 0x7bf4) << (*(int *)(param_1 + 0x795c) != 3));
  }
  else {
    uVar12 = *(uint *)(param_1 + 0x7bf4);
    iVar10 = (param_4 & 0xfffffffe) * uVar12;
    iVar11 = iVar10 + param_3;
    iVar10 = iVar10 + -1 + param_3;
    if ((param_4 & 1) == 0) {
      if (*(int *)(param_2 + 0x5288) != 0) {
        iVar11 = iVar11 - uVar12;
        if (*(uint *)(param_2 + 0x68) ==
            (uint)*(ushort *)(*(long *)(param_1 + 0x7950) + (long)iVar11 * 2)) {
          iVar11 = iVar11 - ((int)*(char *)(*(long *)(param_1 + 0x6fc0) + (long)iVar11 * 4) >> 7 &
                            uVar12);
        }
        goto code_r0x0021c92c;
      }
    }
    else {
      if (*(uint *)(param_2 + 0x68) ==
          (uint)*(ushort *)(*(long *)(param_1 + 0x7950) + (long)iVar10 * 2)) {
        uVar9 = 0;
        if (*(uint *)(param_2 + 0x5288) ==
            (uint)((*(uint *)(*(long *)(param_1 + 0x6fc0) + (long)iVar10 * 4) >> 7 & 1) != 0)) {
          uVar9 = uVar12;
        }
        iVar10 = iVar10 + uVar9;
      }
      if (*(uint *)(param_2 + 0x5288) != 0) {
        iVar11 = iVar11 - uVar12;
        goto code_r0x0021c92c;
      }
    }
    iVar11 = uVar12 * (param_4 - 1) + param_3;
  }
code_r0x0021c92c:
  lVar3 = *(long *)(param_1 + 0x7950);
  if (*(uint *)(param_2 + 0x68) == (uint)*(ushort *)(lVar3 + (long)iVar10 * 2)) {
    uVar6 = (ulong)((*(byte *)(*(long *)(param_1 + 0x6fc0) + 2 + (long)iVar10 * 4) & 2) == 0);
    uVar2 = *(ushort *)(lVar3 + (long)iVar11 * 2);
  }
  else {
    uVar6 = 0;
    uVar2 = *(ushort *)(lVar3 + (long)iVar11 * 2);
  }
  if (*(uint *)(param_2 + 0x68) == (uint)uVar2) {
    uVar6 = uVar6 + ((*(byte *)(*(long *)(param_1 + 0x6fc0) + 2 + (long)iVar11 * 4) & 2) == 0);
  }
  uVar8 = uVar6 + 0xd;
  if (*(int *)(param_2 + 0x70) != 3) {
    uVar8 = uVar6;
  }
  pbVar1 = (byte *)(param_2 + 0x83db + uVar8);
  uVar12 = *(uint *)(param_2 + 0x83b0);
  bVar7 = *pbVar1;
  uVar13 = *(uint *)(param_2 + 0x83b4) -
           (uint)(byte)ff_h264_cabac_tables
                       [(ulong)((uint)bVar7 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
  uVar14 = uVar13 * 0x20000;
  uVar9 = (uint)(byte)ff_h264_cabac_tables
                      [(ulong)((uint)bVar7 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
  if (uVar12 < uVar14) {
    uVar9 = uVar13;
  }
  uVar6 = (ulong)bVar7 ^ -(ulong)(uVar14 < uVar12);
  bVar7 = (char)LZCOUNT(uVar9) - 0x17;
  uVar12 = uVar12 - (uVar14 & (uint)-(ulong)(uVar14 < uVar12)) << (bVar7 & 0x1f);
  *pbVar1 = ff_h264_cabac_tables[uVar6 + 0x480];
  if ((short)uVar12 == 0) {
    puVar4 = *(ushort **)(param_2 + 0x83c0);
    *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
    cVar5 = '\0';
    for (uVar13 = uVar12; (uVar13 & 1) == 0; uVar13 = uVar13 >> 1 | 0x80000000) {
      cVar5 = cVar5 + '\x01';
    }
    uVar12 = uVar12 + ((((*puVar4 & 0xff00) << 8 | (uint)*puVar4 << 0x18) >> 0xf) - 0xffff <<
                      (cVar5 - 0x10U & 0x1f));
  }
  *(uint *)(param_2 + 0x83b0) = uVar12;
  *(uint *)(param_2 + 0x83b4) = uVar9 << (bVar7 & 0x1f);
  return (uint)uVar6 & 1;
}

