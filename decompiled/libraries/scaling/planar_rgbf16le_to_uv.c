/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void planar_rgbf16le_to_uv(long param_1,long param_2,long *param_3,uint param_4,long param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  fVar8 = _UNK_005e4d98;
  if (0 < (int)param_4) {
    auVar13._4_4_ = _UNK_005e4d98;
    auVar13._0_4_ = _UNK_005e4d98;
    auVar13._8_4_ = _UNK_005e4d98;
    auVar13._12_4_ = _UNK_005e4d98;
    iVar1 = *(int *)(param_5 + 0xc);
    iVar2 = *(int *)(param_5 + 0x10);
    iVar3 = *(int *)(param_5 + 0x14);
    iVar4 = *(int *)(param_5 + 0x18);
    iVar5 = *(int *)(param_5 + 0x1c);
    iVar6 = *(int *)(param_5 + 0x20);
    uVar12 = 0;
    auVar14._0_12_ = ZEXT812(0);
    auVar14._12_4_ = 0;
    auVar15._0_12_ = ZEXT812(0);
    auVar15._12_4_ = 0;
    do {
      auVar17 = vpinsrw_avx(auVar13,(uint)*(ushort *)(*param_3 + uVar12 * 2),0);
      auVar16 = vpinsrw_avx(auVar13,(uint)*(ushort *)(param_3[1] + uVar12 * 2),0);
      auVar17 = vpunpcklwd_avx(auVar16,auVar17);
      auVar17 = vcvtph2ps_f16c(auVar17);
      auVar16._0_4_ = auVar17._0_4_ * fVar8;
      auVar16._4_4_ = auVar17._4_4_ * fVar8;
      auVar16._8_4_ = auVar17._8_4_ * fVar8;
      auVar16._12_4_ = auVar17._12_4_ * fVar8;
      auVar16 = vmaxps_avx(auVar16,auVar14);
      auVar17 = vcmpps_avx(auVar13,auVar16,1);
      auVar17 = vshufps_avx(auVar17,auVar17,0x50);
      uVar9 = vmovmskpd_avx(auVar17);
      fVar7 = fVar8;
      if ((uVar9 & 2) == 0) {
        auVar17 = vmovshdup_avx(auVar16);
        fVar7 = auVar17._0_4_;
      }
      auVar17 = ZEXT416((uint)fVar8);
      if ((uVar9 & 1) == 0) {
        auVar17 = auVar16;
      }
      auVar16 = vpinsrw_avx(auVar13,(uint)*(ushort *)(param_3[2] + uVar12 * 2),0);
      iVar10 = (int)(long)ROUND(auVar17._0_4_);
      auVar17 = vcvtph2ps_f16c(auVar16);
      auVar17 = vmaxss_avx(ZEXT416((uint)(auVar17._0_4_ * fVar8)),auVar15);
      auVar17 = vminss_avx(ZEXT416((uint)fVar8),auVar17);
      iVar11 = (int)(long)ROUND(auVar17._0_4_);
      *(short *)(param_1 + uVar12 * 2) =
           (short)((uint)(iVar1 * iVar11 + 0x40004000 +
                         iVar3 * iVar10 + iVar2 * (int)(long)ROUND(fVar7)) >> 0xf);
      *(short *)(param_2 + uVar12 * 2) =
           (short)((uint)(iVar11 * iVar4 + 0x40004000 +
                         iVar10 * iVar6 + (int)(long)ROUND(fVar7) * iVar5) >> 0xf);
      uVar12 = uVar12 + 1;
    } while (param_4 != uVar12);
  }
  return;
}

