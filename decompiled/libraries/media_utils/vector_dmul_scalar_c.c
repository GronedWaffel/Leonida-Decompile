/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void vector_dmul_scalar_c(double param_1,long param_2,long param_3,uint param_4)

{
  double *pdVar1;
  double *pdVar2;
  double dVar3;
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
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  
  if ((int)param_4 < 1) {
    return;
  }
  if ((ulong)(param_2 - param_3) < 0x80 || param_4 < 4) {
    uVar18 = 0;
  }
  else {
    if (param_4 < 0x10) {
      uVar19 = 0;
    }
    else {
      lVar20 = 0;
      uVar18 = (ulong)(param_4 & 0x7ffffff0);
      do {
        pdVar1 = (double *)(param_3 + lVar20);
        dVar3 = pdVar1[1];
        dVar4 = pdVar1[2];
        dVar5 = pdVar1[3];
        pdVar2 = (double *)(param_3 + 0x20 + lVar20);
        dVar6 = *pdVar2;
        dVar7 = pdVar2[1];
        dVar8 = pdVar2[2];
        dVar9 = pdVar2[3];
        pdVar2 = (double *)(param_3 + 0x40 + lVar20);
        dVar10 = *pdVar2;
        dVar11 = pdVar2[1];
        dVar12 = pdVar2[2];
        dVar13 = pdVar2[3];
        pdVar2 = (double *)(param_3 + 0x60 + lVar20);
        dVar14 = *pdVar2;
        dVar15 = pdVar2[1];
        dVar16 = pdVar2[2];
        dVar17 = pdVar2[3];
        pdVar2 = (double *)(param_2 + lVar20);
        *pdVar2 = param_1 * *pdVar1;
        pdVar2[1] = param_1 * dVar3;
        pdVar2[2] = param_1 * dVar4;
        pdVar2[3] = param_1 * dVar5;
        pdVar1 = (double *)(param_2 + 0x20 + lVar20);
        *pdVar1 = param_1 * dVar6;
        pdVar1[1] = param_1 * dVar7;
        pdVar1[2] = param_1 * dVar8;
        pdVar1[3] = param_1 * dVar9;
        pdVar1 = (double *)(param_2 + 0x40 + lVar20);
        *pdVar1 = param_1 * dVar10;
        pdVar1[1] = param_1 * dVar11;
        pdVar1[2] = param_1 * dVar12;
        pdVar1[3] = param_1 * dVar13;
        pdVar1 = (double *)(param_2 + 0x60 + lVar20);
        *pdVar1 = param_1 * dVar14;
        pdVar1[1] = param_1 * dVar15;
        pdVar1[2] = param_1 * dVar16;
        pdVar1[3] = param_1 * dVar17;
        lVar20 = lVar20 + 0x80;
      } while ((ulong)(param_4 >> 4 & 0x7ffffff) << 7 != lVar20);
      if ((param_4 & 0x7ffffff0) == param_4) {
        return;
      }
      uVar19 = uVar18;
      if ((param_4 & 0xc) == 0) goto code_r0x004c2910;
    }
    uVar18 = (ulong)(param_4 & 0x7ffffffc);
    do {
      pdVar1 = (double *)(param_3 + uVar19 * 8);
      dVar3 = pdVar1[1];
      dVar4 = pdVar1[2];
      dVar5 = pdVar1[3];
      pdVar2 = (double *)(param_2 + uVar19 * 8);
      *pdVar2 = param_1 * *pdVar1;
      pdVar2[1] = param_1 * dVar3;
      pdVar2[2] = param_1 * dVar4;
      pdVar2[3] = param_1 * dVar5;
      uVar19 = uVar19 + 4;
    } while (uVar18 != uVar19);
    if ((param_4 & 0x7ffffffc) == param_4) {
      return;
    }
  }
code_r0x004c2910:
  do {
    *(double *)(param_2 + uVar18 * 8) = param_1 * *(double *)(param_3 + uVar18 * 8);
    uVar18 = uVar18 + 1;
  } while (param_4 != uVar18);
  return;
}

