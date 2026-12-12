/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2planeX_16LE_c(long param_1,uint param_2,long param_3,long param_4,uint param_5)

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
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  int iVar22;
  uint uVar23;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined1 auVar24 [64];
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  
  uVar16 = _UNK_005e4a90;
  if (0 < (int)param_5) {
    if ((int)param_2 < 1) {
      (*(code *)PTR_memset_0058b470)(param_4,0,param_5 * 2);
      return;
    }
    uVar17 = 0;
    uVar18 = param_2 & 0x7ffffff0;
    uVar19 = param_2 & 0x7ffffffc;
    do {
      if (param_2 < 4) {
        uVar23 = 0xc0004000;
        uVar20 = 0;
code_r0x00346260:
        do {
          uVar21 = uVar20 + 1;
          uVar23 = uVar23 + (int)*(short *)(param_1 + uVar20 * 2) *
                            *(int *)(*(long *)(param_3 + uVar20 * 8) + uVar17 * 4);
          uVar20 = uVar21;
        } while (param_2 != uVar21);
      }
      else if (param_2 < 0x10) {
        uVar23 = 0xc0004000;
        uVar20 = 0;
code_r0x003461ea:
        auVar24 = ZEXT464(uVar23);
        do {
          lVar1 = uVar20 * 8;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = *(ulong *)(param_1 + uVar20 * 2);
          auVar15 = vpmovsxwd_avx(auVar5);
          uVar20 = uVar20 + 4;
          auVar15 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + lVar1) + uVar17 * 4)),auVar15)
          ;
          auVar10._0_4_ = auVar15._0_4_ + auVar24._0_4_;
          auVar10._4_4_ = auVar15._4_4_ + auVar24._4_4_;
          auVar10._8_4_ = auVar15._8_4_ + auVar24._8_4_;
          auVar10._12_4_ = auVar15._12_4_ + auVar24._12_4_;
          auVar24 = ZEXT1664(auVar10);
        } while (uVar19 != uVar20);
        auVar15 = vpshufd_avx(auVar10,0xee);
        auVar11._0_4_ = auVar10._0_4_ + auVar15._0_4_;
        auVar11._4_4_ = auVar10._4_4_ + auVar15._4_4_;
        auVar11._8_4_ = auVar10._8_4_ + auVar15._8_4_;
        auVar11._12_4_ = auVar10._12_4_ + auVar15._12_4_;
        auVar15 = vpshufd_avx(auVar11,0x55);
        uVar23 = auVar11._0_4_ + auVar15._0_4_;
        uVar20 = (ulong)uVar19;
        if (uVar19 != param_2) goto code_r0x00346260;
      }
      else {
        iVar22 = 0;
        iVar25 = 0;
        iVar26 = 0;
        iVar27 = 0;
        uVar20 = 0;
        auVar24 = ZEXT1664((undefined1  [16])0x0);
        iVar28 = 0;
        iVar29 = 0;
        iVar30 = 0;
        iVar31 = 0;
        auVar15 = ZEXT416(uVar16);
        do {
          auVar2._8_8_ = 0;
          auVar2._0_8_ = *(ulong *)(param_1 + uVar20);
          auVar2 = vpmovsxwd_avx(auVar2);
          auVar2 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + uVar20 * 4) + uVar17 * 4)),
                               auVar2);
          auVar7._0_4_ = auVar2._0_4_ + auVar15._0_4_;
          auVar7._4_4_ = auVar2._4_4_ + auVar15._4_4_;
          auVar7._8_4_ = auVar2._8_4_ + auVar15._8_4_;
          auVar7._12_4_ = auVar2._12_4_ + auVar15._12_4_;
          auVar15._8_8_ = 0;
          auVar15._0_8_ = *(ulong *)(param_1 + 8 + uVar20);
          auVar15 = vpmovsxwd_avx(auVar15);
          lVar1 = uVar20 * 4;
          auVar15 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x20 + uVar20 * 4) +
                                                 uVar17 * 4)),auVar15);
          iVar22 = auVar15._0_4_ + iVar22;
          iVar25 = auVar15._4_4_ + iVar25;
          iVar26 = auVar15._8_4_ + iVar26;
          iVar27 = auVar15._12_4_ + iVar27;
          auVar3._8_8_ = 0;
          auVar3._0_8_ = *(ulong *)(param_1 + 0x10 + uVar20);
          auVar15 = vpmovsxwd_avx(auVar3);
          auVar15 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x40 + uVar20 * 4) +
                                                 uVar17 * 4)),auVar15);
          iVar6 = auVar15._0_4_ + auVar24._0_4_;
          iVar12 = auVar15._4_4_ + auVar24._4_4_;
          iVar13 = auVar15._8_4_ + auVar24._8_4_;
          iVar14 = auVar15._12_4_ + auVar24._12_4_;
          auVar24 = ZEXT1664(CONCAT412(iVar14,CONCAT48(iVar13,CONCAT44(iVar12,iVar6))));
          auVar4._8_8_ = 0;
          auVar4._0_8_ = *(ulong *)(param_1 + 0x18 + uVar20);
          auVar15 = vpmovsxwd_avx(auVar4);
          uVar20 = uVar20 + 0x20;
          auVar15 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x60 + lVar1) + uVar17 * 4)),
                                auVar15);
          iVar28 = auVar15._0_4_ + iVar28;
          iVar29 = auVar15._4_4_ + iVar29;
          iVar30 = auVar15._8_4_ + iVar30;
          iVar31 = auVar15._12_4_ + iVar31;
          auVar15 = auVar7;
        } while ((param_2 >> 4) << 5 != uVar20);
        auVar8._0_4_ = iVar28 + iVar6 + iVar22 + auVar7._0_4_;
        auVar8._4_4_ = iVar29 + iVar12 + iVar25 + auVar7._4_4_;
        auVar8._8_4_ = iVar30 + iVar13 + iVar26 + auVar7._8_4_;
        auVar8._12_4_ = iVar31 + iVar14 + iVar27 + auVar7._12_4_;
        auVar15 = vpshufd_avx(auVar8,0xee);
        auVar9._0_4_ = auVar8._0_4_ + auVar15._0_4_;
        auVar9._4_4_ = auVar8._4_4_ + auVar15._4_4_;
        auVar9._8_4_ = auVar8._8_4_ + auVar15._8_4_;
        auVar9._12_4_ = auVar8._12_4_ + auVar15._12_4_;
        auVar15 = vpshufd_avx(auVar9,0x55);
        uVar23 = auVar9._0_4_ + auVar15._0_4_;
        if (uVar18 != param_2) {
          uVar20 = (ulong)uVar18;
          if ((param_2 & 0xc) == 0) goto code_r0x00346260;
          goto code_r0x003461ea;
        }
      }
      iVar22 = (int)uVar23 >> 0xf;
      if ((int)uVar23 >> 0xf < -0x7fff) {
        iVar22 = -0x8000;
      }
      if (0x7ffe < iVar22) {
        iVar22 = 0x7fff;
      }
      *(ushort *)(param_4 + uVar17 * 2) = (ushort)iVar22 ^ 0x8000;
      uVar17 = uVar17 + 1;
    } while (uVar17 != param_5);
  }
  return;
}

