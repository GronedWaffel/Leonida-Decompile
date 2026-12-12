/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void sum2_double(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                ulong param_7)

{
  double *pdVar1;
  undefined1 (*pauVar2) [24];
  double *pdVar3;
  undefined1 (*pauVar4) [24];
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined1 auVar14 [24];
  undefined1 auVar15 [24];
  undefined1 auVar16 [24];
  undefined1 auVar17 [24];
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
  double dVar34;
  double dVar35;
  double dVar36;
  ulong uVar37;
  ulong uVar38;
  
  if (0 < (long)param_7) {
    dVar5 = *(double *)(param_4 + param_5 * 8);
    dVar6 = *(double *)(param_4 + param_6 * 8);
    if ((param_7 < 4) || ((ulong)(param_1 - param_3) < 0x80 || (ulong)(param_1 - param_2) < 0x80)) {
      uVar37 = 0;
    }
    else {
      if (param_7 < 0x10) {
        uVar38 = 0;
code_r0x004a94f3:
        uVar37 = param_7 & 0x7ffffffffffffffc;
        do {
          pdVar1 = (double *)(param_3 + uVar38 * 8);
          dVar7 = pdVar1[1];
          dVar8 = pdVar1[2];
          dVar9 = pdVar1[3];
          pauVar2 = (undefined1 (*) [24])(param_2 + uVar38 * 8);
          dVar10 = *(double *)(*pauVar2 + 8);
          auVar14 = *pauVar2;
          dVar13 = *(double *)pauVar2[1];
          pdVar3 = (double *)(param_1 + uVar38 * 8);
          *pdVar3 = dVar5 * *(double *)*pauVar2 + dVar6 * *pdVar1;
          pdVar3[1] = dVar5 * dVar10 + dVar6 * dVar7;
          pdVar3[2] = dVar5 * auVar14._16_8_ + dVar6 * dVar8;
          pdVar3[3] = dVar5 * dVar13 + dVar6 * dVar9;
          uVar38 = uVar38 + 4;
          if (uVar37 == uVar38) goto code_r0x004a9540;
        } while( true );
      }
      uVar38 = 0;
      uVar37 = param_7 & 0x7ffffffffffffff0;
      do {
        pdVar1 = (double *)(param_3 + uVar38 * 8);
        dVar18 = pdVar1[1];
        dVar19 = pdVar1[2];
        dVar20 = pdVar1[3];
        pdVar3 = (double *)(param_3 + 0x20 + uVar38 * 8);
        dVar21 = *pdVar3;
        dVar22 = pdVar3[1];
        dVar23 = pdVar3[2];
        dVar24 = pdVar3[3];
        pdVar3 = (double *)(param_3 + 0x40 + uVar38 * 8);
        dVar25 = *pdVar3;
        dVar26 = pdVar3[1];
        dVar27 = pdVar3[2];
        dVar28 = pdVar3[3];
        pdVar3 = (double *)(param_3 + 0x60 + uVar38 * 8);
        dVar29 = *pdVar3;
        dVar30 = pdVar3[1];
        dVar31 = pdVar3[2];
        dVar32 = pdVar3[3];
        pauVar2 = (undefined1 (*) [24])(param_2 + uVar38 * 8);
        dVar33 = *(double *)(*pauVar2 + 8);
        auVar14 = *pauVar2;
        dVar9 = *(double *)pauVar2[1];
        pauVar4 = (undefined1 (*) [24])(param_2 + 0x20 + uVar38 * 8);
        dVar13 = *(double *)*pauVar4;
        dVar34 = *(double *)(*pauVar4 + 8);
        auVar15 = *pauVar4;
        dVar10 = *(double *)pauVar4[1];
        pauVar4 = (undefined1 (*) [24])(param_2 + 0x40 + uVar38 * 8);
        dVar7 = *(double *)*pauVar4;
        dVar35 = *(double *)(*pauVar4 + 8);
        auVar16 = *pauVar4;
        dVar11 = *(double *)pauVar4[1];
        pauVar4 = (undefined1 (*) [24])(param_2 + 0x60 + uVar38 * 8);
        dVar8 = *(double *)*pauVar4;
        dVar36 = *(double *)(*pauVar4 + 8);
        auVar17 = *pauVar4;
        dVar12 = *(double *)pauVar4[1];
        pdVar3 = (double *)(param_1 + uVar38 * 8);
        *pdVar3 = dVar5 * *(double *)*pauVar2 + dVar6 * *pdVar1;
        pdVar3[1] = dVar5 * dVar33 + dVar6 * dVar18;
        pdVar3[2] = dVar5 * auVar14._16_8_ + dVar6 * dVar19;
        pdVar3[3] = dVar5 * dVar9 + dVar6 * dVar20;
        pdVar1 = (double *)(param_1 + 0x20 + uVar38 * 8);
        *pdVar1 = dVar5 * dVar13 + dVar6 * dVar21;
        pdVar1[1] = dVar5 * dVar34 + dVar6 * dVar22;
        pdVar1[2] = dVar5 * auVar15._16_8_ + dVar6 * dVar23;
        pdVar1[3] = dVar5 * dVar10 + dVar6 * dVar24;
        pdVar1 = (double *)(param_1 + 0x40 + uVar38 * 8);
        *pdVar1 = dVar5 * dVar7 + dVar6 * dVar25;
        pdVar1[1] = dVar5 * dVar35 + dVar6 * dVar26;
        pdVar1[2] = dVar5 * auVar16._16_8_ + dVar6 * dVar27;
        pdVar1[3] = dVar5 * dVar11 + dVar6 * dVar28;
        pdVar1 = (double *)(param_1 + 0x60 + uVar38 * 8);
        *pdVar1 = dVar5 * dVar8 + dVar6 * dVar29;
        pdVar1[1] = dVar5 * dVar36 + dVar6 * dVar30;
        pdVar1[2] = dVar5 * auVar17._16_8_ + dVar6 * dVar31;
        pdVar1[3] = dVar5 * dVar12 + dVar6 * dVar32;
        uVar38 = uVar38 + 0x10;
      } while (uVar37 != uVar38);
      if (param_7 == uVar37) {
        return;
      }
      uVar38 = uVar37;
      if ((param_7 & 0xc) != 0) goto code_r0x004a94f3;
    }
    do {
      *(double *)(param_1 + uVar37 * 8) =
           dVar5 * *(double *)(param_2 + uVar37 * 8) + dVar6 * *(double *)(param_3 + uVar37 * 8);
      uVar37 = uVar37 + 1;
code_r0x004a9540:
    } while (param_7 != uVar37);
  }
  return;
}

