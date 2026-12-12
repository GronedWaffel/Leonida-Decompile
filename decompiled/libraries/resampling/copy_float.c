/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void copy_float(long param_1,long param_2,long param_3,long param_4,ulong param_5)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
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
  ulong uVar35;
  ulong uVar36;
  
  if (0 < (long)param_5) {
    fVar3 = *(float *)(param_3 + param_4 * 4);
    if ((ulong)(param_1 - param_2) < 0x80 || param_5 < 4) {
      uVar35 = 0;
    }
    else {
      if (param_5 < 0x20) {
        uVar36 = 0;
code_r0x004a9192:
        uVar35 = param_5 & 0x7ffffffffffffffc;
        do {
          pfVar1 = (float *)(param_2 + uVar36 * 4);
          fVar4 = pfVar1[1];
          fVar5 = pfVar1[2];
          fVar6 = pfVar1[3];
          pfVar2 = (float *)(param_1 + uVar36 * 4);
          *pfVar2 = fVar3 * *pfVar1;
          pfVar2[1] = fVar3 * fVar4;
          pfVar2[2] = fVar3 * fVar5;
          pfVar2[3] = fVar3 * fVar6;
          uVar36 = uVar36 + 4;
          if (uVar35 == uVar36) goto code_r0x004a91d2;
        } while( true );
      }
      uVar36 = 0;
      uVar35 = param_5 & 0x7fffffffffffffe0;
      do {
        pfVar1 = (float *)(param_2 + uVar36 * 4);
        fVar4 = pfVar1[1];
        fVar5 = pfVar1[2];
        fVar6 = pfVar1[3];
        fVar7 = pfVar1[4];
        fVar8 = pfVar1[5];
        fVar9 = pfVar1[6];
        fVar10 = pfVar1[7];
        pfVar2 = (float *)(param_2 + 0x20 + uVar36 * 4);
        fVar11 = *pfVar2;
        fVar12 = pfVar2[1];
        fVar13 = pfVar2[2];
        fVar14 = pfVar2[3];
        fVar15 = pfVar2[4];
        fVar16 = pfVar2[5];
        fVar17 = pfVar2[6];
        fVar18 = pfVar2[7];
        pfVar2 = (float *)(param_2 + 0x40 + uVar36 * 4);
        fVar19 = *pfVar2;
        fVar20 = pfVar2[1];
        fVar21 = pfVar2[2];
        fVar22 = pfVar2[3];
        fVar23 = pfVar2[4];
        fVar24 = pfVar2[5];
        fVar25 = pfVar2[6];
        fVar26 = pfVar2[7];
        pfVar2 = (float *)(param_2 + 0x60 + uVar36 * 4);
        fVar27 = *pfVar2;
        fVar28 = pfVar2[1];
        fVar29 = pfVar2[2];
        fVar30 = pfVar2[3];
        fVar31 = pfVar2[4];
        fVar32 = pfVar2[5];
        fVar33 = pfVar2[6];
        fVar34 = pfVar2[7];
        pfVar2 = (float *)(param_1 + uVar36 * 4);
        *pfVar2 = fVar3 * *pfVar1;
        pfVar2[1] = fVar3 * fVar4;
        pfVar2[2] = fVar3 * fVar5;
        pfVar2[3] = fVar3 * fVar6;
        pfVar2[4] = fVar3 * fVar7;
        pfVar2[5] = fVar3 * fVar8;
        pfVar2[6] = fVar3 * fVar9;
        pfVar2[7] = fVar3 * fVar10;
        pfVar1 = (float *)(param_1 + 0x20 + uVar36 * 4);
        *pfVar1 = fVar3 * fVar11;
        pfVar1[1] = fVar3 * fVar12;
        pfVar1[2] = fVar3 * fVar13;
        pfVar1[3] = fVar3 * fVar14;
        pfVar1[4] = fVar3 * fVar15;
        pfVar1[5] = fVar3 * fVar16;
        pfVar1[6] = fVar3 * fVar17;
        pfVar1[7] = fVar3 * fVar18;
        pfVar1 = (float *)(param_1 + 0x40 + uVar36 * 4);
        *pfVar1 = fVar3 * fVar19;
        pfVar1[1] = fVar3 * fVar20;
        pfVar1[2] = fVar3 * fVar21;
        pfVar1[3] = fVar3 * fVar22;
        pfVar1[4] = fVar3 * fVar23;
        pfVar1[5] = fVar3 * fVar24;
        pfVar1[6] = fVar3 * fVar25;
        pfVar1[7] = fVar3 * fVar26;
        pfVar1 = (float *)(param_1 + 0x60 + uVar36 * 4);
        *pfVar1 = fVar3 * fVar27;
        pfVar1[1] = fVar3 * fVar28;
        pfVar1[2] = fVar3 * fVar29;
        pfVar1[3] = fVar3 * fVar30;
        pfVar1[4] = fVar3 * fVar31;
        pfVar1[5] = fVar3 * fVar32;
        pfVar1[6] = fVar3 * fVar33;
        pfVar1[7] = fVar3 * fVar34;
        uVar36 = uVar36 + 0x20;
      } while (uVar35 != uVar36);
      if (param_5 == uVar35) {
        return;
      }
      uVar36 = uVar35;
      if ((param_5 & 0x1c) != 0) goto code_r0x004a9192;
    }
    do {
      *(float *)(param_1 + uVar35 * 4) = fVar3 * *(float *)(param_2 + uVar35 * 4);
      uVar35 = uVar35 + 1;
code_r0x004a91d2:
    } while (param_5 != uVar35);
  }
  return;
}

