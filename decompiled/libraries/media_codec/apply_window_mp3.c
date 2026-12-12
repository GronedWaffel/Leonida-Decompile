/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void apply_window_mp3(undefined8 *param_1,long param_2,undefined8 param_3,float *param_4,
                     long param_5)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float *pfVar96;
  float *pfVar97;
  long lVar98;
  float fVar99;
  float afStack_148 [7];
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float afStack_108 [11];
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float afStack_b8 [11];
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float afStack_68 [11];
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float afStack_18 [2];
  
  param_1[0x100] = *param_1;
  param_1[0x101] = param_1[1];
  param_1[0x102] = param_1[2];
  param_1[0x103] = param_1[3];
  param_1[0x104] = param_1[4];
  param_1[0x105] = param_1[5];
  param_1[0x106] = param_1[6];
  param_1[0x107] = param_1[7];
  param_1[0x108] = param_1[8];
  param_1[0x109] = param_1[9];
  param_1[0x10a] = param_1[10];
  param_1[0x10b] = param_1[0xb];
  param_1[0x10c] = param_1[0xc];
  param_1[0x10d] = param_1[0xd];
  param_1[0x10e] = param_1[0xe];
  param_1[0x10f] = param_1[0xf];
  lVar98 = -0x40;
  do {
    pfVar97 = (float *)(param_2 + 0x40 + lVar98);
    fVar99 = pfVar97[1];
    fVar9 = pfVar97[2];
    fVar10 = pfVar97[3];
    pfVar96 = (float *)((long)param_1 + lVar98 + 0x80);
    fVar11 = *pfVar96;
    fVar12 = pfVar96[1];
    fVar13 = pfVar96[2];
    fVar14 = pfVar96[3];
    pfVar96 = (float *)(param_2 + 0x840 + lVar98);
    fVar15 = *pfVar96;
    fVar16 = pfVar96[1];
    fVar17 = pfVar96[2];
    fVar18 = pfVar96[3];
    pfVar1 = (float *)(param_2 + 0x140 + lVar98);
    fVar19 = pfVar1[1];
    fVar20 = pfVar1[2];
    fVar21 = pfVar1[3];
    pfVar96 = (float *)((long)param_1 + lVar98 + 0x180);
    fVar22 = *pfVar96;
    fVar23 = pfVar96[1];
    fVar24 = pfVar96[2];
    fVar25 = pfVar96[3];
    pfVar96 = (float *)(param_2 + 0x880 + lVar98);
    fVar26 = *pfVar96;
    fVar27 = pfVar96[1];
    fVar28 = pfVar96[2];
    fVar29 = pfVar96[3];
    pfVar96 = (float *)(param_2 + 0x240 + lVar98);
    fVar30 = pfVar96[1];
    fVar31 = pfVar96[2];
    fVar32 = pfVar96[3];
    pfVar2 = (float *)((long)param_1 + lVar98 + 0x280);
    fVar33 = *pfVar2;
    fVar34 = pfVar2[1];
    fVar35 = pfVar2[2];
    fVar36 = pfVar2[3];
    pfVar2 = (float *)(param_2 + 0x8c0 + lVar98);
    fVar37 = *pfVar2;
    fVar38 = pfVar2[1];
    fVar39 = pfVar2[2];
    fVar40 = pfVar2[3];
    pfVar2 = (float *)(param_2 + 0x340 + lVar98);
    fVar41 = pfVar2[1];
    fVar42 = pfVar2[2];
    fVar43 = pfVar2[3];
    pfVar3 = (float *)((long)param_1 + lVar98 + 0x380);
    fVar44 = *pfVar3;
    fVar45 = pfVar3[1];
    fVar46 = pfVar3[2];
    fVar47 = pfVar3[3];
    pfVar3 = (float *)(param_2 + 0x900 + lVar98);
    fVar48 = *pfVar3;
    fVar49 = pfVar3[1];
    fVar50 = pfVar3[2];
    fVar51 = pfVar3[3];
    pfVar3 = (float *)(param_2 + 0x440 + lVar98);
    fVar52 = pfVar3[1];
    fVar53 = pfVar3[2];
    fVar54 = pfVar3[3];
    pfVar4 = (float *)((long)param_1 + lVar98 + 0x480);
    fVar55 = *pfVar4;
    fVar56 = pfVar4[1];
    fVar57 = pfVar4[2];
    fVar58 = pfVar4[3];
    pfVar4 = (float *)(param_2 + 0x940 + lVar98);
    fVar59 = *pfVar4;
    fVar60 = pfVar4[1];
    fVar61 = pfVar4[2];
    fVar62 = pfVar4[3];
    pfVar4 = (float *)(param_2 + 0x540 + lVar98);
    fVar63 = pfVar4[1];
    fVar64 = pfVar4[2];
    fVar65 = pfVar4[3];
    pfVar5 = (float *)((long)param_1 + lVar98 + 0x580);
    fVar66 = *pfVar5;
    fVar67 = pfVar5[1];
    fVar68 = pfVar5[2];
    fVar69 = pfVar5[3];
    pfVar5 = (float *)(param_2 + 0x980 + lVar98);
    fVar70 = *pfVar5;
    fVar71 = pfVar5[1];
    fVar72 = pfVar5[2];
    fVar73 = pfVar5[3];
    pfVar5 = (float *)(param_2 + 0x640 + lVar98);
    fVar74 = pfVar5[1];
    fVar75 = pfVar5[2];
    fVar76 = pfVar5[3];
    pfVar6 = (float *)((long)param_1 + lVar98 + 0x680);
    fVar77 = *pfVar6;
    fVar78 = pfVar6[1];
    fVar79 = pfVar6[2];
    fVar80 = pfVar6[3];
    pfVar6 = (float *)(param_2 + 0x9c0 + lVar98);
    fVar81 = *pfVar6;
    fVar82 = pfVar6[1];
    fVar83 = pfVar6[2];
    fVar84 = pfVar6[3];
    pfVar6 = (float *)(param_2 + 0x740 + lVar98);
    fVar85 = pfVar6[1];
    fVar86 = pfVar6[2];
    fVar87 = pfVar6[3];
    pfVar7 = (float *)((long)param_1 + lVar98 + 0x780);
    fVar88 = *pfVar7;
    fVar89 = pfVar7[1];
    fVar90 = pfVar7[2];
    fVar91 = pfVar7[3];
    pfVar7 = (float *)(param_2 + 0xa00 + lVar98);
    fVar92 = *pfVar7;
    fVar93 = pfVar7[1];
    fVar94 = pfVar7[2];
    fVar95 = pfVar7[3];
    *(float *)((long)afStack_108 + lVar98) =
         (((((((0.0 - *pfVar97 * fVar11) - *pfVar1 * fVar22) - *pfVar96 * fVar33) - *pfVar2 * fVar44
            ) - *pfVar3 * fVar55) - *pfVar4 * fVar66) - *pfVar5 * fVar77) - *pfVar6 * fVar88;
    *(float *)((long)afStack_108 + lVar98 + 4) =
         (((((((0.0 - fVar99 * fVar12) - fVar19 * fVar23) - fVar30 * fVar34) - fVar41 * fVar45) -
           fVar52 * fVar56) - fVar63 * fVar67) - fVar74 * fVar78) - fVar85 * fVar89;
    *(float *)((long)afStack_108 + lVar98 + 8) =
         (((((((0.0 - fVar9 * fVar13) - fVar20 * fVar24) - fVar31 * fVar35) - fVar42 * fVar46) -
           fVar53 * fVar57) - fVar64 * fVar68) - fVar75 * fVar79) - fVar86 * fVar90;
    *(float *)((long)afStack_108 + lVar98 + 0xc) =
         (((((((0.0 - fVar10 * fVar14) - fVar21 * fVar25) - fVar32 * fVar36) - fVar43 * fVar47) -
           fVar54 * fVar58) - fVar65 * fVar69) - fVar76 * fVar80) - fVar87 * fVar91;
    *(float *)((long)afStack_68 + lVar98) =
         (((((((0.0 - fVar11 * fVar15) - fVar22 * fVar26) - fVar33 * fVar37) - fVar44 * fVar48) -
           fVar55 * fVar59) - fVar66 * fVar70) - fVar77 * fVar81) - fVar88 * fVar92;
    *(float *)((long)afStack_68 + lVar98 + 4) =
         (((((((0.0 - fVar12 * fVar16) - fVar23 * fVar27) - fVar34 * fVar38) - fVar45 * fVar49) -
           fVar56 * fVar60) - fVar67 * fVar71) - fVar78 * fVar82) - fVar89 * fVar93;
    *(float *)((long)afStack_68 + lVar98 + 8) =
         (((((((0.0 - fVar13 * fVar17) - fVar24 * fVar28) - fVar35 * fVar39) - fVar46 * fVar50) -
           fVar57 * fVar61) - fVar68 * fVar72) - fVar79 * fVar83) - fVar90 * fVar94;
    *(float *)((long)afStack_68 + lVar98 + 0xc) =
         (((((((0.0 - fVar14 * fVar18) - fVar25 * fVar29) - fVar36 * fVar40) - fVar47 * fVar51) -
           fVar58 * fVar62) - fVar69 * fVar73) - fVar80 * fVar84) - fVar91 * fVar95;
    bVar8 = lVar98 < -0x10;
    lVar98 = lVar98 + 0x10;
  } while (bVar8);
  lVar98 = -0x40;
  do {
    pfVar97 = (float *)(param_2 + 0x100 + lVar98);
    fVar99 = pfVar97[1];
    fVar9 = pfVar97[2];
    fVar10 = pfVar97[3];
    pfVar96 = (float *)((long)param_1 + lVar98 + 0xc0);
    fVar11 = *pfVar96;
    fVar12 = pfVar96[1];
    fVar13 = pfVar96[2];
    fVar14 = pfVar96[3];
    pfVar96 = (float *)(param_2 + 0xa40 + lVar98);
    fVar15 = *pfVar96;
    fVar16 = pfVar96[1];
    fVar17 = pfVar96[2];
    fVar18 = pfVar96[3];
    pfVar1 = (float *)(param_2 + 0x200 + lVar98);
    fVar19 = pfVar1[1];
    fVar20 = pfVar1[2];
    fVar21 = pfVar1[3];
    pfVar96 = (float *)((long)param_1 + lVar98 + 0x1c0);
    fVar22 = *pfVar96;
    fVar23 = pfVar96[1];
    fVar24 = pfVar96[2];
    fVar25 = pfVar96[3];
    pfVar96 = (float *)(param_2 + 0xa80 + lVar98);
    fVar26 = *pfVar96;
    fVar27 = pfVar96[1];
    fVar28 = pfVar96[2];
    fVar29 = pfVar96[3];
    pfVar96 = (float *)(param_2 + 0x300 + lVar98);
    fVar30 = pfVar96[1];
    fVar31 = pfVar96[2];
    fVar32 = pfVar96[3];
    pfVar2 = (float *)((long)param_1 + lVar98 + 0x2c0);
    fVar33 = *pfVar2;
    fVar34 = pfVar2[1];
    fVar35 = pfVar2[2];
    fVar36 = pfVar2[3];
    pfVar2 = (float *)(param_2 + 0xac0 + lVar98);
    fVar37 = *pfVar2;
    fVar38 = pfVar2[1];
    fVar39 = pfVar2[2];
    fVar40 = pfVar2[3];
    pfVar2 = (float *)(param_2 + 0x400 + lVar98);
    fVar41 = pfVar2[1];
    fVar42 = pfVar2[2];
    fVar43 = pfVar2[3];
    pfVar3 = (float *)((long)param_1 + lVar98 + 0x3c0);
    fVar44 = *pfVar3;
    fVar45 = pfVar3[1];
    fVar46 = pfVar3[2];
    fVar47 = pfVar3[3];
    pfVar3 = (float *)(param_2 + 0xb00 + lVar98);
    fVar48 = *pfVar3;
    fVar49 = pfVar3[1];
    fVar50 = pfVar3[2];
    fVar51 = pfVar3[3];
    pfVar3 = (float *)(param_2 + 0x500 + lVar98);
    fVar52 = pfVar3[1];
    fVar53 = pfVar3[2];
    fVar54 = pfVar3[3];
    pfVar4 = (float *)((long)param_1 + lVar98 + 0x4c0);
    fVar55 = *pfVar4;
    fVar56 = pfVar4[1];
    fVar57 = pfVar4[2];
    fVar58 = pfVar4[3];
    pfVar4 = (float *)(param_2 + 0xb40 + lVar98);
    fVar59 = *pfVar4;
    fVar60 = pfVar4[1];
    fVar61 = pfVar4[2];
    fVar62 = pfVar4[3];
    pfVar4 = (float *)(param_2 + 0x600 + lVar98);
    fVar63 = pfVar4[1];
    fVar64 = pfVar4[2];
    fVar65 = pfVar4[3];
    pfVar5 = (float *)((long)param_1 + lVar98 + 0x5c0);
    fVar66 = *pfVar5;
    fVar67 = pfVar5[1];
    fVar68 = pfVar5[2];
    fVar69 = pfVar5[3];
    pfVar5 = (float *)(param_2 + 0xb80 + lVar98);
    fVar70 = *pfVar5;
    fVar71 = pfVar5[1];
    fVar72 = pfVar5[2];
    fVar73 = pfVar5[3];
    pfVar5 = (float *)(param_2 + 0x700 + lVar98);
    fVar74 = pfVar5[1];
    fVar75 = pfVar5[2];
    fVar76 = pfVar5[3];
    pfVar6 = (float *)((long)param_1 + lVar98 + 0x6c0);
    fVar77 = *pfVar6;
    fVar78 = pfVar6[1];
    fVar79 = pfVar6[2];
    fVar80 = pfVar6[3];
    pfVar6 = (float *)(param_2 + 0xbc0 + lVar98);
    fVar81 = *pfVar6;
    fVar82 = pfVar6[1];
    fVar83 = pfVar6[2];
    fVar84 = pfVar6[3];
    pfVar6 = (float *)(param_2 + 0x800 + lVar98);
    fVar85 = pfVar6[1];
    fVar86 = pfVar6[2];
    fVar87 = pfVar6[3];
    pfVar7 = (float *)((long)param_1 + lVar98 + 0x7c0);
    fVar88 = *pfVar7;
    fVar89 = pfVar7[1];
    fVar90 = pfVar7[2];
    fVar91 = pfVar7[3];
    pfVar7 = (float *)(param_2 + 0xc00 + lVar98);
    fVar92 = *pfVar7;
    fVar93 = pfVar7[1];
    fVar94 = pfVar7[2];
    fVar95 = pfVar7[3];
    *(float *)((long)afStack_18 + lVar98) =
         (((((((0.0 - *pfVar97 * fVar11) - *pfVar1 * fVar22) - *pfVar96 * fVar33) - *pfVar2 * fVar44
            ) - *pfVar3 * fVar55) - *pfVar4 * fVar66) - *pfVar5 * fVar77) - *pfVar6 * fVar88;
    *(float *)((long)afStack_18 + lVar98 + 4) =
         (((((((0.0 - fVar99 * fVar12) - fVar19 * fVar23) - fVar30 * fVar34) - fVar41 * fVar45) -
           fVar52 * fVar56) - fVar63 * fVar67) - fVar74 * fVar78) - fVar85 * fVar89;
    *(float *)(&stack0xfffffffffffffff0 + lVar98) =
         (((((((0.0 - fVar9 * fVar13) - fVar20 * fVar24) - fVar31 * fVar35) - fVar42 * fVar46) -
           fVar53 * fVar57) - fVar64 * fVar68) - fVar75 * fVar79) - fVar86 * fVar90;
    *(float *)(&stack0xfffffffffffffff4 + lVar98) =
         (((((((0.0 - fVar10 * fVar14) - fVar21 * fVar25) - fVar32 * fVar36) - fVar43 * fVar47) -
           fVar54 * fVar58) - fVar65 * fVar69) - fVar76 * fVar80) - fVar87 * fVar91;
    *(float *)((long)afStack_b8 + lVar98) =
         (((((((0.0 - fVar11 * fVar15) - fVar22 * fVar26) - fVar33 * fVar37) - fVar44 * fVar48) -
           fVar55 * fVar59) - fVar66 * fVar70) - fVar77 * fVar81) - fVar88 * fVar92;
    *(float *)((long)afStack_b8 + lVar98 + 4) =
         (((((((0.0 - fVar12 * fVar16) - fVar23 * fVar27) - fVar34 * fVar38) - fVar45 * fVar49) -
           fVar56 * fVar60) - fVar67 * fVar71) - fVar78 * fVar82) - fVar89 * fVar93;
    *(float *)((long)afStack_b8 + lVar98 + 8) =
         (((((((0.0 - fVar13 * fVar17) - fVar24 * fVar28) - fVar35 * fVar39) - fVar46 * fVar50) -
           fVar57 * fVar61) - fVar68 * fVar72) - fVar79 * fVar83) - fVar90 * fVar94;
    *(float *)((long)afStack_b8 + lVar98 + 0xc) =
         (((((((0.0 - fVar14 * fVar18) - fVar25 * fVar29) - fVar36 * fVar40) - fVar47 * fVar51) -
           fVar58 * fVar62) - fVar69 * fVar73) - fVar80 * fVar84) - fVar91 * fVar95;
    bVar8 = lVar98 < -0x10;
    lVar98 = lVar98 + 0x10;
  } while (bVar8);
  fVar99 = *(float *)(param_2 + 0x780) * *(float *)(param_1 + 0xf8) +
           *(float *)(param_2 + 0x680) * *(float *)(param_1 + 0xd8) +
           *(float *)(param_2 + 0x580) * *(float *)(param_1 + 0xb8) +
           *(float *)(param_2 + 0x480) * *(float *)(param_1 + 0x98) +
           *(float *)(param_2 + 0x380) * *(float *)(param_1 + 0x78) +
           *(float *)(param_2 + 0x280) * *(float *)(param_1 + 0x58) +
           *(float *)(param_2 + 0x180) * *(float *)(param_1 + 0x38) +
           *(float *)(param_1 + 0x18) * *(float *)(param_2 + 0x80) + afStack_148[0];
  if (param_5 == 1) {
    *param_4 = 0.0 - fVar99;
    param_4[1] = fStack_bc - afStack_148[1];
    param_4[2] = fStack_c0 - afStack_148[2];
    param_4[3] = fStack_c4 - afStack_148[3];
    param_4[0x1c] = afStack_b8[8] + fStack_28;
    param_4[0x1d] = afStack_b8[7] + fStack_24;
    param_4[0x1e] = afStack_b8[6] + fStack_20;
    param_4[0x1f] = afStack_b8[5] + fStack_1c;
    param_4[4] = fStack_c8 - afStack_148[4];
    param_4[5] = fStack_cc - afStack_148[5];
    param_4[6] = fStack_d0 - afStack_148[6];
    param_4[7] = fStack_d4 - fStack_12c;
    param_4[0x18] = fStack_88 + fStack_38;
    param_4[0x19] = fStack_8c + fStack_34;
    param_4[0x1a] = afStack_b8[10] + fStack_30;
    param_4[0x1b] = afStack_b8[9] + fStack_2c;
    param_4[8] = fStack_d8 - fStack_128;
    param_4[9] = fStack_dc - fStack_124;
    param_4[10] = afStack_108[10] - fStack_120;
    param_4[0xb] = afStack_108[9] - fStack_11c;
    param_4[0x14] = fStack_78 + afStack_68[8];
    param_4[0x15] = fStack_7c + afStack_68[9];
    param_4[0x16] = fStack_80 + afStack_68[10];
    param_4[0x17] = fStack_84 + fStack_3c;
    param_4[0xc] = afStack_108[8] - fStack_118;
    param_4[0xd] = afStack_108[7] - fStack_114;
    param_4[0xe] = afStack_108[6] - fStack_110;
    param_4[0xf] = afStack_108[5] - fStack_10c;
    param_4[0x10] = afStack_68[0] + afStack_68[4];
    param_4[0x11] = fStack_6c + afStack_68[5];
    param_4[0x12] = fStack_70 + afStack_68[6];
    param_4[0x13] = fStack_74 + afStack_68[7];
    pfVar97 = param_4 + 0x10;
  }
  else {
    pfVar96 = param_4 + param_5 * 0x1f;
    *param_4 = (float)((uint)fVar99 ^ _UNK_005e4a4c);
    param_4[param_5] = fStack_bc - afStack_148[1];
    *pfVar96 = fStack_1c + afStack_b8[5];
    pfVar96 = pfVar96 + -param_5;
    param_4[param_5 * 2] = fStack_c0 - afStack_148[2];
    *pfVar96 = fStack_20 + afStack_b8[6];
    pfVar96 = pfVar96 + -param_5;
    param_4[param_5 * 3] = fStack_c4 - afStack_148[3];
    *pfVar96 = fStack_24 + afStack_b8[7];
    pfVar96 = pfVar96 + -param_5;
    param_4[param_5 * 4] = fStack_c8 - afStack_148[4];
    *pfVar96 = fStack_28 + afStack_b8[8];
    pfVar96 = pfVar96 + -param_5;
    param_4[param_5 * 5] = fStack_cc - afStack_148[5];
    *pfVar96 = fStack_2c + afStack_b8[9];
    pfVar96 = pfVar96 + -param_5;
    param_4[param_5 * 6] = fStack_d0 - afStack_148[6];
    *pfVar96 = fStack_30 + afStack_b8[10];
    pfVar96 = pfVar96 + -param_5;
    param_4[param_5 * 7] = fStack_d4 - fStack_12c;
    *pfVar96 = fStack_34 + fStack_8c;
    pfVar96 = pfVar96 + -param_5;
    param_4[param_5 * 8] = fStack_d8 - fStack_128;
    *pfVar96 = fStack_38 + fStack_88;
    pfVar96 = pfVar96 + -param_5;
    param_4[param_5 * 9] = fStack_dc - fStack_124;
    *pfVar96 = fStack_3c + fStack_84;
    pfVar96 = pfVar96 + -param_5;
    param_4[param_5 * 10] = afStack_108[10] - fStack_120;
    *pfVar96 = afStack_68[10] + fStack_80;
    pfVar96 = pfVar96 + -param_5;
    param_4[param_5 * 0xb] = afStack_108[9] - fStack_11c;
    *pfVar96 = afStack_68[9] + fStack_7c;
    pfVar96 = pfVar96 + -param_5;
    param_4[param_5 * 0xc] = afStack_108[8] - fStack_118;
    *pfVar96 = afStack_68[8] + fStack_78;
    pfVar96 = pfVar96 + -param_5;
    param_4[param_5 * 0xd] = afStack_108[7] - fStack_114;
    *pfVar96 = afStack_68[7] + fStack_74;
    param_4[param_5 * 0xe] = afStack_108[6] - fStack_110;
    pfVar97 = param_4 + param_5 * 0x10;
    pfVar96[-param_5] = afStack_68[6] + fStack_70;
    param_4[param_5 * 0xf] = afStack_108[5] - fStack_10c;
    (pfVar96 + -param_5)[-param_5] = afStack_68[5] + fStack_6c;
  }
  *pfVar97 = -(*(float *)(param_2 + 0x7c0) * *(float *)(param_1 + 0xf0)) -
             (*(float *)(param_2 + 0x6c0) * *(float *)(param_1 + 0xd0) -
             (-(*(float *)(param_2 + 0x5c0) * *(float *)(param_1 + 0xb0)) +
             -(*(float *)(param_2 + 0x4c0) * *(float *)(param_1 + 0x90)) +
             -(*(float *)(param_2 + 0x3c0) * *(float *)(param_1 + 0x70)) +
             -(*(float *)(param_2 + 0x2c0) * *(float *)(param_1 + 0x50)) +
             (-(*(float *)(param_2 + 0x1c0) * *(float *)(param_1 + 0x30)) -
             *(float *)(param_1 + 0x10) * *(float *)(param_2 + 0xc0))));
  return;
}

