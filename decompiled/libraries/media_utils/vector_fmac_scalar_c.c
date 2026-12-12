/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void vector_fmac_scalar_c(float param_1,ulong param_2,ulong param_3,uint param_4)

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
  ulong uVar68;
  long lVar69;
  
  if ((int)param_4 < 1) {
    return;
  }
  uVar66 = (ulong)param_4;
  if (param_4 < 4) {
    uVar67 = 0;
  }
  else if (param_2 < param_3 + uVar66 * 4 && param_3 < param_2 + uVar66 * 4) {
    uVar67 = 0;
  }
  else {
    if (param_4 < 0x20) {
      uVar68 = 0;
    }
    else {
      lVar69 = 0;
      uVar67 = (ulong)(param_4 & 0x7fffffe0);
      do {
        pfVar1 = (float *)(param_3 + lVar69);
        fVar35 = pfVar1[1];
        fVar36 = pfVar1[2];
        fVar37 = pfVar1[3];
        fVar38 = pfVar1[4];
        fVar39 = pfVar1[5];
        fVar40 = pfVar1[6];
        fVar41 = pfVar1[7];
        pfVar2 = (float *)(param_3 + 0x20 + lVar69);
        fVar42 = *pfVar2;
        fVar43 = pfVar2[1];
        fVar44 = pfVar2[2];
        fVar45 = pfVar2[3];
        fVar46 = pfVar2[4];
        fVar47 = pfVar2[5];
        fVar48 = pfVar2[6];
        fVar49 = pfVar2[7];
        pfVar2 = (float *)(param_3 + 0x40 + lVar69);
        fVar50 = *pfVar2;
        fVar51 = pfVar2[1];
        fVar52 = pfVar2[2];
        fVar53 = pfVar2[3];
        fVar54 = pfVar2[4];
        fVar55 = pfVar2[5];
        fVar56 = pfVar2[6];
        fVar57 = pfVar2[7];
        pfVar2 = (float *)(param_3 + 0x60 + lVar69);
        fVar58 = *pfVar2;
        fVar59 = pfVar2[1];
        fVar60 = pfVar2[2];
        fVar61 = pfVar2[3];
        fVar62 = pfVar2[4];
        fVar63 = pfVar2[5];
        fVar64 = pfVar2[6];
        fVar65 = pfVar2[7];
        pfVar2 = (float *)(param_2 + lVar69);
        fVar7 = pfVar2[1];
        fVar11 = pfVar2[2];
        fVar15 = pfVar2[3];
        fVar19 = pfVar2[4];
        fVar23 = pfVar2[5];
        fVar27 = pfVar2[6];
        fVar31 = pfVar2[7];
        pfVar3 = (float *)(param_2 + 0x20 + lVar69);
        fVar4 = *pfVar3;
        fVar8 = pfVar3[1];
        fVar12 = pfVar3[2];
        fVar16 = pfVar3[3];
        fVar20 = pfVar3[4];
        fVar24 = pfVar3[5];
        fVar28 = pfVar3[6];
        fVar32 = pfVar3[7];
        pfVar3 = (float *)(param_2 + 0x40 + lVar69);
        fVar5 = *pfVar3;
        fVar9 = pfVar3[1];
        fVar13 = pfVar3[2];
        fVar17 = pfVar3[3];
        fVar21 = pfVar3[4];
        fVar25 = pfVar3[5];
        fVar29 = pfVar3[6];
        fVar33 = pfVar3[7];
        pfVar3 = (float *)(param_2 + 0x60 + lVar69);
        fVar6 = *pfVar3;
        fVar10 = pfVar3[1];
        fVar14 = pfVar3[2];
        fVar18 = pfVar3[3];
        fVar22 = pfVar3[4];
        fVar26 = pfVar3[5];
        fVar30 = pfVar3[6];
        fVar34 = pfVar3[7];
        pfVar3 = (float *)(param_2 + lVar69);
        *pfVar3 = param_1 * *pfVar1 + *pfVar2;
        pfVar3[1] = param_1 * fVar35 + fVar7;
        pfVar3[2] = param_1 * fVar36 + fVar11;
        pfVar3[3] = param_1 * fVar37 + fVar15;
        pfVar3[4] = param_1 * fVar38 + fVar19;
        pfVar3[5] = param_1 * fVar39 + fVar23;
        pfVar3[6] = param_1 * fVar40 + fVar27;
        pfVar3[7] = param_1 * fVar41 + fVar31;
        pfVar1 = (float *)(param_2 + 0x20 + lVar69);
        *pfVar1 = param_1 * fVar42 + fVar4;
        pfVar1[1] = param_1 * fVar43 + fVar8;
        pfVar1[2] = param_1 * fVar44 + fVar12;
        pfVar1[3] = param_1 * fVar45 + fVar16;
        pfVar1[4] = param_1 * fVar46 + fVar20;
        pfVar1[5] = param_1 * fVar47 + fVar24;
        pfVar1[6] = param_1 * fVar48 + fVar28;
        pfVar1[7] = param_1 * fVar49 + fVar32;
        pfVar1 = (float *)(param_2 + 0x40 + lVar69);
        *pfVar1 = param_1 * fVar50 + fVar5;
        pfVar1[1] = param_1 * fVar51 + fVar9;
        pfVar1[2] = param_1 * fVar52 + fVar13;
        pfVar1[3] = param_1 * fVar53 + fVar17;
        pfVar1[4] = param_1 * fVar54 + fVar21;
        pfVar1[5] = param_1 * fVar55 + fVar25;
        pfVar1[6] = param_1 * fVar56 + fVar29;
        pfVar1[7] = param_1 * fVar57 + fVar33;
        pfVar1 = (float *)(param_2 + 0x60 + lVar69);
        *pfVar1 = param_1 * fVar58 + fVar6;
        pfVar1[1] = param_1 * fVar59 + fVar10;
        pfVar1[2] = param_1 * fVar60 + fVar14;
        pfVar1[3] = param_1 * fVar61 + fVar18;
        pfVar1[4] = param_1 * fVar62 + fVar22;
        pfVar1[5] = param_1 * fVar63 + fVar26;
        pfVar1[6] = param_1 * fVar64 + fVar30;
        pfVar1[7] = param_1 * fVar65 + fVar34;
        lVar69 = lVar69 + 0x80;
      } while ((ulong)(param_4 >> 5 & 0x3ffffff) << 7 != lVar69);
      if ((param_4 & 0x7fffffe0) == param_4) {
        return;
      }
      uVar68 = uVar67;
      if ((param_4 & 0x1c) == 0) goto code_r0x004c25e0;
    }
    uVar67 = (ulong)(param_4 & 0x7ffffffc);
    do {
      pfVar1 = (float *)(param_3 + uVar68 * 4);
      fVar7 = pfVar1[1];
      fVar8 = pfVar1[2];
      fVar9 = pfVar1[3];
      pfVar2 = (float *)(param_2 + uVar68 * 4);
      fVar4 = pfVar2[1];
      fVar5 = pfVar2[2];
      fVar6 = pfVar2[3];
      pfVar3 = (float *)(param_2 + uVar68 * 4);
      *pfVar3 = param_1 * *pfVar1 + *pfVar2;
      pfVar3[1] = param_1 * fVar7 + fVar4;
      pfVar3[2] = param_1 * fVar8 + fVar5;
      pfVar3[3] = param_1 * fVar9 + fVar6;
      uVar68 = uVar68 + 4;
    } while (uVar67 != uVar68);
    if ((param_4 & 0x7ffffffc) == param_4) {
      return;
    }
  }
code_r0x004c25e0:
  do {
    *(float *)(param_2 + uVar67 * 4) =
         param_1 * *(float *)(param_3 + uVar67 * 4) + *(float *)(param_2 + uVar67 * 4);
    uVar67 = uVar67 + 1;
  } while (uVar66 != uVar67);
  return;
}

