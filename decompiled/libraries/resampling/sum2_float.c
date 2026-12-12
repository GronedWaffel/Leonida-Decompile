/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void sum2_float(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
               ulong param_7)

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
  float fVar66;
  float fVar67;
  ulong uVar68;
  ulong uVar69;
  
  if (0 < (long)param_7) {
    fVar4 = *(float *)(param_4 + param_5 * 4);
    fVar5 = *(float *)(param_4 + param_6 * 4);
    if ((param_7 < 4) || ((ulong)(param_1 - param_3) < 0x80 || (ulong)(param_1 - param_2) < 0x80)) {
      uVar68 = 0;
    }
    else {
      if (param_7 < 0x20) {
        uVar69 = 0;
code_r0x004a92c3:
        uVar68 = param_7 & 0x7ffffffffffffffc;
        do {
          pfVar1 = (float *)(param_3 + uVar69 * 4);
          fVar9 = pfVar1[1];
          fVar10 = pfVar1[2];
          fVar11 = pfVar1[3];
          pfVar2 = (float *)(param_2 + uVar69 * 4);
          fVar6 = pfVar2[1];
          fVar7 = pfVar2[2];
          fVar8 = pfVar2[3];
          pfVar3 = (float *)(param_1 + uVar69 * 4);
          *pfVar3 = fVar4 * *pfVar2 + fVar5 * *pfVar1;
          pfVar3[1] = fVar4 * fVar6 + fVar5 * fVar9;
          pfVar3[2] = fVar4 * fVar7 + fVar5 * fVar10;
          pfVar3[3] = fVar4 * fVar8 + fVar5 * fVar11;
          uVar69 = uVar69 + 4;
          if (uVar68 == uVar69) goto code_r0x004a9310;
        } while( true );
      }
      uVar69 = 0;
      uVar68 = param_7 & 0x7fffffffffffffe0;
      do {
        pfVar1 = (float *)(param_3 + uVar69 * 4);
        fVar37 = pfVar1[1];
        fVar38 = pfVar1[2];
        fVar39 = pfVar1[3];
        fVar40 = pfVar1[4];
        fVar41 = pfVar1[5];
        fVar42 = pfVar1[6];
        fVar43 = pfVar1[7];
        pfVar2 = (float *)(param_3 + 0x20 + uVar69 * 4);
        fVar44 = *pfVar2;
        fVar45 = pfVar2[1];
        fVar46 = pfVar2[2];
        fVar47 = pfVar2[3];
        fVar48 = pfVar2[4];
        fVar49 = pfVar2[5];
        fVar50 = pfVar2[6];
        fVar51 = pfVar2[7];
        pfVar2 = (float *)(param_3 + 0x40 + uVar69 * 4);
        fVar52 = *pfVar2;
        fVar53 = pfVar2[1];
        fVar54 = pfVar2[2];
        fVar55 = pfVar2[3];
        fVar56 = pfVar2[4];
        fVar57 = pfVar2[5];
        fVar58 = pfVar2[6];
        fVar59 = pfVar2[7];
        pfVar2 = (float *)(param_3 + 0x60 + uVar69 * 4);
        fVar60 = *pfVar2;
        fVar61 = pfVar2[1];
        fVar62 = pfVar2[2];
        fVar63 = pfVar2[3];
        fVar64 = pfVar2[4];
        fVar65 = pfVar2[5];
        fVar66 = pfVar2[6];
        fVar67 = pfVar2[7];
        pfVar2 = (float *)(param_2 + uVar69 * 4);
        fVar9 = pfVar2[1];
        fVar13 = pfVar2[2];
        fVar17 = pfVar2[3];
        fVar21 = pfVar2[4];
        fVar25 = pfVar2[5];
        fVar29 = pfVar2[6];
        fVar33 = pfVar2[7];
        pfVar3 = (float *)(param_2 + 0x20 + uVar69 * 4);
        fVar6 = *pfVar3;
        fVar10 = pfVar3[1];
        fVar14 = pfVar3[2];
        fVar18 = pfVar3[3];
        fVar22 = pfVar3[4];
        fVar26 = pfVar3[5];
        fVar30 = pfVar3[6];
        fVar34 = pfVar3[7];
        pfVar3 = (float *)(param_2 + 0x40 + uVar69 * 4);
        fVar7 = *pfVar3;
        fVar11 = pfVar3[1];
        fVar15 = pfVar3[2];
        fVar19 = pfVar3[3];
        fVar23 = pfVar3[4];
        fVar27 = pfVar3[5];
        fVar31 = pfVar3[6];
        fVar35 = pfVar3[7];
        pfVar3 = (float *)(param_2 + 0x60 + uVar69 * 4);
        fVar8 = *pfVar3;
        fVar12 = pfVar3[1];
        fVar16 = pfVar3[2];
        fVar20 = pfVar3[3];
        fVar24 = pfVar3[4];
        fVar28 = pfVar3[5];
        fVar32 = pfVar3[6];
        fVar36 = pfVar3[7];
        pfVar3 = (float *)(param_1 + uVar69 * 4);
        *pfVar3 = fVar4 * *pfVar2 + fVar5 * *pfVar1;
        pfVar3[1] = fVar4 * fVar9 + fVar5 * fVar37;
        pfVar3[2] = fVar4 * fVar13 + fVar5 * fVar38;
        pfVar3[3] = fVar4 * fVar17 + fVar5 * fVar39;
        pfVar3[4] = fVar4 * fVar21 + fVar5 * fVar40;
        pfVar3[5] = fVar4 * fVar25 + fVar5 * fVar41;
        pfVar3[6] = fVar4 * fVar29 + fVar5 * fVar42;
        pfVar3[7] = fVar4 * fVar33 + fVar5 * fVar43;
        pfVar1 = (float *)(param_1 + 0x20 + uVar69 * 4);
        *pfVar1 = fVar4 * fVar6 + fVar5 * fVar44;
        pfVar1[1] = fVar4 * fVar10 + fVar5 * fVar45;
        pfVar1[2] = fVar4 * fVar14 + fVar5 * fVar46;
        pfVar1[3] = fVar4 * fVar18 + fVar5 * fVar47;
        pfVar1[4] = fVar4 * fVar22 + fVar5 * fVar48;
        pfVar1[5] = fVar4 * fVar26 + fVar5 * fVar49;
        pfVar1[6] = fVar4 * fVar30 + fVar5 * fVar50;
        pfVar1[7] = fVar4 * fVar34 + fVar5 * fVar51;
        pfVar1 = (float *)(param_1 + 0x40 + uVar69 * 4);
        *pfVar1 = fVar4 * fVar7 + fVar5 * fVar52;
        pfVar1[1] = fVar4 * fVar11 + fVar5 * fVar53;
        pfVar1[2] = fVar4 * fVar15 + fVar5 * fVar54;
        pfVar1[3] = fVar4 * fVar19 + fVar5 * fVar55;
        pfVar1[4] = fVar4 * fVar23 + fVar5 * fVar56;
        pfVar1[5] = fVar4 * fVar27 + fVar5 * fVar57;
        pfVar1[6] = fVar4 * fVar31 + fVar5 * fVar58;
        pfVar1[7] = fVar4 * fVar35 + fVar5 * fVar59;
        pfVar1 = (float *)(param_1 + 0x60 + uVar69 * 4);
        *pfVar1 = fVar4 * fVar8 + fVar5 * fVar60;
        pfVar1[1] = fVar4 * fVar12 + fVar5 * fVar61;
        pfVar1[2] = fVar4 * fVar16 + fVar5 * fVar62;
        pfVar1[3] = fVar4 * fVar20 + fVar5 * fVar63;
        pfVar1[4] = fVar4 * fVar24 + fVar5 * fVar64;
        pfVar1[5] = fVar4 * fVar28 + fVar5 * fVar65;
        pfVar1[6] = fVar4 * fVar32 + fVar5 * fVar66;
        pfVar1[7] = fVar4 * fVar36 + fVar5 * fVar67;
        uVar69 = uVar69 + 0x20;
      } while (uVar68 != uVar69);
      if (param_7 == uVar68) {
        return;
      }
      uVar69 = uVar68;
      if ((param_7 & 0x1c) != 0) goto code_r0x004a92c3;
    }
    do {
      *(float *)(param_1 + uVar68 * 4) =
           fVar4 * *(float *)(param_2 + uVar68 * 4) + fVar5 * *(float *)(param_3 + uVar68 * 4);
      uVar68 = uVar68 + 1;
code_r0x004a9310:
    } while (param_7 != uVar68);
  }
  return;
}

