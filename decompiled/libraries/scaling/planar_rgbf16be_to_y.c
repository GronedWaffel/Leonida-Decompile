/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void planar_rgbf16be_to_y(long param_1,long *param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  ulong uVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined2 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar13;
  undefined1 auVar14 [16];
  
  fVar4 = _UNK_005e4d98;
  if (0 < (int)param_3) {
    auVar9._4_4_ = _UNK_005e4d98;
    auVar9._0_4_ = _UNK_005e4d98;
    auVar9._8_4_ = _UNK_005e4d98;
    auVar9._12_4_ = _UNK_005e4d98;
    iVar1 = *param_4;
    iVar2 = param_4[1];
    iVar3 = param_4[2];
    uVar5 = 0;
    auVar10._0_12_ = ZEXT812(0);
    auVar10._12_4_ = 0;
    auVar11._0_12_ = ZEXT812(0);
    auVar11._12_4_ = 0;
    do {
      uVar8 = swap_bytes(*(undefined2 *)(param_2[1] + uVar5 * 2));
      uVar6 = swap_bytes(*(undefined2 *)(*param_2 + uVar5 * 2));
      auVar14 = vpinsrw_avx(ZEXT416((uint)CONCAT62((int6)((ulong)param_2[1] >> 0x10),uVar8)),
                            (int)CONCAT62((int6)((ulong)*param_2 >> 0x10),uVar6),1);
      auVar14 = vcvtph2ps_f16c(auVar14);
      auVar12._0_4_ = auVar14._0_4_ * fVar4;
      auVar12._4_4_ = auVar14._4_4_ * fVar4;
      auVar12._8_4_ = auVar14._8_4_ * fVar4;
      auVar12._12_4_ = auVar14._12_4_ * fVar4;
      auVar12 = vmaxps_avx(auVar12,auVar10);
      auVar14 = vcmpps_avx(auVar9,auVar12,1);
      auVar14 = vshufps_avx(auVar14,auVar14,0x50);
      uVar7 = vmovmskpd_avx(auVar14);
      fVar13 = fVar4;
      if ((uVar7 & 2) == 0) {
        auVar14 = vmovshdup_avx(auVar12);
        fVar13 = auVar14._0_4_;
      }
      auVar14 = ZEXT416((uint)fVar4);
      if ((uVar7 & 1) == 0) {
        auVar14 = auVar12;
      }
      uVar6 = swap_bytes(*(undefined2 *)(param_2[2] + uVar5 * 2));
      auVar12 = vcvtph2ps_f16c(ZEXT416((uint)CONCAT62((int6)((ulong)param_2[2] >> 0x10),uVar6)));
      auVar12 = vmaxss_avx(ZEXT416((uint)(auVar12._0_4_ * fVar4)),auVar11);
      auVar12 = vminss_avx(ZEXT416((uint)fVar4),auVar12);
      *(short *)(param_1 + uVar5 * 2) =
           (short)((uint)((int)(long)ROUND(auVar12._0_4_) * iVar1 + 0x8004000 +
                         (int)(long)ROUND(auVar14._0_4_) * iVar3 + (int)(long)ROUND(fVar13) * iVar2)
                  >> 0xf);
      uVar5 = uVar5 + 1;
    } while (param_3 != uVar5);
  }
  return;
}

