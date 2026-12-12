/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_mpadsp_apply_window_float
               (undefined8 *param_1,float *param_2,int *param_3,float *param_4,long param_5)

{
  float fVar1;
  float fVar2;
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
  long lVar33;
  float *pfVar34;
  long lVar35;
  long lVar36;
  
  lVar36 = 0;
  pfVar34 = param_4 + param_5 * 0x1f;
  param_1[0x10c] = param_1[0xc];
  param_1[0x10d] = param_1[0xd];
  param_1[0x10e] = param_1[0xe];
  param_1[0x10f] = param_1[0xf];
  param_1[0x108] = param_1[8];
  param_1[0x109] = param_1[9];
  param_1[0x10a] = param_1[10];
  param_1[0x10b] = param_1[0xb];
  param_1[0x104] = param_1[4];
  param_1[0x105] = param_1[5];
  param_1[0x106] = param_1[6];
  param_1[0x107] = param_1[7];
  param_1[0x100] = *param_1;
  param_1[0x101] = param_1[1];
  param_1[0x102] = param_1[2];
  param_1[0x103] = param_1[3];
  *param_4 = -(param_2[0x1e0] * *(float *)(param_1 + 0xf8)) -
             (param_2[0x1a0] * *(float *)(param_1 + 0xd8) +
             param_2[0x160] * *(float *)(param_1 + 0xb8) +
             param_2[0x120] * *(float *)(param_1 + 0x98) +
             param_2[0xe0] * *(float *)(param_1 + 0x78) +
             param_2[0xa0] * *(float *)(param_1 + 0x58) +
             param_2[0x60] * *(float *)(param_1 + 0x38) +
             (param_2[0x20] * *(float *)(param_1 + 0x18) -
             (param_2[0x1c0] * *(float *)(param_1 + 0xe8) +
             param_2[0x180] * *(float *)(param_1 + 200) +
             param_2[0x140] * *(float *)(param_1 + 0xa8) +
             param_2[0x100] * *(float *)(param_1 + 0x88) +
             param_2[0xc0] * *(float *)(param_1 + 0x68) +
             param_2[0x80] * *(float *)(param_1 + 0x48) +
             param_2[0x40] * *(float *)(param_1 + 0x28) +
             *param_2 * *(float *)(param_1 + 8) + (float)*param_3)));
  param_4 = param_4 + param_5;
  lVar33 = 0x1e1;
  do {
    lVar35 = lVar33;
    fVar1 = *(float *)((long)param_1 + lVar35 * 4 + -0x740);
    fVar2 = *(float *)((long)param_1 + lVar35 * 4 + -0x640);
    fVar3 = *(float *)((long)param_1 + lVar36 + 0x1bc);
    fVar4 = *(float *)((long)param_2 + lVar36 + 0x7c);
    fVar5 = *(float *)((long)param_2 + lVar36 + 0x17c);
    fVar6 = *(float *)((long)param_1 + lVar35 * 4 + -0x540);
    fVar7 = *(float *)((long)param_2 + lVar36 + 0x27c);
    fVar8 = *(float *)((long)param_1 + lVar35 * 4 + -0x440);
    fVar9 = *(float *)((long)param_2 + lVar36 + 0x37c);
    fVar10 = *(float *)((long)param_1 + lVar35 * 4 + -0x340);
    fVar11 = *(float *)((long)param_2 + lVar36 + 0x47c);
    fVar12 = *(float *)((long)param_1 + lVar35 * 4 + -0x240);
    fVar13 = *(float *)((long)param_2 + lVar36 + 0x57c);
    fVar14 = *(float *)((long)param_1 + lVar35 * 4 + -0x140);
    fVar15 = *(float *)((long)param_2 + lVar36 + 0x67c);
    fVar16 = *(float *)((long)param_1 + lVar35 * 4 + -0x40);
    fVar17 = *(float *)((long)param_2 + lVar36 + 0x77c);
    fVar18 = *(float *)((long)param_1 + lVar36 + 0xbc);
    fVar19 = *(float *)((long)param_2 + lVar36 + 0xfc);
    fVar20 = *(float *)((long)param_1 + lVar36 + 700);
    fVar21 = *(float *)((long)param_2 + lVar36 + 0x1fc);
    fVar22 = *(float *)((long)param_2 + lVar36 + 0x2fc);
    fVar23 = *(float *)((long)param_1 + lVar36 + 0x3bc);
    fVar24 = *(float *)((long)param_2 + lVar36 + 0x3fc);
    fVar25 = *(float *)((long)param_1 + lVar36 + 0x4bc);
    fVar26 = *(float *)((long)param_2 + lVar36 + 0x4fc);
    fVar27 = *(float *)((long)param_1 + lVar36 + 0x5bc);
    fVar28 = *(float *)((long)param_2 + lVar36 + 0x5fc);
    fVar29 = *(float *)((long)param_1 + lVar36 + 0x6bc);
    fVar30 = *(float *)((long)param_2 + lVar36 + 0x6fc);
    fVar31 = *(float *)((long)param_1 + lVar36 + 0x7bc);
    fVar32 = *(float *)((long)param_2 + lVar36 + 0x7fc);
    lVar36 = lVar36 + -4;
    *param_4 = -(fVar31 * param_2[lVar35]) -
               (fVar29 * param_2[lVar35 + -0x40] +
               fVar27 * param_2[lVar35 + -0x80] +
               fVar25 * param_2[lVar35 + -0xc0] +
               fVar23 * param_2[lVar35 + -0x100] +
               fVar20 * param_2[lVar35 + -0x140] +
               fVar3 * param_2[lVar35 + -0x180] +
               (fVar18 * param_2[lVar35 + -0x1c0] -
               (fVar16 * param_2[lVar35 + -0x20] +
               fVar14 * param_2[lVar35 + -0x60] +
               fVar12 * param_2[lVar35 + -0xa0] +
               fVar10 * param_2[lVar35 + -0xe0] +
               fVar8 * param_2[lVar35 + -0x120] +
               fVar6 * param_2[lVar35 + -0x160] +
               fVar2 * param_2[lVar35 + -0x1a0] + fVar1 * param_2[lVar35 + -0x1e0])));
    *pfVar34 = -(fVar31 * fVar32) -
               (fVar29 * fVar30 +
               fVar27 * fVar28 +
               fVar25 * fVar26 +
               fVar23 * fVar24 +
               fVar20 * fVar22 +
               fVar3 * fVar21 +
               fVar18 * fVar19 +
               (fVar16 * fVar17 -
               (-(fVar14 * fVar15) +
               -(fVar12 * fVar13) +
               -(fVar10 * fVar11) +
               -(fVar8 * fVar9) + -(fVar6 * fVar7) + (-(fVar2 * fVar5) - fVar1 * fVar4))));
    param_4 = param_4 + param_5;
    pfVar34 = pfVar34 + -param_5;
    lVar33 = lVar35 + 1;
  } while (lVar36 != -0x3c);
  *param_4 = -(param_2[lVar35 + 1] * *(float *)(param_1 + 0xf0)) -
             (param_2[lVar35 + -0x3f] * *(float *)(param_1 + 0xd0) -
             (-(param_2[lVar35 + -0x7f] * *(float *)(param_1 + 0xb0)) +
             -(param_2[lVar35 + -0xbf] * *(float *)(param_1 + 0x90)) +
             -(param_2[lVar35 + -0xff] * *(float *)(param_1 + 0x70)) +
             -(param_2[lVar35 + -0x13f] * *(float *)(param_1 + 0x50)) +
             (-(param_2[lVar35 + -0x17f] * *(float *)(param_1 + 0x30)) -
             *(float *)(param_1 + 0x10) * param_2[lVar35 + -0x1bf])));
  *param_3 = 0;
  return;
}

