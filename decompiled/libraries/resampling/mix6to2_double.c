/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void mix6to2_double(undefined8 *param_1,undefined8 *param_2,double *param_3,ulong param_4)

{
  double *pdVar1;
  double *pdVar2;
  undefined1 (*pauVar3) [24];
  undefined1 (*pauVar4) [24];
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double *pdVar12;
  double *pdVar13;
  double *pdVar14;
  double *pdVar15;
  double *pdVar16;
  double *pdVar17;
  double *pdVar18;
  double *pdVar19;
  undefined1 auVar20 [24];
  undefined1 auVar21 [24];
  double dVar22;
  double dVar23;
  double dVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  
  if (0 < (long)param_4) {
    pdVar12 = (double *)*param_1;
    pdVar13 = (double *)param_2[2];
    pdVar14 = (double *)param_2[3];
    pdVar15 = (double *)*param_2;
    pdVar16 = (double *)param_2[1];
    pdVar17 = (double *)param_2[4];
    pdVar18 = (double *)param_1[1];
    pdVar19 = (double *)param_2[5];
    if (param_4 < 0x1c) {
      uVar27 = 0;
    }
    else {
      pdVar1 = pdVar18 + param_4;
      pdVar2 = pdVar12 + param_4;
      uVar27 = 0;
      uVar26 = 0;
      if (((((pdVar1 <= pdVar12 || pdVar2 <= pdVar18) &&
            (pdVar13 + param_4 <= pdVar12 || pdVar2 <= pdVar13)) &&
           (param_3 + 0xc <= pdVar12 || pdVar2 <= param_3)) &&
          (((uVar27 = uVar26, pdVar14 + param_4 <= pdVar12 || pdVar2 <= pdVar14 &&
            (pdVar15 + param_4 <= pdVar12 || pdVar2 <= pdVar15)) &&
           ((pdVar17 + param_4 <= pdVar12 || pdVar2 <= pdVar17 &&
            ((pdVar16 + param_4 <= pdVar12 || pdVar2 <= pdVar16 &&
             (pdVar19 + param_4 <= pdVar12 || pdVar2 <= pdVar19)))))))) &&
         ((pdVar13 + param_4 <= pdVar18 || pdVar1 <= pdVar13 &&
          (((((param_3 + 0xc <= pdVar18 || pdVar1 <= param_3 &&
              (pdVar14 + param_4 <= pdVar18 || pdVar1 <= pdVar14)) &&
             (pdVar15 + param_4 <= pdVar18 || pdVar1 <= pdVar15)) &&
            ((pdVar17 + param_4 <= pdVar18 || pdVar1 <= pdVar17 &&
             (pdVar16 + param_4 <= pdVar18 || pdVar1 <= pdVar16)))) &&
           (pdVar19 + param_4 <= pdVar18 || pdVar1 <= pdVar19)))))) {
        dVar28 = param_3[0xb];
        dVar5 = param_3[7];
        dVar6 = param_3[4];
        dVar7 = *param_3;
        dVar8 = param_3[3];
        dVar9 = param_3[2];
        uVar26 = 0;
        uVar27 = param_4 & 0x7ffffffffffffffc;
        do {
          pdVar1 = pdVar14 + uVar26;
          pdVar2 = pdVar15 + uVar26;
          dVar11 = pdVar2[1];
          dVar22 = pdVar2[2];
          dVar23 = pdVar2[3];
          pauVar3 = (undefined1 (*) [24])(pdVar13 + uVar26);
          dVar29 = dVar9 * *(double *)*pauVar3 + dVar8 * *pdVar1;
          dVar30 = dVar9 * *(double *)((long)*pauVar3 + 8) + dVar8 * pdVar1[1];
          dVar31 = dVar9 * SUB248(*pauVar3,0x10) + dVar8 * pdVar1[2];
          dVar32 = dVar9 * *(double *)pauVar3[1] + dVar8 * pdVar1[3];
          pauVar3 = (undefined1 (*) [24])(pdVar17 + uVar26);
          dVar24 = *(double *)((long)*pauVar3 + 8);
          auVar20 = *pauVar3;
          dVar10 = *(double *)pauVar3[1];
          pdVar1 = pdVar12 + uVar26;
          *pdVar1 = dVar6 * *(double *)*pauVar3 + *pdVar2 * dVar7 + dVar29;
          pdVar1[1] = dVar6 * dVar24 + dVar11 * dVar7 + dVar30;
          pdVar1[2] = dVar6 * auVar20._16_8_ + dVar22 * dVar7 + dVar31;
          pdVar1[3] = dVar6 * dVar10 + dVar23 * dVar7 + dVar32;
          pauVar3 = (undefined1 (*) [24])(pdVar16 + uVar26);
          dVar22 = *(double *)((long)*pauVar3 + 8);
          auVar20 = *pauVar3;
          dVar10 = *(double *)pauVar3[1];
          pauVar4 = (undefined1 (*) [24])(pdVar19 + uVar26);
          dVar23 = *(double *)((long)*pauVar4 + 8);
          auVar21 = *pauVar4;
          dVar11 = *(double *)pauVar4[1];
          pdVar1 = pdVar18 + uVar26;
          *pdVar1 = dVar28 * *(double *)*pauVar4 + dVar5 * *(double *)*pauVar3 + dVar29;
          pdVar1[1] = dVar28 * dVar23 + dVar5 * dVar22 + dVar30;
          pdVar1[2] = dVar28 * auVar21._16_8_ + dVar5 * auVar20._16_8_ + dVar31;
          pdVar1[3] = dVar28 * dVar11 + dVar5 * dVar10 + dVar32;
          uVar26 = uVar26 + 4;
        } while (uVar27 != uVar26);
        if (param_4 == uVar27) {
          return;
        }
      }
    }
    lVar25 = 0;
    do {
      dVar28 = pdVar13[uVar27 + lVar25] * param_3[2] + pdVar14[uVar27 + lVar25] * param_3[3];
      pdVar12[uVar27 + lVar25] =
           pdVar17[uVar27 + lVar25] * param_3[4] + pdVar15[uVar27 + lVar25] * *param_3 + dVar28;
      pdVar18[uVar27 + lVar25] =
           pdVar19[uVar27 + lVar25] * param_3[0xb] + pdVar16[uVar27 + lVar25] * param_3[7] + dVar28;
      lVar25 = lVar25 + 1;
    } while (param_4 - uVar27 != lVar25);
  }
  return;
}

