/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void vector_fmul_scalar_c(float param_1,long param_2,long param_3,uint param_4)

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
  ulong uVar34;
  ulong uVar35;
  long lVar36;
  
  if ((int)param_4 < 1) {
    return;
  }
  if ((ulong)(param_2 - param_3) < 0x80 || param_4 < 4) {
    uVar34 = 0;
  }
  else {
    if (param_4 < 0x20) {
      uVar35 = 0;
    }
    else {
      lVar36 = 0;
      uVar34 = (ulong)(param_4 & 0x7fffffe0);
      do {
        pfVar1 = (float *)(param_3 + lVar36);
        fVar3 = pfVar1[1];
        fVar4 = pfVar1[2];
        fVar5 = pfVar1[3];
        fVar6 = pfVar1[4];
        fVar7 = pfVar1[5];
        fVar8 = pfVar1[6];
        fVar9 = pfVar1[7];
        pfVar2 = (float *)(param_3 + 0x20 + lVar36);
        fVar10 = *pfVar2;
        fVar11 = pfVar2[1];
        fVar12 = pfVar2[2];
        fVar13 = pfVar2[3];
        fVar14 = pfVar2[4];
        fVar15 = pfVar2[5];
        fVar16 = pfVar2[6];
        fVar17 = pfVar2[7];
        pfVar2 = (float *)(param_3 + 0x40 + lVar36);
        fVar18 = *pfVar2;
        fVar19 = pfVar2[1];
        fVar20 = pfVar2[2];
        fVar21 = pfVar2[3];
        fVar22 = pfVar2[4];
        fVar23 = pfVar2[5];
        fVar24 = pfVar2[6];
        fVar25 = pfVar2[7];
        pfVar2 = (float *)(param_3 + 0x60 + lVar36);
        fVar26 = *pfVar2;
        fVar27 = pfVar2[1];
        fVar28 = pfVar2[2];
        fVar29 = pfVar2[3];
        fVar30 = pfVar2[4];
        fVar31 = pfVar2[5];
        fVar32 = pfVar2[6];
        fVar33 = pfVar2[7];
        pfVar2 = (float *)(param_2 + lVar36);
        *pfVar2 = param_1 * *pfVar1;
        pfVar2[1] = param_1 * fVar3;
        pfVar2[2] = param_1 * fVar4;
        pfVar2[3] = param_1 * fVar5;
        pfVar2[4] = param_1 * fVar6;
        pfVar2[5] = param_1 * fVar7;
        pfVar2[6] = param_1 * fVar8;
        pfVar2[7] = param_1 * fVar9;
        pfVar1 = (float *)(param_2 + 0x20 + lVar36);
        *pfVar1 = param_1 * fVar10;
        pfVar1[1] = param_1 * fVar11;
        pfVar1[2] = param_1 * fVar12;
        pfVar1[3] = param_1 * fVar13;
        pfVar1[4] = param_1 * fVar14;
        pfVar1[5] = param_1 * fVar15;
        pfVar1[6] = param_1 * fVar16;
        pfVar1[7] = param_1 * fVar17;
        pfVar1 = (float *)(param_2 + 0x40 + lVar36);
        *pfVar1 = param_1 * fVar18;
        pfVar1[1] = param_1 * fVar19;
        pfVar1[2] = param_1 * fVar20;
        pfVar1[3] = param_1 * fVar21;
        pfVar1[4] = param_1 * fVar22;
        pfVar1[5] = param_1 * fVar23;
        pfVar1[6] = param_1 * fVar24;
        pfVar1[7] = param_1 * fVar25;
        pfVar1 = (float *)(param_2 + 0x60 + lVar36);
        *pfVar1 = param_1 * fVar26;
        pfVar1[1] = param_1 * fVar27;
        pfVar1[2] = param_1 * fVar28;
        pfVar1[3] = param_1 * fVar29;
        pfVar1[4] = param_1 * fVar30;
        pfVar1[5] = param_1 * fVar31;
        pfVar1[6] = param_1 * fVar32;
        pfVar1[7] = param_1 * fVar33;
        lVar36 = lVar36 + 0x80;
      } while ((ulong)(param_4 >> 5 & 0x3ffffff) << 7 != lVar36);
      if ((param_4 & 0x7fffffe0) == param_4) {
        return;
      }
      uVar35 = uVar34;
      if ((param_4 & 0x1c) == 0) goto code_r0x004c26e0;
    }
    uVar34 = (ulong)(param_4 & 0x7ffffffc);
    do {
      pfVar1 = (float *)(param_3 + uVar35 * 4);
      fVar3 = pfVar1[1];
      fVar4 = pfVar1[2];
      fVar5 = pfVar1[3];
      pfVar2 = (float *)(param_2 + uVar35 * 4);
      *pfVar2 = param_1 * *pfVar1;
      pfVar2[1] = param_1 * fVar3;
      pfVar2[2] = param_1 * fVar4;
      pfVar2[3] = param_1 * fVar5;
      uVar35 = uVar35 + 4;
    } while (uVar34 != uVar35);
    if ((param_4 & 0x7ffffffc) == param_4) {
      return;
    }
  }
code_r0x004c26e0:
  do {
    *(float *)(param_2 + uVar34 * 4) = param_1 * *(float *)(param_3 + uVar34 * 4);
    uVar34 = uVar34 + 1;
  } while (param_4 != uVar34);
  return;
}

