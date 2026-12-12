/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2nv12cX_16BE_c(undefined8 param_1,undefined8 param_2,long param_3,uint param_4,long param_5,
                      long param_6,long param_7,uint param_8)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  uint uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [64];
  int iVar24;
  int iVar26;
  int iVar27;
  int iVar28;
  undefined1 auVar25 [64];
  undefined1 auVar29 [64];
  uint uVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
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
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  undefined1 auStack_68 [16];
  
  if (0 < (int)param_8) {
    if ((int)param_4 < 1) {
      (*(code *)PTR_memset_0058b470)(param_7,0,(ulong)param_8 << 2);
      return;
    }
    auVar23 = ZEXT464(_UNK_005b02d0);
    uVar20 = 0;
    uVar16 = param_4 & 0x7ffffff0;
    uVar17 = param_4 & 0x7ffffffc;
    uVar30 = _UNK_005b1b60;
    do {
      if (param_4 < 4) {
        uVar21 = 0xc0004000;
        uVar18 = 0;
code_r0x00346c00:
        do {
          uVar19 = uVar18 + 1;
          uVar21 = uVar21 + (int)*(short *)(param_3 + uVar18 * 2) *
                            *(int *)(*(long *)(param_5 + uVar18 * 8) + uVar20 * 4);
          uVar18 = uVar19;
        } while (param_4 != uVar19);
      }
      else if (param_4 < 0x10) {
        uVar15 = 0xc0004000;
        uVar21 = 0xc0004000;
        uVar18 = 0;
code_r0x00346b28:
        auVar29 = ZEXT464(uVar15);
        auVar25 = ZEXT464(uVar21);
        do {
          lVar1 = uVar18 * 8;
          auVar3._8_8_ = 0;
          auVar3._0_8_ = *(ulong *)(param_3 + uVar18 * 2);
          auVar22 = vpmovsxwd_avx(auVar3);
          lVar2 = uVar18 * 8;
          uVar18 = uVar18 + 4;
          auVar14 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_5 + lVar1) + uVar20 * 4)),auVar22)
          ;
          auVar8._0_4_ = auVar14._0_4_ + auVar25._0_4_;
          auVar8._4_4_ = auVar14._4_4_ + auVar25._4_4_;
          auVar8._8_4_ = auVar14._8_4_ + auVar25._8_4_;
          auVar8._12_4_ = auVar14._12_4_ + auVar25._12_4_;
          auVar25 = ZEXT1664(auVar8);
          auVar22 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + lVar2) + uVar20 * 4)),auVar22)
          ;
          auVar9._0_4_ = auVar22._0_4_ + auVar29._0_4_;
          auVar9._4_4_ = auVar22._4_4_ + auVar29._4_4_;
          auVar9._8_4_ = auVar22._8_4_ + auVar29._8_4_;
          auVar9._12_4_ = auVar22._12_4_ + auVar29._12_4_;
          auVar29 = ZEXT1664(auVar9);
        } while (uVar17 != uVar18);
        auVar22 = vpshufd_avx(auVar9,0xee);
        auVar10._0_4_ = auVar9._0_4_ + auVar22._0_4_;
        auVar10._4_4_ = auVar9._4_4_ + auVar22._4_4_;
        auVar10._8_4_ = auVar9._8_4_ + auVar22._8_4_;
        auVar10._12_4_ = auVar9._12_4_ + auVar22._12_4_;
        vpshufd_avx(auVar10,0x55);
        auVar22 = vpshufd_avx(auVar8,0xee);
        auVar11._0_4_ = auVar8._0_4_ + auVar22._0_4_;
        auVar11._4_4_ = auVar8._4_4_ + auVar22._4_4_;
        auVar11._8_4_ = auVar8._8_4_ + auVar22._8_4_;
        auVar11._12_4_ = auVar8._12_4_ + auVar22._12_4_;
        auVar22 = vpshufd_avx(auVar11,0x55);
        uVar21 = auVar11._0_4_ + auVar22._0_4_;
        uVar18 = (ulong)uVar17;
        if (uVar17 != param_4) goto code_r0x00346c00;
      }
      else {
        iVar44 = 0;
        iVar45 = 0;
        iVar46 = 0;
        auStack_68._0_12_ = ZEXT812(0);
        auStack_68._12_4_ = 0;
        iVar31 = 0;
        iVar32 = 0;
        iVar33 = 0;
        iVar34 = 0;
        uVar18 = 0;
        iVar47 = 0;
        iVar48 = 0;
        iVar49 = 0;
        iVar50 = 0;
        iVar51 = 0;
        iVar52 = 0;
        iVar53 = 0;
        iVar54 = 0;
        iVar35 = 0;
        iVar36 = 0;
        iVar37 = 0;
        iVar38 = 0;
        iVar39 = 0;
        iVar40 = 0;
        iVar41 = 0;
        iVar42 = 0;
        iVar43 = _UNK_005e4a90;
        iVar24 = _UNK_005e4a90;
        iVar26 = iVar44;
        iVar27 = iVar45;
        iVar28 = iVar46;
        do {
          auVar22._8_8_ = 0;
          auVar22._0_8_ = *(ulong *)(param_3 + uVar18);
          auVar22 = vpmovsxwd_avx(auVar22);
          auVar14 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_5 + uVar18 * 4) + uVar20 * 4)),
                                auVar22);
          iVar24 = auVar14._0_4_ + iVar24;
          iVar26 = auVar14._4_4_ + iVar26;
          iVar27 = auVar14._8_4_ + iVar27;
          iVar28 = auVar14._12_4_ + iVar28;
          auVar14._8_8_ = 0;
          auVar14._0_8_ = *(ulong *)(param_3 + 8 + uVar18);
          auVar14 = vpmovsxwd_avx(auVar14);
          auVar12 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_5 + 0x20 + uVar18 * 4) +
                                                 uVar20 * 4)),auVar14);
          auStack_68._0_4_ = auVar12._0_4_ + auStack_68._0_4_;
          auStack_68._4_4_ = auVar12._4_4_ + auStack_68._4_4_;
          auStack_68._8_4_ = auVar12._8_4_ + auStack_68._8_4_;
          auStack_68._12_4_ = auVar12._12_4_ + auStack_68._12_4_;
          auVar12._8_8_ = 0;
          auVar12._0_8_ = *(ulong *)(param_3 + 0x10 + uVar18);
          auVar12 = vpmovsxwd_avx(auVar12);
          auVar13 = vpmulld_avx(auVar12,ZEXT416(*(uint *)(*(long *)(param_5 + 0x40 + uVar18 * 4) +
                                                         uVar20 * 4)));
          iVar35 = auVar13._0_4_ + iVar35;
          iVar36 = auVar13._4_4_ + iVar36;
          iVar37 = auVar13._8_4_ + iVar37;
          iVar38 = auVar13._12_4_ + iVar38;
          auVar13._8_8_ = 0;
          auVar13._0_8_ = *(ulong *)(param_3 + 0x18 + uVar18);
          auVar13 = vpmovsxwd_avx(auVar13);
          lVar1 = uVar18 * 4;
          auVar22 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + uVar18 * 4) + uVar20 * 4)),
                                auVar22);
          iVar43 = iVar43 + auVar22._0_4_;
          iVar44 = iVar44 + auVar22._4_4_;
          iVar45 = iVar45 + auVar22._8_4_;
          iVar46 = iVar46 + auVar22._12_4_;
          auVar22 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_5 + 0x60 + uVar18 * 4) +
                                                 uVar20 * 4)),auVar13);
          iVar39 = auVar22._0_4_ + iVar39;
          iVar40 = auVar22._4_4_ + iVar40;
          iVar41 = auVar22._8_4_ + iVar41;
          iVar42 = auVar22._12_4_ + iVar42;
          lVar2 = uVar18 * 4;
          auVar22 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x20 + uVar18 * 4) +
                                                 uVar20 * 4)),auVar14);
          iVar31 = auVar22._0_4_ + iVar31;
          iVar32 = auVar22._4_4_ + iVar32;
          iVar33 = auVar22._8_4_ + iVar33;
          iVar34 = auVar22._12_4_ + iVar34;
          uVar18 = uVar18 + 0x20;
          auVar22 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x40 + lVar1) + uVar20 * 4)),
                                auVar12);
          iVar47 = iVar47 + auVar22._0_4_;
          iVar48 = iVar48 + auVar22._4_4_;
          iVar49 = iVar49 + auVar22._8_4_;
          iVar50 = iVar50 + auVar22._12_4_;
          auVar22 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x60 + lVar2) + uVar20 * 4)),
                                auVar13);
          iVar51 = iVar51 + auVar22._0_4_;
          iVar52 = iVar52 + auVar22._4_4_;
          iVar53 = iVar53 + auVar22._8_4_;
          iVar54 = iVar54 + auVar22._12_4_;
        } while ((param_4 >> 4) << 5 != uVar18);
        auVar4._0_4_ = iVar51 + iVar47 + iVar43 + iVar31;
        auVar4._4_4_ = iVar52 + iVar48 + iVar44 + iVar32;
        auVar4._8_4_ = iVar53 + iVar49 + iVar45 + iVar33;
        auVar4._12_4_ = iVar54 + iVar50 + iVar46 + iVar34;
        auVar22 = vpshufd_avx(auVar4,0xee);
        auVar5._0_4_ = auVar4._0_4_ + auVar22._0_4_;
        auVar5._4_4_ = auVar4._4_4_ + auVar22._4_4_;
        auVar5._8_4_ = auVar4._8_4_ + auVar22._8_4_;
        auVar5._12_4_ = auVar4._12_4_ + auVar22._12_4_;
        auVar22 = vpshufd_avx(auVar5,0x55);
        uVar15 = auVar5._0_4_ + auVar22._0_4_;
        auVar6._0_4_ = iVar39 + iVar35 + iVar24 + auStack_68._0_4_;
        auVar6._4_4_ = iVar40 + iVar36 + iVar26 + auStack_68._4_4_;
        auVar6._8_4_ = iVar41 + iVar37 + iVar27 + auStack_68._8_4_;
        auVar6._12_4_ = iVar42 + iVar38 + iVar28 + auStack_68._12_4_;
        auVar22 = vpshufd_avx(auVar6,0xee);
        auVar7._0_4_ = auVar6._0_4_ + auVar22._0_4_;
        auVar7._4_4_ = auVar6._4_4_ + auVar22._4_4_;
        auVar7._8_4_ = auVar6._8_4_ + auVar22._8_4_;
        auVar7._12_4_ = auVar6._12_4_ + auVar22._12_4_;
        auVar22 = vpshufd_avx(auVar7,0x55);
        uVar21 = auVar7._0_4_ + auVar22._0_4_;
        uVar30 = _UNK_005b1b60;
        if (uVar16 != param_4) {
          auVar23 = ZEXT464(_UNK_005b02d0);
          uVar18 = (ulong)uVar16;
          if ((param_4 & 0xc) == 0) goto code_r0x00346c00;
          goto code_r0x00346b28;
        }
        auVar23 = ZEXT464(_UNK_005b02d0);
      }
      auVar22 = vpsrad_avx(ZEXT416(uVar21),0xf);
      auVar22 = vpackssdw_avx(auVar22,auVar22);
      auVar22 = vpshufb_avx(auVar22,auVar23._0_16_);
      *(uint *)(param_7 + uVar20 * 4) = auVar22._0_4_ ^ uVar30;
      uVar20 = uVar20 + 1;
    } while (uVar20 != param_8);
  }
  return;
}

