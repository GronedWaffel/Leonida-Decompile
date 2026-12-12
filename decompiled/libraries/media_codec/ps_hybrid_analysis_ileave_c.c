/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ps_hybrid_analysis_ileave_c(long param_1,long param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long lVar5;
  undefined4 *puVar6;
  long lVar7;
  uint *puVar8;
  ulong uVar9;
  uint uVar10;
  uint *puVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  if ((param_3 < 0x40) && (0 < (int)param_4)) {
    lVar5 = (long)param_3;
    puVar11 = (uint *)(param_2 + 0x2d00 + lVar5 * 4);
    lVar7 = param_2 + 0x2600 + lVar5 * 4;
    uVar10 = param_4 & 0x7ffffff8;
    lVar12 = param_1 + 0x20 + lVar5 * 0x100;
    param_1 = lVar5 * 0x100 + param_1;
    do {
      if (param_4 < 8) {
        uVar9 = 0;
code_r0x001b0e77:
        puVar6 = (undefined4 *)(uVar9 * 0x100 + lVar7);
        do {
          *(undefined4 *)(param_1 + uVar9 * 8) = puVar6[-0x980];
          uVar1 = *puVar6;
          puVar6 = puVar6 + 0x40;
          *(undefined4 *)(param_1 + 4 + uVar9 * 8) = uVar1;
          uVar9 = uVar9 + 1;
        } while (param_4 != uVar9);
      }
      else {
        uVar9 = 0;
        puVar8 = puVar11;
        do {
          auVar15 = vinsertps_avx(ZEXT416(puVar8[-0xb40]),ZEXT416(puVar8[-0xb00]),0x10);
          auVar2 = vinsertps_avx(ZEXT416(puVar8[-0x1c0]),ZEXT416(puVar8[-0x180]),0x10);
          auVar3 = vinsertps_avx(ZEXT416(puVar8[-0xa40]),ZEXT416(puVar8[-0xa00]),0x10);
          auVar13._4_4_ = 0;
          auVar13._0_4_ = puVar8[-0xac0];
          auVar13._8_4_ = puVar8[-0xac0];
          auVar13._12_4_ = 0;
          auVar13 = vinsertps_avx(auVar13,ZEXT416(puVar8[-0xa80]),0x30);
          auVar14._4_4_ = 0;
          auVar14._0_4_ = puVar8[-0x9c0];
          auVar14._8_4_ = puVar8[-0x9c0];
          auVar14._12_4_ = 0;
          auVar14 = vinsertps_avx(auVar14,ZEXT416(puVar8[-0x980]),0x30);
          auVar4 = vunpcklps_avx(auVar15,auVar2);
          auVar15._4_4_ = 0;
          auVar15._0_4_ = puVar8[-0x140];
          auVar15._8_4_ = puVar8[-0x140];
          auVar15._12_4_ = 0;
          auVar15 = vinsertps_avx(auVar15,ZEXT416(puVar8[-0x100]),0x30);
          auVar2 = vunpckhps_avx(auVar13,auVar15);
          auVar15 = vinsertps_avx(ZEXT416(puVar8[-0xc0]),ZEXT416(puVar8[-0x80]),0x10);
          auVar3 = vunpcklps_avx(auVar3,auVar15);
          auVar16._4_4_ = 0;
          auVar16._0_4_ = puVar8[-0x40];
          auVar16._8_4_ = puVar8[-0x40];
          auVar16._12_4_ = 0;
          auVar15 = vinsertps_avx(auVar16,ZEXT416(*puVar8),0x30);
          *(undefined1 (*) [16])(lVar12 + -0x20 + uVar9 * 8) = auVar4;
          *(undefined1 (*) [16])(lVar12 + -0x10 + uVar9 * 8) = auVar2;
          *(undefined1 (*) [16])(lVar12 + uVar9 * 8) = auVar3;
          puVar8 = puVar8 + 0x200;
          auVar15 = vunpckhps_avx(auVar14,auVar15);
          *(undefined1 (*) [16])(lVar12 + 0x10 + uVar9 * 8) = auVar15;
          uVar9 = uVar9 + 8;
        } while (uVar10 != uVar9);
        uVar9 = (ulong)uVar10;
        if (uVar10 != param_4) goto code_r0x001b0e77;
      }
      lVar5 = lVar5 + 1;
      puVar11 = puVar11 + 1;
      lVar12 = lVar12 + 0x100;
      lVar7 = lVar7 + 4;
      param_1 = param_1 + 0x100;
    } while (lVar5 != 0x40);
  }
  return;
}

