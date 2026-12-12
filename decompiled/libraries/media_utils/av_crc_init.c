/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 av_crc_init(long param_1,int param_2,ulong param_3,uint param_4,uint param_5)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  int iVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  
  if ((param_4 >> (param_3 & 0x3f) == 0 && (int)param_3 - 8U < 0x19) &&
     ((param_5 == 0x1000 || (param_5 == 0x404)))) {
    iVar8 = ff_crc_init_x86();
    iVar7 = _UNK_005e4bec;
    auVar14 = _UNK_005e3560;
    if (iVar8 == 0) {
      if (param_2 == 0) {
        lVar10 = 0;
        iVar8 = param_4 << ((byte)-(char)param_3 & 0x1f);
        auVar13._4_4_ = iVar8;
        auVar13._0_4_ = iVar8;
        auVar13._8_4_ = iVar8;
        auVar13._12_4_ = iVar8;
        auVar13._16_4_ = iVar8;
        auVar13._20_4_ = iVar8;
        auVar13._24_4_ = iVar8;
        auVar13._28_4_ = iVar8;
        auVar12 = _UNK_005e1360;
        do {
          auVar16 = vpslld_avx2(auVar12,0x18);
          auVar15 = vpslld_avx2(auVar12,0x19);
          auVar2._0_4_ = auVar12._0_4_ + iVar7;
          auVar2._4_4_ = auVar12._4_4_ + iVar7;
          auVar2._8_4_ = auVar12._8_4_ + iVar7;
          auVar2._12_4_ = auVar12._12_4_ + iVar7;
          auVar2._16_4_ = auVar12._16_4_ + iVar7;
          auVar2._20_4_ = auVar12._20_4_ + iVar7;
          auVar2._24_4_ = auVar12._24_4_ + iVar7;
          auVar2._28_4_ = auVar12._28_4_ + iVar7;
          auVar12 = vpsrad_avx2(auVar16,0x1f);
          auVar16 = vpand_avx2(auVar12,auVar13);
          auVar16 = auVar16 ^ auVar15;
          auVar12._4_4_ = auVar16._4_4_ * 2;
          auVar12._0_4_ = auVar16._0_4_ * 2;
          auVar12._8_4_ = auVar16._8_4_ * 2;
          auVar12._12_4_ = auVar16._12_4_ * 2;
          auVar12._16_4_ = auVar16._16_4_ * 2;
          auVar12._20_4_ = auVar16._20_4_ * 2;
          auVar12._24_4_ = auVar16._24_4_ * 2;
          auVar12._28_4_ = auVar16._28_4_ * 2;
          auVar16 = vpsrad_avx2(auVar16,0x1f);
          auVar15 = vpand_avx2(auVar16,auVar13);
          auVar15 = auVar15 ^ auVar12;
          auVar16._4_4_ = auVar15._4_4_ * 2;
          auVar16._0_4_ = auVar15._0_4_ * 2;
          auVar16._8_4_ = auVar15._8_4_ * 2;
          auVar16._12_4_ = auVar15._12_4_ * 2;
          auVar16._16_4_ = auVar15._16_4_ * 2;
          auVar16._20_4_ = auVar15._20_4_ * 2;
          auVar16._24_4_ = auVar15._24_4_ * 2;
          auVar16._28_4_ = auVar15._28_4_ * 2;
          auVar12 = vpsrad_avx2(auVar15,0x1f);
          auVar12 = vpand_avx2(auVar12,auVar13);
          auVar12 = auVar12 ^ auVar16;
          auVar15._4_4_ = auVar12._4_4_ * 2;
          auVar15._0_4_ = auVar12._0_4_ * 2;
          auVar15._8_4_ = auVar12._8_4_ * 2;
          auVar15._12_4_ = auVar12._12_4_ * 2;
          auVar15._16_4_ = auVar12._16_4_ * 2;
          auVar15._20_4_ = auVar12._20_4_ * 2;
          auVar15._24_4_ = auVar12._24_4_ * 2;
          auVar15._28_4_ = auVar12._28_4_ * 2;
          auVar12 = vpsrad_avx2(auVar12,0x1f);
          auVar12 = vpand_avx2(auVar12,auVar13);
          auVar12 = auVar12 ^ auVar15;
          auVar3._4_4_ = auVar12._4_4_ * 2;
          auVar3._0_4_ = auVar12._0_4_ * 2;
          auVar3._8_4_ = auVar12._8_4_ * 2;
          auVar3._12_4_ = auVar12._12_4_ * 2;
          auVar3._16_4_ = auVar12._16_4_ * 2;
          auVar3._20_4_ = auVar12._20_4_ * 2;
          auVar3._24_4_ = auVar12._24_4_ * 2;
          auVar3._28_4_ = auVar12._28_4_ * 2;
          auVar12 = vpsrad_avx2(auVar12,0x1f);
          auVar12 = vpand_avx2(auVar12,auVar13);
          auVar12 = auVar12 ^ auVar3;
          auVar4._4_4_ = auVar12._4_4_ * 2;
          auVar4._0_4_ = auVar12._0_4_ * 2;
          auVar4._8_4_ = auVar12._8_4_ * 2;
          auVar4._12_4_ = auVar12._12_4_ * 2;
          auVar4._16_4_ = auVar12._16_4_ * 2;
          auVar4._20_4_ = auVar12._20_4_ * 2;
          auVar4._24_4_ = auVar12._24_4_ * 2;
          auVar4._28_4_ = auVar12._28_4_ * 2;
          auVar12 = vpsrad_avx2(auVar12,0x1f);
          auVar12 = vpand_avx2(auVar12,auVar13);
          auVar12 = auVar12 ^ auVar4;
          auVar5._4_4_ = auVar12._4_4_ * 2;
          auVar5._0_4_ = auVar12._0_4_ * 2;
          auVar5._8_4_ = auVar12._8_4_ * 2;
          auVar5._12_4_ = auVar12._12_4_ * 2;
          auVar5._16_4_ = auVar12._16_4_ * 2;
          auVar5._20_4_ = auVar12._20_4_ * 2;
          auVar5._24_4_ = auVar12._24_4_ * 2;
          auVar5._28_4_ = auVar12._28_4_ * 2;
          auVar12 = vpsrad_avx2(auVar12,0x1f);
          auVar12 = vpand_avx2(auVar12,auVar13);
          auVar12 = auVar12 ^ auVar5;
          auVar6._4_4_ = auVar12._4_4_ * 2;
          auVar6._0_4_ = auVar12._0_4_ * 2;
          auVar6._8_4_ = auVar12._8_4_ * 2;
          auVar6._12_4_ = auVar12._12_4_ * 2;
          auVar6._16_4_ = auVar12._16_4_ * 2;
          auVar6._20_4_ = auVar12._20_4_ * 2;
          auVar6._24_4_ = auVar12._24_4_ * 2;
          auVar6._28_4_ = auVar12._28_4_ * 2;
          auVar12 = vpsrad_avx2(auVar12,0x1f);
          auVar12 = vpand_avx2(auVar12,auVar13);
          auVar12 = vpshufb_avx2(auVar12 ^ auVar6,auVar14);
          *(undefined1 (*) [32])(param_1 + lVar10 * 4) = auVar12;
          lVar10 = lVar10 + 8;
          auVar12 = auVar2;
        } while (lVar10 != 0x100);
      }
      else {
        lVar10 = 0;
        auVar11._4_4_ = param_4;
        auVar11._0_4_ = param_4;
        auVar11._8_4_ = param_4;
        auVar11._12_4_ = param_4;
        auVar11._16_4_ = param_4;
        auVar11._20_4_ = param_4;
        auVar11._24_4_ = param_4;
        auVar11._28_4_ = param_4;
        auVar14 = _UNK_005e1360;
        do {
          auVar13 = vpslld_avx2(auVar14,0x1f);
          auVar12 = vpsrld_avx2(auVar14,1);
          auVar1._0_4_ = auVar14._0_4_ + iVar7;
          auVar1._4_4_ = auVar14._4_4_ + iVar7;
          auVar1._8_4_ = auVar14._8_4_ + iVar7;
          auVar1._12_4_ = auVar14._12_4_ + iVar7;
          auVar1._16_4_ = auVar14._16_4_ + iVar7;
          auVar1._20_4_ = auVar14._20_4_ + iVar7;
          auVar1._24_4_ = auVar14._24_4_ + iVar7;
          auVar1._28_4_ = auVar14._28_4_ + iVar7;
          auVar14 = vpsrad_avx2(auVar13,0x1f);
          auVar14 = vpand_avx2(auVar14,auVar11);
          auVar13 = vpsrld_avx2(auVar14 ^ auVar12,1);
          auVar14 = vpslld_avx2(auVar14 ^ auVar12,0x1f);
          auVar14 = vpsrad_avx2(auVar14,0x1f);
          auVar14 = vpand_avx2(auVar14,auVar11);
          auVar12 = vpsrld_avx2(auVar14 ^ auVar13,1);
          auVar14 = vpslld_avx2(auVar14 ^ auVar13,0x1f);
          auVar14 = vpsrad_avx2(auVar14,0x1f);
          auVar14 = vpand_avx2(auVar14,auVar11);
          auVar13 = vpsrld_avx2(auVar14 ^ auVar12,1);
          auVar14 = vpslld_avx2(auVar14 ^ auVar12,0x1f);
          auVar14 = vpsrad_avx2(auVar14,0x1f);
          auVar14 = vpand_avx2(auVar14,auVar11);
          auVar12 = vpsrld_avx2(auVar14 ^ auVar13,1);
          auVar14 = vpslld_avx2(auVar14 ^ auVar13,0x1f);
          auVar14 = vpsrad_avx2(auVar14,0x1f);
          auVar14 = vpand_avx2(auVar14,auVar11);
          auVar13 = vpsrld_avx2(auVar14 ^ auVar12,1);
          auVar14 = vpslld_avx2(auVar14 ^ auVar12,0x1f);
          auVar14 = vpsrad_avx2(auVar14,0x1f);
          auVar14 = vpand_avx2(auVar14,auVar11);
          auVar12 = vpsrld_avx2(auVar14 ^ auVar13,1);
          auVar14 = vpslld_avx2(auVar14 ^ auVar13,0x1f);
          auVar14 = vpsrad_avx2(auVar14,0x1f);
          auVar14 = vpand_avx2(auVar14,auVar11);
          auVar13 = vpsrld_avx2(auVar14 ^ auVar12,1);
          auVar14 = vpslld_avx2(auVar14 ^ auVar12,0x1f);
          auVar14 = vpsrad_avx2(auVar14,0x1f);
          auVar14 = vpand_avx2(auVar14,auVar11);
          *(undefined1 (*) [32])(param_1 + lVar10 * 4) = auVar14 ^ auVar13;
          lVar10 = lVar10 + 8;
          auVar14 = auVar1;
        } while (lVar10 != 0x100);
      }
      *(undefined4 *)(param_1 + 0x400) = 1;
      if (0xfff < param_5) {
        lVar10 = -0x100;
        do {
          uVar9 = *(uint *)(param_1 + 0x400 + lVar10 * 4);
          uVar9 = uVar9 >> 8 ^ *(uint *)(param_1 + (ulong)(uVar9 & 0xff) * 4);
          *(uint *)(param_1 + 0x800 + lVar10 * 4) = uVar9;
          uVar9 = uVar9 >> 8 ^ *(uint *)(param_1 + (ulong)(uVar9 & 0xff) * 4);
          *(uint *)(param_1 + 0xc00 + lVar10 * 4) = uVar9;
          *(uint *)(param_1 + 0x1000 + lVar10 * 4) =
               uVar9 >> 8 ^ *(uint *)(param_1 + (ulong)(uVar9 & 0xff) * 4);
          lVar10 = lVar10 + 1;
        } while (lVar10 != 0);
      }
    }
    return 0;
  }
  return 0xffffffea;
}

