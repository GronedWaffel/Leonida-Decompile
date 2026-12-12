/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2ya16be_1_c(undefined8 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                   ulong param_5,ulong param_6,uint param_7)

{
  undefined2 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 in_ZMM1 [64];
  undefined1 in_ZMM3 [64];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  
  auVar15 = _UNK_005e3080;
  auVar7 = _UNK_005e2040;
  auVar2 = _UNK_005b09f0;
  if (0 < (int)param_7) {
    uVar9 = (ulong)param_7;
    auVar16 = in_ZMM1._0_32_;
    if (param_5 == 0) {
      if (param_7 < 8) {
        uVar11 = 0;
      }
      else if (param_6 < param_2 + uVar9 * 4 && param_2 < param_6 + uVar9 * 4) {
        uVar11 = 0;
      }
      else {
        auVar15._4_4_ = _UNK_005e4a6c;
        auVar15._0_4_ = _UNK_005e4a6c;
        auVar15._8_4_ = _UNK_005e4a6c;
        auVar15._12_4_ = _UNK_005e4a6c;
        auVar15._16_4_ = _UNK_005e4a6c;
        auVar15._20_4_ = _UNK_005e4a6c;
        auVar15._24_4_ = _UNK_005e4a6c;
        auVar15._28_4_ = _UNK_005e4a6c;
        lVar13 = 0;
        auVar7 = vpcmpeqd_avx2(auVar16,auVar16);
        auVar3 = vpcmpeqd_avx(in_ZMM3._0_16_,in_ZMM3._0_16_);
        uVar11 = (ulong)(param_7 & 0x7ffffff8);
        do {
          auVar19 = vpsrad_avx2(*(undefined1 (*) [32])(param_2 + lVar13),3);
          auVar16 = vpmaxud_avx2(auVar19,auVar15);
          auVar16 = vpcmpeqd_avx2(auVar19,auVar16);
          auVar5 = vpackssdw_avx(auVar16._0_16_,auVar16._16_16_);
          auVar16 = vpcmpgtd_avx2(auVar19,auVar7);
          auVar6 = vpackusdw_avx(auVar19._0_16_,auVar19._16_16_);
          auVar4 = vpackssdw_avx(auVar16._0_16_,auVar16._16_16_);
          auVar5 = vpblendvb_avx(auVar6,auVar4,auVar5);
          auVar5 = vpshufb_avx(auVar5,auVar2);
          auVar4 = vpunpcklwd_avx(auVar5,auVar3);
          auVar5 = vpunpckhwd_avx(auVar5,auVar3);
          *(undefined1 (*) [16])(param_6 + 0x10 + lVar13) = auVar5;
          *(undefined1 (*) [16])(param_6 + lVar13) = auVar4;
          lVar13 = lVar13 + 0x20;
        } while ((ulong)(param_7 >> 3 & 0xfffffff) << 5 != lVar13);
        if ((param_7 & 0x7ffffff8) == param_7) {
          return;
        }
      }
      do {
        uVar12 = *(int *)(param_2 + uVar11 * 4) >> 3;
        uVar8 = -(uint)(-1 < (int)uVar12);
        if (uVar12 < 0x10000) {
          uVar8 = uVar12;
        }
        uVar1 = swap_bytes((short)uVar8);
        *(undefined2 *)(param_6 + uVar11 * 4) = uVar1;
        *(undefined2 *)(param_6 + 2 + uVar11 * 4) = 0xffff;
        uVar11 = uVar11 + 1;
      } while (uVar9 != uVar11);
    }
    else {
      if (param_7 < 8) {
        uVar10 = 0;
      }
      else {
        uVar11 = param_6 + uVar9 * 4;
        uVar10 = 0;
        if ((param_2 + uVar9 * 4 <= param_6 || uVar11 <= param_2) &&
           (param_5 + uVar9 * 4 <= param_6 || uVar11 <= param_5)) {
          auVar19._4_4_ = _UNK_005e4a6c;
          auVar19._0_4_ = _UNK_005e4a6c;
          auVar19._8_4_ = _UNK_005e4a6c;
          auVar19._12_4_ = _UNK_005e4a6c;
          auVar19._16_4_ = _UNK_005e4a6c;
          auVar19._20_4_ = _UNK_005e4a6c;
          auVar19._24_4_ = _UNK_005e4a6c;
          auVar19._28_4_ = _UNK_005e4a6c;
          lVar13 = 0;
          auVar16 = vpcmpeqd_avx2(auVar16,auVar16);
          uVar10 = (ulong)(param_7 & 0x7ffffff8);
          do {
            auVar17 = vpsrad_avx2(*(undefined1 (*) [32])(param_2 + lVar13),3);
            auVar18 = vpmaxud_avx2(auVar17,auVar19);
            auVar18 = vpcmpeqd_avx2(auVar17,auVar18);
            auVar2 = vpackssdw_avx(auVar18._0_16_,auVar18._16_16_);
            auVar18 = vpcmpgtd_avx2(auVar17,auVar16);
            auVar3 = vpackssdw_avx(auVar18._0_16_,auVar18._16_16_);
            auVar5 = vpackusdw_avx(auVar17._0_16_,auVar17._16_16_);
            auVar2 = vpblendvb_avx(auVar5,auVar3,auVar2);
            auVar21 = vpsrad_avx2(*(undefined1 (*) [32])(param_5 + lVar13),3);
            auVar20 = vpslld_avx2(*(undefined1 (*) [32])(param_5 + lVar13),0x14);
            auVar18 = vpmaxud_avx2(auVar21,auVar19);
            auVar17 = vpcmpgtd_avx2(auVar21,auVar16);
            auVar18 = vpcmpeqd_avx2(auVar21,auVar18);
            auVar18 = vblendvps_avx(auVar21,auVar17,auVar18);
            auVar18 = vblendvps_avx(auVar21,auVar18,auVar20);
            auVar18 = vpshufb_avx2(auVar18,auVar15);
            auVar18 = vpermq_avx2(auVar18,0xe8);
            auVar3 = vpunpckhwd_avx(auVar2,auVar18._0_16_);
            auVar2 = vpunpcklwd_avx(auVar2,auVar18._0_16_);
            auVar18._16_16_ = ZEXT116(1) * auVar3;
            auVar18._0_16_ = ZEXT116(0) * auVar3 | ZEXT116(1) * auVar2;
            auVar18 = vpshufb_avx2(auVar18,auVar7);
            *(undefined1 (*) [32])(param_6 + lVar13) = auVar18;
            lVar13 = lVar13 + 0x20;
          } while ((ulong)(param_7 >> 3 & 0xfffffff) << 5 != lVar13);
          if ((param_7 & 0x7ffffff8) == param_7) {
            return;
          }
        }
      }
      do {
        uVar12 = *(int *)(param_2 + uVar10 * 4) >> 3;
        uVar8 = -(uint)(-1 < (int)uVar12);
        if (uVar12 < 0x10000) {
          uVar8 = uVar12;
        }
        uVar12 = *(uint *)(param_5 + uVar10 * 4);
        uVar1 = swap_bytes((short)uVar8);
        *(undefined2 *)(param_6 + uVar10 * 4) = uVar1;
        uVar14 = (int)uVar12 >> 3;
        uVar8 = -(uint)(-1 < (int)uVar14);
        if (uVar14 < 0x10000) {
          uVar8 = uVar14;
        }
        if ((uVar12 & 0x800) == 0) {
          uVar8 = uVar14;
        }
        uVar1 = swap_bytes((short)uVar8);
        *(undefined2 *)(param_6 + 2 + uVar10 * 4) = uVar1;
        uVar10 = uVar10 + 1;
      } while (uVar9 != uVar10);
    }
  }
  return;
}

