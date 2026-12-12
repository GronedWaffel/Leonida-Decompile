/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void vector_dmac_scalar_c(double param_1,ulong param_2,ulong param_3,uint param_4)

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
  undefined1 auVar12 [24];
  undefined1 auVar13 [24];
  undefined1 auVar14 [24];
  undefined1 auVar15 [24];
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
  double dVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  long lVar38;
  
  if ((int)param_4 < 1) {
    return;
  }
  uVar35 = (ulong)param_4;
  if (param_4 < 4) {
    uVar36 = 0;
  }
  else if (param_2 < param_3 + uVar35 * 8 && param_3 < param_2 + uVar35 * 8) {
    uVar36 = 0;
  }
  else {
    if (param_4 < 0x10) {
      uVar37 = 0;
    }
    else {
      lVar38 = 0;
      uVar36 = (ulong)(param_4 & 0x7ffffff0);
      do {
        pdVar1 = (double *)(param_3 + lVar38);
        dVar16 = pdVar1[1];
        dVar17 = pdVar1[2];
        dVar18 = pdVar1[3];
        pdVar3 = (double *)(param_3 + 0x20 + lVar38);
        dVar19 = *pdVar3;
        dVar20 = pdVar3[1];
        dVar21 = pdVar3[2];
        dVar22 = pdVar3[3];
        pdVar3 = (double *)(param_3 + 0x40 + lVar38);
        dVar23 = *pdVar3;
        dVar24 = pdVar3[1];
        dVar25 = pdVar3[2];
        dVar26 = pdVar3[3];
        pdVar3 = (double *)(param_3 + 0x60 + lVar38);
        dVar27 = *pdVar3;
        dVar28 = pdVar3[1];
        dVar29 = pdVar3[2];
        dVar30 = pdVar3[3];
        pauVar2 = (undefined1 (*) [24])(param_2 + lVar38);
        dVar31 = *(double *)(*pauVar2 + 8);
        auVar12 = *pauVar2;
        dVar7 = *(double *)pauVar2[1];
        pauVar4 = (undefined1 (*) [24])(param_2 + 0x20 + lVar38);
        dVar11 = *(double *)*pauVar4;
        dVar32 = *(double *)(*pauVar4 + 8);
        auVar13 = *pauVar4;
        dVar8 = *(double *)pauVar4[1];
        pauVar4 = (undefined1 (*) [24])(param_2 + 0x40 + lVar38);
        dVar5 = *(double *)*pauVar4;
        dVar33 = *(double *)(*pauVar4 + 8);
        auVar14 = *pauVar4;
        dVar9 = *(double *)pauVar4[1];
        pauVar4 = (undefined1 (*) [24])(param_2 + 0x60 + lVar38);
        dVar6 = *(double *)*pauVar4;
        dVar34 = *(double *)(*pauVar4 + 8);
        auVar15 = *pauVar4;
        dVar10 = *(double *)pauVar4[1];
        pdVar3 = (double *)(param_2 + lVar38);
        *pdVar3 = param_1 * *pdVar1 + *(double *)*pauVar2;
        pdVar3[1] = param_1 * dVar16 + dVar31;
        pdVar3[2] = param_1 * dVar17 + auVar12._16_8_;
        pdVar3[3] = param_1 * dVar18 + dVar7;
        pdVar1 = (double *)(param_2 + 0x20 + lVar38);
        *pdVar1 = param_1 * dVar19 + dVar11;
        pdVar1[1] = param_1 * dVar20 + dVar32;
        pdVar1[2] = param_1 * dVar21 + auVar13._16_8_;
        pdVar1[3] = param_1 * dVar22 + dVar8;
        pdVar1 = (double *)(param_2 + 0x40 + lVar38);
        *pdVar1 = param_1 * dVar23 + dVar5;
        pdVar1[1] = param_1 * dVar24 + dVar33;
        pdVar1[2] = param_1 * dVar25 + auVar14._16_8_;
        pdVar1[3] = param_1 * dVar26 + dVar9;
        pdVar1 = (double *)(param_2 + 0x60 + lVar38);
        *pdVar1 = param_1 * dVar27 + dVar6;
        pdVar1[1] = param_1 * dVar28 + dVar34;
        pdVar1[2] = param_1 * dVar29 + auVar15._16_8_;
        pdVar1[3] = param_1 * dVar30 + dVar10;
        lVar38 = lVar38 + 0x80;
      } while ((ulong)(param_4 >> 4 & 0x7ffffff) << 7 != lVar38);
      if ((param_4 & 0x7ffffff0) == param_4) {
        return;
      }
      uVar37 = uVar36;
      if ((param_4 & 0xc) == 0) goto code_r0x004c2810;
    }
    uVar36 = (ulong)(param_4 & 0x7ffffffc);
    do {
      pdVar1 = (double *)(param_3 + uVar37 * 8);
      dVar5 = pdVar1[1];
      dVar6 = pdVar1[2];
      dVar7 = pdVar1[3];
      pauVar2 = (undefined1 (*) [24])(param_2 + uVar37 * 8);
      dVar8 = *(double *)(*pauVar2 + 8);
      auVar12 = *pauVar2;
      dVar11 = *(double *)pauVar2[1];
      pdVar3 = (double *)(param_2 + uVar37 * 8);
      *pdVar3 = param_1 * *pdVar1 + *(double *)*pauVar2;
      pdVar3[1] = param_1 * dVar5 + dVar8;
      pdVar3[2] = param_1 * dVar6 + auVar12._16_8_;
      pdVar3[3] = param_1 * dVar7 + dVar11;
      uVar37 = uVar37 + 4;
    } while (uVar36 != uVar37);
    if ((param_4 & 0x7ffffffc) == param_4) {
      return;
    }
  }
code_r0x004c2810:
  do {
    *(double *)(param_2 + uVar36 * 8) =
         param_1 * *(double *)(param_3 + uVar36 * 8) + *(double *)(param_2 + uVar36 * 8);
    uVar36 = uVar36 + 1;
  } while (uVar35 != uVar36);
  return;
}

