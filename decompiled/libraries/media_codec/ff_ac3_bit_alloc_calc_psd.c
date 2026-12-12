/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_ac3_bit_alloc_calc_psd(long param_1,uint param_2,uint param_3,long param_4,long param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ushort uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  long lVar24;
  uint uVar25;
  ulong uVar26;
  uint uVar27;
  uint uVar28;
  long lVar29;
  ulong uVar30;
  ulong uVar31;
  uint uVar32;
  int iVar33;
  ulong uVar34;
  ulong uVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  
  auVar23 = _UNK_005e2020;
  if ((int)param_2 < (int)param_3) {
    lVar29 = (long)(int)param_3;
    lVar24 = (long)(int)param_2;
    uVar30 = lVar29 - lVar24;
    if (7 < uVar30) {
      uVar31 = param_4 + lVar24 * 2;
      uVar26 = param_1 + lVar24;
      if ((ulong)(param_1 + lVar29) <= uVar31 || (ulong)(param_4 + lVar29 * 2) <= uVar26) {
        if (uVar30 < 0x40) {
          uVar34 = 0;
        }
        else {
          lVar4 = param_4 + 0x60 + lVar24 * 2;
          lVar3 = lVar24 + 0x30 + param_1;
          uVar35 = 0;
          uVar34 = uVar30 & 0xffffffffffffffc0;
          do {
            auVar37 = vpmovsxbw_avx2(*(undefined1 (*) [16])(lVar3 + -0x30 + uVar35));
            auVar38 = vpmovsxbw_avx2(*(undefined1 (*) [16])(lVar3 + -0x20 + uVar35));
            auVar39 = vpmovsxbw_avx2(*(undefined1 (*) [16])(lVar3 + -0x10 + uVar35));
            auVar40 = vpmovsxbw_avx2(*(undefined1 (*) [16])(lVar3 + uVar35));
            auVar37 = vpsllw_avx2(auVar37,7);
            auVar38 = vpsllw_avx2(auVar38,7);
            auVar39 = vpsllw_avx2(auVar39,7);
            auVar40 = vpsllw_avx2(auVar40,7);
            auVar37 = vpsubw_avx2(auVar23,auVar37);
            auVar38 = vpsubw_avx2(auVar23,auVar38);
            auVar39 = vpsubw_avx2(auVar23,auVar39);
            auVar40 = vpsubw_avx2(auVar23,auVar40);
            *(undefined1 (*) [32])(lVar4 + -0x60 + uVar35 * 2) = auVar37;
            *(undefined1 (*) [32])(lVar4 + -0x40 + uVar35 * 2) = auVar38;
            *(undefined1 (*) [32])(lVar4 + -0x20 + uVar35 * 2) = auVar39;
            *(undefined1 (*) [32])(lVar4 + uVar35 * 2) = auVar40;
            uVar35 = uVar35 + 0x40;
          } while (uVar34 != uVar35);
          if (uVar30 == uVar34) goto code_r0x001c79ff;
          if ((uVar30 & 0x38) == 0) {
            lVar24 = lVar24 + uVar34;
            goto code_r0x001c79e0;
          }
        }
        auVar22 = _UNK_005b0530;
        uVar35 = uVar30 & 0xfffffffffffffff8;
        lVar24 = lVar24 + uVar35;
        do {
          auVar36._8_8_ = 0;
          auVar36._0_8_ = *(ulong *)(uVar26 + uVar34);
          auVar36 = vpmovsxbw_avx(auVar36);
          auVar36 = vpsllw_avx(auVar36,7);
          auVar36 = vpsubw_avx(auVar22,auVar36);
          *(undefined1 (*) [16])(uVar31 + uVar34 * 2) = auVar36;
          uVar34 = uVar34 + 8;
        } while (uVar35 != uVar34);
        if (uVar30 == uVar35) goto code_r0x001c79ff;
      }
    }
code_r0x001c79e0:
    do {
      *(short *)(param_4 + lVar24 * 2) = *(char *)(param_1 + lVar24) * -0x80 + 0xc00;
      lVar24 = lVar24 + 1;
    } while (lVar29 != lVar24);
  }
code_r0x001c79ff:
  uVar28 = 0x1c;
  if ((int)param_3 < 0x1c) {
    uVar28 = param_3;
  }
  if ((int)uVar28 <= (int)param_2) goto code_r0x001c7b14;
  lVar24 = (long)(int)param_2;
  uVar30 = (int)uVar28 - lVar24;
  param_2 = uVar28;
  if (0x7f < (ulong)(param_5 - param_4) && 7 < uVar30) {
    if (uVar30 < 0x40) {
      uVar31 = 0;
    }
    else {
      lVar29 = param_5 + 0x60 + lVar24 * 2;
      lVar4 = param_4 + 0x60 + lVar24 * 2;
      uVar26 = 0;
      uVar31 = uVar30 & 0xffffffffffffffc0;
      do {
        puVar2 = (undefined8 *)(lVar4 + -0x60 + uVar26 * 2);
        uVar7 = puVar2[1];
        uVar8 = puVar2[2];
        uVar9 = puVar2[3];
        puVar1 = (undefined8 *)(lVar4 + -0x40 + uVar26 * 2);
        uVar10 = *puVar1;
        uVar11 = puVar1[1];
        uVar12 = puVar1[2];
        uVar13 = puVar1[3];
        puVar1 = (undefined8 *)(lVar4 + -0x20 + uVar26 * 2);
        uVar14 = *puVar1;
        uVar15 = puVar1[1];
        uVar16 = puVar1[2];
        uVar17 = puVar1[3];
        puVar1 = (undefined8 *)(lVar4 + uVar26 * 2);
        uVar18 = *puVar1;
        uVar19 = puVar1[1];
        uVar20 = puVar1[2];
        uVar21 = puVar1[3];
        puVar1 = (undefined8 *)(lVar29 + -0x60 + uVar26 * 2);
        *puVar1 = *puVar2;
        puVar1[1] = uVar7;
        puVar1[2] = uVar8;
        puVar1[3] = uVar9;
        puVar1 = (undefined8 *)(lVar29 + -0x40 + uVar26 * 2);
        *puVar1 = uVar10;
        puVar1[1] = uVar11;
        puVar1[2] = uVar12;
        puVar1[3] = uVar13;
        puVar1 = (undefined8 *)(lVar29 + -0x20 + uVar26 * 2);
        *puVar1 = uVar14;
        puVar1[1] = uVar15;
        puVar1[2] = uVar16;
        puVar1[3] = uVar17;
        puVar1 = (undefined8 *)(lVar29 + uVar26 * 2);
        *puVar1 = uVar18;
        puVar1[1] = uVar19;
        puVar1[2] = uVar20;
        puVar1[3] = uVar21;
        uVar26 = uVar26 + 0x40;
      } while (uVar31 != uVar26);
      if (uVar30 == uVar31) goto code_r0x001c7b14;
      if ((uVar30 & 0x38) == 0) {
        lVar24 = uVar31 + lVar24;
        goto code_r0x001c7b00;
      }
    }
    uVar26 = uVar30 & 0xfffffffffffffff8;
    do {
      puVar1 = (undefined8 *)(param_4 + lVar24 * 2 + uVar31 * 2);
      uVar7 = puVar1[1];
      puVar2 = (undefined8 *)(param_5 + lVar24 * 2 + uVar31 * 2);
      *puVar2 = *puVar1;
      puVar2[1] = uVar7;
      uVar31 = uVar31 + 8;
    } while (uVar26 != uVar31);
    lVar24 = uVar26 + lVar24;
    if (uVar30 == uVar26) goto code_r0x001c7b14;
  }
code_r0x001c7b00:
  do {
    *(undefined2 *)(param_5 + lVar24 * 2) = *(undefined2 *)(param_4 + lVar24 * 2);
    lVar24 = lVar24 + 1;
  } while ((int)uVar28 != lVar24);
code_r0x001c7b14:
  if ((int)param_2 < (int)param_3) {
    uVar30 = (ulong)(byte)ff_ac3_bin_to_band_tab[(int)param_2];
    do {
      lVar24 = (long)(int)param_2;
      uVar32 = (uint)(byte)ff_ac3_band_start_tab[uVar30 + 1];
      uVar5 = *(ushort *)(param_4 + lVar24 * 2);
      uVar25 = (uint)uVar5;
      param_2 = param_2 + 1;
      uVar28 = uVar32;
      if ((int)param_3 < (int)uVar32) {
        uVar28 = param_3;
      }
      if ((int)param_2 < (int)uVar28) {
        uVar25 = (uint)(short)uVar5;
        do {
          uVar27 = (uint)*(short *)(param_4 + 2 + lVar24 * 2);
          uVar6 = uVar27;
          if ((int)uVar27 < (int)uVar25) {
            uVar6 = uVar25;
          }
          iVar33 = uVar6 - ((int)(uVar25 + 1 + uVar27) >> 1);
          if (0xfe < iVar33) {
            iVar33 = 0xff;
          }
          lVar24 = lVar24 + 1;
          uVar25 = (byte)ac3_log_add_tab[iVar33] + uVar6;
          param_2 = uVar28;
        } while (uVar28 - 1 != (int)lVar24);
      }
      *(short *)(param_5 + uVar30 * 2) = (short)uVar25;
      uVar30 = uVar30 + 1;
    } while ((int)uVar32 < (int)param_3);
  }
  return;
}

