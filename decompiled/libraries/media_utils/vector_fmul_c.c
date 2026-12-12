/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void vector_fmul_c(long param_1,long param_2,long param_3,uint param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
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
  ulong uVar66;
  ulong uVar67;
  long lVar68;
  
  if ((int)param_4 < 1) {
    return;
  }
  if (param_4 < 4) {
    uVar66 = 0;
  }
  else if ((ulong)(param_1 - param_3) < 0x80 || (ulong)(param_1 - param_2) < 0x80) {
    uVar66 = 0;
  }
  else {
    if (param_4 < 0x20) {
      uVar67 = 0;
    }
    else {
      lVar68 = 0;
      uVar66 = (ulong)(param_4 & 0x7fffffe0);
      do {
        pfVar1 = (float *)(param_2 + lVar68);
        fVar4 = pfVar1[1];
        fVar5 = pfVar1[2];
        fVar6 = pfVar1[3];
        fVar7 = pfVar1[4];
        fVar8 = pfVar1[5];
        fVar9 = pfVar1[6];
        fVar10 = pfVar1[7];
        pfVar2 = (float *)(param_2 + 0x20 + lVar68);
        fVar11 = *pfVar2;
        fVar12 = pfVar2[1];
        fVar13 = pfVar2[2];
        fVar14 = pfVar2[3];
        fVar15 = pfVar2[4];
        fVar16 = pfVar2[5];
        fVar17 = pfVar2[6];
        fVar18 = pfVar2[7];
        pfVar2 = (float *)(param_2 + 0x40 + lVar68);
        fVar19 = *pfVar2;
        fVar20 = pfVar2[1];
        fVar21 = pfVar2[2];
        fVar22 = pfVar2[3];
        fVar23 = pfVar2[4];
        fVar24 = pfVar2[5];
        fVar25 = pfVar2[6];
        fVar26 = pfVar2[7];
        pfVar2 = (float *)(param_2 + 0x60 + lVar68);
        fVar27 = *pfVar2;
        fVar28 = pfVar2[1];
        fVar29 = pfVar2[2];
        fVar30 = pfVar2[3];
        fVar31 = pfVar2[4];
        fVar32 = pfVar2[5];
        fVar33 = pfVar2[6];
        fVar34 = pfVar2[7];
        pfVar2 = (float *)(param_3 + lVar68);
        fVar35 = pfVar2[1];
        fVar36 = pfVar2[2];
        fVar37 = pfVar2[3];
        fVar38 = pfVar2[4];
        fVar39 = pfVar2[5];
        fVar40 = pfVar2[6];
        fVar41 = pfVar2[7];
        pfVar3 = (float *)(param_3 + 0x20 + lVar68);
        fVar42 = *pfVar3;
        fVar43 = pfVar3[1];
        fVar44 = pfVar3[2];
        fVar45 = pfVar3[3];
        fVar46 = pfVar3[4];
        fVar47 = pfVar3[5];
        fVar48 = pfVar3[6];
        fVar49 = pfVar3[7];
        pfVar3 = (float *)(param_3 + 0x40 + lVar68);
        fVar50 = *pfVar3;
        fVar51 = pfVar3[1];
        fVar52 = pfVar3[2];
        fVar53 = pfVar3[3];
        fVar54 = pfVar3[4];
        fVar55 = pfVar3[5];
        fVar56 = pfVar3[6];
        fVar57 = pfVar3[7];
        pfVar3 = (float *)(param_3 + 0x60 + lVar68);
        fVar58 = *pfVar3;
        fVar59 = pfVar3[1];
        fVar60 = pfVar3[2];
        fVar61 = pfVar3[3];
        fVar62 = pfVar3[4];
        fVar63 = pfVar3[5];
        fVar64 = pfVar3[6];
        fVar65 = pfVar3[7];
        pfVar3 = (float *)(param_1 + lVar68);
        *pfVar3 = *pfVar1 * *pfVar2;
        pfVar3[1] = fVar4 * fVar35;
        pfVar3[2] = fVar5 * fVar36;
        pfVar3[3] = fVar6 * fVar37;
        pfVar3[4] = fVar7 * fVar38;
        pfVar3[5] = fVar8 * fVar39;
        pfVar3[6] = fVar9 * fVar40;
        pfVar3[7] = fVar10 * fVar41;
        pfVar1 = (float *)(param_1 + 0x20 + lVar68);
        *pfVar1 = fVar11 * fVar42;
        pfVar1[1] = fVar12 * fVar43;
        pfVar1[2] = fVar13 * fVar44;
        pfVar1[3] = fVar14 * fVar45;
        pfVar1[4] = fVar15 * fVar46;
        pfVar1[5] = fVar16 * fVar47;
        pfVar1[6] = fVar17 * fVar48;
        pfVar1[7] = fVar18 * fVar49;
        pfVar1 = (float *)(param_1 + 0x40 + lVar68);
        *pfVar1 = fVar19 * fVar50;
        pfVar1[1] = fVar20 * fVar51;
        pfVar1[2] = fVar21 * fVar52;
        pfVar1[3] = fVar22 * fVar53;
        pfVar1[4] = fVar23 * fVar54;
        pfVar1[5] = fVar24 * fVar55;
        pfVar1[6] = fVar25 * fVar56;
        pfVar1[7] = fVar26 * fVar57;
        pfVar1 = (float *)(param_1 + 0x60 + lVar68);
        *pfVar1 = fVar27 * fVar58;
        pfVar1[1] = fVar28 * fVar59;
        pfVar1[2] = fVar29 * fVar60;
        pfVar1[3] = fVar30 * fVar61;
        pfVar1[4] = fVar31 * fVar62;
        pfVar1[5] = fVar32 * fVar63;
        pfVar1[6] = fVar33 * fVar64;
        pfVar1[7] = fVar34 * fVar65;
        lVar68 = lVar68 + 0x80;
      } while ((ulong)(param_4 >> 5 & 0x3ffffff) << 7 != lVar68);
      if ((param_4 & 0x7fffffe0) == param_4) {
        return;
      }
      uVar67 = uVar66;
      if ((param_4 & 0x1c) == 0) goto code_r0x004c2390;
    }
    uVar66 = (ulong)(param_4 & 0x7ffffffc);
    do {
      pfVar1 = (float *)(param_2 + uVar67 * 4);
      fVar4 = pfVar1[1];
      fVar5 = pfVar1[2];
      fVar6 = pfVar1[3];
      pfVar2 = (float *)(param_3 + uVar67 * 4);
      fVar7 = pfVar2[1];
      fVar8 = pfVar2[2];
      fVar9 = pfVar2[3];
      pfVar3 = (float *)(param_1 + uVar67 * 4);
      *pfVar3 = *pfVar1 * *pfVar2;
      pfVar3[1] = fVar4 * fVar7;
      pfVar3[2] = fVar5 * fVar8;
      pfVar3[3] = fVar6 * fVar9;
      uVar67 = uVar67 + 4;
    } while (uVar66 != uVar67);
    if ((param_4 & 0x7ffffffc) == param_4) {
      return;
    }
  }
code_r0x004c2390:
  do {
    *(float *)(param_1 + uVar66 * 4) =
         *(float *)(param_2 + uVar66 * 4) * *(float *)(param_3 + uVar66 * 4);
    uVar66 = uVar66 + 1;
  } while (param_4 != uVar66);
  return;
}

