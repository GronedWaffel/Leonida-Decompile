/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_grbg16be_to_yv12_interpolate
               (undefined2 *param_1,int param_2,long param_3,long param_4,long param_5,uint param_6,
               int param_7,undefined8 param_8)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  int7 iVar8;
  undefined1 uVar9;
  ushort uVar10;
  ushort uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined8 uStack_78;
  byte bStack_70;
  byte bStack_6f;
  undefined1 uStack_6e;
  byte bStack_6d;
  int iStack_6c;
  ulong uStack_68;
  long lStack_60;
  long lStack_58;
  long lStack_50;
  long lStack_48;
  long lStack_40;
  long lStack_38;
  
  lVar13 = (long)param_2;
  uStack_68 = (ulong)param_6;
  bStack_70 = *(byte *)((long)param_1 + lVar13);
  uVar10 = swap_bytes(*param_1);
  uVar11 = swap_bytes(*(undefined2 *)((long)param_1 + lVar13 + 2));
  uStack_6e = (undefined1)(uVar11 >> 8);
  bStack_6f = *(byte *)(param_1 + 1);
  auVar17 = vpinsrb_avx(ZEXT116(bStack_6f),(uint)(uVar10 >> 8),1);
  auVar17 = vpinsrb_avx(auVar17,(uint)bStack_70,2);
  auVar17 = vpinsrb_avx(auVar17,(uint)uVar11 + (uint)uVar10 >> 9,3);
  auVar17 = vpshufb_avx(auVar17,_UNK_005b0dc0);
  uStack_78 = auVar17._0_8_;
  bStack_6d = bStack_70;
  (*ff_rgb24toyv12)(&uStack_78,param_3,param_5,param_4,2,2,uStack_68,0,6,param_8);
  param_5 = param_5 + 1;
  param_4 = param_4 + 1;
  param_3 = param_3 + 2;
  iStack_6c = param_7;
  if (param_7 < 5) {
    if (param_7 < 3) {
      return;
    }
    param_1 = param_1 + 2;
  }
  else {
    iStack_6c = param_7 + -2;
    lStack_38 = (long)param_1 + (4 - lVar13);
    lStack_40 = lVar13 + 2 + (long)param_1;
    lStack_48 = (long)(4 - param_2) + 4 + (long)param_1;
    lVar14 = 4;
    lStack_50 = (long)(2 - param_2) + 4 + (long)param_1;
    lStack_58 = (long)(param_2 * 2) + 6 + (long)param_1;
    lVar12 = 0;
    lStack_60 = lVar13;
    do {
      uVar1 = *(ulong *)(param_1 + lVar12 + 1);
      uVar2 = *(ulong *)(lStack_40 + lVar12 * 2);
      auVar15._8_8_ = 0;
      auVar15._0_8_ = uVar1;
      auVar16._8_8_ = 0;
      auVar16._0_8_ = uVar2;
      auVar5 = vpunpcklwd_avx(auVar15,auVar16);
      auVar18 = vpshufb_avx(auVar5,_UNK_005b13c0);
      auVar17 = vpunpcklwd_avx(auVar16,auVar15);
      auVar15 = vpshufb_avx(auVar17,_UNK_005b0380);
      auVar17 = vpinsrw_avx(ZEXT216(*(ushort *)(lStack_50 + lVar12 * 2)),
                            (uint)*(ushort *)(lStack_48 + lVar12 * 2),1);
      auVar18 = vpinsrw_avx(auVar18,(uint)*(ushort *)(lStack_38 + lVar12 * 2),1);
      auVar16 = vpshufb_avx(auVar18,_UNK_005b07b0);
      uVar3 = auVar16._4_4_ + auVar15._4_4_;
      uVar4 = auVar16._8_4_ + auVar15._8_4_;
      uStack_78._0_4_ =
           CONCAT13((char)(uVar1 >> 0x20),
                    CONCAT21(CONCAT11((char)(uVar3 >> 9),(char)(uVar1 >> 0x10)),(char)(uVar4 >> 9)))
      ;
      bStack_70 = (byte)(uVar2 >> 0x10);
      auVar18 = ZEXT416(*(uint *)(lStack_58 + -4 + lVar12 * 2));
      auVar6 = vpunpckldq_avx(auVar17,auVar18);
      auVar18 = vpalignr_avx(auVar18,auVar5,0xc);
      auVar17._8_8_ = 0;
      auVar17._0_8_ = uVar2;
      auVar18 = vpinsrw_avx(auVar18,(uint)*(ushort *)(lStack_58 + lVar12 * 2),2);
      auVar5 = vpshufb_avx(auVar18,_UNK_005b07b0);
      auVar17 = vpshufb_avx(auVar6 & ~((undefined1  [16])0x1 * (undefined1  [16])0x10000 -
                                       (undefined1  [16])0x1 << 0x30) |
                            (auVar17 &
                            (undefined1  [16])0x1 * (undefined1  [16])0x10000 -
                            (undefined1  [16])0x1) << 0x30,_UNK_005b07b0);
      auVar18._0_4_ = auVar16._0_4_ + auVar15._0_4_ + auVar17._0_4_ + auVar5._0_4_;
      auVar18._4_4_ = uVar3 + auVar17._4_4_ + auVar5._4_4_;
      auVar18._8_4_ = uVar4 + auVar17._8_4_ + auVar5._8_4_;
      auVar18._12_4_ = auVar16._12_4_ + auVar15._12_4_ + auVar17._12_4_ + auVar5._12_4_;
      auVar17 = vpsrld_avx(auVar18,10);
      auVar17 = vpshufb_avx(auVar17,_UNK_005b0f60);
      uStack_78 = CONCAT44(auVar17._0_4_,(undefined4)uStack_78);
      bStack_6d = (byte)((uint)(auVar5._4_4_ + auVar15._4_4_) >> 9);
      uStack_6e = (undefined1)(uVar2 >> 0x20);
      bStack_6f = (byte)((uint)(auVar5._8_4_ + auVar15._8_4_) >> 9);
      (*ff_rgb24toyv12)(&uStack_78,param_3 + lVar12,param_5,param_4,2,2,uStack_68,0,6,param_8);
      lVar13 = lVar12 + 2;
      param_5 = param_5 + 1;
      param_4 = param_4 + 1;
      lVar14 = lVar14 + 4;
      iVar7 = (int)lVar12;
      lVar12 = lVar13;
    } while (iVar7 + 4 < iStack_6c);
    param_1 = (undefined2 *)((long)param_1 + lVar14);
    param_3 = param_3 + lVar13;
    lVar13 = lStack_60;
  }
  bStack_70 = *(byte *)((long)param_1 + lVar13);
  uStack_78 = (ulong)bStack_70 << 0x28;
  uVar10 = swap_bytes(*param_1);
  uStack_78._0_7_ = CONCAT61(CONCAT51(uStack_78._3_5_,bStack_70),(char)(uVar10 >> 8)) << 8;
  iVar8 = (int7)uStack_78;
  uVar11 = swap_bytes(*(undefined2 *)((long)param_1 + lVar13 + 2));
  uStack_6e = (undefined1)(uVar11 >> 8);
  uVar9 = (undefined1)((uint)uVar11 + (uint)uVar10 >> 9);
  uStack_78 = CONCAT17(uVar9,(int7)uStack_78);
  uVar3 = CONCAT31(uStack_78._5_3_,uVar9);
  bStack_6f = *(byte *)(param_1 + 1);
  uStack_78._0_7_ = CONCAT16(bStack_6f,(uint6)uVar3 << 0x20);
  uStack_78 = CONCAT17(uVar9,(int7)uStack_78);
  uStack_78._0_4_ = CONCAT13(bStack_6f,(int3)iVar8);
  uStack_78 = CONCAT71(uStack_78._1_7_,bStack_6f);
  bStack_6d = bStack_70;
  (*ff_rgb24toyv12)(&uStack_78,param_3,param_5,param_4,2,2,uStack_68,0,6,param_8);
  return;
}

