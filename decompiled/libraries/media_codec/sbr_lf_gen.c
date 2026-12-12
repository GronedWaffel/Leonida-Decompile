/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 sbr_lf_gen(long param_1,long param_2,long param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  uint *puVar12;
  long lVar13;
  long lVar14;
  uint *puVar15;
  ulong uVar16;
  undefined4 *puVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  
  (*(code *)PTR_memset_0058b470)(param_2,0,0x2800);
  uVar6 = (ulong)*(uint *)(param_1 + 0x58);
  if ((uVar6 != 0) && (0 < param_5)) {
    lVar11 = (long)param_4 * 0x2000;
    uVar9 = param_5 * 2 + 7;
    puVar15 = (uint *)(param_3 + 0x704 + lVar11);
    lVar14 = param_3 + -0x800 + lVar11;
    uVar4 = 8;
    if (8 < (int)uVar9) {
      uVar4 = (ulong)uVar9;
    }
    uVar5 = uVar4 - 7;
    lVar13 = param_2 + 0x60;
    uVar8 = 0;
    uVar10 = uVar5 & 0xfffffffffffffff8;
    lVar7 = param_2;
    do {
      uVar16 = 8;
      if (uVar5 < 8 ||
          (ulong)(param_3 + lVar11) < uVar6 * 0x140 + param_2 + -0x138 + uVar4 * 8 &&
          param_2 + 0x40U < uVar4 * 0x100 + param_3 + lVar11 + -0x800 + uVar6 * 8) {
code_r0x001a9c0c:
        puVar17 = (undefined4 *)(uVar16 * 0x100 + lVar14);
        do {
          *(undefined4 *)(lVar7 + uVar16 * 8) = *puVar17;
          puVar1 = puVar17 + 1;
          puVar17 = puVar17 + 0x40;
          *(undefined4 *)(lVar7 + 4 + uVar16 * 8) = *puVar1;
          uVar16 = uVar16 + 1;
        } while ((int)uVar4 + 1 != uVar16);
      }
      else {
        uVar16 = 0;
        puVar12 = puVar15;
        do {
          auVar18 = vinsertps_avx(ZEXT416(puVar12[-0x1c1]),ZEXT416(puVar12[-0x181]),0x10);
          auVar20 = vinsertps_avx(ZEXT416(puVar12[-0x1c0]),ZEXT416(puVar12[-0x180]),0x10);
          auVar2 = vinsertps_avx(ZEXT416(puVar12[-0xc1]),ZEXT416(puVar12[-0x81]),0x10);
          auVar19._4_4_ = 0;
          auVar19._0_4_ = puVar12[-0x141];
          auVar19._8_4_ = puVar12[-0x141];
          auVar19._12_4_ = 0;
          auVar19 = vinsertps_avx(auVar19,ZEXT416(puVar12[-0x101]),0x30);
          auVar21._4_4_ = 0;
          auVar21._0_4_ = puVar12[-0x41];
          auVar21._8_4_ = puVar12[-0x41];
          auVar21._12_4_ = 0;
          auVar21 = vinsertps_avx(auVar21,ZEXT416(puVar12[-1]),0x30);
          auVar3 = vunpcklps_avx(auVar18,auVar20);
          auVar18._4_4_ = 0;
          auVar18._0_4_ = puVar12[-0x140];
          auVar18._8_4_ = puVar12[-0x140];
          auVar18._12_4_ = 0;
          auVar18 = vinsertps_avx(auVar18,ZEXT416(puVar12[-0x100]),0x30);
          auVar19 = vunpckhps_avx(auVar19,auVar18);
          auVar20._4_4_ = 0;
          auVar20._0_4_ = puVar12[-0x40];
          auVar20._8_4_ = puVar12[-0x40];
          auVar20._12_4_ = 0;
          auVar18 = vinsertps_avx(auVar20,ZEXT416(*puVar12),0x30);
          auVar20 = vinsertps_avx(ZEXT416(puVar12[-0xc0]),ZEXT416(puVar12[-0x80]),0x10);
          *(undefined1 (*) [16])(lVar13 + -0x20 + uVar16 * 8) = auVar3;
          *(undefined1 (*) [16])(lVar13 + -0x10 + uVar16 * 8) = auVar19;
          puVar12 = puVar12 + 0x200;
          auVar18 = vunpckhps_avx(auVar21,auVar18);
          auVar20 = vunpcklps_avx(auVar2,auVar20);
          *(undefined1 (*) [16])(lVar13 + 0x10 + uVar16 * 8) = auVar18;
          *(undefined1 (*) [16])(lVar13 + uVar16 * 8) = auVar20;
          uVar16 = uVar16 + 8;
        } while (uVar10 != uVar16);
        uVar16 = uVar10 + 8;
        if (uVar5 != uVar10) goto code_r0x001a9c0c;
      }
      uVar8 = uVar8 + 1;
      puVar15 = puVar15 + 2;
      lVar13 = lVar13 + 0x140;
      lVar14 = lVar14 + 8;
      lVar7 = lVar7 + 0x140;
    } while (uVar8 != uVar6);
  }
  uVar9 = *(uint *)(param_1 + 0x54);
  if ((ulong)uVar9 != 0) {
    puVar17 = (undefined4 *)(param_2 + 0x3c);
    param_3 = (long)(param_5 * 2) * 0x100 + (long)param_4 * -0x2000 + 0x1f04 + param_3;
    uVar6 = 0;
    do {
      puVar17[-0xf] = *(undefined4 *)(param_3 + -0x704 + uVar6 * 8);
      puVar17[-0xe] = *(undefined4 *)(param_3 + -0x700 + uVar6 * 8);
      puVar17[-0xd] = *(undefined4 *)(param_3 + -0x604 + uVar6 * 8);
      puVar17[-0xc] = *(undefined4 *)(param_3 + -0x600 + uVar6 * 8);
      puVar17[-0xb] = *(undefined4 *)(param_3 + -0x504 + uVar6 * 8);
      puVar17[-10] = *(undefined4 *)(param_3 + -0x500 + uVar6 * 8);
      puVar17[-9] = *(undefined4 *)(param_3 + -0x404 + uVar6 * 8);
      puVar17[-8] = *(undefined4 *)(param_3 + -0x400 + uVar6 * 8);
      puVar17[-7] = *(undefined4 *)(param_3 + -0x304 + uVar6 * 8);
      puVar17[-6] = *(undefined4 *)(param_3 + -0x300 + uVar6 * 8);
      puVar17[-5] = *(undefined4 *)(param_3 + -0x204 + uVar6 * 8);
      puVar17[-4] = *(undefined4 *)(param_3 + -0x200 + uVar6 * 8);
      puVar17[-3] = *(undefined4 *)(param_3 + -0x104 + uVar6 * 8);
      puVar17[-2] = *(undefined4 *)(param_3 + -0x100 + uVar6 * 8);
      puVar17[-1] = *(undefined4 *)(param_3 + -4 + uVar6 * 8);
      lVar14 = uVar6 * 8;
      uVar6 = uVar6 + 1;
      *puVar17 = *(undefined4 *)(param_3 + lVar14);
      puVar17 = puVar17 + 0x50;
    } while (uVar9 != uVar6);
  }
  return 0;
}

