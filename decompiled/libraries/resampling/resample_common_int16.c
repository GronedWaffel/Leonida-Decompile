/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int resample_common_int16(long param_1,long param_2,long param_3,uint param_4,int param_5)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  uint uVar16;
  int iVar17;
  int iVar18;
  ulong uVar19;
  ulong uVar20;
  int iVar21;
  short sVar22;
  int iVar23;
  int iVar24;
  ulong uVar25;
  ulong uVar26;
  short sVar27;
  int iVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  int iVar32;
  uint uVar33;
  ulong uVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  
  uVar16 = _UNK_005e4804;
  iVar32 = *(int *)(param_1 + 0x28);
  iVar5 = *(int *)(param_1 + 0x38);
  iVar17 = 0;
  if (iVar5 <= iVar32) {
    iVar17 = 0;
    do {
      iVar17 = iVar17 + 1;
      iVar32 = iVar32 - iVar5;
    } while (iVar5 <= iVar32);
  }
  iVar21 = *(int *)(param_1 + 0x2c);
  if (0 < (int)param_4) {
    uVar29 = (ulong)param_4;
    iVar18 = *(int *)(param_1 + 0x14);
    iVar6 = *(int *)(param_1 + 0x30);
    lVar9 = *(long *)(param_1 + 8);
    iVar24 = *(int *)(param_1 + 0x10);
    uVar31 = (ulong)iVar24;
    iVar7 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x20);
    if ((long)uVar31 < 2) {
      if (iVar24 == 1) {
        uVar31 = 0;
        do {
          uVar19 = (ulong)(long)((int)*(short *)(lVar9 + (long)(iVar18 * iVar32) * 2) *
                                 (int)*(short *)(param_3 + (long)iVar17 * 2) + 0x4000) >> 0xf;
          iVar23 = (int)uVar19;
          iVar24 = (iVar23 < 0) + 0x7fff;
          if ((short)uVar19 == iVar23) {
            iVar24 = iVar23;
          }
          iVar21 = iVar21 + iVar7;
          *(short *)(param_2 + uVar31 * 2) = (short)iVar24;
          iVar24 = 0;
          if (iVar6 <= iVar21) {
            iVar24 = iVar6;
          }
          for (iVar32 = (uint)(iVar6 <= iVar21) + iVar32 + iVar8; iVar5 <= iVar32;
              iVar32 = iVar32 - iVar5) {
            iVar17 = iVar17 + 1;
          }
          iVar21 = iVar21 - iVar24;
          uVar31 = uVar31 + 1;
        } while (uVar31 != uVar29);
      }
      else {
        uVar31 = 0;
        (*(code *)PTR_memset_0058b470)(param_2,0,uVar29 * 2);
        do {
          iVar21 = iVar21 + iVar7;
          iVar18 = 0;
          if (iVar6 <= iVar21) {
            iVar18 = iVar6;
          }
          for (iVar32 = (uint)(iVar6 <= iVar21) + iVar32 + iVar8; iVar5 <= iVar32;
              iVar32 = iVar32 - iVar5) {
            iVar17 = iVar17 + 1;
          }
          iVar21 = iVar21 - iVar18;
          uVar31 = uVar31 + 1;
        } while (uVar31 != uVar29);
      }
    }
    else {
      uVar26 = 0;
      uVar19 = (uVar31 - 2 >> 1) + 1;
      uVar20 = uVar19 & 0xfffffffffffffff0;
      do {
        lVar30 = (long)(iVar18 * iVar32);
        lVar1 = lVar9 + lVar30 * 2;
        if (uVar31 - 2 < 0x1e) {
          iVar28 = 0x4000;
          lVar30 = 0;
          iVar23 = 0;
code_r0x004ae8af:
          lVar2 = param_3 + (long)iVar17 * 2;
          uVar25 = lVar30 + 1;
          do {
            uVar34 = uVar25;
            iVar28 = iVar28 + (int)*(short *)(lVar1 + -2 + uVar34 * 2) *
                              (int)*(short *)(lVar2 + -2 + uVar34 * 2);
            iVar23 = iVar23 + (int)*(short *)(lVar1 + uVar34 * 2) *
                              (int)*(short *)(lVar2 + uVar34 * 2);
            uVar25 = uVar34 + 2;
          } while (uVar34 + 2 < uVar31);
          lVar30 = uVar34 + 1;
        }
        else {
          iVar23 = 0;
          iVar42 = 0;
          iVar43 = 0;
          iVar44 = 0;
          uVar25 = 0;
          iVar45 = 0;
          iVar46 = 0;
          iVar47 = 0;
          iVar48 = 0;
          iVar28 = 0;
          iVar39 = 0;
          iVar40 = 0;
          iVar41 = 0;
          lVar2 = param_3 + 0x20 + (long)iVar17 * 2;
          lVar30 = lVar9 + 0x20 + lVar30 * 2;
          auVar15 = ZEXT432(uVar16);
          do {
            auVar49 = *(undefined1 (*) [16])(lVar2 + -0x20 + uVar25 * 4);
            auVar50 = *(undefined1 (*) [16])(lVar2 + -0x10 + uVar25 * 4);
            auVar3 = *(undefined1 (*) [16])(lVar2 + uVar25 * 4);
            auVar51 = *(undefined1 (*) [16])(lVar2 + 0x10 + uVar25 * 4);
            auVar53 = *(undefined1 (*) [16])(lVar30 + uVar25 * 4);
            auVar4 = *(undefined1 (*) [16])(lVar30 + 0x10 + uVar25 * 4);
            auVar10 = vpblendw_avx(auVar50,(undefined1  [16])0x0,0xaa);
            auVar11 = vpblendw_avx(auVar49,(undefined1  [16])0x0,0xaa);
            auVar50 = vpsrld_avx(auVar50,0x10);
            auVar49 = vpsrld_avx(auVar49,0x10);
            auVar10 = vpackusdw_avx(auVar11,auVar10);
            auVar11 = vpackusdw_avx(auVar49,auVar50);
            auVar49 = vpblendw_avx(auVar51,(undefined1  [16])0x0,0xaa);
            auVar50 = vpblendw_avx(auVar3,(undefined1  [16])0x0,0xaa);
            auVar52 = vpsrld_avx(auVar51,0x10);
            auVar51 = vpsrld_avx(auVar3,0x10);
            auVar3 = vpackusdw_avx(auVar50,auVar49);
            auVar51 = vpackusdw_avx(auVar51,auVar52);
            auVar49 = *(undefined1 (*) [16])(lVar30 + -0x20 + uVar25 * 4);
            auVar50 = *(undefined1 (*) [16])(lVar30 + -0x10 + uVar25 * 4);
            uVar25 = uVar25 + 0x10;
            auVar52 = vpblendw_avx(auVar50,(undefined1  [16])0x0,0xaa);
            auVar12 = vpblendw_avx(auVar49,(undefined1  [16])0x0,0xaa);
            auVar50 = vpsrld_avx(auVar50,0x10);
            auVar49 = vpsrld_avx(auVar49,0x10);
            auVar49 = vpackusdw_avx(auVar49,auVar50);
            auVar13 = vpblendw_avx(auVar53,(undefined1  [16])0x0,0xaa);
            auVar50 = vpackusdw_avx(auVar12,auVar52);
            auVar11 = vpmaddwd_avx(auVar49,auVar11);
            auVar49 = vpblendw_avx(auVar4,(undefined1  [16])0x0,0xaa);
            auVar50 = vpmaddwd_avx(auVar50,auVar10);
            auVar49 = vpackusdw_avx(auVar13,auVar49);
            auVar53 = vpsrld_avx(auVar53,0x10);
            auVar3 = vpmaddwd_avx(auVar49,auVar3);
            auVar49 = vpsrld_avx(auVar4,0x10);
            auVar49 = vpackusdw_avx(auVar53,auVar49);
            auVar49 = vpmaddwd_avx(auVar49,auVar51);
            auVar14._0_4_ = auVar50._0_4_ + auVar15._0_4_;
            auVar14._4_4_ = auVar50._4_4_ + auVar15._4_4_;
            auVar14._8_4_ = auVar50._8_4_ + auVar15._8_4_;
            auVar14._12_4_ = auVar50._12_4_ + auVar15._12_4_;
            iVar35 = auVar15._16_4_;
            auVar14._16_4_ = iVar35;
            iVar36 = auVar15._20_4_;
            auVar14._20_4_ = iVar36;
            iVar37 = auVar15._24_4_;
            auVar14._24_4_ = iVar37;
            iVar38 = auVar15._28_4_;
            auVar14._28_4_ = iVar38;
            iVar23 = auVar11._0_4_ + iVar23;
            iVar42 = auVar11._4_4_ + iVar42;
            iVar43 = auVar11._8_4_ + iVar43;
            iVar44 = auVar11._12_4_ + iVar44;
            iVar28 = auVar3._0_4_ + iVar28;
            iVar39 = auVar3._4_4_ + iVar39;
            iVar40 = auVar3._8_4_ + iVar40;
            iVar41 = auVar3._12_4_ + iVar41;
            iVar45 = auVar49._0_4_ + iVar45;
            iVar46 = auVar49._4_4_ + iVar46;
            iVar47 = auVar49._8_4_ + iVar47;
            iVar48 = auVar49._12_4_ + iVar48;
            auVar15 = auVar14;
          } while (uVar20 != uVar25);
          lVar30 = uVar20 * 2;
          auVar49._4_4_ = iVar46 + iVar42;
          auVar49._0_4_ = iVar45 + iVar23;
          auVar49._8_4_ = iVar47 + iVar43 + SUB164(ZEXT1216((undefined1  [12])0x0),8);
          auVar49._12_4_ = iVar48 + iVar44;
          auVar50._0_4_ = iVar28 + auVar14._0_4_ + iVar35;
          auVar50._4_4_ = iVar39 + auVar14._4_4_ + iVar36;
          auVar50._8_4_ = iVar40 + auVar14._8_4_ + iVar37;
          auVar50._12_4_ = iVar41 + auVar14._12_4_ + iVar38;
          auVar51 = vpshufd_avx(auVar49,0xee);
          auVar53 = vpshufd_avx(auVar50,0xee);
          auVar3._0_4_ = iVar45 + iVar23 + auVar51._0_4_;
          auVar3._4_4_ = iVar46 + iVar42 + auVar51._4_4_;
          auVar3._8_4_ = auVar49._8_4_ + auVar51._8_4_;
          auVar3._12_4_ = iVar48 + iVar44 + auVar51._12_4_;
          auVar51._0_4_ = auVar50._0_4_ + auVar53._0_4_;
          auVar51._4_4_ = auVar50._4_4_ + auVar53._4_4_;
          auVar51._8_4_ = auVar50._8_4_ + auVar53._8_4_;
          auVar51._12_4_ = auVar50._12_4_ + auVar53._12_4_;
          auVar49 = vpshufd_avx(auVar3,0x55);
          auVar50 = vpshufd_avx(auVar51,0x55);
          iVar23 = auVar3._0_4_ + auVar49._0_4_;
          iVar28 = auVar51._0_4_ + auVar50._0_4_;
          if (uVar19 != uVar20) goto code_r0x004ae8af;
        }
        uVar33 = (uint)lVar30;
        if ((int)uVar33 < iVar24) {
          iVar28 = iVar28 + (int)*(short *)(lVar1 + (ulong)(uVar33 & 0xfffffffe) * 2) *
                            (int)*(short *)(param_3 + (long)(int)(iVar17 + uVar33) * 2);
        }
        uVar25 = (ulong)((long)iVar23 + (long)iVar28) >> 0xf;
        iVar23 = (int)uVar25;
        sVar22 = (short)uVar25;
        sVar27 = (iVar23 < 0) + 0x7fff;
        if (sVar22 == iVar23) {
          sVar27 = sVar22;
        }
        iVar21 = iVar21 + iVar7;
        *(short *)(param_2 + uVar26 * 2) = sVar27;
        iVar23 = 0;
        if (iVar6 <= iVar21) {
          iVar23 = iVar6;
        }
        for (iVar32 = (uint)(iVar6 <= iVar21) + iVar32 + iVar8; iVar5 <= iVar32;
            iVar32 = iVar32 - iVar5) {
          iVar17 = iVar17 + 1;
        }
        iVar21 = iVar21 - iVar23;
        uVar26 = uVar26 + 1;
      } while (uVar26 != uVar29);
    }
  }
  if (param_5 != 0) {
    *(int *)(param_1 + 0x2c) = iVar21;
    *(int *)(param_1 + 0x28) = iVar32;
  }
  return iVar17;
}

