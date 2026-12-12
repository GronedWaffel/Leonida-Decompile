/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pred8x8l_vertical_8_c(undefined4 *param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  
  lVar8 = (ulong)param_4 << 0x20;
  lVar11 = (ulong)~param_4 << 0x20;
  if (param_2 == 0) {
    lVar11 = -lVar8;
  }
  uVar10 = (uint)*(byte *)((long)param_1 + (-lVar8 >> 0x20));
  bVar1 = *(byte *)((long)param_1 + (0x700000000 - lVar8 >> 0x20));
  bVar2 = *(byte *)((long)param_1 + (0x200000000 - lVar8 >> 0x20));
  bVar3 = *(byte *)((long)param_1 + (0x400000000 - lVar8 >> 0x20));
  uVar13 = (uint)*(byte *)((long)param_1 + (0x500000000 - lVar8 >> 0x20));
  bVar4 = *(byte *)((long)param_1 + (0x600000000 - lVar8 >> 0x20));
  uVar12 = (uint)*(byte *)((long)param_1 + (0x100000000 - lVar8 >> 0x20));
  bVar5 = bVar1;
  if (param_3 != 0) {
    bVar5 = *(byte *)((long)param_1 + (0x800000000 - lVar8 >> 0x20));
  }
  lVar9 = (long)(int)param_4;
  *(char *)param_1 =
       (char)(uVar12 + 2 + (uint)*(byte *)((long)param_1 + (lVar11 >> 0x20)) + uVar10 * 2 >> 2);
  auVar14 = vpsrld_avx(ZEXT416(bVar2 + 2 + uVar10 + uVar12 * 2),2);
  auVar14 = vpshufb_avx(auVar14,_UNK_005b0f60);
  *(int *)((long)param_1 + 1) = auVar14._0_4_;
  *(char *)((long)param_1 + 5) = (char)(bVar4 + 2 + (uint)bVar3 + uVar13 * 2 >> 2);
  *(char *)((long)param_1 + 6) = (char)(uVar13 + 2 + (uint)bVar4 * 2 + (uint)bVar1 >> 2);
  *(char *)((long)param_1 + 7) = (char)(bVar4 + 2 + (uint)bVar1 * 2 + (uint)bVar5 >> 2);
  uVar6 = *param_1;
  uVar7 = param_1[1];
  *(undefined4 *)((long)param_1 + lVar9) = uVar6;
  *(undefined4 *)((long)param_1 + lVar9 + 4) = uVar7;
  *(undefined4 *)((long)param_1 + (lVar8 >> 0x1f)) = uVar6;
  *(undefined4 *)((long)param_1 + (lVar8 >> 0x1f) + 4) = uVar7;
  *(undefined4 *)((long)param_1 + lVar9 * 3) = uVar6;
  *(undefined4 *)((long)param_1 + lVar9 * 3 + 4) = uVar7;
  *(undefined4 *)((long)param_1 + (lVar8 >> 0x1e)) = uVar6;
  *(undefined4 *)((long)param_1 + (lVar8 >> 0x1e) + 4) = uVar7;
  *(undefined4 *)((long)param_1 + lVar9 * 5) = uVar6;
  *(undefined4 *)((long)param_1 + lVar9 * 5 + 4) = uVar7;
  *(undefined4 *)((long)param_1 + lVar9 * 6) = uVar6;
  *(undefined4 *)((long)param_1 + lVar9 * 6 + 4) = uVar7;
  param_1 = (undefined4 *)((long)param_1 + lVar9 * 7);
  *param_1 = uVar6;
  param_1[1] = uVar7;
  return;
}

