/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void hScale8To19_c(undefined8 param_1,long param_2,uint param_3,long param_4,long param_5,
                  long param_6,uint param_7)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  uint uVar20;
  ulong uVar21;
  uint uVar22;
  long lVar23;
  int iVar24;
  int iVar26;
  int iVar27;
  int iVar28;
  undefined1 auVar25 [64];
  int iVar29;
  int iVar30;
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
  
  if (0 < (int)param_3) {
    if ((int)param_7 < 1) {
      (*(code *)PTR_memset_0058b470)(param_2,0,(ulong)param_3 << 2);
      return;
    }
    lVar17 = param_5 + 0x30;
    uVar21 = 0;
    lVar15 = (ulong)param_7 * 2;
    uVar16 = (ulong)(param_7 & 0x7fffffe0);
    uVar20 = param_7 & 0x7ffffffc;
    do {
      lVar23 = (long)*(int *)(param_6 + uVar21 * 4);
      lVar1 = param_4 + lVar23;
      if (param_7 < 4) {
        uVar22 = 0;
        uVar19 = 0;
code_r0x0033c770:
        do {
          uVar18 = uVar19 + 1;
          uVar22 = uVar22 + (int)*(short *)(param_5 + uVar19 * 2) * (uint)*(byte *)(lVar1 + uVar19);
          uVar19 = uVar18;
        } while (param_7 != uVar18);
      }
      else if (param_7 < 0x20) {
        uVar22 = 0;
        uVar19 = 0;
code_r0x0033c70c:
        auVar25 = ZEXT464(uVar22);
        do {
          auVar9 = vpmovzxbd_avx(ZEXT416(*(uint *)(lVar1 + uVar19)));
          auVar4._8_8_ = 0;
          auVar4._0_8_ = *(ulong *)(param_5 + uVar19 * 2);
          auVar10 = vpmovzxwd_avx(auVar4);
          uVar19 = uVar19 + 4;
          auVar9 = vpmaddwd_avx(auVar10,auVar9);
          auVar7._0_4_ = auVar9._0_4_ + auVar25._0_4_;
          auVar7._4_4_ = auVar9._4_4_ + auVar25._4_4_;
          auVar7._8_4_ = auVar9._8_4_ + auVar25._8_4_;
          auVar7._12_4_ = auVar9._12_4_ + auVar25._12_4_;
          auVar25 = ZEXT1664(auVar7);
        } while (uVar20 != uVar19);
        auVar9 = vpshufd_avx(auVar7,0xee);
        auVar8._0_4_ = auVar7._0_4_ + auVar9._0_4_;
        auVar8._4_4_ = auVar7._4_4_ + auVar9._4_4_;
        auVar8._8_4_ = auVar7._8_4_ + auVar9._8_4_;
        auVar8._12_4_ = auVar7._12_4_ + auVar9._12_4_;
        auVar9 = vpshufd_avx(auVar8,0x55);
        uVar22 = auVar8._0_4_ + auVar9._0_4_;
        uVar19 = (ulong)uVar20;
        if (uVar20 != param_7) goto code_r0x0033c770;
      }
      else {
        iVar24 = 0;
        iVar26 = 0;
        iVar27 = 0;
        iVar28 = 0;
        uVar19 = 0;
        iVar29 = 0;
        iVar30 = 0;
        iVar31 = 0;
        iVar32 = 0;
        auVar25 = ZEXT1664((undefined1  [16])0x0);
        iVar37 = 0;
        iVar38 = 0;
        iVar39 = 0;
        iVar40 = 0;
        lVar23 = lVar23 + param_4 + 0x18;
        do {
          auVar9._8_8_ = 0;
          auVar9._0_8_ = *(ulong *)(lVar23 + -0x18 + uVar19);
          auVar9 = vpmovzxbw_avx(auVar9);
          auVar10._8_8_ = 0;
          auVar10._0_8_ = *(ulong *)(lVar23 + -0x10 + uVar19);
          auVar10 = vpmovzxbw_avx(auVar10);
          auVar2._8_8_ = 0;
          auVar2._0_8_ = *(ulong *)(lVar23 + -8 + uVar19);
          auVar2 = vpmovzxbw_avx(auVar2);
          auVar3._8_8_ = 0;
          auVar3._0_8_ = *(ulong *)(lVar23 + uVar19);
          auVar3 = vpmovzxbw_avx(auVar3);
          auVar9 = vpmaddwd_avx(auVar9,*(undefined1 (*) [16])(lVar17 + -0x30 + uVar19 * 2));
          iVar24 = auVar9._0_4_ + iVar24;
          iVar26 = auVar9._4_4_ + iVar26;
          iVar27 = auVar9._8_4_ + iVar27;
          iVar28 = auVar9._12_4_ + iVar28;
          auVar9 = vpmaddwd_avx(auVar10,*(undefined1 (*) [16])(lVar17 + -0x20 + uVar19 * 2));
          iVar29 = auVar9._0_4_ + iVar29;
          iVar30 = auVar9._4_4_ + iVar30;
          iVar31 = auVar9._8_4_ + iVar31;
          iVar32 = auVar9._12_4_ + iVar32;
          auVar9 = vpmaddwd_avx(auVar2,*(undefined1 (*) [16])(lVar17 + -0x10 + uVar19 * 2));
          iVar11 = auVar9._0_4_ + auVar25._0_4_;
          iVar12 = auVar9._4_4_ + auVar25._4_4_;
          iVar13 = auVar9._8_4_ + auVar25._8_4_;
          iVar14 = auVar9._12_4_ + auVar25._12_4_;
          iVar33 = auVar25._16_4_;
          iVar34 = auVar25._20_4_;
          iVar35 = auVar25._24_4_;
          iVar36 = auVar25._28_4_;
          auVar25 = ZEXT3264(CONCAT428(iVar36,CONCAT424(iVar35,CONCAT420(iVar34,CONCAT416(iVar33,
                                                  CONCAT412(iVar14,CONCAT48(iVar13,CONCAT44(iVar12,
                                                  iVar11))))))));
          auVar9 = vpmaddwd_avx(auVar3,*(undefined1 (*) [16])(lVar17 + uVar19 * 2));
          uVar19 = uVar19 + 0x20;
          iVar37 = auVar9._0_4_ + iVar37;
          iVar38 = auVar9._4_4_ + iVar38;
          iVar39 = auVar9._8_4_ + iVar39;
          iVar40 = auVar9._12_4_ + iVar40;
        } while (uVar16 != uVar19);
        auVar5._0_4_ = iVar37 + iVar11 + iVar29 + iVar24 + iVar33;
        auVar5._4_4_ = iVar38 + iVar12 + iVar30 + iVar26 + iVar34;
        auVar5._8_4_ = iVar39 + iVar13 + iVar31 + iVar27 + iVar35;
        auVar5._12_4_ = iVar40 + iVar14 + iVar32 + iVar28 + iVar36;
        auVar9 = vpshufd_avx(auVar5,0xee);
        auVar6._0_4_ = auVar5._0_4_ + auVar9._0_4_;
        auVar6._4_4_ = auVar5._4_4_ + auVar9._4_4_;
        auVar6._8_4_ = auVar5._8_4_ + auVar9._8_4_;
        auVar6._12_4_ = auVar5._12_4_ + auVar9._12_4_;
        auVar9 = vpshufd_avx(auVar6,0x55);
        uVar22 = auVar6._0_4_ + auVar9._0_4_;
        if ((param_7 & 0x7fffffe0) != param_7) {
          uVar19 = uVar16;
          if ((param_7 & 0x1c) == 0) goto code_r0x0033c770;
          goto code_r0x0033c70c;
        }
      }
      iVar24 = (int)uVar22 >> 3;
      if (0x7fffe < (int)uVar22 >> 3) {
        iVar24 = 0x7ffff;
      }
      lVar17 = lVar17 + lVar15;
      param_5 = param_5 + lVar15;
      *(int *)(param_2 + uVar21 * 4) = iVar24;
      uVar21 = uVar21 + 1;
    } while (uVar21 != param_3);
  }
  return;
}

