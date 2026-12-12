/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void png_read_filter_row_avg(long param_1,char *param_2,undefined1 (*param_3) [32])

{
  undefined1 (*pauVar1) [32];
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  char cVar33;
  char cVar34;
  byte bVar35;
  ulong uVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [32];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  uint uVar41;
  long lVar43;
  ulong uVar44;
  ulong uVar45;
  ulong uVar46;
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  ulong uVar42;
  
  bVar35 = *(byte *)(param_1 + 0x13);
  uVar36 = *(ulong *)(param_1 + 8);
  uVar41 = bVar35 + 7 >> 3;
  uVar42 = (ulong)uVar41;
  if (bVar35 != 0) {
    if ((bVar35 < 0xf9) ||
       ((param_2 < *param_3 + uVar42 && (param_3 < (undefined1 (*) [32])(param_2 + uVar42))))) {
      uVar45 = 0;
    }
    else {
      auVar47 = *param_3;
      uVar45 = (ulong)(uVar41 & 0xffffffe0);
      param_3 = (undefined1 (*) [32])(*param_3 + uVar45);
      auVar47 = vpsrlw_avx2(auVar47,1);
      auVar47 = vpand_avx2(auVar47,_UNK_005e3520);
      *param_2 = auVar47[0] + *param_2;
      param_2[1] = auVar47[1] + param_2[1];
      param_2[2] = auVar47[2] + param_2[2];
      param_2[3] = auVar47[3] + param_2[3];
      param_2[4] = auVar47[4] + param_2[4];
      param_2[5] = auVar47[5] + param_2[5];
      param_2[6] = auVar47[6] + param_2[6];
      param_2[7] = auVar47[7] + param_2[7];
      param_2[8] = auVar47[8] + param_2[8];
      param_2[9] = auVar47[9] + param_2[9];
      param_2[10] = auVar47[10] + param_2[10];
      param_2[0xb] = auVar47[0xb] + param_2[0xb];
      param_2[0xc] = auVar47[0xc] + param_2[0xc];
      param_2[0xd] = auVar47[0xd] + param_2[0xd];
      param_2[0xe] = auVar47[0xe] + param_2[0xe];
      param_2[0xf] = auVar47[0xf] + param_2[0xf];
      param_2[0x10] = auVar47[0x10] + param_2[0x10];
      param_2[0x11] = auVar47[0x11] + param_2[0x11];
      param_2[0x12] = auVar47[0x12] + param_2[0x12];
      param_2[0x13] = auVar47[0x13] + param_2[0x13];
      param_2[0x14] = auVar47[0x14] + param_2[0x14];
      param_2[0x15] = auVar47[0x15] + param_2[0x15];
      param_2[0x16] = auVar47[0x16] + param_2[0x16];
      param_2[0x17] = auVar47[0x17] + param_2[0x17];
      param_2[0x18] = auVar47[0x18] + param_2[0x18];
      param_2[0x19] = auVar47[0x19] + param_2[0x19];
      param_2[0x1a] = auVar47[0x1a] + param_2[0x1a];
      param_2[0x1b] = auVar47[0x1b] + param_2[0x1b];
      param_2[0x1c] = auVar47[0x1c] + param_2[0x1c];
      param_2[0x1d] = auVar47[0x1d] + param_2[0x1d];
      param_2[0x1e] = auVar47[0x1e] + param_2[0x1e];
      param_2[0x1f] = auVar47[0x1f] + param_2[0x1f];
      param_2 = param_2 + uVar45;
      if (uVar42 == uVar45) goto code_r0x0016c9c4;
    }
    lVar43 = uVar42 - uVar45;
    do {
      pcVar2 = *param_3;
      param_3 = (undefined1 (*) [32])(*param_3 + 1);
      *param_2 = *param_2 + ((byte)*pcVar2 >> 1);
      param_2 = param_2 + 1;
      lVar43 = lVar43 + -1;
    } while (lVar43 != 0);
  }
code_r0x0016c9c4:
  if (uVar36 == uVar42) {
    return;
  }
  uVar45 = uVar36 - uVar42;
  if (uVar45 < 0x10) {
    uVar46 = 0;
  }
  else {
    pauVar1 = (undefined1 (*) [32])(param_2 + -uVar42);
    uVar46 = 0;
    if (((char *)((long)param_3 + uVar45) <= param_2 ||
         (undefined1 (*) [32])(param_2 + uVar45) <= param_3) &&
       (param_2 + (uVar36 - uVar41 * 2) <= param_2 ||
        (undefined1 (*) [32])(param_2 + uVar45) <= pauVar1)) {
      if (uVar45 < 0x20) {
        uVar46 = 0;
      }
      else {
        uVar44 = 0;
        uVar46 = uVar45 & 0xffffffffffffffe0;
        do {
          auVar48 = vpmovzxbw_avx2(*(undefined1 (*) [16])(*param_3 + uVar44 + 0x10));
          auVar38 = vpmovzxbw_avx2(*(undefined1 (*) [16])(*pauVar1 + uVar44 + 0x10));
          auVar39 = vpmovzxbw_avx2(*(undefined1 (*) [16])(*param_3 + uVar44));
          auVar40 = vpmovzxbw_avx2(*(undefined1 (*) [16])(*pauVar1 + uVar44));
          auVar47._0_2_ = auVar38._0_2_ + auVar48._0_2_;
          auVar47._2_2_ = auVar38._2_2_ + auVar48._2_2_;
          auVar47._4_2_ = auVar38._4_2_ + auVar48._4_2_;
          auVar47._6_2_ = auVar38._6_2_ + auVar48._6_2_;
          auVar47._8_2_ = auVar38._8_2_ + auVar48._8_2_;
          auVar47._10_2_ = auVar38._10_2_ + auVar48._10_2_;
          auVar47._12_2_ = auVar38._12_2_ + auVar48._12_2_;
          auVar47._14_2_ = auVar38._14_2_ + auVar48._14_2_;
          auVar47._16_2_ = auVar38._16_2_ + auVar48._16_2_;
          auVar47._18_2_ = auVar38._18_2_ + auVar48._18_2_;
          auVar47._20_2_ = auVar38._20_2_ + auVar48._20_2_;
          auVar47._22_2_ = auVar38._22_2_ + auVar48._22_2_;
          auVar47._24_2_ = auVar38._24_2_ + auVar48._24_2_;
          auVar47._26_2_ = auVar38._26_2_ + auVar48._26_2_;
          auVar47._28_2_ = auVar38._28_2_ + auVar48._28_2_;
          auVar47._30_2_ = auVar38._30_2_ + auVar48._30_2_;
          auVar48._0_2_ = auVar40._0_2_ + auVar39._0_2_;
          auVar48._2_2_ = auVar40._2_2_ + auVar39._2_2_;
          auVar48._4_2_ = auVar40._4_2_ + auVar39._4_2_;
          auVar48._6_2_ = auVar40._6_2_ + auVar39._6_2_;
          auVar48._8_2_ = auVar40._8_2_ + auVar39._8_2_;
          auVar48._10_2_ = auVar40._10_2_ + auVar39._10_2_;
          auVar48._12_2_ = auVar40._12_2_ + auVar39._12_2_;
          auVar48._14_2_ = auVar40._14_2_ + auVar39._14_2_;
          auVar48._16_2_ = auVar40._16_2_ + auVar39._16_2_;
          auVar48._18_2_ = auVar40._18_2_ + auVar39._18_2_;
          auVar48._20_2_ = auVar40._20_2_ + auVar39._20_2_;
          auVar48._22_2_ = auVar40._22_2_ + auVar39._22_2_;
          auVar48._24_2_ = auVar40._24_2_ + auVar39._24_2_;
          auVar48._26_2_ = auVar40._26_2_ + auVar39._26_2_;
          auVar48._28_2_ = auVar40._28_2_ + auVar39._28_2_;
          auVar48._30_2_ = auVar40._30_2_ + auVar39._30_2_;
          auVar47 = vpsrlw_avx2(auVar47,1);
          auVar48 = vpsrlw_avx2(auVar48,1);
          auVar47 = vpackuswb_avx2(auVar48,auVar47);
          auVar47 = vpermq_avx2(auVar47,0xd8);
          pcVar2 = param_2 + uVar44;
          cVar4 = pcVar2[1];
          cVar5 = pcVar2[2];
          cVar6 = pcVar2[3];
          cVar7 = pcVar2[4];
          cVar8 = pcVar2[5];
          cVar9 = pcVar2[6];
          cVar10 = pcVar2[7];
          cVar11 = pcVar2[8];
          cVar12 = pcVar2[9];
          cVar13 = pcVar2[10];
          cVar14 = pcVar2[0xb];
          cVar15 = pcVar2[0xc];
          cVar16 = pcVar2[0xd];
          cVar17 = pcVar2[0xe];
          cVar18 = pcVar2[0xf];
          cVar19 = pcVar2[0x10];
          cVar20 = pcVar2[0x11];
          cVar21 = pcVar2[0x12];
          cVar22 = pcVar2[0x13];
          cVar23 = pcVar2[0x14];
          cVar24 = pcVar2[0x15];
          cVar25 = pcVar2[0x16];
          cVar26 = pcVar2[0x17];
          cVar27 = pcVar2[0x18];
          cVar28 = pcVar2[0x19];
          cVar29 = pcVar2[0x1a];
          cVar30 = pcVar2[0x1b];
          cVar31 = pcVar2[0x1c];
          cVar32 = pcVar2[0x1d];
          cVar33 = pcVar2[0x1e];
          cVar34 = pcVar2[0x1f];
          pcVar3 = param_2 + uVar44;
          *pcVar3 = auVar47[0] + *pcVar2;
          pcVar3[1] = auVar47[1] + cVar4;
          pcVar3[2] = auVar47[2] + cVar5;
          pcVar3[3] = auVar47[3] + cVar6;
          pcVar3[4] = auVar47[4] + cVar7;
          pcVar3[5] = auVar47[5] + cVar8;
          pcVar3[6] = auVar47[6] + cVar9;
          pcVar3[7] = auVar47[7] + cVar10;
          pcVar3[8] = auVar47[8] + cVar11;
          pcVar3[9] = auVar47[9] + cVar12;
          pcVar3[10] = auVar47[10] + cVar13;
          pcVar3[0xb] = auVar47[0xb] + cVar14;
          pcVar3[0xc] = auVar47[0xc] + cVar15;
          pcVar3[0xd] = auVar47[0xd] + cVar16;
          pcVar3[0xe] = auVar47[0xe] + cVar17;
          pcVar3[0xf] = auVar47[0xf] + cVar18;
          pcVar3[0x10] = auVar47[0x10] + cVar19;
          pcVar3[0x11] = auVar47[0x11] + cVar20;
          pcVar3[0x12] = auVar47[0x12] + cVar21;
          pcVar3[0x13] = auVar47[0x13] + cVar22;
          pcVar3[0x14] = auVar47[0x14] + cVar23;
          pcVar3[0x15] = auVar47[0x15] + cVar24;
          pcVar3[0x16] = auVar47[0x16] + cVar25;
          pcVar3[0x17] = auVar47[0x17] + cVar26;
          pcVar3[0x18] = auVar47[0x18] + cVar27;
          pcVar3[0x19] = auVar47[0x19] + cVar28;
          pcVar3[0x1a] = auVar47[0x1a] + cVar29;
          pcVar3[0x1b] = auVar47[0x1b] + cVar30;
          pcVar3[0x1c] = auVar47[0x1c] + cVar31;
          pcVar3[0x1d] = auVar47[0x1d] + cVar32;
          pcVar3[0x1e] = auVar47[0x1e] + cVar33;
          pcVar3[0x1f] = auVar47[0x1f] + cVar34;
          uVar44 = uVar44 + 0x20;
        } while (uVar46 != uVar44);
        if (uVar45 == uVar46) {
          return;
        }
        if ((uVar45 & 0x10) == 0) {
          param_3 = (undefined1 (*) [32])(*param_3 + uVar46);
          param_2 = param_2 + uVar46;
          goto code_r0x0016c9e4;
        }
      }
      uVar44 = uVar45 & 0xfffffffffffffff0;
      do {
        auVar47 = vpmovzxbw_avx2(*(undefined1 (*) [16])(*param_3 + uVar46));
        auVar48 = vpmovzxbw_avx2(*(undefined1 (*) [16])(*pauVar1 + uVar46));
        auVar38._0_2_ = auVar48._0_2_ + auVar47._0_2_;
        auVar38._2_2_ = auVar48._2_2_ + auVar47._2_2_;
        auVar38._4_2_ = auVar48._4_2_ + auVar47._4_2_;
        auVar38._6_2_ = auVar48._6_2_ + auVar47._6_2_;
        auVar38._8_2_ = auVar48._8_2_ + auVar47._8_2_;
        auVar38._10_2_ = auVar48._10_2_ + auVar47._10_2_;
        auVar38._12_2_ = auVar48._12_2_ + auVar47._12_2_;
        auVar38._14_2_ = auVar48._14_2_ + auVar47._14_2_;
        auVar38._16_2_ = auVar48._16_2_ + auVar47._16_2_;
        auVar38._18_2_ = auVar48._18_2_ + auVar47._18_2_;
        auVar38._20_2_ = auVar48._20_2_ + auVar47._20_2_;
        auVar38._22_2_ = auVar48._22_2_ + auVar47._22_2_;
        auVar38._24_2_ = auVar48._24_2_ + auVar47._24_2_;
        auVar38._26_2_ = auVar48._26_2_ + auVar47._26_2_;
        auVar38._28_2_ = auVar48._28_2_ + auVar47._28_2_;
        auVar38._30_2_ = auVar48._30_2_ + auVar47._30_2_;
        auVar47 = vpsrlw_avx2(auVar38,1);
        auVar37 = vpackuswb_avx(auVar47._0_16_,auVar47._16_16_);
        pcVar2 = param_2 + uVar46;
        cVar4 = pcVar2[1];
        cVar5 = pcVar2[2];
        cVar6 = pcVar2[3];
        cVar7 = pcVar2[4];
        cVar8 = pcVar2[5];
        cVar9 = pcVar2[6];
        cVar10 = pcVar2[7];
        cVar11 = pcVar2[8];
        cVar12 = pcVar2[9];
        cVar13 = pcVar2[10];
        cVar14 = pcVar2[0xb];
        cVar15 = pcVar2[0xc];
        cVar16 = pcVar2[0xd];
        cVar17 = pcVar2[0xe];
        cVar18 = pcVar2[0xf];
        pcVar3 = param_2 + uVar46;
        *pcVar3 = auVar37[0] + *pcVar2;
        pcVar3[1] = auVar37[1] + cVar4;
        pcVar3[2] = auVar37[2] + cVar5;
        pcVar3[3] = auVar37[3] + cVar6;
        pcVar3[4] = auVar37[4] + cVar7;
        pcVar3[5] = auVar37[5] + cVar8;
        pcVar3[6] = auVar37[6] + cVar9;
        pcVar3[7] = auVar37[7] + cVar10;
        pcVar3[8] = auVar37[8] + cVar11;
        pcVar3[9] = auVar37[9] + cVar12;
        pcVar3[10] = auVar37[10] + cVar13;
        pcVar3[0xb] = auVar37[0xb] + cVar14;
        pcVar3[0xc] = auVar37[0xc] + cVar15;
        pcVar3[0xd] = auVar37[0xd] + cVar16;
        pcVar3[0xe] = auVar37[0xe] + cVar17;
        pcVar3[0xf] = auVar37[0xf] + cVar18;
        uVar46 = uVar46 + 0x10;
      } while (uVar44 != uVar46);
      param_3 = (undefined1 (*) [32])(*param_3 + uVar44);
      uVar46 = uVar44;
      param_2 = param_2 + uVar44;
      if (uVar45 == uVar44) {
        return;
      }
    }
  }
code_r0x0016c9e4:
  lVar43 = 0;
  do {
    param_2[lVar43] =
         param_2[lVar43] +
         (char)((uint)(byte)param_2[lVar43 + -uVar42] + (uint)(byte)(*param_3)[lVar43] >> 1);
    lVar43 = lVar43 + 1;
  } while ((uVar36 - uVar46) - uVar42 != lVar43);
  return;
}

