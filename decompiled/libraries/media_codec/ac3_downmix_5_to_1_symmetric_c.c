/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ac3_downmix_5_to_1_symmetric_c(ulong *param_1,undefined8 *param_2,uint param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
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
  float *pfVar69;
  ulong uVar70;
  ulong uVar71;
  ulong uVar72;
  ulong uVar73;
  ulong uVar74;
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
  ulong uVar90;
  ulong uVar91;
  ulong uVar92;
  long lVar93;
  
  if ((int)param_3 < 1) {
    return;
  }
  pfVar69 = (float *)*param_2;
  uVar70 = param_1[1];
  uVar71 = param_1[2];
  uVar72 = param_1[3];
  uVar91 = (ulong)param_3;
  fVar6 = *pfVar69;
  fVar7 = pfVar69[1];
  fVar8 = pfVar69[3];
  uVar73 = *param_1;
  uVar74 = param_1[4];
  if (param_3 < 4) {
    uVar92 = 0;
  }
  else {
    uVar90 = uVar73 + uVar91 * 4;
    uVar92 = 0;
    if ((((uVar70 + uVar91 * 4 <= uVar73 || uVar90 <= uVar70) &&
         (uVar71 + uVar91 * 4 <= uVar73 || uVar90 <= uVar71)) &&
        (uVar72 + uVar91 * 4 <= uVar73 || uVar90 <= uVar72)) &&
       (uVar92 = 0, uVar74 + uVar91 * 4 <= uVar73 || uVar90 <= uVar74)) {
      if (param_3 < 0x10) {
        uVar90 = 0;
      }
      else {
        lVar93 = 0;
        uVar92 = (ulong)(param_3 & 0x7ffffff0);
        do {
          pfVar69 = (float *)(uVar70 + lVar93);
          fVar75 = pfVar69[1];
          fVar76 = pfVar69[2];
          fVar77 = pfVar69[3];
          fVar78 = pfVar69[4];
          fVar79 = pfVar69[5];
          fVar80 = pfVar69[6];
          fVar81 = pfVar69[7];
          pfVar1 = (float *)(uVar70 + 0x20 + lVar93);
          fVar82 = *pfVar1;
          fVar83 = pfVar1[1];
          fVar84 = pfVar1[2];
          fVar85 = pfVar1[3];
          fVar86 = pfVar1[4];
          fVar87 = pfVar1[5];
          fVar88 = pfVar1[6];
          fVar89 = pfVar1[7];
          pfVar1 = (float *)(uVar73 + lVar93);
          fVar13 = pfVar1[1];
          fVar21 = pfVar1[2];
          fVar29 = pfVar1[3];
          fVar37 = pfVar1[4];
          fVar45 = pfVar1[5];
          fVar53 = pfVar1[6];
          fVar61 = pfVar1[7];
          pfVar2 = (float *)(uVar73 + 0x20 + lVar93);
          fVar9 = *pfVar2;
          fVar14 = pfVar2[1];
          fVar22 = pfVar2[2];
          fVar30 = pfVar2[3];
          fVar38 = pfVar2[4];
          fVar46 = pfVar2[5];
          fVar54 = pfVar2[6];
          fVar62 = pfVar2[7];
          pfVar2 = (float *)(uVar71 + lVar93);
          fVar15 = pfVar2[1];
          fVar23 = pfVar2[2];
          fVar31 = pfVar2[3];
          fVar39 = pfVar2[4];
          fVar47 = pfVar2[5];
          fVar55 = pfVar2[6];
          fVar63 = pfVar2[7];
          pfVar3 = (float *)(uVar71 + 0x20 + lVar93);
          fVar10 = *pfVar3;
          fVar16 = pfVar3[1];
          fVar24 = pfVar3[2];
          fVar32 = pfVar3[3];
          fVar40 = pfVar3[4];
          fVar48 = pfVar3[5];
          fVar56 = pfVar3[6];
          fVar64 = pfVar3[7];
          pfVar3 = (float *)(uVar72 + lVar93);
          fVar17 = pfVar3[1];
          fVar25 = pfVar3[2];
          fVar33 = pfVar3[3];
          fVar41 = pfVar3[4];
          fVar49 = pfVar3[5];
          fVar57 = pfVar3[6];
          fVar65 = pfVar3[7];
          pfVar4 = (float *)(uVar72 + 0x20 + lVar93);
          fVar11 = *pfVar4;
          fVar18 = pfVar4[1];
          fVar26 = pfVar4[2];
          fVar34 = pfVar4[3];
          fVar42 = pfVar4[4];
          fVar50 = pfVar4[5];
          fVar58 = pfVar4[6];
          fVar66 = pfVar4[7];
          pfVar4 = (float *)(uVar74 + lVar93);
          fVar19 = pfVar4[1];
          fVar27 = pfVar4[2];
          fVar35 = pfVar4[3];
          fVar43 = pfVar4[4];
          fVar51 = pfVar4[5];
          fVar59 = pfVar4[6];
          fVar67 = pfVar4[7];
          pfVar5 = (float *)(uVar74 + 0x20 + lVar93);
          fVar12 = *pfVar5;
          fVar20 = pfVar5[1];
          fVar28 = pfVar5[2];
          fVar36 = pfVar5[3];
          fVar44 = pfVar5[4];
          fVar52 = pfVar5[5];
          fVar60 = pfVar5[6];
          fVar68 = pfVar5[7];
          pfVar5 = (float *)(uVar73 + lVar93);
          *pfVar5 = fVar8 * *pfVar4 +
                    fVar8 * *pfVar3 + fVar6 * *pfVar2 + fVar6 * *pfVar1 + fVar7 * *pfVar69;
          pfVar5[1] = fVar8 * fVar19 +
                      fVar8 * fVar17 + fVar6 * fVar15 + fVar6 * fVar13 + fVar7 * fVar75;
          pfVar5[2] = fVar8 * fVar27 +
                      fVar8 * fVar25 + fVar6 * fVar23 + fVar6 * fVar21 + fVar7 * fVar76;
          pfVar5[3] = fVar8 * fVar35 +
                      fVar8 * fVar33 + fVar6 * fVar31 + fVar6 * fVar29 + fVar7 * fVar77;
          pfVar5[4] = fVar8 * fVar43 +
                      fVar8 * fVar41 + fVar6 * fVar39 + fVar6 * fVar37 + fVar7 * fVar78;
          pfVar5[5] = fVar8 * fVar51 +
                      fVar8 * fVar49 + fVar6 * fVar47 + fVar6 * fVar45 + fVar7 * fVar79;
          pfVar5[6] = fVar8 * fVar59 +
                      fVar8 * fVar57 + fVar6 * fVar55 + fVar6 * fVar53 + fVar7 * fVar80;
          pfVar5[7] = fVar8 * fVar67 +
                      fVar8 * fVar65 + fVar6 * fVar63 + fVar6 * fVar61 + fVar7 * fVar81;
          pfVar69 = (float *)(uVar73 + 0x20 + lVar93);
          *pfVar69 = fVar8 * fVar12 +
                     fVar8 * fVar11 + fVar6 * fVar10 + fVar6 * fVar9 + fVar7 * fVar82;
          pfVar69[1] = fVar8 * fVar20 +
                       fVar8 * fVar18 + fVar6 * fVar16 + fVar6 * fVar14 + fVar7 * fVar83;
          pfVar69[2] = fVar8 * fVar28 +
                       fVar8 * fVar26 + fVar6 * fVar24 + fVar6 * fVar22 + fVar7 * fVar84;
          pfVar69[3] = fVar8 * fVar36 +
                       fVar8 * fVar34 + fVar6 * fVar32 + fVar6 * fVar30 + fVar7 * fVar85;
          pfVar69[4] = fVar8 * fVar44 +
                       fVar8 * fVar42 + fVar6 * fVar40 + fVar6 * fVar38 + fVar7 * fVar86;
          pfVar69[5] = fVar8 * fVar52 +
                       fVar8 * fVar50 + fVar6 * fVar48 + fVar6 * fVar46 + fVar7 * fVar87;
          pfVar69[6] = fVar8 * fVar60 +
                       fVar8 * fVar58 + fVar6 * fVar56 + fVar6 * fVar54 + fVar7 * fVar88;
          pfVar69[7] = fVar8 * fVar68 +
                       fVar8 * fVar66 + fVar6 * fVar64 + fVar6 * fVar62 + fVar7 * fVar89;
          lVar93 = lVar93 + 0x40;
        } while ((ulong)(param_3 >> 4 & 0x7ffffff) << 6 != lVar93);
        if ((param_3 & 0x7ffffff0) == param_3) {
          return;
        }
        uVar90 = uVar92;
        if ((param_3 & 0xc) == 0) goto code_r0x001c6310;
      }
      uVar92 = (ulong)(param_3 & 0x7ffffffc);
      do {
        pfVar69 = (float *)(uVar70 + uVar90 * 4);
        fVar21 = pfVar69[1];
        fVar22 = pfVar69[2];
        fVar23 = pfVar69[3];
        pfVar1 = (float *)(uVar73 + uVar90 * 4);
        fVar9 = pfVar1[1];
        fVar13 = pfVar1[2];
        fVar17 = pfVar1[3];
        pfVar2 = (float *)(uVar71 + uVar90 * 4);
        fVar10 = pfVar2[1];
        fVar14 = pfVar2[2];
        fVar18 = pfVar2[3];
        pfVar3 = (float *)(uVar72 + uVar90 * 4);
        fVar11 = pfVar3[1];
        fVar15 = pfVar3[2];
        fVar19 = pfVar3[3];
        pfVar4 = (float *)(uVar74 + uVar90 * 4);
        fVar12 = pfVar4[1];
        fVar16 = pfVar4[2];
        fVar20 = pfVar4[3];
        pfVar5 = (float *)(uVar73 + uVar90 * 4);
        *pfVar5 = fVar8 * *pfVar4 +
                  fVar8 * *pfVar3 + fVar6 * *pfVar2 + fVar6 * *pfVar1 + fVar7 * *pfVar69;
        pfVar5[1] = fVar8 * fVar12 +
                    fVar8 * fVar11 + fVar6 * fVar10 + fVar6 * fVar9 + fVar7 * fVar21;
        pfVar5[2] = fVar8 * fVar16 +
                    fVar8 * fVar15 + fVar6 * fVar14 + fVar6 * fVar13 + fVar7 * fVar22;
        pfVar5[3] = fVar8 * fVar20 +
                    fVar8 * fVar19 + fVar6 * fVar18 + fVar6 * fVar17 + fVar7 * fVar23;
        uVar90 = uVar90 + 4;
      } while (uVar92 != uVar90);
      if ((param_3 & 0x7ffffffc) == param_3) {
        return;
      }
    }
  }
code_r0x001c6310:
  do {
    *(float *)(uVar73 + uVar92 * 4) =
         fVar8 * *(float *)(uVar74 + uVar92 * 4) +
         fVar8 * *(float *)(uVar72 + uVar92 * 4) +
         fVar6 * *(float *)(uVar71 + uVar92 * 4) +
         fVar6 * *(float *)(uVar73 + uVar92 * 4) + fVar7 * *(float *)(uVar70 + uVar92 * 4);
    uVar92 = uVar92 + 1;
  } while (uVar91 != uVar92);
  return;
}

