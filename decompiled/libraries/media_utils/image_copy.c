/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x004c836a) */
/* WARNING: Removing unreachable block (ram,0x004c83d3) */
/* WARNING: Removing unreachable block (ram,0x004c83e2) */
/* WARNING: Removing unreachable block (ram,0x004c83eb) */
/* WARNING: Removing unreachable block (ram,0x004c8402) */

void image_copy(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
               ulong param_5,ulong param_6,uint param_7,code *param_8)

{
  uint *puVar1;
  uint *puVar2;
  byte bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 *puVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  int iVar18;
  uint uVar19;
  undefined1 auVar20 [32];
  undefined1 auVar21 [64];
  undefined8 extraout_XMM1_Qa;
  undefined1 extraout_var [56];
  undefined1 auVar23 [32];
  undefined1 auVar24 [64];
  undefined1 auVar25 [64];
  undefined1 auVar26 [64];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined8 uStack_d8;
  undefined4 *puStack_d0;
  undefined1 *puStack_c8;
  undefined1 auStack_b8 [24];
  ulong uStack_a0;
  ulong uStack_98;
  ulong uStack_90;
  undefined *puStack_60;
  uint uStack_58;
  int iStack_54;
  undefined8 *puStack_50;
  undefined8 *puStack_48;
  undefined8 *puStack_40;
  code *pcStack_38;
  undefined1 auVar22 [32];
  
  iStack_54 = (int)param_6;
  uVar17 = param_5 & 0xffffffff;
  pcStack_38 = param_8;
  uStack_58 = param_7;
  puStack_60 = &UNK_004c7492;
  puStack_50 = param_3;
  puStack_48 = param_2;
  puStack_40 = param_4;
  lVar8 = av_pix_fmt_desc_get(param_5 & 0xffffffff);
  puVar6 = puStack_50;
  auVar21._8_56_ = extraout_var;
  auVar21._0_8_ = extraout_XMM1_Qa;
  auVar22 = auVar21._0_32_;
  if (lVar8 == 0) {
    return;
  }
  if ((*(ulong *)(lVar8 + 0x10) & 8) != 0) {
    return;
  }
  if ((*(ulong *)(lVar8 + 0x10) & 2) != 0) {
    puStack_60 = &UNK_004c74f2;
    (*pcStack_38)(*param_1,*puStack_48,*puStack_50,*puStack_40,(long)iStack_54,uStack_58);
    if ((*(byte *)(lVar8 + 0x10) & 2) == 0) {
      if (param_1[1] == 0) {
        return;
      }
      lVar8 = puStack_50[1];
      if (lVar8 == 0) {
        return;
      }
    }
    else {
      lVar8 = puVar6[1];
    }
    (*(code *)PTR_memcpy_0058b460)(param_1[1],lVar8,0x400);
    return;
  }
  bVar3 = *(byte *)(lVar8 + 8);
  uVar9 = (ulong)bVar3;
  if (uVar9 == 0) {
    return;
  }
  if (bVar3 < 9) {
    lVar11 = 0;
    uVar19 = 0;
  }
  else {
    if (bVar3 < 0x21) {
      uVar19 = 0;
      lVar10 = 0;
    }
    else {
      lVar10 = lVar8 + 0x284;
      auVar21 = ZEXT1664((undefined1  [16])0x0);
      auVar22 = vpcmpeqd_avx2(auVar22,auVar22);
      auVar24 = ZEXT1664((undefined1  [16])0x0);
      auVar25 = ZEXT1664((undefined1  [16])0x0);
      auVar26 = ZEXT1664((undefined1  [16])0x0);
      uVar13 = 0x20;
      if ((bVar3 & 0x1f) != 0) {
        uVar13 = (ulong)(bVar3 & 0x1f);
      }
      lVar11 = uVar9 - uVar13;
      uVar15 = uVar9;
      do {
        puVar2 = (uint *)(lVar10 + -0x8c);
        uVar15 = uVar15 - 0x20;
        auVar27._16_16_ = ZEXT116(1) * ZEXT416(*(uint *)(lVar10 + -0x21c));
        auVar27._0_16_ =
             ZEXT116(0) * ZEXT416(*(uint *)(lVar10 + -0x21c)) |
             ZEXT116(1) * ZEXT416(*(uint *)(lVar10 + -0x26c));
        auVar27 = vpsubd_avx2(auVar27,auVar22);
        auVar27 = vpmaxsd_avx2(auVar21._0_32_,auVar27);
        auVar21 = ZEXT3264(auVar27);
        auVar28._16_16_ = ZEXT116(1) * ZEXT416(*(uint *)(lVar10 + -0x17c));
        auVar28._0_16_ =
             ZEXT116(0) * ZEXT416(*(uint *)(lVar10 + -0x17c)) |
             ZEXT116(1) * ZEXT416(*(uint *)(lVar10 + -0x1cc));
        auVar28 = vpsubd_avx2(auVar28,auVar22);
        auVar28 = vpmaxsd_avx2(auVar24._0_32_,auVar28);
        auVar24 = ZEXT3264(auVar28);
        auVar29._16_16_ = ZEXT116(1) * ZEXT416(*(uint *)(lVar10 + -0xdc));
        auVar29._0_16_ =
             ZEXT116(0) * ZEXT416(*(uint *)(lVar10 + -0xdc)) |
             ZEXT116(1) * ZEXT416(*(uint *)(lVar10 + -300));
        puVar1 = (uint *)(lVar10 + -0x3c);
        auVar29 = vpsubd_avx2(auVar29,auVar22);
        auVar29 = vpmaxsd_avx2(auVar25._0_32_,auVar29);
        auVar25 = ZEXT3264(auVar29);
        lVar10 = lVar10 + 0x280;
        auVar30._16_16_ = ZEXT116(1) * ZEXT416(*puVar1);
        auVar30._0_16_ = ZEXT116(0) * ZEXT416(*puVar1) | ZEXT116(1) * ZEXT416(*puVar2);
        auVar30 = vpsubd_avx2(auVar30,auVar22);
        auVar30 = vpmaxsd_avx2(auVar26._0_32_,auVar30);
        auVar26 = ZEXT3264(auVar30);
      } while (uVar13 != uVar15);
      auVar22 = vpmaxsd_avx2(auVar27,auVar28);
      auVar27 = vpmaxsd_avx2(auVar29,auVar30);
      auVar22 = vpmaxsd_avx2(auVar22,auVar27);
      auVar4 = vpmaxsd_avx(auVar22._0_16_,auVar22._16_16_);
      auVar5 = vpshufd_avx(auVar4,0xee);
      auVar4 = vpmaxsd_avx(auVar4,auVar5);
      auVar5 = vpshufd_avx(auVar4,0x55);
      auVar22 = ZEXT1632(auVar5);
      auVar4 = vpmaxsd_avx(auVar4,auVar5);
      uVar19 = auVar4._0_4_;
      lVar10 = lVar11;
      if ((uint)uVar13 < 9) goto code_r0x004c77d5;
    }
    auVar22 = vpcmpeqd_avx2(auVar22,auVar22);
    uVar13 = 8;
    if ((bVar3 & 7) != 0) {
      uVar13 = (ulong)(bVar3 & 7);
    }
    lVar14 = lVar8 + 0xa4 + lVar10 * 0x14;
    lVar11 = uVar9 - uVar13;
    auVar20._4_4_ = uVar19;
    auVar20._0_4_ = uVar19;
    auVar20._8_4_ = uVar19;
    auVar20._12_4_ = uVar19;
    auVar20._16_4_ = uVar19;
    auVar20._20_4_ = uVar19;
    auVar20._24_4_ = uVar19;
    auVar20._28_4_ = uVar19;
    lVar10 = (uVar13 + lVar10) - uVar9;
    do {
      puVar1 = (uint *)(lVar14 + -0x3c);
      puVar2 = (uint *)(lVar14 + -0x8c);
      lVar14 = lVar14 + 0xa0;
      lVar10 = lVar10 + 8;
      auVar23._16_16_ = ZEXT116(1) * ZEXT416(*puVar1);
      auVar23._0_16_ = ZEXT116(0) * ZEXT416(*puVar1) | ZEXT116(1) * ZEXT416(*puVar2);
      auVar27 = vpsubd_avx2(auVar23,auVar22);
      auVar20 = vpmaxsd_avx2(auVar20,auVar27);
    } while (lVar10 != 0);
    auVar4 = vpmaxsd_avx(auVar20._0_16_,auVar20._16_16_);
    auVar5 = vpshufd_avx(auVar4,0xee);
    auVar4 = vpmaxsd_avx(auVar4,auVar5);
    auVar5 = vpshufd_avx(auVar4,0x55);
    auVar4 = vpmaxsd_avx(auVar4,auVar5);
    uVar19 = auVar4._0_4_;
  }
code_r0x004c77d5:
  lVar10 = uVar9 - lVar11;
  piVar12 = (int *)(lVar8 + 0x18 + lVar11 * 0x14);
  do {
    uVar9 = (ulong)uVar19;
    uVar16 = *piVar12 + 1U;
    if ((int)(*piVar12 + 1U) < (int)uVar19) {
      uVar16 = uVar19;
    }
    uVar19 = uVar16;
    piVar12 = piVar12 + 5;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  if (0 < (int)uVar19) {
    uVar13 = 0;
    iVar18 = -uStack_58;
    do {
      puStack_60 = &UNK_004c785f;
      iVar7 = av_image_get_linesize(uVar17,iStack_54,uVar13 & 0xffffffff);
      if (iVar7 < 0) {
        puStack_c8 = auStack_b8;
        puStack_d0 = &param_7;
        uStack_d8 = 0x3000000018;
        if (av_log_callback != (code *)0x0) {
          uStack_a0 = uVar9;
          uStack_98 = param_5;
          uStack_90 = param_6;
          (*av_log_callback)(0,0x10,&UNK_0059555e,&uStack_d8);
        }
        return;
      }
      uVar16 = uStack_58;
      if ((int)uVar13 - 1U < 2) {
        uVar16 = -(iVar18 >> (*(byte *)(lVar8 + 10) & 0x1f));
      }
      param_6 = (ulong)uVar16;
      param_5 = (ulong)iVar7;
      uVar9 = puStack_40[uVar13];
      puStack_60 = &UNK_004c7846;
      (*pcStack_38)(param_1[uVar13],puStack_48[uVar13],puStack_50[uVar13]);
      uVar13 = uVar13 + 1;
    } while (uVar19 != uVar13);
  }
  return;
}

