/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void vector_fmul_add_c(long param_1,long param_2,long param_3,long param_4,uint param_5)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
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
  float fVar96;
  float fVar97;
  ulong uVar98;
  ulong uVar99;
  long lVar100;
  
  if ((int)param_5 < 1) {
    return;
  }
  if (param_5 < 4) {
    uVar98 = 0;
  }
  else if ((ulong)(param_1 - param_4) < 0x80 ||
           ((ulong)(param_1 - param_3) < 0x80 || (ulong)(param_1 - param_2) < 0x80)) {
    uVar98 = 0;
  }
  else {
    if (param_5 < 0x20) {
      uVar99 = 0;
    }
    else {
      lVar100 = 0;
      uVar98 = (ulong)(param_5 & 0x7fffffe0);
      do {
        pfVar1 = (float *)(param_2 + lVar100);
        fVar36 = pfVar1[1];
        fVar37 = pfVar1[2];
        fVar38 = pfVar1[3];
        fVar39 = pfVar1[4];
        fVar40 = pfVar1[5];
        fVar41 = pfVar1[6];
        fVar42 = pfVar1[7];
        pfVar2 = (float *)(param_3 + lVar100);
        fVar43 = pfVar2[1];
        fVar44 = pfVar2[2];
        fVar45 = pfVar2[3];
        fVar46 = pfVar2[4];
        fVar47 = pfVar2[5];
        fVar48 = pfVar2[6];
        fVar49 = pfVar2[7];
        pfVar3 = (float *)(param_2 + 0x20 + lVar100);
        fVar50 = *pfVar3;
        fVar51 = pfVar3[1];
        fVar52 = pfVar3[2];
        fVar53 = pfVar3[3];
        fVar54 = pfVar3[4];
        fVar55 = pfVar3[5];
        fVar56 = pfVar3[6];
        fVar57 = pfVar3[7];
        pfVar3 = (float *)(param_3 + 0x20 + lVar100);
        fVar58 = *pfVar3;
        fVar59 = pfVar3[1];
        fVar60 = pfVar3[2];
        fVar61 = pfVar3[3];
        fVar62 = pfVar3[4];
        fVar63 = pfVar3[5];
        fVar64 = pfVar3[6];
        fVar65 = pfVar3[7];
        pfVar3 = (float *)(param_2 + 0x40 + lVar100);
        fVar66 = *pfVar3;
        fVar67 = pfVar3[1];
        fVar68 = pfVar3[2];
        fVar69 = pfVar3[3];
        fVar70 = pfVar3[4];
        fVar71 = pfVar3[5];
        fVar72 = pfVar3[6];
        fVar73 = pfVar3[7];
        pfVar3 = (float *)(param_3 + 0x40 + lVar100);
        fVar74 = *pfVar3;
        fVar75 = pfVar3[1];
        fVar76 = pfVar3[2];
        fVar77 = pfVar3[3];
        fVar78 = pfVar3[4];
        fVar79 = pfVar3[5];
        fVar80 = pfVar3[6];
        fVar81 = pfVar3[7];
        pfVar3 = (float *)(param_2 + 0x60 + lVar100);
        fVar82 = *pfVar3;
        fVar83 = pfVar3[1];
        fVar84 = pfVar3[2];
        fVar85 = pfVar3[3];
        fVar86 = pfVar3[4];
        fVar87 = pfVar3[5];
        fVar88 = pfVar3[6];
        fVar89 = pfVar3[7];
        pfVar3 = (float *)(param_3 + 0x60 + lVar100);
        fVar90 = *pfVar3;
        fVar91 = pfVar3[1];
        fVar92 = pfVar3[2];
        fVar93 = pfVar3[3];
        fVar94 = pfVar3[4];
        fVar95 = pfVar3[5];
        fVar96 = pfVar3[6];
        fVar97 = pfVar3[7];
        pfVar3 = (float *)(param_4 + lVar100);
        fVar8 = pfVar3[1];
        fVar12 = pfVar3[2];
        fVar16 = pfVar3[3];
        fVar20 = pfVar3[4];
        fVar24 = pfVar3[5];
        fVar28 = pfVar3[6];
        fVar32 = pfVar3[7];
        pfVar4 = (float *)(param_4 + 0x20 + lVar100);
        fVar5 = *pfVar4;
        fVar9 = pfVar4[1];
        fVar13 = pfVar4[2];
        fVar17 = pfVar4[3];
        fVar21 = pfVar4[4];
        fVar25 = pfVar4[5];
        fVar29 = pfVar4[6];
        fVar33 = pfVar4[7];
        pfVar4 = (float *)(param_4 + 0x40 + lVar100);
        fVar6 = *pfVar4;
        fVar10 = pfVar4[1];
        fVar14 = pfVar4[2];
        fVar18 = pfVar4[3];
        fVar22 = pfVar4[4];
        fVar26 = pfVar4[5];
        fVar30 = pfVar4[6];
        fVar34 = pfVar4[7];
        pfVar4 = (float *)(param_4 + 0x60 + lVar100);
        fVar7 = *pfVar4;
        fVar11 = pfVar4[1];
        fVar15 = pfVar4[2];
        fVar19 = pfVar4[3];
        fVar23 = pfVar4[4];
        fVar27 = pfVar4[5];
        fVar31 = pfVar4[6];
        fVar35 = pfVar4[7];
        pfVar4 = (float *)(param_1 + lVar100);
        *pfVar4 = *pfVar1 * *pfVar2 + *pfVar3;
        pfVar4[1] = fVar36 * fVar43 + fVar8;
        pfVar4[2] = fVar37 * fVar44 + fVar12;
        pfVar4[3] = fVar38 * fVar45 + fVar16;
        pfVar4[4] = fVar39 * fVar46 + fVar20;
        pfVar4[5] = fVar40 * fVar47 + fVar24;
        pfVar4[6] = fVar41 * fVar48 + fVar28;
        pfVar4[7] = fVar42 * fVar49 + fVar32;
        pfVar1 = (float *)(param_1 + 0x20 + lVar100);
        *pfVar1 = fVar50 * fVar58 + fVar5;
        pfVar1[1] = fVar51 * fVar59 + fVar9;
        pfVar1[2] = fVar52 * fVar60 + fVar13;
        pfVar1[3] = fVar53 * fVar61 + fVar17;
        pfVar1[4] = fVar54 * fVar62 + fVar21;
        pfVar1[5] = fVar55 * fVar63 + fVar25;
        pfVar1[6] = fVar56 * fVar64 + fVar29;
        pfVar1[7] = fVar57 * fVar65 + fVar33;
        pfVar1 = (float *)(param_1 + 0x40 + lVar100);
        *pfVar1 = fVar66 * fVar74 + fVar6;
        pfVar1[1] = fVar67 * fVar75 + fVar10;
        pfVar1[2] = fVar68 * fVar76 + fVar14;
        pfVar1[3] = fVar69 * fVar77 + fVar18;
        pfVar1[4] = fVar70 * fVar78 + fVar22;
        pfVar1[5] = fVar71 * fVar79 + fVar26;
        pfVar1[6] = fVar72 * fVar80 + fVar30;
        pfVar1[7] = fVar73 * fVar81 + fVar34;
        pfVar1 = (float *)(param_1 + 0x60 + lVar100);
        *pfVar1 = fVar82 * fVar90 + fVar7;
        pfVar1[1] = fVar83 * fVar91 + fVar11;
        pfVar1[2] = fVar84 * fVar92 + fVar15;
        pfVar1[3] = fVar85 * fVar93 + fVar19;
        pfVar1[4] = fVar86 * fVar94 + fVar23;
        pfVar1[5] = fVar87 * fVar95 + fVar27;
        pfVar1[6] = fVar88 * fVar96 + fVar31;
        pfVar1[7] = fVar89 * fVar97 + fVar35;
        lVar100 = lVar100 + 0x80;
      } while ((ulong)(param_5 >> 5 & 0x3ffffff) << 7 != lVar100);
      if ((param_5 & 0x7fffffe0) == param_5) {
        return;
      }
      uVar99 = uVar98;
      if ((param_5 & 0x1c) == 0) goto code_r0x004c2b00;
    }
    uVar98 = (ulong)(param_5 & 0x7ffffffc);
    do {
      pfVar1 = (float *)(param_2 + uVar99 * 4);
      fVar8 = pfVar1[1];
      fVar9 = pfVar1[2];
      fVar10 = pfVar1[3];
      pfVar2 = (float *)(param_3 + uVar99 * 4);
      fVar11 = pfVar2[1];
      fVar12 = pfVar2[2];
      fVar13 = pfVar2[3];
      pfVar3 = (float *)(param_4 + uVar99 * 4);
      fVar5 = pfVar3[1];
      fVar6 = pfVar3[2];
      fVar7 = pfVar3[3];
      pfVar4 = (float *)(param_1 + uVar99 * 4);
      *pfVar4 = *pfVar1 * *pfVar2 + *pfVar3;
      pfVar4[1] = fVar8 * fVar11 + fVar5;
      pfVar4[2] = fVar9 * fVar12 + fVar6;
      pfVar4[3] = fVar10 * fVar13 + fVar7;
      uVar99 = uVar99 + 4;
    } while (uVar98 != uVar99);
    if ((param_5 & 0x7ffffffc) == param_5) {
      return;
    }
  }
code_r0x004c2b00:
  do {
    *(float *)(param_1 + uVar98 * 4) =
         *(float *)(param_2 + uVar98 * 4) * *(float *)(param_3 + uVar98 * 4) +
         *(float *)(param_4 + uVar98 * 4);
    uVar98 = uVar98 + 1;
  } while (param_5 != uVar98);
  return;
}

