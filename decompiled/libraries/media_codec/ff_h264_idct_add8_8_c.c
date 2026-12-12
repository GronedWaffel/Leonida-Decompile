/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_h264_idct_add8_8_c(long *param_1,long param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  short sVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [32];
  int iVar37;
  uint uVar38;
  long lVar39;
  byte *pbVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  uint uVar44;
  undefined1 (*pauVar45) [32];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [32];
  undefined1 auVar50 [32];
  undefined1 auVar51 [32];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [32];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  
  if (*(char *)(param_5 + 0x34) == '\0') {
    sVar5 = *(short *)(param_3 + 0x200);
    if (sVar5 != 0) {
      lVar6 = *param_1;
      lVar39 = (long)*(int *)(param_2 + 0x40);
      *(undefined2 *)(param_3 + 0x200) = 0;
      auVar47._4_4_ = _UNK_005e4d44;
      auVar47._0_4_ = _UNK_005e4d44;
      auVar47._8_4_ = _UNK_005e4d44;
      auVar47._12_4_ = _UNK_005e4d44;
      iVar37 = sVar5 + 0x20 >> 6;
      auVar35 = vpmovzxbd_avx(ZEXT416(*(uint *)(lVar6 + lVar39)));
      lVar1 = lVar6 + lVar39;
      lVar2 = lVar1 + param_4;
      auVar4._0_4_ = iVar37 + auVar35._0_4_;
      auVar4._4_4_ = iVar37 + auVar35._4_4_;
      auVar4._8_4_ = iVar37 + auVar35._8_4_;
      auVar4._12_4_ = iVar37 + auVar35._12_4_;
      auVar35 = vpmaxud_avx(auVar4,auVar47);
      auVar35 = vpcmpeqd_avx(auVar4,auVar35);
      auVar46 = ZEXT416(_UNK_005b0f60);
      auVar52 = vpshufb_avx(auVar35,auVar46);
      auVar48 = vpcmpeqd_avx(auVar35,auVar35);
      auVar35 = vpcmpgtd_avx(auVar4,auVar48);
      auVar4 = vpshufb_avx(auVar4,auVar46);
      auVar35 = vpshufb_avx(auVar35,auVar46);
      auVar4 = vpblendvb_avx(auVar4,auVar35,auVar52);
      *(int *)(lVar6 + lVar39) = auVar4._0_4_;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + lVar1)));
      auVar35._0_4_ = iVar37 + auVar4._0_4_;
      auVar35._4_4_ = iVar37 + auVar4._4_4_;
      auVar35._8_4_ = iVar37 + auVar4._8_4_;
      auVar35._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar35,auVar47);
      auVar52 = vpcmpgtd_avx(auVar35,auVar48);
      auVar4 = vpcmpeqd_avx(auVar35,auVar4);
      auVar52 = vpshufb_avx(auVar52,auVar46);
      auVar35 = vpshufb_avx(auVar35,auVar46);
      auVar4 = vpshufb_avx(auVar4,auVar46);
      auVar4 = vpblendvb_avx(auVar35,auVar52,auVar4);
      *(int *)(param_4 + lVar1) = auVar4._0_4_;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + lVar2)));
      auVar52._0_4_ = iVar37 + auVar4._0_4_;
      auVar52._4_4_ = iVar37 + auVar4._4_4_;
      auVar52._8_4_ = iVar37 + auVar4._8_4_;
      auVar52._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar52,auVar47);
      auVar35 = vpcmpgtd_avx(auVar52,auVar48);
      auVar4 = vpcmpeqd_avx(auVar52,auVar4);
      auVar35 = vpshufb_avx(auVar35,auVar46);
      auVar52 = vpshufb_avx(auVar52,auVar46);
      auVar4 = vpshufb_avx(auVar4,auVar46);
      auVar4 = vpblendvb_avx(auVar52,auVar35,auVar4);
      *(int *)(param_4 + lVar2) = auVar4._0_4_;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + lVar2 + param_4)));
      auVar62._0_4_ = iVar37 + auVar4._0_4_;
      auVar62._4_4_ = iVar37 + auVar4._4_4_;
      auVar62._8_4_ = iVar37 + auVar4._8_4_;
      auVar62._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar62,auVar47);
      auVar35 = vpcmpgtd_avx(auVar62,auVar48);
      auVar4 = vpcmpeqd_avx(auVar62,auVar4);
      auVar35 = vpshufb_avx(auVar35,auVar46);
      auVar4 = vpshufb_avx(auVar4,auVar46);
      auVar52 = vpshufb_avx(auVar62,auVar46);
      auVar4 = vpblendvb_avx(auVar52,auVar35,auVar4);
      *(int *)(param_4 + lVar2 + param_4) = auVar4._0_4_;
    }
  }
  else {
    ff_h264_idct_add_8_c((long)*(int *)(param_2 + 0x40) + *param_1,param_3 + 0x200,param_4);
  }
  if (*(char *)(param_5 + 0x35) == '\0') {
    sVar5 = *(short *)(param_3 + 0x220);
    if (sVar5 != 0) {
      lVar6 = *param_1;
      lVar39 = (long)*(int *)(param_2 + 0x44);
      *(undefined2 *)(param_3 + 0x220) = 0;
      auVar53._4_4_ = _UNK_005e4d44;
      auVar53._0_4_ = _UNK_005e4d44;
      auVar53._8_4_ = _UNK_005e4d44;
      auVar53._12_4_ = _UNK_005e4d44;
      iVar37 = sVar5 + 0x20 >> 6;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(lVar6 + lVar39)));
      lVar1 = lVar6 + lVar39;
      lVar2 = lVar1 + param_4;
      auVar48._0_4_ = iVar37 + auVar4._0_4_;
      auVar48._4_4_ = iVar37 + auVar4._4_4_;
      auVar48._8_4_ = iVar37 + auVar4._8_4_;
      auVar48._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar48,auVar53);
      auVar4 = vpcmpeqd_avx(auVar48,auVar4);
      auVar47 = ZEXT416(_UNK_005b0f60);
      auVar52 = vpshufb_avx(auVar4,auVar47);
      auVar35 = vpcmpeqd_avx(auVar4,auVar4);
      auVar4 = vpcmpgtd_avx(auVar48,auVar35);
      auVar62 = vpshufb_avx(auVar48,auVar47);
      auVar4 = vpshufb_avx(auVar4,auVar47);
      auVar4 = vpblendvb_avx(auVar62,auVar4,auVar52);
      *(int *)(lVar6 + lVar39) = auVar4._0_4_;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + lVar1)));
      auVar46._0_4_ = iVar37 + auVar4._0_4_;
      auVar46._4_4_ = iVar37 + auVar4._4_4_;
      auVar46._8_4_ = iVar37 + auVar4._8_4_;
      auVar46._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar46,auVar53);
      auVar52 = vpcmpgtd_avx(auVar46,auVar35);
      auVar4 = vpcmpeqd_avx(auVar46,auVar4);
      auVar52 = vpshufb_avx(auVar52,auVar47);
      auVar62 = vpshufb_avx(auVar46,auVar47);
      auVar4 = vpshufb_avx(auVar4,auVar47);
      auVar4 = vpblendvb_avx(auVar62,auVar52,auVar4);
      *(int *)(param_4 + lVar1) = auVar4._0_4_;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + lVar2)));
      auVar9._0_4_ = iVar37 + auVar4._0_4_;
      auVar9._4_4_ = iVar37 + auVar4._4_4_;
      auVar9._8_4_ = iVar37 + auVar4._8_4_;
      auVar9._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar9,auVar53);
      auVar52 = vpcmpgtd_avx(auVar9,auVar35);
      auVar4 = vpcmpeqd_avx(auVar9,auVar4);
      auVar52 = vpshufb_avx(auVar52,auVar47);
      auVar62 = vpshufb_avx(auVar9,auVar47);
      auVar4 = vpshufb_avx(auVar4,auVar47);
      auVar4 = vpblendvb_avx(auVar62,auVar52,auVar4);
      *(int *)(param_4 + lVar2) = auVar4._0_4_;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + lVar2 + param_4)));
      auVar10._0_4_ = iVar37 + auVar4._0_4_;
      auVar10._4_4_ = iVar37 + auVar4._4_4_;
      auVar10._8_4_ = iVar37 + auVar4._8_4_;
      auVar10._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar10,auVar53);
      auVar35 = vpcmpgtd_avx(auVar10,auVar35);
      auVar4 = vpcmpeqd_avx(auVar10,auVar4);
      auVar35 = vpshufb_avx(auVar35,auVar47);
      auVar4 = vpshufb_avx(auVar4,auVar47);
      auVar52 = vpshufb_avx(auVar10,auVar47);
      auVar4 = vpblendvb_avx(auVar52,auVar35,auVar4);
      *(int *)(param_4 + lVar2 + param_4) = auVar4._0_4_;
    }
  }
  else {
    ff_h264_idct_add_8_c((long)*(int *)(param_2 + 0x44) + *param_1,param_3 + 0x220,param_4);
  }
  if (*(char *)(param_5 + 0x3c) == '\0') {
    sVar5 = *(short *)(param_3 + 0x240);
    if (sVar5 != 0) {
      lVar6 = *param_1;
      lVar39 = (long)*(int *)(param_2 + 0x48);
      *(undefined2 *)(param_3 + 0x240) = 0;
      auVar54._4_4_ = _UNK_005e4d44;
      auVar54._0_4_ = _UNK_005e4d44;
      auVar54._8_4_ = _UNK_005e4d44;
      auVar54._12_4_ = _UNK_005e4d44;
      iVar37 = sVar5 + 0x20 >> 6;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(lVar6 + lVar39)));
      lVar1 = lVar6 + lVar39;
      lVar2 = lVar1 + param_4;
      auVar11._0_4_ = iVar37 + auVar4._0_4_;
      auVar11._4_4_ = iVar37 + auVar4._4_4_;
      auVar11._8_4_ = iVar37 + auVar4._8_4_;
      auVar11._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar11,auVar54);
      auVar4 = vpcmpeqd_avx(auVar11,auVar4);
      auVar48 = ZEXT416(_UNK_005b0f60);
      auVar52 = vpshufb_avx(auVar4,auVar48);
      auVar35 = vpcmpeqd_avx(auVar4,auVar4);
      auVar4 = vpcmpgtd_avx(auVar11,auVar35);
      auVar62 = vpshufb_avx(auVar11,auVar48);
      auVar4 = vpshufb_avx(auVar4,auVar48);
      auVar4 = vpblendvb_avx(auVar62,auVar4,auVar52);
      *(int *)(lVar6 + lVar39) = auVar4._0_4_;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + lVar1)));
      auVar12._0_4_ = iVar37 + auVar4._0_4_;
      auVar12._4_4_ = iVar37 + auVar4._4_4_;
      auVar12._8_4_ = iVar37 + auVar4._8_4_;
      auVar12._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar12,auVar54);
      auVar52 = vpcmpgtd_avx(auVar12,auVar35);
      auVar4 = vpcmpeqd_avx(auVar12,auVar4);
      auVar52 = vpshufb_avx(auVar52,auVar48);
      auVar62 = vpshufb_avx(auVar12,auVar48);
      auVar4 = vpshufb_avx(auVar4,auVar48);
      auVar4 = vpblendvb_avx(auVar62,auVar52,auVar4);
      *(int *)(param_4 + lVar1) = auVar4._0_4_;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + lVar2)));
      auVar13._0_4_ = iVar37 + auVar4._0_4_;
      auVar13._4_4_ = iVar37 + auVar4._4_4_;
      auVar13._8_4_ = iVar37 + auVar4._8_4_;
      auVar13._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar13,auVar54);
      auVar52 = vpcmpgtd_avx(auVar13,auVar35);
      auVar4 = vpcmpeqd_avx(auVar13,auVar4);
      auVar52 = vpshufb_avx(auVar52,auVar48);
      auVar62 = vpshufb_avx(auVar13,auVar48);
      auVar4 = vpshufb_avx(auVar4,auVar48);
      auVar4 = vpblendvb_avx(auVar62,auVar52,auVar4);
      *(int *)(param_4 + lVar2) = auVar4._0_4_;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + lVar2 + param_4)));
      auVar14._0_4_ = iVar37 + auVar4._0_4_;
      auVar14._4_4_ = iVar37 + auVar4._4_4_;
      auVar14._8_4_ = iVar37 + auVar4._8_4_;
      auVar14._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar14,auVar54);
      auVar35 = vpcmpgtd_avx(auVar14,auVar35);
      auVar4 = vpcmpeqd_avx(auVar14,auVar4);
      auVar35 = vpshufb_avx(auVar35,auVar48);
      auVar4 = vpshufb_avx(auVar4,auVar48);
      auVar52 = vpshufb_avx(auVar14,auVar48);
      auVar4 = vpblendvb_avx(auVar52,auVar35,auVar4);
      *(int *)(param_4 + lVar2 + param_4) = auVar4._0_4_;
    }
  }
  else {
    ff_h264_idct_add_8_c((long)*(int *)(param_2 + 0x48) + *param_1,param_3 + 0x240,param_4);
  }
  if (*(char *)(param_5 + 0x3d) == '\0') {
    sVar5 = *(short *)(param_3 + 0x260);
    if (sVar5 != 0) {
      lVar6 = *param_1;
      lVar39 = (long)*(int *)(param_2 + 0x4c);
      *(undefined2 *)(param_3 + 0x260) = 0;
      auVar55._4_4_ = _UNK_005e4d44;
      auVar55._0_4_ = _UNK_005e4d44;
      auVar55._8_4_ = _UNK_005e4d44;
      auVar55._12_4_ = _UNK_005e4d44;
      iVar37 = sVar5 + 0x20 >> 6;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(lVar6 + lVar39)));
      lVar1 = lVar6 + lVar39;
      lVar2 = lVar1 + param_4;
      auVar15._0_4_ = iVar37 + auVar4._0_4_;
      auVar15._4_4_ = iVar37 + auVar4._4_4_;
      auVar15._8_4_ = iVar37 + auVar4._8_4_;
      auVar15._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar15,auVar55);
      auVar4 = vpcmpeqd_avx(auVar15,auVar4);
      auVar48 = ZEXT416(_UNK_005b0f60);
      auVar52 = vpshufb_avx(auVar4,auVar48);
      auVar35 = vpcmpeqd_avx(auVar4,auVar4);
      auVar4 = vpcmpgtd_avx(auVar15,auVar35);
      auVar62 = vpshufb_avx(auVar15,auVar48);
      auVar4 = vpshufb_avx(auVar4,auVar48);
      auVar4 = vpblendvb_avx(auVar62,auVar4,auVar52);
      *(int *)(lVar6 + lVar39) = auVar4._0_4_;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + lVar1)));
      auVar16._0_4_ = iVar37 + auVar4._0_4_;
      auVar16._4_4_ = iVar37 + auVar4._4_4_;
      auVar16._8_4_ = iVar37 + auVar4._8_4_;
      auVar16._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar16,auVar55);
      auVar52 = vpcmpgtd_avx(auVar16,auVar35);
      auVar4 = vpcmpeqd_avx(auVar16,auVar4);
      auVar52 = vpshufb_avx(auVar52,auVar48);
      auVar62 = vpshufb_avx(auVar16,auVar48);
      auVar4 = vpshufb_avx(auVar4,auVar48);
      auVar4 = vpblendvb_avx(auVar62,auVar52,auVar4);
      *(int *)(param_4 + lVar1) = auVar4._0_4_;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + lVar2)));
      auVar17._0_4_ = iVar37 + auVar4._0_4_;
      auVar17._4_4_ = iVar37 + auVar4._4_4_;
      auVar17._8_4_ = iVar37 + auVar4._8_4_;
      auVar17._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar17,auVar55);
      auVar52 = vpcmpgtd_avx(auVar17,auVar35);
      auVar4 = vpcmpeqd_avx(auVar17,auVar4);
      auVar52 = vpshufb_avx(auVar52,auVar48);
      auVar62 = vpshufb_avx(auVar17,auVar48);
      auVar4 = vpshufb_avx(auVar4,auVar48);
      auVar4 = vpblendvb_avx(auVar62,auVar52,auVar4);
      *(int *)(param_4 + lVar2) = auVar4._0_4_;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + lVar2 + param_4)));
      auVar18._0_4_ = iVar37 + auVar4._0_4_;
      auVar18._4_4_ = iVar37 + auVar4._4_4_;
      auVar18._8_4_ = iVar37 + auVar4._8_4_;
      auVar18._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar18,auVar55);
      auVar35 = vpcmpgtd_avx(auVar18,auVar35);
      auVar4 = vpcmpeqd_avx(auVar18,auVar4);
      auVar35 = vpshufb_avx(auVar35,auVar48);
      auVar4 = vpshufb_avx(auVar4,auVar48);
      auVar52 = vpshufb_avx(auVar18,auVar48);
      auVar4 = vpblendvb_avx(auVar52,auVar35,auVar4);
      *(int *)(param_4 + lVar2 + param_4) = auVar4._0_4_;
    }
  }
  else {
    ff_h264_idct_add_8_c((long)*(int *)(param_2 + 0x4c) + *param_1,param_3 + 0x260,param_4);
  }
  if (*(char *)(param_5 + 0x5c) == '\0') {
    sVar5 = *(short *)(param_3 + 0x400);
    if (sVar5 != 0) {
      lVar6 = param_1[1];
      lVar39 = (long)*(int *)(param_2 + 0x80);
      *(undefined2 *)(param_3 + 0x400) = 0;
      auVar56._4_4_ = _UNK_005e4d44;
      auVar56._0_4_ = _UNK_005e4d44;
      auVar56._8_4_ = _UNK_005e4d44;
      auVar56._12_4_ = _UNK_005e4d44;
      iVar37 = sVar5 + 0x20 >> 6;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(lVar6 + lVar39)));
      lVar1 = lVar6 + lVar39;
      lVar2 = lVar1 + param_4;
      auVar19._0_4_ = iVar37 + auVar4._0_4_;
      auVar19._4_4_ = iVar37 + auVar4._4_4_;
      auVar19._8_4_ = iVar37 + auVar4._8_4_;
      auVar19._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar19,auVar56);
      auVar4 = vpcmpeqd_avx(auVar19,auVar4);
      auVar48 = ZEXT416(_UNK_005b0f60);
      auVar52 = vpshufb_avx(auVar4,auVar48);
      auVar35 = vpcmpeqd_avx(auVar4,auVar4);
      auVar4 = vpcmpgtd_avx(auVar19,auVar35);
      auVar62 = vpshufb_avx(auVar19,auVar48);
      auVar4 = vpshufb_avx(auVar4,auVar48);
      auVar4 = vpblendvb_avx(auVar62,auVar4,auVar52);
      *(int *)(lVar6 + lVar39) = auVar4._0_4_;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + lVar1)));
      auVar20._0_4_ = iVar37 + auVar4._0_4_;
      auVar20._4_4_ = iVar37 + auVar4._4_4_;
      auVar20._8_4_ = iVar37 + auVar4._8_4_;
      auVar20._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar20,auVar56);
      auVar52 = vpcmpgtd_avx(auVar20,auVar35);
      auVar4 = vpcmpeqd_avx(auVar20,auVar4);
      auVar52 = vpshufb_avx(auVar52,auVar48);
      auVar62 = vpshufb_avx(auVar20,auVar48);
      auVar4 = vpshufb_avx(auVar4,auVar48);
      auVar4 = vpblendvb_avx(auVar62,auVar52,auVar4);
      *(int *)(param_4 + lVar1) = auVar4._0_4_;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + lVar2)));
      auVar21._0_4_ = iVar37 + auVar4._0_4_;
      auVar21._4_4_ = iVar37 + auVar4._4_4_;
      auVar21._8_4_ = iVar37 + auVar4._8_4_;
      auVar21._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar21,auVar56);
      auVar52 = vpcmpgtd_avx(auVar21,auVar35);
      auVar4 = vpcmpeqd_avx(auVar21,auVar4);
      auVar52 = vpshufb_avx(auVar52,auVar48);
      auVar62 = vpshufb_avx(auVar21,auVar48);
      auVar4 = vpshufb_avx(auVar4,auVar48);
      auVar4 = vpblendvb_avx(auVar62,auVar52,auVar4);
      *(int *)(param_4 + lVar2) = auVar4._0_4_;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + lVar2 + param_4)));
      auVar22._0_4_ = iVar37 + auVar4._0_4_;
      auVar22._4_4_ = iVar37 + auVar4._4_4_;
      auVar22._8_4_ = iVar37 + auVar4._8_4_;
      auVar22._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar22,auVar56);
      auVar35 = vpcmpgtd_avx(auVar22,auVar35);
      auVar4 = vpcmpeqd_avx(auVar22,auVar4);
      auVar35 = vpshufb_avx(auVar35,auVar48);
      auVar4 = vpshufb_avx(auVar4,auVar48);
      auVar52 = vpshufb_avx(auVar22,auVar48);
      auVar4 = vpblendvb_avx(auVar52,auVar35,auVar4);
      *(int *)(param_4 + lVar2 + param_4) = auVar4._0_4_;
    }
  }
  else {
    ff_h264_idct_add_8_c((long)*(int *)(param_2 + 0x80) + param_1[1],param_3 + 0x400,param_4);
  }
  if (*(char *)(param_5 + 0x5d) == '\0') {
    sVar5 = *(short *)(param_3 + 0x420);
    if (sVar5 != 0) {
      lVar6 = param_1[1];
      lVar39 = (long)*(int *)(param_2 + 0x84);
      *(undefined2 *)(param_3 + 0x420) = 0;
      auVar57._4_4_ = _UNK_005e4d44;
      auVar57._0_4_ = _UNK_005e4d44;
      auVar57._8_4_ = _UNK_005e4d44;
      auVar57._12_4_ = _UNK_005e4d44;
      iVar37 = sVar5 + 0x20 >> 6;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(lVar6 + lVar39)));
      lVar1 = lVar6 + lVar39;
      lVar2 = lVar1 + param_4;
      auVar23._0_4_ = iVar37 + auVar4._0_4_;
      auVar23._4_4_ = iVar37 + auVar4._4_4_;
      auVar23._8_4_ = iVar37 + auVar4._8_4_;
      auVar23._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar23,auVar57);
      auVar4 = vpcmpeqd_avx(auVar23,auVar4);
      auVar48 = ZEXT416(_UNK_005b0f60);
      auVar52 = vpshufb_avx(auVar4,auVar48);
      auVar35 = vpcmpeqd_avx(auVar4,auVar4);
      auVar4 = vpcmpgtd_avx(auVar23,auVar35);
      auVar62 = vpshufb_avx(auVar23,auVar48);
      auVar4 = vpshufb_avx(auVar4,auVar48);
      auVar4 = vpblendvb_avx(auVar62,auVar4,auVar52);
      *(int *)(lVar6 + lVar39) = auVar4._0_4_;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + lVar1)));
      auVar24._0_4_ = iVar37 + auVar4._0_4_;
      auVar24._4_4_ = iVar37 + auVar4._4_4_;
      auVar24._8_4_ = iVar37 + auVar4._8_4_;
      auVar24._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar24,auVar57);
      auVar52 = vpcmpgtd_avx(auVar24,auVar35);
      auVar4 = vpcmpeqd_avx(auVar24,auVar4);
      auVar52 = vpshufb_avx(auVar52,auVar48);
      auVar62 = vpshufb_avx(auVar24,auVar48);
      auVar4 = vpshufb_avx(auVar4,auVar48);
      auVar4 = vpblendvb_avx(auVar62,auVar52,auVar4);
      *(int *)(param_4 + lVar1) = auVar4._0_4_;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + lVar2)));
      auVar25._0_4_ = iVar37 + auVar4._0_4_;
      auVar25._4_4_ = iVar37 + auVar4._4_4_;
      auVar25._8_4_ = iVar37 + auVar4._8_4_;
      auVar25._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar25,auVar57);
      auVar52 = vpcmpgtd_avx(auVar25,auVar35);
      auVar4 = vpcmpeqd_avx(auVar25,auVar4);
      auVar52 = vpshufb_avx(auVar52,auVar48);
      auVar62 = vpshufb_avx(auVar25,auVar48);
      auVar4 = vpshufb_avx(auVar4,auVar48);
      auVar4 = vpblendvb_avx(auVar62,auVar52,auVar4);
      *(int *)(param_4 + lVar2) = auVar4._0_4_;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + lVar2 + param_4)));
      auVar26._0_4_ = iVar37 + auVar4._0_4_;
      auVar26._4_4_ = iVar37 + auVar4._4_4_;
      auVar26._8_4_ = iVar37 + auVar4._8_4_;
      auVar26._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar26,auVar57);
      auVar35 = vpcmpgtd_avx(auVar26,auVar35);
      auVar4 = vpcmpeqd_avx(auVar26,auVar4);
      auVar35 = vpshufb_avx(auVar35,auVar48);
      auVar4 = vpshufb_avx(auVar4,auVar48);
      auVar52 = vpshufb_avx(auVar26,auVar48);
      auVar4 = vpblendvb_avx(auVar52,auVar35,auVar4);
      *(int *)(param_4 + lVar2 + param_4) = auVar4._0_4_;
    }
  }
  else {
    ff_h264_idct_add_8_c((long)*(int *)(param_2 + 0x84) + param_1[1],param_3 + 0x420,param_4);
  }
  if (*(char *)(param_5 + 100) == '\0') {
    sVar5 = *(short *)(param_3 + 0x440);
    if (sVar5 != 0) {
      lVar6 = param_1[1];
      lVar39 = (long)*(int *)(param_2 + 0x88);
      *(undefined2 *)(param_3 + 0x440) = 0;
      auVar58._4_4_ = _UNK_005e4d44;
      auVar58._0_4_ = _UNK_005e4d44;
      auVar58._8_4_ = _UNK_005e4d44;
      auVar58._12_4_ = _UNK_005e4d44;
      iVar37 = sVar5 + 0x20 >> 6;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(lVar6 + lVar39)));
      lVar1 = lVar6 + lVar39;
      lVar2 = lVar1 + param_4;
      auVar27._0_4_ = iVar37 + auVar4._0_4_;
      auVar27._4_4_ = iVar37 + auVar4._4_4_;
      auVar27._8_4_ = iVar37 + auVar4._8_4_;
      auVar27._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar27,auVar58);
      auVar4 = vpcmpeqd_avx(auVar27,auVar4);
      auVar48 = ZEXT416(_UNK_005b0f60);
      auVar52 = vpshufb_avx(auVar4,auVar48);
      auVar35 = vpcmpeqd_avx(auVar4,auVar4);
      auVar4 = vpcmpgtd_avx(auVar27,auVar35);
      auVar62 = vpshufb_avx(auVar27,auVar48);
      auVar4 = vpshufb_avx(auVar4,auVar48);
      auVar4 = vpblendvb_avx(auVar62,auVar4,auVar52);
      *(int *)(lVar6 + lVar39) = auVar4._0_4_;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + lVar1)));
      auVar28._0_4_ = iVar37 + auVar4._0_4_;
      auVar28._4_4_ = iVar37 + auVar4._4_4_;
      auVar28._8_4_ = iVar37 + auVar4._8_4_;
      auVar28._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar28,auVar58);
      auVar52 = vpcmpgtd_avx(auVar28,auVar35);
      auVar4 = vpcmpeqd_avx(auVar28,auVar4);
      auVar52 = vpshufb_avx(auVar52,auVar48);
      auVar62 = vpshufb_avx(auVar28,auVar48);
      auVar4 = vpshufb_avx(auVar4,auVar48);
      auVar4 = vpblendvb_avx(auVar62,auVar52,auVar4);
      *(int *)(param_4 + lVar1) = auVar4._0_4_;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + lVar2)));
      auVar29._0_4_ = iVar37 + auVar4._0_4_;
      auVar29._4_4_ = iVar37 + auVar4._4_4_;
      auVar29._8_4_ = iVar37 + auVar4._8_4_;
      auVar29._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar29,auVar58);
      auVar52 = vpcmpgtd_avx(auVar29,auVar35);
      auVar4 = vpcmpeqd_avx(auVar29,auVar4);
      auVar52 = vpshufb_avx(auVar52,auVar48);
      auVar62 = vpshufb_avx(auVar29,auVar48);
      auVar4 = vpshufb_avx(auVar4,auVar48);
      auVar4 = vpblendvb_avx(auVar62,auVar52,auVar4);
      *(int *)(param_4 + lVar2) = auVar4._0_4_;
      auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + lVar2 + param_4)));
      auVar30._0_4_ = iVar37 + auVar4._0_4_;
      auVar30._4_4_ = iVar37 + auVar4._4_4_;
      auVar30._8_4_ = iVar37 + auVar4._8_4_;
      auVar30._12_4_ = iVar37 + auVar4._12_4_;
      auVar4 = vpmaxud_avx(auVar30,auVar58);
      auVar35 = vpcmpgtd_avx(auVar30,auVar35);
      auVar4 = vpcmpeqd_avx(auVar30,auVar4);
      auVar35 = vpshufb_avx(auVar35,auVar48);
      auVar4 = vpshufb_avx(auVar4,auVar48);
      auVar52 = vpshufb_avx(auVar30,auVar48);
      auVar4 = vpblendvb_avx(auVar52,auVar35,auVar4);
      *(int *)(param_4 + lVar2 + param_4) = auVar4._0_4_;
    }
  }
  else {
    ff_h264_idct_add_8_c((long)*(int *)(param_2 + 0x88) + param_1[1],param_3 + 0x440,param_4);
  }
  if (*(char *)(param_5 + 0x65) != '\0') {
    pbVar40 = (byte *)((long)*(int *)(param_2 + 0x8c) + param_1[1]);
    pauVar45 = (undefined1 (*) [32])(param_3 + 0x460);
    uVar3 = *(undefined8 *)*pauVar45;
    auVar4 = *(undefined1 (*) [16])(param_3 + 0x468);
    lVar1 = param_4 * 3;
    auVar7._0_2_ = (short)uVar3 + _UNK_005b1930;
    auVar7._2_2_ = (short)((ulong)uVar3 >> 0x10) + _UNK_005b1932;
    auVar7._4_2_ = (short)((ulong)uVar3 >> 0x20) + _UNK_005b1934;
    auVar7._6_2_ = (short)((ulong)uVar3 >> 0x30) + _UNK_005b1936;
    auVar7._8_2_ = _UNK_005b1938;
    auVar7._10_2_ = _UNK_005b193a;
    auVar7._12_2_ = _UNK_005b193c;
    auVar7._14_2_ = _UNK_005b193e;
    auVar52 = vpsraw_avx(auVar4,1);
    auVar61._8_8_ = 0;
    auVar61._0_8_ = *(ulong *)(param_3 + 0x478);
    auVar48 = vpblendd_avx2(auVar61,auVar4,0xc);
    auVar62 = vpsraw_avx(auVar61,1);
    auVar35 = vpmovzxwd_avx(auVar7);
    auVar52 = vpmovzxwd_avx(auVar52);
    auVar62 = vpmovzxwd_avx(auVar62);
    auVar60._16_16_ = ZEXT116(1) * auVar35;
    auVar60._0_16_ = ZEXT116(0) * auVar35 | ZEXT116(1) * auVar52;
    auVar49._16_16_ = ZEXT116(1) * auVar35;
    auVar49._0_16_ = ZEXT116(0) * auVar35 | ZEXT116(1) * auVar62;
    auVar36 = vpshufb_avx2(auVar60,_UNK_005e35a0);
    auVar49 = vpshufb_avx2(auVar49,_UNK_005e35a0);
    auVar36 = vpermq_avx2(auVar36,0xe8);
    auVar49 = vpermq_avx2(auVar49,0xe8);
    auVar52 = vpsubw_avx(auVar36._0_16_,auVar48);
    auVar8._0_2_ = auVar4._0_2_ + auVar49._0_2_;
    auVar8._2_2_ = auVar4._2_2_ + auVar49._2_2_;
    auVar8._4_2_ = auVar4._4_2_ + auVar49._4_2_;
    auVar8._6_2_ = auVar4._6_2_ + auVar49._6_2_;
    auVar8._8_2_ = auVar4._8_2_ + auVar49._8_2_;
    auVar8._10_2_ = auVar4._10_2_ + auVar49._10_2_;
    auVar8._12_2_ = auVar4._12_2_ + auVar49._12_2_;
    auVar8._14_2_ = auVar4._14_2_ + auVar49._14_2_;
    auVar4 = vpunpckhqdq_avx(auVar52,auVar8);
    auVar62 = vpunpcklqdq_avx(auVar8,auVar52);
    auVar35 = vpunpcklqdq_avx(auVar52,auVar8);
    auVar52 = vpunpckhqdq_avx(auVar8,auVar52);
    auVar62 = ZEXT116(0) * auVar4 | ZEXT116(1) * auVar62;
    auVar4 = ZEXT116(1) * auVar4;
    auVar51._16_16_ = auVar4;
    auVar51._0_16_ = auVar62;
    auVar52 = ZEXT116(0) * auVar35 | ZEXT116(1) * auVar52;
    auVar35 = ZEXT116(1) * auVar35;
    auVar50._16_16_ = auVar35;
    auVar50._0_16_ = auVar52;
    auVar36._0_2_ = auVar62._0_2_ + auVar52._0_2_;
    auVar36._2_2_ = auVar62._2_2_ + auVar52._2_2_;
    auVar36._4_2_ = auVar62._4_2_ + auVar52._4_2_;
    auVar36._6_2_ = auVar62._6_2_ + auVar52._6_2_;
    auVar36._8_2_ = auVar62._8_2_ + auVar52._8_2_;
    auVar36._10_2_ = auVar62._10_2_ + auVar52._10_2_;
    auVar36._12_2_ = auVar62._12_2_ + auVar52._12_2_;
    auVar36._14_2_ = auVar62._14_2_ + auVar52._14_2_;
    auVar36._16_2_ = auVar4._0_2_ + auVar35._0_2_;
    auVar36._18_2_ = auVar4._2_2_ + auVar35._2_2_;
    auVar36._20_2_ = auVar4._4_2_ + auVar35._4_2_;
    auVar36._22_2_ = auVar4._6_2_ + auVar35._6_2_;
    auVar36._24_2_ = auVar4._8_2_ + auVar35._8_2_;
    auVar36._26_2_ = auVar4._10_2_ + auVar35._10_2_;
    auVar36._28_2_ = auVar4._12_2_ + auVar35._12_2_;
    auVar36._30_2_ = auVar4._14_2_ + auVar35._14_2_;
    auVar49 = vpsubw_avx2(auVar51,auVar50);
    auVar49 = vpblendd_avx2(auVar36,auVar49,0xf0);
    *pauVar45 = auVar49;
    iVar37 = (int)auVar36._4_2_ + (int)*(short *)*pauVar45;
    iVar41 = (int)*(short *)*pauVar45 - (int)auVar36._4_2_;
    iVar43 = ((int)auVar36._2_2_ >> 1) - (int)auVar36._6_2_;
    iVar42 = ((int)auVar36._6_2_ >> 1) + (int)auVar36._2_2_;
    uVar38 = (iVar42 + iVar37 >> 6) + (uint)*pbVar40;
    uVar44 = (uint)(byte)-(-1 < (int)uVar38);
    if (uVar38 < 0x100) {
      uVar44 = uVar38;
    }
    *pbVar40 = (byte)uVar44;
    uVar38 = (iVar43 + iVar41 >> 6) + (uint)pbVar40[param_4];
    uVar44 = (uint)(byte)-(-1 < (int)uVar38);
    if (uVar38 < 0x100) {
      uVar44 = uVar38;
    }
    pbVar40[param_4] = (byte)uVar44;
    uVar38 = (iVar41 - iVar43 >> 6) + (uint)pbVar40[param_4 * 2];
    uVar44 = (uint)(byte)-(-1 < (int)uVar38);
    if (uVar38 < 0x100) {
      uVar44 = uVar38;
    }
    pbVar40[param_4 * 2] = (byte)uVar44;
    uVar38 = (iVar37 - iVar42 >> 6) + (uint)pbVar40[lVar1];
    uVar44 = (uint)(byte)-(-1 < (int)uVar38);
    if (uVar38 < 0x100) {
      uVar44 = uVar38;
    }
    pbVar40[lVar1] = (byte)uVar44;
    iVar37 = (int)*(short *)(param_3 + 0x46c) + (int)*(short *)(param_3 + 0x468);
    iVar41 = (int)*(short *)(param_3 + 0x468) - (int)*(short *)(param_3 + 0x46c);
    iVar43 = ((int)*(short *)(param_3 + 0x46a) >> 1) - (int)*(short *)(param_3 + 0x46e);
    iVar42 = ((int)*(short *)(param_3 + 0x46e) >> 1) + (int)*(short *)(param_3 + 0x46a);
    uVar38 = (iVar42 + iVar37 >> 6) + (uint)pbVar40[1];
    uVar44 = (uint)(byte)-(-1 < (int)uVar38);
    if (uVar38 < 0x100) {
      uVar44 = uVar38;
    }
    pbVar40[1] = (byte)uVar44;
    uVar38 = (iVar43 + iVar41 >> 6) + (uint)pbVar40[param_4 + 1];
    uVar44 = (uint)(byte)-(-1 < (int)uVar38);
    if (uVar38 < 0x100) {
      uVar44 = uVar38;
    }
    pbVar40[param_4 + 1] = (byte)uVar44;
    uVar38 = (iVar41 - iVar43 >> 6) + (uint)pbVar40[param_4 * 2 + 1];
    uVar44 = (uint)(byte)-(-1 < (int)uVar38);
    if (uVar38 < 0x100) {
      uVar44 = uVar38;
    }
    pbVar40[param_4 * 2 + 1] = (byte)uVar44;
    uVar38 = (iVar37 - iVar42 >> 6) + (uint)pbVar40[lVar1 + 1];
    uVar44 = (uint)(byte)-(-1 < (int)uVar38);
    if (uVar38 < 0x100) {
      uVar44 = uVar38;
    }
    pbVar40[lVar1 + 1] = (byte)uVar44;
    iVar37 = (int)*(short *)(param_3 + 0x474) + (int)*(short *)(param_3 + 0x470);
    iVar41 = (int)*(short *)(param_3 + 0x470) - (int)*(short *)(param_3 + 0x474);
    iVar43 = ((int)*(short *)(param_3 + 0x472) >> 1) - (int)*(short *)(param_3 + 0x476);
    iVar42 = ((int)*(short *)(param_3 + 0x476) >> 1) + (int)*(short *)(param_3 + 0x472);
    uVar38 = (iVar42 + iVar37 >> 6) + (uint)pbVar40[2];
    uVar44 = (uint)(byte)-(-1 < (int)uVar38);
    if (uVar38 < 0x100) {
      uVar44 = uVar38;
    }
    pbVar40[2] = (byte)uVar44;
    uVar38 = (iVar43 + iVar41 >> 6) + (uint)pbVar40[param_4 + 2];
    uVar44 = (uint)(byte)-(-1 < (int)uVar38);
    if (uVar38 < 0x100) {
      uVar44 = uVar38;
    }
    pbVar40[param_4 + 2] = (byte)uVar44;
    uVar38 = (iVar41 - iVar43 >> 6) + (uint)pbVar40[param_4 * 2 + 2];
    uVar44 = (uint)(byte)-(-1 < (int)uVar38);
    if (uVar38 < 0x100) {
      uVar44 = uVar38;
    }
    pbVar40[param_4 * 2 + 2] = (byte)uVar44;
    uVar38 = (iVar37 - iVar42 >> 6) + (uint)pbVar40[lVar1 + 2];
    uVar44 = (uint)(byte)-(-1 < (int)uVar38);
    if (uVar38 < 0x100) {
      uVar44 = uVar38;
    }
    pbVar40[lVar1 + 2] = (byte)uVar44;
    iVar37 = (int)*(short *)(param_3 + 0x47c) + (int)*(short *)(param_3 + 0x478);
    iVar41 = (int)*(short *)(param_3 + 0x478) - (int)*(short *)(param_3 + 0x47c);
    iVar43 = ((int)*(short *)(param_3 + 0x47a) >> 1) - (int)*(short *)(param_3 + 0x47e);
    iVar42 = ((int)*(short *)(param_3 + 0x47e) >> 1) + (int)*(short *)(param_3 + 0x47a);
    uVar38 = (iVar42 + iVar37 >> 6) + (uint)pbVar40[3];
    uVar44 = (uint)(byte)-(-1 < (int)uVar38);
    if (uVar38 < 0x100) {
      uVar44 = uVar38;
    }
    pbVar40[3] = (byte)uVar44;
    uVar38 = (iVar43 + iVar41 >> 6) + (uint)pbVar40[param_4 + 3];
    uVar44 = (uint)(byte)-(-1 < (int)uVar38);
    if (uVar38 < 0x100) {
      uVar44 = uVar38;
    }
    pbVar40[param_4 + 3] = (byte)uVar44;
    uVar38 = (iVar41 - iVar43 >> 6) + (uint)pbVar40[param_4 * 2 + 3];
    uVar44 = (uint)(byte)-(-1 < (int)uVar38);
    if (uVar38 < 0x100) {
      uVar44 = uVar38;
    }
    pbVar40[param_4 * 2 + 3] = (byte)uVar44;
    uVar38 = (iVar37 - iVar42 >> 6) + (uint)pbVar40[lVar1 + 3];
    uVar44 = (uint)(byte)-(-1 < (int)uVar38);
    if (uVar38 < 0x100) {
      uVar44 = uVar38;
    }
    pbVar40[lVar1 + 3] = (byte)uVar44;
    *(undefined8 *)*pauVar45 = 0;
    *(undefined8 *)(param_3 + 0x468) = 0;
    *(undefined8 *)(param_3 + 0x470) = 0;
    *(undefined8 *)(param_3 + 0x478) = 0;
    return;
  }
  sVar5 = *(short *)(param_3 + 0x460);
  if (sVar5 != 0) {
    lVar6 = param_1[1];
    lVar39 = (long)*(int *)(param_2 + 0x8c);
    *(undefined2 *)(param_3 + 0x460) = 0;
    auVar59._4_4_ = _UNK_005e4d44;
    auVar59._0_4_ = _UNK_005e4d44;
    auVar59._8_4_ = _UNK_005e4d44;
    auVar59._12_4_ = _UNK_005e4d44;
    iVar37 = sVar5 + 0x20 >> 6;
    auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(lVar6 + lVar39)));
    lVar1 = lVar6 + lVar39;
    lVar2 = lVar1 + param_4;
    auVar31._0_4_ = iVar37 + auVar4._0_4_;
    auVar31._4_4_ = iVar37 + auVar4._4_4_;
    auVar31._8_4_ = iVar37 + auVar4._8_4_;
    auVar31._12_4_ = iVar37 + auVar4._12_4_;
    auVar4 = vpmaxud_avx(auVar31,auVar59);
    auVar4 = vpcmpeqd_avx(auVar31,auVar4);
    auVar48 = ZEXT416(_UNK_005b0f60);
    auVar52 = vpshufb_avx(auVar4,auVar48);
    auVar35 = vpcmpeqd_avx(auVar4,auVar4);
    auVar4 = vpcmpgtd_avx(auVar31,auVar35);
    auVar62 = vpshufb_avx(auVar31,auVar48);
    auVar4 = vpshufb_avx(auVar4,auVar48);
    auVar4 = vpblendvb_avx(auVar62,auVar4,auVar52);
    *(int *)(lVar6 + lVar39) = auVar4._0_4_;
    auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + lVar1)));
    auVar32._0_4_ = iVar37 + auVar4._0_4_;
    auVar32._4_4_ = iVar37 + auVar4._4_4_;
    auVar32._8_4_ = iVar37 + auVar4._8_4_;
    auVar32._12_4_ = iVar37 + auVar4._12_4_;
    auVar4 = vpmaxud_avx(auVar32,auVar59);
    auVar52 = vpcmpgtd_avx(auVar32,auVar35);
    auVar4 = vpcmpeqd_avx(auVar32,auVar4);
    auVar52 = vpshufb_avx(auVar52,auVar48);
    auVar62 = vpshufb_avx(auVar32,auVar48);
    auVar4 = vpshufb_avx(auVar4,auVar48);
    auVar4 = vpblendvb_avx(auVar62,auVar52,auVar4);
    *(int *)(param_4 + lVar1) = auVar4._0_4_;
    auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + lVar2)));
    auVar33._0_4_ = iVar37 + auVar4._0_4_;
    auVar33._4_4_ = iVar37 + auVar4._4_4_;
    auVar33._8_4_ = iVar37 + auVar4._8_4_;
    auVar33._12_4_ = iVar37 + auVar4._12_4_;
    auVar4 = vpmaxud_avx(auVar33,auVar59);
    auVar52 = vpcmpgtd_avx(auVar33,auVar35);
    auVar4 = vpcmpeqd_avx(auVar33,auVar4);
    auVar52 = vpshufb_avx(auVar52,auVar48);
    auVar62 = vpshufb_avx(auVar33,auVar48);
    auVar4 = vpshufb_avx(auVar4,auVar48);
    auVar4 = vpblendvb_avx(auVar62,auVar52,auVar4);
    *(int *)(param_4 + lVar2) = auVar4._0_4_;
    auVar4 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + lVar2 + param_4)));
    auVar34._0_4_ = iVar37 + auVar4._0_4_;
    auVar34._4_4_ = iVar37 + auVar4._4_4_;
    auVar34._8_4_ = iVar37 + auVar4._8_4_;
    auVar34._12_4_ = iVar37 + auVar4._12_4_;
    auVar4 = vpmaxud_avx(auVar34,auVar59);
    auVar35 = vpcmpgtd_avx(auVar34,auVar35);
    auVar4 = vpcmpeqd_avx(auVar34,auVar4);
    auVar35 = vpshufb_avx(auVar35,auVar48);
    auVar4 = vpshufb_avx(auVar4,auVar48);
    auVar52 = vpshufb_avx(auVar34,auVar48);
    auVar4 = vpblendvb_avx(auVar52,auVar35,auVar4);
    *(int *)(param_4 + lVar2 + param_4) = auVar4._0_4_;
  }
  return;
}

