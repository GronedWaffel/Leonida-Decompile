/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint decode_cabac_mb_intra4x4_pred_mode(long param_1,uint param_2)

{
  byte *pbVar1;
  ushort *puVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
  uVar7 = *(uint *)(param_1 + 0x83b0);
  bVar4 = *(byte *)(param_1 + 0x8414);
  uVar5 = *(uint *)(param_1 + 0x83b4) -
          (uint)(byte)ff_h264_cabac_tables
                      [(ulong)((uint)bVar4 + (*(uint *)(param_1 + 0x83b4) & 0xc0) * 2) + 0x200];
  uVar6 = uVar5 * 0x20000;
  uVar8 = (uint)(byte)ff_h264_cabac_tables
                      [(ulong)((uint)bVar4 + (*(uint *)(param_1 + 0x83b4) & 0xc0) * 2) + 0x200];
  if (uVar7 < uVar6) {
    uVar8 = uVar5;
  }
  uVar9 = (ulong)bVar4 ^ -(ulong)(uVar6 < uVar7);
  bVar4 = (char)LZCOUNT(uVar8) - 0x17;
  uVar7 = uVar7 - (uVar6 & (uint)-(ulong)(uVar6 < uVar7)) << (bVar4 & 0x1f);
  *(byte *)(param_1 + 0x8414) = ff_h264_cabac_tables[uVar9 + 0x480];
  if ((short)uVar7 == 0) {
    puVar2 = *(ushort **)(param_1 + 0x83c0);
    *(long *)(param_1 + 0x83c0) = *(long *)(param_1 + 0x83c0) + 2;
    cVar3 = '\0';
    for (uVar5 = uVar7; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
      cVar3 = cVar3 + '\x01';
    }
    uVar7 = uVar7 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf) - 0xffff <<
                    (cVar3 - 0x10U & 0x1f));
  }
  *(uint *)(param_1 + 0x83b0) = uVar7;
  *(uint *)(param_1 + 0x83b4) = uVar8 << (bVar4 & 0x1f);
  if ((uVar9 & 1) == 0) {
    pbVar1 = (byte *)(param_1 + 0x8415);
    uVar7 = *(uint *)(param_1 + 0x83b0);
    uVar5 = *(uint *)(param_1 + 0x83b4) -
            (uint)(byte)ff_h264_cabac_tables
                        [(ulong)((uint)*pbVar1 + (*(uint *)(param_1 + 0x83b4) & 0xc0) * 2) + 0x200];
    uVar6 = uVar5 * 0x20000;
    uVar8 = (uint)(byte)ff_h264_cabac_tables
                        [(ulong)((uint)*pbVar1 + (*(uint *)(param_1 + 0x83b4) & 0xc0) * 2) + 0x200];
    if (uVar7 < uVar6) {
      uVar8 = uVar5;
    }
    uVar9 = (ulong)*pbVar1 ^ -(ulong)(uVar6 < uVar7);
    bVar4 = (char)LZCOUNT(uVar8) - 0x17;
    uVar7 = uVar7 - (uVar6 & (uint)-(ulong)(uVar6 < uVar7)) << (bVar4 & 0x1f);
    *pbVar1 = ff_h264_cabac_tables[uVar9 + 0x480];
    if ((short)uVar7 == 0) {
      puVar2 = *(ushort **)(param_1 + 0x83c0);
      *(long *)(param_1 + 0x83c0) = *(long *)(param_1 + 0x83c0) + 2;
      cVar3 = '\0';
      for (uVar5 = uVar7; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
        cVar3 = cVar3 + '\x01';
      }
      uVar7 = uVar7 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf) - 0xffff <<
                      (cVar3 - 0x10U & 0x1f));
    }
    *(uint *)(param_1 + 0x83b0) = uVar7;
    *(uint *)(param_1 + 0x83b4) = uVar8 << (bVar4 & 0x1f);
    uVar7 = *(uint *)(param_1 + 0x83b0);
    uVar5 = *(uint *)(param_1 + 0x83b4) -
            (uint)(byte)ff_h264_cabac_tables
                        [(ulong)((uint)*pbVar1 + (*(uint *)(param_1 + 0x83b4) & 0xc0) * 2) + 0x200];
    uVar6 = uVar5 * 0x20000;
    uVar8 = (uint)(byte)ff_h264_cabac_tables
                        [(ulong)((uint)*pbVar1 + (*(uint *)(param_1 + 0x83b4) & 0xc0) * 2) + 0x200];
    if (uVar7 < uVar6) {
      uVar8 = uVar5;
    }
    uVar10 = (ulong)*pbVar1 ^ -(ulong)(uVar6 < uVar7);
    bVar4 = (char)LZCOUNT(uVar8) - 0x17;
    uVar7 = uVar7 - (uVar6 & (uint)-(ulong)(uVar6 < uVar7)) << (bVar4 & 0x1f);
    *pbVar1 = ff_h264_cabac_tables[uVar10 + 0x480];
    if ((short)uVar7 == 0) {
      puVar2 = *(ushort **)(param_1 + 0x83c0);
      *(long *)(param_1 + 0x83c0) = *(long *)(param_1 + 0x83c0) + 2;
      cVar3 = '\0';
      for (uVar5 = uVar7; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
        cVar3 = cVar3 + '\x01';
      }
      uVar7 = uVar7 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf) - 0xffff <<
                      (cVar3 - 0x10U & 0x1f));
    }
    *(uint *)(param_1 + 0x83b0) = uVar7;
    *(uint *)(param_1 + 0x83b4) = uVar8 << (bVar4 & 0x1f);
    uVar7 = *(uint *)(param_1 + 0x83b0);
    uVar5 = *(uint *)(param_1 + 0x83b4) -
            (uint)(byte)ff_h264_cabac_tables
                        [(ulong)((uint)*pbVar1 + (*(uint *)(param_1 + 0x83b4) & 0xc0) * 2) + 0x200];
    uVar6 = uVar5 * 0x20000;
    uVar8 = (uint)(byte)ff_h264_cabac_tables
                        [(ulong)((uint)*pbVar1 + (*(uint *)(param_1 + 0x83b4) & 0xc0) * 2) + 0x200];
    if (uVar7 < uVar6) {
      uVar8 = uVar5;
    }
    uVar11 = (ulong)*pbVar1 ^ -(ulong)(uVar6 < uVar7);
    bVar4 = (char)LZCOUNT(uVar8) - 0x17;
    uVar7 = uVar7 - (uVar6 & (uint)-(ulong)(uVar6 < uVar7)) << (bVar4 & 0x1f);
    *pbVar1 = ff_h264_cabac_tables[uVar11 + 0x480];
    if ((short)uVar7 == 0) {
      puVar2 = *(ushort **)(param_1 + 0x83c0);
      *(long *)(param_1 + 0x83c0) = *(long *)(param_1 + 0x83c0) + 2;
      cVar3 = '\0';
      for (uVar5 = uVar7; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
        cVar3 = cVar3 + '\x01';
      }
      uVar7 = uVar7 + ((((*puVar2 & 0xff00) << 8 | (uint)*puVar2 << 0x18) >> 0xf) - 0xffff <<
                      (cVar3 - 0x10U & 0x1f));
    }
    *(uint *)(param_1 + 0x83b0) = uVar7;
    *(uint *)(param_1 + 0x83b4) = uVar8 << (bVar4 & 0x1f);
    uVar7 = ((uint)uVar9 & 1) + ((uint)uVar10 & 1) * 2 + ((uint)uVar11 & 1) * 4;
    param_2 = (uVar7 + 1) - (uint)(uVar7 < param_2);
  }
  return param_2;
}

