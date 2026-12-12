/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void planar_rgbf16le_to_y(long param_1,long *param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  ulong uVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar11;
  undefined1 auVar12 [16];
  
  fVar4 = _UNK_005e4d98;
  if (0 < (int)param_3) {
    auVar7._4_4_ = _UNK_005e4d98;
    auVar7._0_4_ = _UNK_005e4d98;
    auVar7._8_4_ = _UNK_005e4d98;
    auVar7._12_4_ = _UNK_005e4d98;
    iVar1 = *param_4;
    iVar2 = param_4[1];
    iVar3 = param_4[2];
    uVar5 = 0;
    auVar8._0_12_ = ZEXT812(0);
    auVar8._12_4_ = 0;
    auVar9._0_12_ = ZEXT812(0);
    auVar9._12_4_ = 0;
    do {
      auVar12 = vpinsrw_avx(auVar7,(uint)*(ushort *)(*param_2 + uVar5 * 2),0);
      auVar10 = vpinsrw_avx(auVar7,(uint)*(ushort *)(param_2[1] + uVar5 * 2),0);
      auVar12 = vpunpcklwd_avx(auVar10,auVar12);
      auVar12 = vcvtph2ps_f16c(auVar12);
      auVar10._0_4_ = auVar12._0_4_ * fVar4;
      auVar10._4_4_ = auVar12._4_4_ * fVar4;
      auVar10._8_4_ = auVar12._8_4_ * fVar4;
      auVar10._12_4_ = auVar12._12_4_ * fVar4;
      auVar10 = vmaxps_avx(auVar10,auVar8);
      auVar12 = vcmpps_avx(auVar7,auVar10,1);
      auVar12 = vshufps_avx(auVar12,auVar12,0x50);
      uVar6 = vmovmskpd_avx(auVar12);
      fVar11 = fVar4;
      if ((uVar6 & 2) == 0) {
        auVar12 = vmovshdup_avx(auVar10);
        fVar11 = auVar12._0_4_;
      }
      auVar12 = ZEXT416((uint)fVar4);
      if ((uVar6 & 1) == 0) {
        auVar12 = auVar10;
      }
      auVar10 = vpinsrw_avx(auVar7,(uint)*(ushort *)(param_2[2] + uVar5 * 2),0);
      auVar10 = vcvtph2ps_f16c(auVar10);
      auVar10 = vmaxss_avx(ZEXT416((uint)(auVar10._0_4_ * fVar4)),auVar9);
      auVar10 = vminss_avx(ZEXT416((uint)fVar4),auVar10);
      *(short *)(param_1 + uVar5 * 2) =
           (short)((uint)((int)(long)ROUND(auVar10._0_4_) * iVar1 + 0x8004000 +
                         (int)(long)ROUND(auVar12._0_4_) * iVar3 + (int)(long)ROUND(fVar11) * iVar2)
                  >> 0xf);
      uVar5 = uVar5 + 1;
    } while (param_3 != uVar5);
  }
  return;
}

