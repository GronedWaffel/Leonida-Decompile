/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2planeX_floatLE_c(long param_1,uint param_2,long param_3,long param_4,uint param_5)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  int iVar12;
  int iVar13;
  undefined1 auVar7 [16];
  int iVar14;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar15 [16];
  uint uVar16;
  float fVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  ulong uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int iVar27;
  int iVar28;
  int iVar29;
  undefined1 auVar26 [64];
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  
  fVar17 = _UNK_005e4c94;
  uVar16 = _UNK_005e4a90;
  if (0 < (int)param_5) {
    if ((int)param_2 < 1) {
      (*(code *)PTR_memset_0058b470)(param_4,0,(ulong)param_5 << 2);
      return;
    }
    uVar18 = 0;
    uVar19 = param_2 & 0x7ffffff0;
    uVar20 = param_2 & 0x7ffffffc;
    do {
      if (param_2 < 4) {
        uVar24 = 0xc0004000;
        uVar21 = 0;
code_r0x0034ae00:
        do {
          uVar22 = uVar21 + 1;
          uVar24 = uVar24 + (int)*(short *)(param_1 + uVar21 * 2) *
                            *(int *)(*(long *)(param_3 + uVar21 * 8) + uVar18 * 4);
          uVar21 = uVar22;
        } while (param_2 != uVar22);
      }
      else if (param_2 < 0x10) {
        uVar24 = 0xc0004000;
        uVar21 = 0;
code_r0x0034ad8a:
        auVar26 = ZEXT464(uVar24);
        do {
          lVar1 = uVar21 * 8;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = *(ulong *)(param_1 + uVar21 * 2);
          auVar15 = vpmovsxwd_avx(auVar5);
          uVar21 = uVar21 + 4;
          auVar15 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + lVar1) + uVar18 * 4)),auVar15)
          ;
          auVar10._0_4_ = auVar15._0_4_ + auVar26._0_4_;
          auVar10._4_4_ = auVar15._4_4_ + auVar26._4_4_;
          auVar10._8_4_ = auVar15._8_4_ + auVar26._8_4_;
          auVar10._12_4_ = auVar15._12_4_ + auVar26._12_4_;
          auVar26 = ZEXT1664(auVar10);
        } while (uVar20 != uVar21);
        auVar15 = vpshufd_avx(auVar10,0xee);
        auVar11._0_4_ = auVar10._0_4_ + auVar15._0_4_;
        auVar11._4_4_ = auVar10._4_4_ + auVar15._4_4_;
        auVar11._8_4_ = auVar10._8_4_ + auVar15._8_4_;
        auVar11._12_4_ = auVar10._12_4_ + auVar15._12_4_;
        auVar15 = vpshufd_avx(auVar11,0x55);
        uVar24 = auVar11._0_4_ + auVar15._0_4_;
        uVar21 = (ulong)uVar20;
        if (uVar20 != param_2) goto code_r0x0034ae00;
      }
      else {
        iVar25 = 0;
        iVar27 = 0;
        iVar28 = 0;
        iVar29 = 0;
        uVar21 = 0;
        auVar26 = ZEXT1664((undefined1  [16])0x0);
        iVar30 = 0;
        iVar31 = 0;
        iVar32 = 0;
        iVar33 = 0;
        auVar15 = ZEXT416(uVar16);
        do {
          auVar2._8_8_ = 0;
          auVar2._0_8_ = *(ulong *)(param_1 + uVar21);
          auVar2 = vpmovsxwd_avx(auVar2);
          auVar2 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + uVar21 * 4) + uVar18 * 4)),
                               auVar2);
          auVar7._0_4_ = auVar2._0_4_ + auVar15._0_4_;
          auVar7._4_4_ = auVar2._4_4_ + auVar15._4_4_;
          auVar7._8_4_ = auVar2._8_4_ + auVar15._8_4_;
          auVar7._12_4_ = auVar2._12_4_ + auVar15._12_4_;
          auVar15._8_8_ = 0;
          auVar15._0_8_ = *(ulong *)(param_1 + 8 + uVar21);
          auVar15 = vpmovsxwd_avx(auVar15);
          lVar1 = uVar21 * 4;
          auVar15 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x20 + uVar21 * 4) +
                                                 uVar18 * 4)),auVar15);
          iVar25 = auVar15._0_4_ + iVar25;
          iVar27 = auVar15._4_4_ + iVar27;
          iVar28 = auVar15._8_4_ + iVar28;
          iVar29 = auVar15._12_4_ + iVar29;
          auVar3._8_8_ = 0;
          auVar3._0_8_ = *(ulong *)(param_1 + 0x10 + uVar21);
          auVar15 = vpmovsxwd_avx(auVar3);
          auVar15 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x40 + uVar21 * 4) +
                                                 uVar18 * 4)),auVar15);
          iVar6 = auVar15._0_4_ + auVar26._0_4_;
          iVar12 = auVar15._4_4_ + auVar26._4_4_;
          iVar13 = auVar15._8_4_ + auVar26._8_4_;
          iVar14 = auVar15._12_4_ + auVar26._12_4_;
          auVar26 = ZEXT1664(CONCAT412(iVar14,CONCAT48(iVar13,CONCAT44(iVar12,iVar6))));
          auVar4._8_8_ = 0;
          auVar4._0_8_ = *(ulong *)(param_1 + 0x18 + uVar21);
          auVar15 = vpmovsxwd_avx(auVar4);
          uVar21 = uVar21 + 0x20;
          auVar15 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x60 + lVar1) + uVar18 * 4)),
                                auVar15);
          iVar30 = auVar15._0_4_ + iVar30;
          iVar31 = auVar15._4_4_ + iVar31;
          iVar32 = auVar15._8_4_ + iVar32;
          iVar33 = auVar15._12_4_ + iVar33;
          auVar15 = auVar7;
        } while ((param_2 >> 4) << 5 != uVar21);
        auVar8._0_4_ = iVar30 + iVar6 + iVar25 + auVar7._0_4_;
        auVar8._4_4_ = iVar31 + iVar12 + iVar27 + auVar7._4_4_;
        auVar8._8_4_ = iVar32 + iVar13 + iVar28 + auVar7._8_4_;
        auVar8._12_4_ = iVar33 + iVar14 + iVar29 + auVar7._12_4_;
        auVar15 = vpshufd_avx(auVar8,0xee);
        auVar9._0_4_ = auVar8._0_4_ + auVar15._0_4_;
        auVar9._4_4_ = auVar8._4_4_ + auVar15._4_4_;
        auVar9._8_4_ = auVar8._8_4_ + auVar15._8_4_;
        auVar9._12_4_ = auVar8._12_4_ + auVar15._12_4_;
        auVar15 = vpshufd_avx(auVar9,0x55);
        uVar24 = auVar9._0_4_ + auVar15._0_4_;
        if (uVar19 != param_2) {
          uVar21 = (ulong)uVar19;
          if ((param_2 & 0xc) == 0) goto code_r0x0034ae00;
          goto code_r0x0034ad8a;
        }
      }
      uVar23 = (int)uVar24 >> 0xf;
      if ((int)uVar24 >> 0xf < -0x7fff) {
        uVar23 = 0xffff8000;
      }
      if (0x7ffe < (int)uVar23) {
        uVar23 = 0x7fff;
      }
      *(float *)(param_4 + uVar18 * 4) = (float)((uVar23 ^ 0x8000) & 0xffff) * fVar17;
      uVar18 = uVar18 + 1;
    } while (uVar18 != param_5);
  }
  return;
}

