/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2planeX_floatBE_c(long param_1,uint param_2,long param_3,long param_4,uint param_5)

{
  long lVar1;
  undefined4 uVar2;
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
  float fVar18;
  ulong uVar19;
  uint uVar20;
  uint uVar21;
  ulong uVar22;
  ulong uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar28;
  int iVar29;
  int iVar30;
  undefined1 auVar27 [64];
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  
  fVar18 = _UNK_005e4c94;
  uVar17 = _UNK_005e4a90;
  if (0 < (int)param_5) {
    if ((int)param_2 < 1) {
      (*(code *)PTR_memset_0058b470)(param_4,0,(ulong)param_5 << 2);
      return;
    }
    uVar19 = 0;
    uVar20 = param_2 & 0x7ffffff0;
    uVar21 = param_2 & 0x7ffffffc;
    do {
      if (param_2 < 4) {
        uVar25 = 0xc0004000;
        uVar22 = 0;
code_r0x0034a9f0:
        do {
          uVar23 = uVar22 + 1;
          uVar25 = uVar25 + (int)*(short *)(param_1 + uVar22 * 2) *
                            *(int *)(*(long *)(param_3 + uVar22 * 8) + uVar19 * 4);
          uVar22 = uVar23;
        } while (param_2 != uVar23);
      }
      else if (param_2 < 0x10) {
        uVar25 = 0xc0004000;
        uVar22 = 0;
code_r0x0034a97a:
        auVar27 = ZEXT464(uVar25);
        do {
          lVar1 = uVar22 * 8;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = *(ulong *)(param_1 + uVar22 * 2);
          auVar16 = vpmovsxwd_avx(auVar6);
          uVar22 = uVar22 + 4;
          auVar16 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + lVar1) + uVar19 * 4)),auVar16)
          ;
          auVar11._0_4_ = auVar16._0_4_ + auVar27._0_4_;
          auVar11._4_4_ = auVar16._4_4_ + auVar27._4_4_;
          auVar11._8_4_ = auVar16._8_4_ + auVar27._8_4_;
          auVar11._12_4_ = auVar16._12_4_ + auVar27._12_4_;
          auVar27 = ZEXT1664(auVar11);
        } while (uVar21 != uVar22);
        auVar16 = vpshufd_avx(auVar11,0xee);
        auVar12._0_4_ = auVar11._0_4_ + auVar16._0_4_;
        auVar12._4_4_ = auVar11._4_4_ + auVar16._4_4_;
        auVar12._8_4_ = auVar11._8_4_ + auVar16._8_4_;
        auVar12._12_4_ = auVar11._12_4_ + auVar16._12_4_;
        auVar16 = vpshufd_avx(auVar12,0x55);
        uVar25 = auVar12._0_4_ + auVar16._0_4_;
        uVar22 = (ulong)uVar21;
        if (uVar21 != param_2) goto code_r0x0034a9f0;
      }
      else {
        iVar26 = 0;
        iVar28 = 0;
        iVar29 = 0;
        iVar30 = 0;
        uVar22 = 0;
        auVar27 = ZEXT1664((undefined1  [16])0x0);
        iVar31 = 0;
        iVar32 = 0;
        iVar33 = 0;
        iVar34 = 0;
        auVar16 = ZEXT416(uVar17);
        do {
          auVar3._8_8_ = 0;
          auVar3._0_8_ = *(ulong *)(param_1 + uVar22);
          auVar3 = vpmovsxwd_avx(auVar3);
          auVar3 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + uVar22 * 4) + uVar19 * 4)),
                               auVar3);
          auVar8._0_4_ = auVar3._0_4_ + auVar16._0_4_;
          auVar8._4_4_ = auVar3._4_4_ + auVar16._4_4_;
          auVar8._8_4_ = auVar3._8_4_ + auVar16._8_4_;
          auVar8._12_4_ = auVar3._12_4_ + auVar16._12_4_;
          auVar16._8_8_ = 0;
          auVar16._0_8_ = *(ulong *)(param_1 + 8 + uVar22);
          auVar16 = vpmovsxwd_avx(auVar16);
          lVar1 = uVar22 * 4;
          auVar16 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x20 + uVar22 * 4) +
                                                 uVar19 * 4)),auVar16);
          iVar26 = auVar16._0_4_ + iVar26;
          iVar28 = auVar16._4_4_ + iVar28;
          iVar29 = auVar16._8_4_ + iVar29;
          iVar30 = auVar16._12_4_ + iVar30;
          auVar4._8_8_ = 0;
          auVar4._0_8_ = *(ulong *)(param_1 + 0x10 + uVar22);
          auVar16 = vpmovsxwd_avx(auVar4);
          auVar16 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x40 + uVar22 * 4) +
                                                 uVar19 * 4)),auVar16);
          iVar7 = auVar16._0_4_ + auVar27._0_4_;
          iVar13 = auVar16._4_4_ + auVar27._4_4_;
          iVar14 = auVar16._8_4_ + auVar27._8_4_;
          iVar15 = auVar16._12_4_ + auVar27._12_4_;
          auVar27 = ZEXT1664(CONCAT412(iVar15,CONCAT48(iVar14,CONCAT44(iVar13,iVar7))));
          auVar5._8_8_ = 0;
          auVar5._0_8_ = *(ulong *)(param_1 + 0x18 + uVar22);
          auVar16 = vpmovsxwd_avx(auVar5);
          uVar22 = uVar22 + 0x20;
          auVar16 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x60 + lVar1) + uVar19 * 4)),
                                auVar16);
          iVar31 = auVar16._0_4_ + iVar31;
          iVar32 = auVar16._4_4_ + iVar32;
          iVar33 = auVar16._8_4_ + iVar33;
          iVar34 = auVar16._12_4_ + iVar34;
          auVar16 = auVar8;
        } while ((param_2 >> 4) << 5 != uVar22);
        auVar9._0_4_ = iVar31 + iVar7 + iVar26 + auVar8._0_4_;
        auVar9._4_4_ = iVar32 + iVar13 + iVar28 + auVar8._4_4_;
        auVar9._8_4_ = iVar33 + iVar14 + iVar29 + auVar8._8_4_;
        auVar9._12_4_ = iVar34 + iVar15 + iVar30 + auVar8._12_4_;
        auVar16 = vpshufd_avx(auVar9,0xee);
        auVar10._0_4_ = auVar9._0_4_ + auVar16._0_4_;
        auVar10._4_4_ = auVar9._4_4_ + auVar16._4_4_;
        auVar10._8_4_ = auVar9._8_4_ + auVar16._8_4_;
        auVar10._12_4_ = auVar9._12_4_ + auVar16._12_4_;
        auVar16 = vpshufd_avx(auVar10,0x55);
        uVar25 = auVar10._0_4_ + auVar16._0_4_;
        if (uVar20 != param_2) {
          uVar22 = (ulong)uVar20;
          if ((param_2 & 0xc) == 0) goto code_r0x0034a9f0;
          goto code_r0x0034a97a;
        }
      }
      uVar24 = (int)uVar25 >> 0xf;
      if ((int)uVar25 >> 0xf < -0x7fff) {
        uVar24 = 0xffff8000;
      }
      if (0x7ffe < (int)uVar24) {
        uVar24 = 0x7fff;
      }
      uVar2 = swap_bytes((float)((uVar24 ^ 0x8000) & 0xffff) * fVar18);
      *(undefined4 *)(param_4 + uVar19 * 4) = uVar2;
      uVar19 = uVar19 + 1;
    } while (uVar19 != param_5);
  }
  return;
}

