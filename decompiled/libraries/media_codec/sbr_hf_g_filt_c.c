/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void sbr_hf_g_filt_c(ulong param_1,long param_2,ulong param_3,uint param_4,long param_5)

{
  ulong uVar1;
  float fVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  ulong uVar8;
  ulong uVar9;
  float *pfVar10;
  uint *puVar11;
  long lVar12;
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  
  if (0 < (int)param_4) {
    uVar8 = (ulong)param_4;
    if (param_4 < 0x10) {
      uVar9 = 0;
    }
    else {
      uVar1 = param_1 + uVar8 * 8;
      uVar9 = 0;
      if ((uVar8 * 0x140 + param_2 + -0x138 + param_5 * 8 <= param_1 ||
           uVar1 <= (ulong)(param_2 + param_5 * 8)) &&
         (param_3 + uVar8 * 4 <= param_1 || uVar1 <= param_3)) {
        puVar11 = (uint *)(param_2 + 0x8c4 + param_5 * 8);
        lVar12 = 0;
        uVar9 = (ulong)(param_4 & 0x7ffffff8);
        do {
          auVar3 = vinsertps_avx(ZEXT416(puVar11[-0xf1]),ZEXT416(puVar11[-0xa1]),0x10);
          auVar4 = vinsertps_avx(ZEXT416(puVar11[-0x231]),ZEXT416(puVar11[-0x1e1]),0x10);
          auVar5 = vinsertps_avx(ZEXT416(puVar11[-0xf0]),ZEXT416(puVar11[-0xa0]),0x10);
          auVar6 = vinsertps_avx(ZEXT416(puVar11[-0x230]),ZEXT416(puVar11[-0x1e0]),0x10);
          auVar3 = vinsertps_avx(auVar3,ZEXT416(puVar11[-0x51]),0x20);
          auVar4 = vinsertps_avx(auVar4,ZEXT416(puVar11[-0x191]),0x20);
          auVar5 = vinsertps_avx(auVar5,ZEXT416(puVar11[-0x50]),0x20);
          auVar6 = vinsertps_avx(auVar6,ZEXT416(puVar11[-400]),0x20);
          auVar3 = vinsertps_avx(auVar3,ZEXT416(puVar11[-1]),0x30);
          auVar4 = vinsertps_avx(auVar4,ZEXT416(puVar11[-0x141]),0x30);
          auVar5 = vinsertps_avx(auVar5,ZEXT416(*puVar11),0x30);
          auVar6 = vinsertps_avx(auVar6,ZEXT416(puVar11[-0x140]),0x30);
          puVar11 = puVar11 + 0x280;
          pfVar10 = (float *)(param_3 + lVar12);
          auVar13._0_4_ = auVar4._0_4_ * *pfVar10;
          auVar13._4_4_ = auVar4._4_4_ * pfVar10[1];
          auVar13._8_4_ = auVar4._8_4_ * pfVar10[2];
          auVar13._12_4_ = auVar4._12_4_ * pfVar10[3];
          auVar13._16_4_ = auVar3._0_4_ * pfVar10[4];
          auVar13._20_4_ = auVar3._4_4_ * pfVar10[5];
          auVar13._24_4_ = auVar3._8_4_ * pfVar10[6];
          auVar13._28_4_ = auVar3._12_4_ * pfVar10[7];
          auVar14._0_4_ = auVar6._0_4_ * *pfVar10;
          auVar14._4_4_ = auVar6._4_4_ * pfVar10[1];
          auVar14._8_4_ = auVar6._8_4_ * pfVar10[2];
          auVar14._12_4_ = auVar6._12_4_ * pfVar10[3];
          auVar14._16_4_ = auVar5._0_4_ * pfVar10[4];
          auVar14._20_4_ = auVar5._4_4_ * pfVar10[5];
          auVar14._24_4_ = auVar5._8_4_ * pfVar10[6];
          auVar14._28_4_ = auVar5._12_4_ * pfVar10[7];
          auVar7 = vunpckhps_avx(auVar13,auVar14);
          auVar13 = vunpcklps_avx(auVar13,auVar14);
          auVar14 = vperm2f128_avx(auVar13,auVar7,0x20);
          auVar7 = vperm2f128_avx(auVar13,auVar7,0x31);
          *(undefined1 (*) [32])(param_1 + 0x20 + lVar12 * 2) = auVar7;
          *(undefined1 (*) [32])(param_1 + lVar12 * 2) = auVar14;
          lVar12 = lVar12 + 0x20;
        } while ((ulong)(param_4 >> 3 & 0xfffffff) << 5 != lVar12);
        if ((param_4 & 0x7ffffff8) == param_4) {
          return;
        }
      }
    }
    pfVar10 = (float *)(param_2 + 4 + uVar9 * 0x140 + param_5 * 8);
    do {
      *(float *)(param_1 + uVar9 * 8) = pfVar10[-1] * *(float *)(param_3 + uVar9 * 4);
      fVar2 = *pfVar10;
      pfVar10 = pfVar10 + 0x50;
      *(float *)(param_1 + 4 + uVar9 * 8) = fVar2 * *(float *)(param_3 + uVar9 * 4);
      uVar9 = uVar9 + 1;
    } while (uVar8 != uVar9);
  }
  return;
}

