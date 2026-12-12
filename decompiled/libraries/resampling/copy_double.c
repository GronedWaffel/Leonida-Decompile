/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void copy_double(long param_1,long param_2,long param_3,long param_4,ulong param_5)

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
  double dVar18;
  ulong uVar19;
  ulong uVar20;
  
  if (0 < (long)param_5) {
    dVar3 = *(double *)(param_3 + param_4 * 8);
    if ((ulong)(param_1 - param_2) < 0x80 || param_5 < 4) {
      uVar19 = 0;
    }
    else {
      if (param_5 < 0x10) {
        uVar20 = 0;
code_r0x004a93c2:
        uVar19 = param_5 & 0x7ffffffffffffffc;
        do {
          pdVar1 = (double *)(param_2 + uVar20 * 8);
          dVar4 = pdVar1[1];
          dVar5 = pdVar1[2];
          dVar6 = pdVar1[3];
          pdVar2 = (double *)(param_1 + uVar20 * 8);
          *pdVar2 = dVar3 * *pdVar1;
          pdVar2[1] = dVar3 * dVar4;
          pdVar2[2] = dVar3 * dVar5;
          pdVar2[3] = dVar3 * dVar6;
          uVar20 = uVar20 + 4;
          if (uVar19 == uVar20) goto code_r0x004a9402;
        } while( true );
      }
      uVar20 = 0;
      uVar19 = param_5 & 0x7ffffffffffffff0;
      do {
        pdVar1 = (double *)(param_2 + uVar20 * 8);
        dVar4 = pdVar1[1];
        dVar5 = pdVar1[2];
        dVar6 = pdVar1[3];
        pdVar2 = (double *)(param_2 + 0x20 + uVar20 * 8);
        dVar7 = *pdVar2;
        dVar8 = pdVar2[1];
        dVar9 = pdVar2[2];
        dVar10 = pdVar2[3];
        pdVar2 = (double *)(param_2 + 0x40 + uVar20 * 8);
        dVar11 = *pdVar2;
        dVar12 = pdVar2[1];
        dVar13 = pdVar2[2];
        dVar14 = pdVar2[3];
        pdVar2 = (double *)(param_2 + 0x60 + uVar20 * 8);
        dVar15 = *pdVar2;
        dVar16 = pdVar2[1];
        dVar17 = pdVar2[2];
        dVar18 = pdVar2[3];
        pdVar2 = (double *)(param_1 + uVar20 * 8);
        *pdVar2 = dVar3 * *pdVar1;
        pdVar2[1] = dVar3 * dVar4;
        pdVar2[2] = dVar3 * dVar5;
        pdVar2[3] = dVar3 * dVar6;
        pdVar1 = (double *)(param_1 + 0x20 + uVar20 * 8);
        *pdVar1 = dVar3 * dVar7;
        pdVar1[1] = dVar3 * dVar8;
        pdVar1[2] = dVar3 * dVar9;
        pdVar1[3] = dVar3 * dVar10;
        pdVar1 = (double *)(param_1 + 0x40 + uVar20 * 8);
        *pdVar1 = dVar3 * dVar11;
        pdVar1[1] = dVar3 * dVar12;
        pdVar1[2] = dVar3 * dVar13;
        pdVar1[3] = dVar3 * dVar14;
        pdVar1 = (double *)(param_1 + 0x60 + uVar20 * 8);
        *pdVar1 = dVar3 * dVar15;
        pdVar1[1] = dVar3 * dVar16;
        pdVar1[2] = dVar3 * dVar17;
        pdVar1[3] = dVar3 * dVar18;
        uVar20 = uVar20 + 0x10;
      } while (uVar19 != uVar20);
      if (param_5 == uVar19) {
        return;
      }
      uVar20 = uVar19;
      if ((param_5 & 0xc) != 0) goto code_r0x004a93c2;
    }
    do {
      *(double *)(param_1 + uVar19 * 8) = dVar3 * *(double *)(param_2 + uVar19 * 8);
      uVar19 = uVar19 + 1;
code_r0x004a9402:
    } while (param_5 != uVar19);
  }
  return;
}

