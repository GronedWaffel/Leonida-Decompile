/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void planar_rgbf16be_to_uv(long param_1,long param_2,long *param_3,uint param_4,long param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  undefined2 uVar9;
  uint uVar10;
  ulong unaff_RBP;
  int iVar11;
  int iVar12;
  ulong uVar13;
  undefined2 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  fVar8 = _UNK_005e4d98;
  if (0 < (int)param_4) {
    auVar15._4_4_ = _UNK_005e4d98;
    auVar15._0_4_ = _UNK_005e4d98;
    auVar15._8_4_ = _UNK_005e4d98;
    auVar15._12_4_ = _UNK_005e4d98;
    iVar1 = *(int *)(param_5 + 0xc);
    iVar2 = *(int *)(param_5 + 0x10);
    iVar3 = *(int *)(param_5 + 0x14);
    iVar4 = *(int *)(param_5 + 0x18);
    iVar5 = *(int *)(param_5 + 0x1c);
    iVar6 = *(int *)(param_5 + 0x20);
    uVar13 = 0;
    auVar16._0_12_ = ZEXT812(0);
    auVar16._12_4_ = 0;
    auVar17._0_12_ = ZEXT812(0);
    auVar17._12_4_ = 0;
    do {
      uVar9 = swap_bytes(*(undefined2 *)(*param_3 + uVar13 * 2));
      uVar14 = swap_bytes(*(undefined2 *)(param_3[1] + uVar13 * 2));
      auVar19 = vpinsrw_avx(ZEXT416((uint)CONCAT62((int6)((ulong)*param_3 >> 0x10),uVar14)),
                            (int)CONCAT62((int6)(unaff_RBP >> 0x10),uVar9),1);
      auVar19 = vcvtph2ps_f16c(auVar19);
      auVar18._0_4_ = auVar19._0_4_ * fVar8;
      auVar18._4_4_ = auVar19._4_4_ * fVar8;
      auVar18._8_4_ = auVar19._8_4_ * fVar8;
      auVar18._12_4_ = auVar19._12_4_ * fVar8;
      auVar18 = vmaxps_avx(auVar18,auVar16);
      auVar19 = vcmpps_avx(auVar15,auVar18,1);
      auVar19 = vshufps_avx(auVar19,auVar19,0x50);
      uVar10 = vmovmskpd_avx(auVar19);
      fVar7 = fVar8;
      if ((uVar10 & 2) == 0) {
        auVar19 = vmovshdup_avx(auVar18);
        fVar7 = auVar19._0_4_;
      }
      auVar19 = ZEXT416((uint)fVar8);
      if ((uVar10 & 1) == 0) {
        auVar19 = auVar18;
      }
      uVar9 = swap_bytes(*(undefined2 *)(param_3[2] + uVar13 * 2));
      iVar11 = (int)(long)ROUND(auVar19._0_4_);
      auVar19 = vcvtph2ps_f16c(ZEXT416(CONCAT22((short)(uVar10 >> 0x10),uVar9)));
      auVar19 = vmaxss_avx(ZEXT416((uint)(auVar19._0_4_ * fVar8)),auVar17);
      auVar19 = vminss_avx(ZEXT416((uint)fVar8),auVar19);
      iVar12 = (int)(long)ROUND(auVar19._0_4_);
      uVar10 = iVar1 * iVar12;
      unaff_RBP = (ulong)uVar10;
      *(short *)(param_1 + uVar13 * 2) =
           (short)(uVar10 + 0x40004000 + iVar3 * iVar11 + iVar2 * (int)(long)ROUND(fVar7) >> 0xf);
      *(short *)(param_2 + uVar13 * 2) =
           (short)((uint)(iVar12 * iVar4 + 0x40004000 +
                         iVar11 * iVar6 + (int)(long)ROUND(fVar7) * iVar5) >> 0xf);
      uVar13 = uVar13 + 1;
    } while (param_4 != uVar13);
  }
  return;
}

