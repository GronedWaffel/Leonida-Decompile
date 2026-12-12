/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgb8_full_1_c(long param_1,long param_2,undefined8 param_3,long *param_4,undefined8 param_5
                      ,long param_6,uint param_7,int param_8,int param_9)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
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
  int iVar17;
  int iVar18;
  ulong uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  ulong uVar26;
  uint uVar27;
  undefined4 uVar28;
  ulong uVar29;
  int iVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined4 uVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [64];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  
  iVar25 = _UNK_005e4d90;
  iVar20 = _UNK_005e48f0;
  uVar19 = _UNK_005b2100;
  uVar26 = _UNK_005b11d0;
  iVar18 = _UNK_005b0304;
  iVar17 = _UNK_005b0300;
  lVar1 = *param_4;
  if (param_8 == 0) {
    if (0 < (int)param_7) {
      auVar41._4_4_ = _UNK_005e4b64;
      auVar41._0_4_ = _UNK_005e4b64;
      auVar41._8_4_ = _UNK_005e4b64;
      auVar41._12_4_ = _UNK_005e4b64;
      auVar36._4_4_ = _UNK_005e4874;
      auVar36._0_4_ = _UNK_005e4874;
      auVar36._8_4_ = _UNK_005e4874;
      auVar36._12_4_ = _UNK_005e4874;
      auVar43._4_4_ = _UNK_005e49fc;
      auVar43._0_4_ = _UNK_005e49fc;
      auVar43._8_4_ = _UNK_005e49fc;
      auVar43._12_4_ = _UNK_005e49fc;
      uVar21 = param_9 * 0xed;
      uVar38 = 0;
      uVar29 = 0;
      uVar28 = 0;
      auVar40 = ZEXT1664((undefined1  [16])0x0);
      uVar23 = param_9 * 0x6db4 + 0xfce;
      auVar42._4_4_ = uVar21;
      auVar42._0_4_ = uVar21;
      auVar42._8_4_ = uVar21;
      auVar42._12_4_ = uVar21;
      iVar24 = 0;
      do {
        iVar30 = (*(short *)(param_2 + uVar29 * 2) * 4 - *(int *)(param_1 + 0x9d9c)) *
                 *(int *)(param_1 + 0x9da0);
        auVar47 = vpslld_avx(ZEXT416((uint)(int)*(short *)(lVar1 + uVar29 * 2)),2);
        auVar50._0_4_ = auVar47._0_4_ + iVar25;
        auVar50._4_4_ = auVar47._4_4_ + iVar25;
        auVar50._8_4_ = auVar47._8_4_ + iVar25;
        auVar50._12_4_ = auVar47._12_4_ + iVar25;
        auVar51 = vpmulld_avx(auVar50,ZEXT416(*(uint *)(param_1 + 0x9da4)));
        uVar27 = auVar50._4_4_ * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar30;
        auVar47._0_4_ = iVar30 + 0x200000 + auVar51._0_4_;
        auVar47._4_4_ = auVar51._4_4_;
        auVar47._8_4_ = auVar51._8_4_;
        auVar47._12_4_ = auVar51._12_4_;
        auVar50 = vpshufd_avx(auVar47,0x55);
        auVar50 = vpor_avx(auVar50,auVar47);
        if (0x3fffffff < (auVar50._0_4_ | uVar27)) {
          auVar51._4_4_ = _UNK_005e4b5c;
          auVar51._0_4_ = _UNK_005e4b5c;
          auVar51._8_4_ = _UNK_005e4b5c;
          auVar51._12_4_ = _UNK_005e4b5c;
          auVar50 = vpmaxsd_avx(auVar47,(undefined1  [16])0x0);
          uVar27 = ~((int)uVar27 >> 0x1f) & uVar27;
          if (0x3ffffffe < (int)uVar27) {
            uVar27 = 0x3fffffff;
          }
          auVar47 = vpminsd_avx(auVar50,auVar51);
        }
        iVar30 = *(int *)(param_1 + 0x2c);
        iVar22 = (int)uVar29;
        auVar48._8_8_ = 0;
        auVar48._0_8_ = uVar26;
        if (iVar30 == 5) {
          auVar50 = vpsrad_avx(auVar47,0x13);
          auVar46._0_4_ = auVar50._0_4_ + iVar20;
          auVar46._4_4_ = auVar50._4_4_ + iVar20;
          auVar46._8_4_ = auVar50._8_4_ + iVar20;
          auVar46._12_4_ = auVar50._12_4_ + iVar20;
          auVar13._0_4_ = iVar22 + iVar17;
          auVar13._4_4_ = iVar22 + iVar18;
          auVar13._8_4_ = iVar22;
          auVar13._12_4_ = iVar22;
          auVar50 = vpmulld_avx(auVar13 ^ auVar42,auVar41);
          iVar30 = (((iVar22 + 0x22U ^ uVar21) * 0xb5 >> 1 & 0xff) - 0x60) + (uVar27 >> 0x14);
          auVar50 = vpsrld_avx(auVar50,1);
          auVar54 = vpand_avx(auVar50,auVar48);
code_r0x00373ad3:
          auVar12._0_4_ = auVar54._0_4_ + auVar46._0_4_;
          auVar12._4_4_ = auVar54._4_4_ + auVar46._4_4_;
          auVar12._8_4_ = auVar54._8_4_ + auVar46._8_4_;
          auVar12._12_4_ = auVar54._12_4_ + auVar46._12_4_;
          auVar50 = vpsrad_avx(auVar12,8);
          uVar27 = ~(iVar30 >> 0x1f) & iVar30 >> 8;
          auVar50 = vpmaxsd_avx(auVar50,(undefined1  [16])0x0);
          auVar50 = vpminsd_avx(auVar50,auVar36);
          if (2 < (int)uVar27) {
            uVar27 = 3;
          }
        }
        else {
          if (iVar30 == 4) {
            auVar46 = vpsrad_avx(auVar47,0x13);
            iVar30 = ((uVar23 & 0xff) - 0x60) + (uVar27 >> 0x14);
            auVar11._0_4_ = iVar22 + param_9 * 0xec;
            auVar11._4_4_ = iVar22;
            auVar11._8_4_ = iVar22;
            auVar11._12_4_ = iVar22;
            auVar50 = vpmulld_avx(auVar11,auVar43);
            auVar50 = vpand_avx(auVar50,auVar48);
            auVar54._0_4_ = auVar50._0_4_ + iVar20;
            auVar54._4_4_ = auVar50._4_4_ + iVar20;
            auVar54._8_4_ = auVar50._8_4_ + iVar20;
            auVar54._12_4_ = auVar50._12_4_ + iVar20;
            goto code_r0x00373ad3;
          }
          if (iVar30 == 0) {
            auVar50 = vpsrad_avx(auVar47,0x1b);
            auVar50 = vpmaxsd_avx(auVar50,(undefined1  [16])0x0);
            auVar50 = vpminsd_avx(auVar50,auVar36);
            uVar27 = uVar27 >> 0x1c;
          }
          else {
            lVar2 = *(long *)(param_1 + 0x9d48);
            lVar3 = *(long *)(param_1 + 0x9d40);
            auVar50 = vpslld_avx(auVar40._0_16_,3);
            lVar4 = *(long *)(param_1 + 0x9d50);
            auVar48 = vpsrad_avx(auVar47,0x16);
            auVar47 = vpsubd_avx(auVar50,auVar40._0_16_);
            auVar52._8_8_ = 0;
            auVar52._0_8_ = *(ulong *)(lVar3 + uVar29 * 4);
            auVar53._8_8_ = 0;
            auVar53._0_8_ = *(ulong *)(lVar2 + uVar29 * 4);
            auVar51 = vpunpckldq_avx(auVar52,auVar53);
            auVar50 = vpshufd_avx(auVar52,0x55);
            iVar22 = (*(int *)(lVar4 + 8 + uVar29 * 4) * 3 + *(int *)(lVar4 + 4 + uVar29 * 4) * 5 +
                      iVar24 * 7 + *(int *)(lVar4 + uVar29 * 4) >> 4) + (uVar27 >> 0x16);
            auVar50 = vpblendd_avx2(auVar50,auVar53,2);
            auVar54 = vpslld_avx(auVar50,2);
            auVar14._4_4_ = auVar51._4_4_ + auVar47._4_4_ + auVar50._4_4_ + auVar54._4_4_;
            auVar14._8_4_ = auVar51._8_4_ + auVar47._8_4_ + auVar50._8_4_ + auVar54._8_4_;
            auVar14._12_4_ = auVar51._12_4_ + auVar47._12_4_ + auVar50._12_4_ + auVar54._12_4_;
            iVar30 = *(int *)(lVar3 + 8 + uVar29 * 4);
            *(undefined4 *)(lVar3 + uVar29 * 4) = uVar38;
            *(undefined4 *)(lVar2 + uVar29 * 4) = uVar28;
            *(int *)(lVar4 + uVar29 * 4) = iVar24;
            uVar27 = ~(iVar22 >> 0x1f) & iVar22 >> 6;
            if (2 < (int)uVar27) {
              uVar27 = 3;
            }
            iVar24 = uVar27 * -0x55 + iVar22;
            auVar14._0_4_ =
                 auVar51._0_4_ + auVar47._0_4_ + auVar50._0_4_ + auVar54._0_4_ + iVar30 * 3;
            auVar50 = vpsrad_avx(auVar14,4);
            auVar15._0_4_ = auVar50._0_4_ + auVar48._0_4_;
            auVar15._4_4_ = auVar50._4_4_ + auVar48._4_4_;
            auVar15._8_4_ = auVar50._8_4_ + auVar48._8_4_;
            auVar15._12_4_ = auVar50._12_4_ + auVar48._12_4_;
            auVar50 = vpsrad_avx(auVar15,5);
            auVar50 = vpmaxsd_avx(auVar50,(undefined1  [16])0x0);
            auVar50 = vpminsd_avx(auVar50,auVar36);
            auVar39._8_8_ = 0;
            auVar39._0_8_ = uVar19;
            auVar47 = vpmaddwd_avx(auVar50,auVar39);
            auVar40 = ZEXT1664(CONCAT412(auVar47._12_4_ + auVar15._12_4_,
                                         CONCAT48(auVar47._8_4_ + auVar15._8_4_,
                                                  CONCAT44(auVar47._4_4_ + auVar15._4_4_,
                                                           auVar47._0_4_ + auVar15._0_4_))));
          }
        }
        uVar28 = auVar40._4_4_;
        uVar38 = auVar40._0_4_;
        uVar23 = uVar23 + 0x77;
        *(byte *)(param_6 + uVar29) =
             (byte)(auVar50._0_4_ << 5) | (char)uVar27 + auVar50[4] * '\x04';
        uVar29 = uVar29 + 1;
      } while (param_7 != uVar29);
      goto code_r0x00373db5;
    }
  }
  else if (0 < (int)param_7) {
    lVar2 = param_4[1];
    auVar32._4_4_ = _UNK_005e4b64;
    auVar32._0_4_ = _UNK_005e4b64;
    auVar32._8_4_ = _UNK_005e4b64;
    auVar32._12_4_ = _UNK_005e4b64;
    auVar34._4_4_ = _UNK_005e4874;
    auVar34._0_4_ = _UNK_005e4874;
    auVar34._8_4_ = _UNK_005e4874;
    auVar34._12_4_ = _UNK_005e4874;
    auVar35._4_4_ = _UNK_005e49fc;
    auVar35._0_4_ = _UNK_005e49fc;
    auVar35._8_4_ = _UNK_005e49fc;
    auVar35._12_4_ = _UNK_005e49fc;
    uVar23 = param_9 * 0xed;
    uVar29 = 0;
    uVar28 = 0;
    auVar40 = ZEXT1664((undefined1  [16])0x0);
    uVar38 = 0;
    iVar24 = 0;
    auVar31._4_4_ = uVar23;
    auVar31._0_4_ = uVar23;
    auVar31._8_4_ = uVar23;
    auVar31._12_4_ = uVar23;
    uVar21 = param_9 * 0x6db4 + 0xfce;
    do {
      iVar25 = (*(short *)(param_2 + uVar29 * 2) * 4 - *(int *)(param_1 + 0x9d9c)) *
               *(int *)(param_1 + 0x9da0);
      auVar41 = vpsrad_avx(ZEXT416((uint)((int)*(short *)(lVar1 + uVar29 * 2) * (0x1000 - param_8) +
                                          -0x4000000 + *(short *)(lVar2 + uVar29 * 2) * param_8)),10
                          );
      auVar42 = vpmulld_avx(auVar41,ZEXT416(*(uint *)(param_1 + 0x9da4)));
      uVar27 = auVar41._4_4_ * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar25;
      auVar16._0_4_ = auVar42._0_4_ + iVar25 + 0x200000;
      auVar16._4_4_ = auVar42._4_4_;
      auVar16._8_4_ = auVar42._8_4_;
      auVar16._12_4_ = auVar42._12_4_;
      auVar42 = vpshufd_avx(auVar16,0x55);
      auVar42 = vpor_avx(auVar42,auVar16);
      if (0x3fffffff < (auVar42._0_4_ | uVar27)) {
        auVar44._4_4_ = _UNK_005e4b5c;
        auVar44._0_4_ = _UNK_005e4b5c;
        auVar44._8_4_ = _UNK_005e4b5c;
        auVar44._12_4_ = _UNK_005e4b5c;
        auVar42 = vpmaxsd_avx(auVar16,(undefined1  [16])0x0);
        uVar27 = ~((int)uVar27 >> 0x1f) & uVar27;
        if (0x3ffffffe < (int)uVar27) {
          uVar27 = 0x3fffffff;
        }
        auVar16 = vpminsd_avx(auVar42,auVar44);
      }
      iVar25 = *(int *)(param_1 + 0x2c);
      iVar30 = (int)uVar29;
      auVar33._8_8_ = 0;
      auVar33._0_8_ = uVar26;
      if (iVar25 == 5) {
        auVar41 = vpsrad_avx(auVar16,0x13);
        auVar8._0_4_ = iVar30 + iVar17;
        auVar8._4_4_ = iVar30 + iVar18;
        auVar8._8_4_ = iVar30;
        auVar8._12_4_ = iVar30;
        auVar42 = vpmulld_avx(auVar8 ^ auVar31,auVar32);
        iVar25 = (((iVar30 + 0x22U ^ uVar23) * 0xb5 >> 1 & 0xff) - 0x60) + (uVar27 >> 0x14);
        auVar42 = vpsrld_avx(auVar42,1);
        auVar42 = vpand_avx(auVar42,auVar33);
        auVar7._0_4_ = auVar42._0_4_ + auVar41._0_4_ + iVar20;
        auVar7._4_4_ = auVar42._4_4_ + auVar41._4_4_ + iVar20;
        auVar7._8_4_ = auVar42._8_4_ + auVar41._8_4_ + iVar20;
        auVar7._12_4_ = auVar42._12_4_ + auVar41._12_4_ + iVar20;
code_r0x003736d7:
        auVar42 = vpsrad_avx(auVar7,8);
        uVar27 = ~(iVar25 >> 0x1f) & iVar25 >> 8;
        auVar42 = vpmaxsd_avx(auVar42,(undefined1  [16])0x0);
        auVar42 = vpminsd_avx(auVar42,auVar34);
        if (2 < (int)uVar27) {
          uVar27 = 3;
        }
      }
      else {
        if (iVar25 == 4) {
          auVar41 = vpsrad_avx(auVar16,0x13);
          iVar25 = ((uVar21 & 0xff) - 0x60) + (uVar27 >> 0x14);
          auVar6._0_4_ = iVar30 + param_9 * 0xec;
          auVar6._4_4_ = iVar30;
          auVar6._8_4_ = iVar30;
          auVar6._12_4_ = iVar30;
          auVar42 = vpmulld_avx(auVar6,auVar35);
          auVar42 = vpand_avx(auVar42,auVar33);
          auVar7._0_4_ = auVar42._0_4_ + iVar20 + auVar41._0_4_;
          auVar7._4_4_ = auVar42._4_4_ + iVar20 + auVar41._4_4_;
          auVar7._8_4_ = auVar42._8_4_ + iVar20 + auVar41._8_4_;
          auVar7._12_4_ = auVar42._12_4_ + iVar20 + auVar41._12_4_;
          goto code_r0x003736d7;
        }
        if (iVar25 == 0) {
          auVar42 = vpsrad_avx(auVar16,0x1b);
          uVar27 = uVar27 >> 0x1c;
          auVar42 = vpmaxsd_avx(auVar42,(undefined1  [16])0x0);
          auVar42 = vpminsd_avx(auVar42,auVar34);
        }
        else {
          lVar3 = *(long *)(param_1 + 0x9d48);
          lVar4 = *(long *)(param_1 + 0x9d40);
          auVar42 = vpslld_avx(auVar40._0_16_,3);
          lVar5 = *(long *)(param_1 + 0x9d50);
          auVar43 = vpsrad_avx(auVar16,0x16);
          auVar41 = vpsubd_avx(auVar42,auVar40._0_16_);
          auVar45._8_8_ = 0;
          auVar45._0_8_ = *(ulong *)(lVar4 + uVar29 * 4);
          auVar49._8_8_ = 0;
          auVar49._0_8_ = *(ulong *)(lVar3 + uVar29 * 4);
          auVar36 = vpunpckldq_avx(auVar45,auVar49);
          auVar42 = vpshufd_avx(auVar45,0x55);
          iVar30 = (*(int *)(lVar5 + 8 + uVar29 * 4) * 3 + *(int *)(lVar5 + 4 + uVar29 * 4) * 5 +
                    iVar24 * 7 + *(int *)(lVar5 + uVar29 * 4) >> 4) + (uVar27 >> 0x16);
          auVar42 = vpblendd_avx2(auVar42,auVar49,2);
          auVar50 = vpslld_avx(auVar42,2);
          auVar9._4_4_ = auVar36._4_4_ + auVar41._4_4_ + auVar42._4_4_ + auVar50._4_4_;
          auVar9._8_4_ = auVar36._8_4_ + auVar41._8_4_ + auVar42._8_4_ + auVar50._8_4_;
          auVar9._12_4_ = auVar36._12_4_ + auVar41._12_4_ + auVar42._12_4_ + auVar50._12_4_;
          iVar25 = *(int *)(lVar4 + 8 + uVar29 * 4);
          *(undefined4 *)(lVar4 + uVar29 * 4) = uVar38;
          *(undefined4 *)(lVar3 + uVar29 * 4) = uVar28;
          *(int *)(lVar5 + uVar29 * 4) = iVar24;
          uVar27 = ~(iVar30 >> 0x1f) & iVar30 >> 6;
          if (2 < (int)uVar27) {
            uVar27 = 3;
          }
          iVar24 = uVar27 * -0x55 + iVar30;
          auVar9._0_4_ = auVar36._0_4_ + auVar41._0_4_ + auVar42._0_4_ + auVar50._0_4_ + iVar25 * 3;
          auVar42 = vpsrad_avx(auVar9,4);
          auVar10._0_4_ = auVar42._0_4_ + auVar43._0_4_;
          auVar10._4_4_ = auVar42._4_4_ + auVar43._4_4_;
          auVar10._8_4_ = auVar42._8_4_ + auVar43._8_4_;
          auVar10._12_4_ = auVar42._12_4_ + auVar43._12_4_;
          auVar42 = vpsrad_avx(auVar10,5);
          auVar42 = vpmaxsd_avx(auVar42,(undefined1  [16])0x0);
          auVar42 = vpminsd_avx(auVar42,auVar34);
          auVar37._8_8_ = 0;
          auVar37._0_8_ = uVar19;
          auVar41 = vpmaddwd_avx(auVar42,auVar37);
          auVar40 = ZEXT1664(CONCAT412(auVar41._12_4_ + auVar10._12_4_,
                                       CONCAT48(auVar41._8_4_ + auVar10._8_4_,
                                                CONCAT44(auVar41._4_4_ + auVar10._4_4_,
                                                         auVar41._0_4_ + auVar10._0_4_))));
        }
      }
      uVar28 = auVar40._4_4_;
      uVar38 = auVar40._0_4_;
      uVar21 = uVar21 + 0x77;
      *(byte *)(param_6 + uVar29) = (byte)(auVar42._0_4_ << 5) | (char)uVar27 + auVar42[4] * '\x04';
      uVar29 = uVar29 + 1;
    } while (param_7 != uVar29);
    goto code_r0x00373db5;
  }
  uVar28 = 0;
  iVar24 = 0;
  uVar38 = 0;
  param_7 = 0;
code_r0x00373db5:
  uVar26 = (ulong)param_7;
  *(undefined4 *)(*(long *)(param_1 + 0x9d40) + uVar26 * 4) = uVar38;
  *(undefined4 *)(*(long *)(param_1 + 0x9d48) + uVar26 * 4) = uVar28;
  *(int *)(*(long *)(param_1 + 0x9d50) + uVar26 * 4) = iVar24;
  return;
}

