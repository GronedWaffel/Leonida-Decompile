/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void vector_dmul_c(long param_1,long param_2,long param_3,uint param_4)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  ulong uVar34;
  ulong uVar35;
  long lVar36;
  
  if ((int)param_4 < 1) {
    return;
  }
  if (param_4 < 4) {
    uVar34 = 0;
  }
  else if ((ulong)(param_1 - param_3) < 0x80 || (ulong)(param_1 - param_2) < 0x80) {
    uVar34 = 0;
  }
  else {
    if (param_4 < 0x10) {
      uVar35 = 0;
    }
    else {
      lVar36 = 0;
      uVar34 = (ulong)(param_4 & 0x7ffffff0);
      do {
        pdVar1 = (double *)(param_2 + lVar36);
        dVar4 = pdVar1[1];
        dVar5 = pdVar1[2];
        dVar6 = pdVar1[3];
        pdVar2 = (double *)(param_2 + 0x20 + lVar36);
        dVar7 = *pdVar2;
        dVar8 = pdVar2[1];
        dVar9 = pdVar2[2];
        dVar10 = pdVar2[3];
        pdVar2 = (double *)(param_2 + 0x40 + lVar36);
        dVar11 = *pdVar2;
        dVar12 = pdVar2[1];
        dVar13 = pdVar2[2];
        dVar14 = pdVar2[3];
        pdVar2 = (double *)(param_2 + 0x60 + lVar36);
        dVar15 = *pdVar2;
        dVar16 = pdVar2[1];
        dVar17 = pdVar2[2];
        dVar18 = pdVar2[3];
        pdVar2 = (double *)(param_3 + lVar36);
        dVar19 = pdVar2[1];
        dVar20 = pdVar2[2];
        dVar21 = pdVar2[3];
        pdVar3 = (double *)(param_3 + 0x20 + lVar36);
        dVar22 = *pdVar3;
        dVar23 = pdVar3[1];
        dVar24 = pdVar3[2];
        dVar25 = pdVar3[3];
        pdVar3 = (double *)(param_3 + 0x40 + lVar36);
        dVar26 = *pdVar3;
        dVar27 = pdVar3[1];
        dVar28 = pdVar3[2];
        dVar29 = pdVar3[3];
        pdVar3 = (double *)(param_3 + 0x60 + lVar36);
        dVar30 = *pdVar3;
        dVar31 = pdVar3[1];
        dVar32 = pdVar3[2];
        dVar33 = pdVar3[3];
        pdVar3 = (double *)(param_1 + lVar36);
        *pdVar3 = *pdVar1 * *pdVar2;
        pdVar3[1] = dVar4 * dVar19;
        pdVar3[2] = dVar5 * dVar20;
        pdVar3[3] = dVar6 * dVar21;
        pdVar1 = (double *)(param_1 + 0x20 + lVar36);
        *pdVar1 = dVar7 * dVar22;
        pdVar1[1] = dVar8 * dVar23;
        pdVar1[2] = dVar9 * dVar24;
        pdVar1[3] = dVar10 * dVar25;
        pdVar1 = (double *)(param_1 + 0x40 + lVar36);
        *pdVar1 = dVar11 * dVar26;
        pdVar1[1] = dVar12 * dVar27;
        pdVar1[2] = dVar13 * dVar28;
        pdVar1[3] = dVar14 * dVar29;
        pdVar1 = (double *)(param_1 + 0x60 + lVar36);
        *pdVar1 = dVar15 * dVar30;
        pdVar1[1] = dVar16 * dVar31;
        pdVar1[2] = dVar17 * dVar32;
        pdVar1[3] = dVar18 * dVar33;
        lVar36 = lVar36 + 0x80;
      } while ((ulong)(param_4 >> 4 & 0x7ffffff) << 7 != lVar36);
      if ((param_4 & 0x7ffffff0) == param_4) {
        return;
      }
      uVar35 = uVar34;
      if ((param_4 & 0xc) == 0) goto code_r0x004c24b0;
    }
    uVar34 = (ulong)(param_4 & 0x7ffffffc);
    do {
      pdVar1 = (double *)(param_2 + uVar35 * 8);
      dVar4 = pdVar1[1];
      dVar5 = pdVar1[2];
      dVar6 = pdVar1[3];
      pdVar2 = (double *)(param_3 + uVar35 * 8);
      dVar7 = pdVar2[1];
      dVar8 = pdVar2[2];
      dVar9 = pdVar2[3];
      pdVar3 = (double *)(param_1 + uVar35 * 8);
      *pdVar3 = *pdVar1 * *pdVar2;
      pdVar3[1] = dVar4 * dVar7;
      pdVar3[2] = dVar5 * dVar8;
      pdVar3[3] = dVar6 * dVar9;
      uVar35 = uVar35 + 4;
    } while (uVar34 != uVar35);
    if ((param_4 & 0x7ffffffc) == param_4) {
      return;
    }
  }
code_r0x004c24b0:
  do {
    *(double *)(param_1 + uVar34 * 8) =
         *(double *)(param_2 + uVar34 * 8) * *(double *)(param_3 + uVar34 * 8);
    uVar34 = uVar34 + 1;
  } while (param_4 != uVar34);
  return;
}

