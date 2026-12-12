/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2planeX_16BE_c(long param_1,uint param_2,long param_3,long param_4,uint param_5)

{
  long lVar1;
  undefined2 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  int iVar13;
  int iVar14;
  undefined1 auVar8 [16];
  int iVar15;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar16 [16];
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  ulong uVar22;
  int iVar23;
  uint uVar24;
  int iVar26;
  int iVar27;
  int iVar28;
  undefined1 auVar25 [64];
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  
  uVar17 = _UNK_005e4a90;
  if (0 < (int)param_5) {
    if ((int)param_2 < 1) {
      (*(code *)PTR_memset_0058b470)(param_4,0,param_5 * 2);
      return;
    }
    uVar18 = 0;
    uVar19 = param_2 & 0x7ffffff0;
    uVar20 = param_2 & 0x7ffffffc;
    do {
      if (param_2 < 4) {
        uVar24 = 0xc0004000;
        uVar21 = 0;
code_r0x00345f70:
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
code_r0x00345efa:
        auVar25 = ZEXT464(uVar24);
        do {
          lVar1 = uVar21 * 8;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = *(ulong *)(param_1 + uVar21 * 2);
          auVar16 = vpmovsxwd_avx(auVar6);
          uVar21 = uVar21 + 4;
          auVar16 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + lVar1) + uVar18 * 4)),auVar16)
          ;
          auVar11._0_4_ = auVar16._0_4_ + auVar25._0_4_;
          auVar11._4_4_ = auVar16._4_4_ + auVar25._4_4_;
          auVar11._8_4_ = auVar16._8_4_ + auVar25._8_4_;
          auVar11._12_4_ = auVar16._12_4_ + auVar25._12_4_;
          auVar25 = ZEXT1664(auVar11);
        } while (uVar20 != uVar21);
        auVar16 = vpshufd_avx(auVar11,0xee);
        auVar12._0_4_ = auVar11._0_4_ + auVar16._0_4_;
        auVar12._4_4_ = auVar11._4_4_ + auVar16._4_4_;
        auVar12._8_4_ = auVar11._8_4_ + auVar16._8_4_;
        auVar12._12_4_ = auVar11._12_4_ + auVar16._12_4_;
        auVar16 = vpshufd_avx(auVar12,0x55);
        uVar24 = auVar12._0_4_ + auVar16._0_4_;
        uVar21 = (ulong)uVar20;
        if (uVar20 != param_2) goto code_r0x00345f70;
      }
      else {
        iVar23 = 0;
        iVar26 = 0;
        iVar27 = 0;
        iVar28 = 0;
        uVar21 = 0;
        auVar25 = ZEXT1664((undefined1  [16])0x0);
        iVar29 = 0;
        iVar30 = 0;
        iVar31 = 0;
        iVar32 = 0;
        auVar16 = ZEXT416(uVar17);
        do {
          auVar3._8_8_ = 0;
          auVar3._0_8_ = *(ulong *)(param_1 + uVar21);
          auVar3 = vpmovsxwd_avx(auVar3);
          auVar3 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + uVar21 * 4) + uVar18 * 4)),
                               auVar3);
          auVar8._0_4_ = auVar3._0_4_ + auVar16._0_4_;
          auVar8._4_4_ = auVar3._4_4_ + auVar16._4_4_;
          auVar8._8_4_ = auVar3._8_4_ + auVar16._8_4_;
          auVar8._12_4_ = auVar3._12_4_ + auVar16._12_4_;
          auVar16._8_8_ = 0;
          auVar16._0_8_ = *(ulong *)(param_1 + 8 + uVar21);
          auVar16 = vpmovsxwd_avx(auVar16);
          lVar1 = uVar21 * 4;
          auVar16 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x20 + uVar21 * 4) +
                                                 uVar18 * 4)),auVar16);
          iVar23 = auVar16._0_4_ + iVar23;
          iVar26 = auVar16._4_4_ + iVar26;
          iVar27 = auVar16._8_4_ + iVar27;
          iVar28 = auVar16._12_4_ + iVar28;
          auVar4._8_8_ = 0;
          auVar4._0_8_ = *(ulong *)(param_1 + 0x10 + uVar21);
          auVar16 = vpmovsxwd_avx(auVar4);
          auVar16 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x40 + uVar21 * 4) +
                                                 uVar18 * 4)),auVar16);
          iVar7 = auVar16._0_4_ + auVar25._0_4_;
          iVar13 = auVar16._4_4_ + auVar25._4_4_;
          iVar14 = auVar16._8_4_ + auVar25._8_4_;
          iVar15 = auVar16._12_4_ + auVar25._12_4_;
          auVar25 = ZEXT1664(CONCAT412(iVar15,CONCAT48(iVar14,CONCAT44(iVar13,iVar7))));
          auVar5._8_8_ = 0;
          auVar5._0_8_ = *(ulong *)(param_1 + 0x18 + uVar21);
          auVar16 = vpmovsxwd_avx(auVar5);
          uVar21 = uVar21 + 0x20;
          auVar16 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x60 + lVar1) + uVar18 * 4)),
                                auVar16);
          iVar29 = auVar16._0_4_ + iVar29;
          iVar30 = auVar16._4_4_ + iVar30;
          iVar31 = auVar16._8_4_ + iVar31;
          iVar32 = auVar16._12_4_ + iVar32;
          auVar16 = auVar8;
        } while ((param_2 >> 4) << 5 != uVar21);
        auVar9._0_4_ = iVar29 + iVar7 + iVar23 + auVar8._0_4_;
        auVar9._4_4_ = iVar30 + iVar13 + iVar26 + auVar8._4_4_;
        auVar9._8_4_ = iVar31 + iVar14 + iVar27 + auVar8._8_4_;
        auVar9._12_4_ = iVar32 + iVar15 + iVar28 + auVar8._12_4_;
        auVar16 = vpshufd_avx(auVar9,0xee);
        auVar10._0_4_ = auVar9._0_4_ + auVar16._0_4_;
        auVar10._4_4_ = auVar9._4_4_ + auVar16._4_4_;
        auVar10._8_4_ = auVar9._8_4_ + auVar16._8_4_;
        auVar10._12_4_ = auVar9._12_4_ + auVar16._12_4_;
        auVar16 = vpshufd_avx(auVar10,0x55);
        uVar24 = auVar10._0_4_ + auVar16._0_4_;
        if (uVar19 != param_2) {
          uVar21 = (ulong)uVar19;
          if ((param_2 & 0xc) == 0) goto code_r0x00345f70;
          goto code_r0x00345efa;
        }
      }
      iVar23 = (int)uVar24 >> 0xf;
      if ((int)uVar24 >> 0xf < -0x7fff) {
        iVar23 = -0x8000;
      }
      if (0x7ffe < iVar23) {
        iVar23 = 0x7fff;
      }
      uVar2 = swap_bytes((ushort)iVar23 ^ 0x8000);
      *(undefined2 *)(param_4 + uVar18 * 2) = uVar2;
      uVar18 = uVar18 + 1;
    } while (uVar18 != param_5);
  }
  return;
}

