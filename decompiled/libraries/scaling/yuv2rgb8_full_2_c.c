/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgb8_full_2_c(long param_1,long *param_2,undefined8 param_3,long *param_4,
                      undefined8 param_5,long param_6,uint param_7,int param_8,int param_9,
                      int param_10)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int iVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  ulong uVar20;
  undefined4 uVar21;
  uint uVar22;
  uint uVar23;
  ulong uVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined4 uVar31;
  undefined1 auVar32 [64];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  
  iVar15 = _UNK_005e48f0;
  uVar14 = _UNK_005b2100;
  uVar13 = _UNK_005b11d0;
  iVar12 = _UNK_005b0304;
  iVar11 = _UNK_005b0300;
  if ((int)param_7 < 1) {
    uVar21 = 0;
    iVar16 = 0;
    uVar31 = 0;
    uVar24 = 0;
  }
  else {
    lVar1 = *param_2;
    lVar2 = param_2[1];
    auVar26._4_4_ = _UNK_005e4b64;
    auVar26._0_4_ = _UNK_005e4b64;
    auVar26._8_4_ = _UNK_005e4b64;
    auVar26._12_4_ = _UNK_005e4b64;
    auVar28._4_4_ = _UNK_005e4874;
    auVar28._0_4_ = _UNK_005e4874;
    auVar28._8_4_ = _UNK_005e4874;
    auVar28._12_4_ = _UNK_005e4874;
    auVar29._4_4_ = _UNK_005e49fc;
    auVar29._0_4_ = _UNK_005e49fc;
    auVar29._8_4_ = _UNK_005e49fc;
    auVar29._12_4_ = _UNK_005e49fc;
    uVar24 = (ulong)param_7;
    uVar31 = 0;
    auVar32 = ZEXT1664((undefined1  [16])0x0);
    iVar16 = 0;
    uVar21 = 0;
    uVar23 = param_10 * 0x6db4 + 0xfce;
    lVar3 = *param_4;
    uVar17 = param_10 * 0xed;
    lVar4 = param_4[1];
    auVar25._4_4_ = uVar17;
    auVar25._0_4_ = uVar17;
    auVar25._8_4_ = uVar17;
    auVar25._12_4_ = uVar17;
    uVar20 = 0;
    do {
      iVar18 = ((*(short *)(lVar2 + uVar20 * 2) * param_8 +
                 (int)*(short *)(lVar1 + uVar20 * 2) * (0x1000 - param_8) >> 10) -
               *(int *)(param_1 + 0x9d9c)) * *(int *)(param_1 + 0x9da0);
      auVar33 = vpsrad_avx(ZEXT416((uint)((int)*(short *)(lVar3 + uVar20 * 2) * (0x1000 - param_9) +
                                          -0x4000000 + *(short *)(lVar4 + uVar20 * 2) * param_9)),10
                          );
      auVar35 = vpmulld_avx(auVar33,ZEXT416(*(uint *)(param_1 + 0x9da4)));
      uVar22 = auVar33._4_4_ * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar18;
      auVar33._0_4_ = auVar35._0_4_ + iVar18 + 0x200000;
      auVar33._4_4_ = auVar35._4_4_;
      auVar33._8_4_ = auVar35._8_4_;
      auVar33._12_4_ = auVar35._12_4_;
      auVar35 = vpshufd_avx(auVar33,0x55);
      auVar35 = vpor_avx(auVar35,auVar33);
      if (0x3fffffff < (auVar35._0_4_ | uVar22)) {
        auVar35._4_4_ = _UNK_005e4b5c;
        auVar35._0_4_ = _UNK_005e4b5c;
        auVar35._8_4_ = _UNK_005e4b5c;
        auVar35._12_4_ = _UNK_005e4b5c;
        auVar33 = vpmaxsd_avx(auVar33,(undefined1  [16])0x0);
        uVar22 = ~((int)uVar22 >> 0x1f) & uVar22;
        if (0x3ffffffe < (int)uVar22) {
          uVar22 = 0x3fffffff;
        }
        auVar33 = vpminsd_avx(auVar33,auVar35);
      }
      iVar18 = *(int *)(param_1 + 0x2c);
      iVar19 = (int)uVar20;
      auVar27._8_8_ = 0;
      auVar27._0_8_ = uVar13;
      if (iVar18 == 5) {
        auVar35 = vpsrad_avx(auVar33,0x13);
        auVar38._0_4_ = iVar19 + iVar11;
        auVar38._4_4_ = iVar19 + iVar12;
        auVar38._8_4_ = iVar19;
        auVar38._12_4_ = iVar19;
        auVar33 = vpmulld_avx(auVar38 ^ auVar25,auVar26);
        iVar18 = (((iVar19 + 0x22U ^ uVar17) * 0xb5 >> 1 & 0xff) - 0x60) + (uVar22 >> 0x14);
        auVar33 = vpsrld_avx(auVar33,1);
        auVar33 = vpand_avx(auVar33,auVar27);
        auVar34._0_4_ = auVar33._0_4_ + auVar35._0_4_ + iVar15;
        auVar34._4_4_ = auVar33._4_4_ + auVar35._4_4_ + iVar15;
        auVar34._8_4_ = auVar33._8_4_ + auVar35._8_4_ + iVar15;
        auVar34._12_4_ = auVar33._12_4_ + auVar35._12_4_ + iVar15;
code_r0x00373228:
        auVar33 = vpsrad_avx(auVar34,8);
        uVar22 = ~(iVar18 >> 0x1f) & iVar18 >> 8;
        auVar33 = vpmaxsd_avx(auVar33,(undefined1  [16])0x0);
        auVar33 = vpminsd_avx(auVar33,auVar28);
        if (2 < (int)uVar22) {
          uVar22 = 3;
        }
      }
      else {
        if (iVar18 == 4) {
          auVar35 = vpsrad_avx(auVar33,0x13);
          iVar18 = ((uVar23 & 0xff) - 0x60) + (uVar22 >> 0x14);
          auVar8._0_4_ = iVar19 + param_10 * 0xec;
          auVar8._4_4_ = iVar19;
          auVar8._8_4_ = iVar19;
          auVar8._12_4_ = iVar19;
          auVar33 = vpmulld_avx(auVar8,auVar29);
          auVar33 = vpand_avx(auVar33,auVar27);
          auVar34._0_4_ = auVar33._0_4_ + iVar15 + auVar35._0_4_;
          auVar34._4_4_ = auVar33._4_4_ + iVar15 + auVar35._4_4_;
          auVar34._8_4_ = auVar33._8_4_ + iVar15 + auVar35._8_4_;
          auVar34._12_4_ = auVar33._12_4_ + iVar15 + auVar35._12_4_;
          goto code_r0x00373228;
        }
        if (iVar18 == 0) {
          auVar33 = vpsrad_avx(auVar33,0x1b);
          uVar22 = uVar22 >> 0x1c;
          auVar33 = vpmaxsd_avx(auVar33,(undefined1  [16])0x0);
          auVar33 = vpminsd_avx(auVar33,auVar28);
        }
        else {
          lVar5 = *(long *)(param_1 + 0x9d48);
          lVar6 = *(long *)(param_1 + 0x9d40);
          auVar35 = vpslld_avx(auVar32._0_16_,3);
          lVar7 = *(long *)(param_1 + 0x9d50);
          auVar34 = vpsrad_avx(auVar33,0x16);
          auVar35 = vpsubd_avx(auVar35,auVar32._0_16_);
          auVar36._8_8_ = 0;
          auVar36._0_8_ = *(ulong *)(lVar6 + uVar20 * 4);
          auVar37._8_8_ = 0;
          auVar37._0_8_ = *(ulong *)(lVar5 + uVar20 * 4);
          auVar27 = vpunpckldq_avx(auVar36,auVar37);
          auVar33 = vpshufd_avx(auVar36,0x55);
          iVar19 = (*(int *)(lVar7 + 8 + uVar20 * 4) * 3 + *(int *)(lVar7 + 4 + uVar20 * 4) * 5 +
                    iVar16 * 7 + *(int *)(lVar7 + uVar20 * 4) >> 4) + (uVar22 >> 0x16);
          auVar33 = vpblendd_avx2(auVar33,auVar37,2);
          auVar38 = vpslld_avx(auVar33,2);
          uVar22 = ~(iVar19 >> 0x1f) & iVar19 >> 6;
          auVar9._4_4_ = auVar27._4_4_ + auVar35._4_4_ + auVar33._4_4_ + auVar38._4_4_;
          auVar9._8_4_ = auVar27._8_4_ + auVar35._8_4_ + auVar33._8_4_ + auVar38._8_4_;
          auVar9._12_4_ = auVar27._12_4_ + auVar35._12_4_ + auVar33._12_4_ + auVar38._12_4_;
          iVar18 = *(int *)(lVar6 + 8 + uVar20 * 4);
          if (2 < (int)uVar22) {
            uVar22 = 3;
          }
          *(undefined4 *)(lVar6 + uVar20 * 4) = uVar31;
          *(undefined4 *)(lVar5 + uVar20 * 4) = uVar21;
          *(int *)(lVar7 + uVar20 * 4) = iVar16;
          iVar16 = uVar22 * -0x55 + iVar19;
          auVar9._0_4_ = auVar27._0_4_ + auVar35._0_4_ + auVar33._0_4_ + auVar38._0_4_ + iVar18 * 3;
          auVar33 = vpsrad_avx(auVar9,4);
          auVar10._0_4_ = auVar33._0_4_ + auVar34._0_4_;
          auVar10._4_4_ = auVar33._4_4_ + auVar34._4_4_;
          auVar10._8_4_ = auVar33._8_4_ + auVar34._8_4_;
          auVar10._12_4_ = auVar33._12_4_ + auVar34._12_4_;
          auVar33 = vpsrad_avx(auVar10,5);
          auVar33 = vpmaxsd_avx(auVar33,(undefined1  [16])0x0);
          auVar33 = vpminsd_avx(auVar33,auVar28);
          auVar30._8_8_ = 0;
          auVar30._0_8_ = uVar14;
          auVar35 = vpmaddwd_avx(auVar33,auVar30);
          auVar32 = ZEXT1664(CONCAT412(auVar35._12_4_ + auVar10._12_4_,
                                       CONCAT48(auVar35._8_4_ + auVar10._8_4_,
                                                CONCAT44(auVar35._4_4_ + auVar10._4_4_,
                                                         auVar35._0_4_ + auVar10._0_4_))));
        }
      }
      uVar21 = auVar32._4_4_;
      uVar31 = auVar32._0_4_;
      uVar23 = uVar23 + 0x77;
      *(byte *)(param_6 + uVar20) = (byte)(auVar33._0_4_ << 5) | (char)uVar22 + auVar33[4] * '\x04';
      uVar20 = uVar20 + 1;
    } while (uVar24 != uVar20);
  }
  *(undefined4 *)(*(long *)(param_1 + 0x9d40) + uVar24 * 4) = uVar31;
  *(undefined4 *)(*(long *)(param_1 + 0x9d48) + uVar24 * 4) = uVar21;
  *(int *)(*(long *)(param_1 + 0x9d50) + uVar24 * 4) = iVar16;
  return;
}

