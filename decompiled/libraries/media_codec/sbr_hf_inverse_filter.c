/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sbr_hf_inverse_filter(long param_1,long param_2,float *param_3,long param_4,uint param_5)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  ulong uVar7;
  float *pfVar8;
  undefined1 auVar9 [16];
  float fVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float fStack_68;
  float fStack_64;
  undefined8 uStack_60;
  float fStack_58;
  ulong uStack_50;
  float fStack_40;
  
  uVar4 = _UNK_005e4a4c;
  if (0 < (int)param_5) {
    uVar7 = 0;
    pfVar8 = param_3;
    do {
      (**(code **)(param_1 + 0x38))(param_4,&fStack_68);
      auVar14._8_8_ = 0;
      auVar14._0_8_ = uStack_50;
      auVar14 = vmovshdup_avx(auVar14);
      fVar10 = auVar14._0_4_;
      fVar13 = (float)uStack_50;
      auVar15._0_4_ = fStack_58 * fStack_40 + (fVar13 * fVar13 + fVar10 * fVar10) / _UNK_005e4ce8;
      if ((auVar15._0_4_ != 0.0) || (NAN(auVar15._0_4_))) {
        auVar15._4_4_ = auVar15._0_4_;
        auVar15._8_4_ = auVar15._0_4_;
        auVar15._12_4_ = auVar15._0_4_;
        auVar16 = vinsertps_avx(ZEXT416((uint)(fStack_64 * (float)((uint)fVar10 ^ uVar4))),
                                ZEXT416((uint)(fVar13 * fStack_64)),0x10);
        auVar19._0_4_ = -((float)uStack_60 * fStack_58) + fVar13 * fStack_68 + auVar16._0_4_;
        auVar19._4_4_ =
             -((float)((ulong)uStack_60 >> 0x20) * fStack_58) +
             (float)(uStack_50 >> 0x20) * fStack_68 + auVar16._4_4_;
        auVar19._8_4_ = -(fStack_58 * 0.0) + fStack_68 * 0.0 + auVar16._8_4_;
        auVar19._12_4_ = -(fStack_58 * 0.0) + fStack_68 * 0.0 + auVar16._12_4_;
        auVar16 = vdivps_avx(auVar19,auVar15);
        *pfVar8 = auVar16._0_4_;
        auVar17 = auVar16;
      }
      else {
        *pfVar8 = 0.0;
        auVar16._0_12_ = ZEXT812(0);
        auVar16._12_4_ = 0;
        auVar17._0_12_ = ZEXT812(0);
        auVar17._12_4_ = 0;
      }
      fVar3 = _UNK_005e4990;
      fVar2 = (float)vextractps_avx(auVar16,1);
      pfVar8[1] = fVar2;
      if ((fStack_58 != 0.0) || (NAN(fStack_58))) {
        auVar18._0_4_ = auVar17._0_4_ ^ uVar4;
        auVar18._4_4_ = auVar17._4_4_ ^ uVar4;
        auVar18._8_4_ = auVar17._8_4_ ^ uVar4;
        auVar18._12_4_ = auVar17._12_4_ ^ uVar4;
        auVar9._4_4_ = fStack_58;
        auVar9._0_4_ = fStack_58;
        auVar9._8_4_ = fStack_58;
        auVar9._12_4_ = fStack_58;
        pfVar6 = param_3 + uVar7 * 2;
        pfVar5 = param_3 + uVar7 * 2 + 1;
        auVar15 = vmovshdup_avx(auVar16);
        auVar15 = vinsertps_avx(auVar15,auVar18,0x10);
        auVar11._0_4_ = -(auVar15._0_4_ * fVar10) - (auVar16._0_4_ * fVar13 + fStack_68);
        auVar11._4_4_ = -(auVar15._4_4_ * auVar14._4_4_) - (auVar16._4_4_ * fVar13 + fStack_64);
        auVar11._8_4_ = -(auVar15._8_4_ * auVar14._8_4_) - (auVar16._8_4_ * fVar13 + 0.0);
        auVar11._12_4_ = -(auVar15._12_4_ * auVar14._12_4_) - (auVar16._12_4_ * fVar13 + 0.0);
        auVar14 = vdivps_avx(auVar11,auVar9);
        uVar1 = vmovlps_avx(auVar14);
        *(undefined8 *)(param_2 + uVar7 * 8) = uVar1;
        if (*pfVar8 * *pfVar8 + pfVar8[1] * pfVar8[1] < fVar3) {
          fVar10 = auVar14._0_4_;
          auVar12._0_4_ = fVar10 * fVar10;
          auVar12._4_4_ = auVar14._4_4_ * auVar14._4_4_;
          auVar12._8_4_ = auVar14._8_4_ * auVar14._8_4_;
          auVar12._12_4_ = auVar14._12_4_ * auVar14._12_4_;
          auVar14 = vmovshdup_avx(auVar12);
          if (fVar10 * fVar10 + auVar14._0_4_ < fVar3) goto code_r0x001aae04;
        }
code_r0x001aadf0:
        *pfVar6 = 0.0;
        *pfVar5 = 0.0;
        *(undefined8 *)(param_2 + uVar7 * 8) = 0;
      }
      else {
        *(undefined8 *)(param_2 + uVar7 * 8) = 0;
        if (fVar3 <= *pfVar8 * *pfVar8 + pfVar8[1] * pfVar8[1]) {
          pfVar5 = pfVar8 + 1;
          pfVar6 = pfVar8;
          goto code_r0x001aadf0;
        }
      }
code_r0x001aae04:
      uVar7 = uVar7 + 1;
      pfVar8 = pfVar8 + 2;
      param_4 = param_4 + 0x140;
    } while (param_5 != uVar7);
  }
  return;
}

