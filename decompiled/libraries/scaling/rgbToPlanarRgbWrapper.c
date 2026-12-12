/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
rgbToPlanarRgbWrapper
          (long param_1,long *param_2,int *param_3,int param_4,undefined8 param_5,long *param_6,
          uint *param_7)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 *puVar7;
  undefined1 (*pauVar8) [16];
  long lVar9;
  undefined1 (*pauVar10) [16];
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  ulong uVar15;
  long lVar16;
  undefined1 (*pauVar17) [16];
  undefined1 (*pauVar18) [16];
  ulong uVar19;
  long lVar20;
  undefined1 (*pauVar21) [16];
  long lVar22;
  undefined1 (*pauVar23) [16];
  undefined1 (*pauVar24) [16];
  long lVar25;
  int iVar26;
  undefined1 (*pauVar27) [16];
  undefined1 (*pauVar28) [16];
  int iVar29;
  ulong uVar30;
  long lVar31;
  uint uVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [32];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  int iStack_88;
  
  auVar2 = _UNK_005e3dc0;
  auVar1 = _UNK_005e3600;
  auVar43 = _UNK_005e1ce0;
  auVar38 = _UNK_005e1520;
  auVar39 = _UNK_005e1280;
  auVar6 = _UNK_005b0870;
  iVar3 = *(int *)(param_1 + 0x48);
  if (iVar3 - 2U < 0x1b) {
    lVar20 = *param_6;
    lVar31 = *(long *)(param_7 + 1);
    auVar33._8_8_ = lVar31;
    auVar33._0_8_ = lVar31;
    uVar4 = *param_7;
    lVar25 = (long)(int)uVar4;
    uVar32 = (uint)lVar31;
    iVar29 = (int)((ulong)lVar31 >> 0x20);
    pauVar13 = (undefined1 (*) [16])((long)(param_4 * iVar29) + param_6[2]);
    pauVar8 = (undefined1 (*) [16])((long)(int)(uVar32 * param_4) + param_6[1]);
    lVar22 = 0;
    lVar9 = (long)(int)(uVar4 * param_4);
    pauVar10 = (undefined1 (*) [16])(lVar9 + lVar20);
    iStack_88 = (int)param_5;
    switch(iVar3) {
    case 2:
      if (0 < iStack_88) {
        uVar5 = *(uint *)(param_1 + 0x38);
        uVar19 = (ulong)uVar5;
        if (0 < (int)uVar5) {
          iVar3 = *param_3;
          uVar11 = *(undefined8 *)param_7;
          pauVar21 = (undefined1 (*) [16])*param_2;
          auVar34._8_4_ = (int)uVar11;
          auVar34._0_8_ = uVar11;
          auVar34._12_4_ = (int)((ulong)uVar11 >> 0x20);
          auVar6 = vpshufb_avx(auVar34,_UNK_005b14e0);
          uVar15 = (ulong)(iStack_88 - 1);
          pauVar28 = (undefined1 (*) [16])(lVar9 + uVar19 + lVar20 + lVar25 * uVar15);
          pauVar17 = (undefined1 (*) [16])(*pauVar13 + uVar19 + (long)iVar29 * uVar15);
          pauVar14 = (undefined1 (*) [16])(*pauVar8 + uVar19 + uVar15 * (long)(int)uVar32);
          auVar6 = vpor_avx(auVar34,auVar6);
          uVar15 = (ulong)(uVar5 & 0x7fffffe0);
          iVar26 = 0;
          pauVar23 = pauVar13;
          pauVar27 = pauVar10;
          pauVar18 = pauVar8;
          do {
            if (uVar5 < 0x20) {
code_r0x003f6554:
              uVar30 = 0;
              pauVar24 = pauVar21;
code_r0x003f6560:
              do {
                (*pauVar23)[uVar30] = (*pauVar24)[0];
                (*pauVar27)[uVar30] = (*pauVar24)[1];
                puVar7 = *pauVar24;
                pauVar24 = (undefined1 (*) [16])(*pauVar24 + 3);
                (*pauVar18)[uVar30] = puVar7[2];
                uVar30 = uVar30 + 1;
              } while (uVar19 != uVar30);
            }
            else {
              pauVar24 = (undefined1 (*) [16])(*pauVar21 + uVar19 * 3);
              if ((((pauVar21 < pauVar28 && pauVar10 < pauVar24 ||
                    pauVar8 < pauVar28 && pauVar10 < pauVar14) ||
                   (pauVar21 < pauVar17 && pauVar13 < pauVar24 ||
                   pauVar8 < pauVar17 && pauVar13 < pauVar14)) ||
                   ((((int)uVar32 < 0 || pauVar10 < pauVar17 && pauVar13 < pauVar28) ||
                    (int)uVar4 < 0) ||
                   ((((SUB161(auVar6 >> 0x1f,0) & 1) != 0 || (SUB161(auVar6 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar6 >> 0x5f,0) & 1) != 0) || auVar6[0xf] < '\0'))) ||
                 (pauVar8 < pauVar24 && pauVar21 < pauVar14)) goto code_r0x003f6554;
              uVar30 = 0;
              pauVar24 = (undefined1 (*) [16])(*pauVar21 + uVar15 * 3);
              do {
                auVar38._16_16_ = ZEXT116(1) * pauVar21[3];
                auVar38._0_16_ = ZEXT116(0) * pauVar21[3] | ZEXT116(1) * *pauVar21;
                auVar40._16_16_ = ZEXT116(1) * pauVar21[4];
                auVar40._0_16_ = ZEXT116(0) * pauVar21[4] | ZEXT116(1) * pauVar21[1];
                auVar42._16_16_ = ZEXT116(1) * pauVar21[5];
                auVar42._0_16_ = ZEXT116(0) * pauVar21[5] | ZEXT116(1) * pauVar21[2];
                pauVar21 = pauVar21 + 6;
                auVar38 = vpshufb_avx2(auVar38,auVar1);
                auVar43 = vpshufb_avx2(auVar42,auVar1);
                auVar41 = vpshufb_avx2(auVar40,auVar1);
                auVar39 = vpalignr_avx2(auVar38,auVar43,0xb);
                auVar38 = vpalignr_avx2(auVar41,auVar38,0xb);
                auVar43 = vpalignr_avx2(auVar43,auVar41,0xb);
                auVar41 = vpalignr_avx2(auVar43,auVar39,0xb);
                auVar43 = vpblendvb_avx2(auVar43,auVar38,auVar2);
                auVar39 = vpalignr_avx2(auVar39,auVar38,0xb);
                auVar39 = vpalignr_avx2(auVar39,auVar39,10);
                *(undefined1 (*) [32])(*pauVar23 + uVar30) = auVar39;
                *(undefined1 (*) [32])(*pauVar27 + uVar30) = auVar43;
                *(undefined1 (*) [32])(*pauVar18 + uVar30) = auVar41;
                uVar30 = uVar30 + 0x20;
              } while (uVar15 != uVar30);
              uVar30 = uVar15;
              if ((uVar5 & 0x7fffffe0) != uVar5) goto code_r0x003f6560;
            }
            pauVar27 = (undefined1 (*) [16])(*pauVar27 + lVar25);
            pauVar21 = (undefined1 (*) [16])(*pauVar24 + (int)(iVar3 + uVar5 * -3));
            pauVar23 = (undefined1 (*) [16])(*pauVar23 + iVar29);
            pauVar18 = (undefined1 (*) [16])(*pauVar18 + (int)uVar32);
            iVar26 = iVar26 + 1;
          } while (iVar26 != iStack_88);
        }
      }
      break;
    case 3:
      if (0 < iStack_88) {
        uVar5 = *(uint *)(param_1 + 0x38);
        uVar19 = (ulong)uVar5;
        if (0 < (int)uVar5) {
          iVar3 = *param_3;
          pauVar21 = (undefined1 (*) [16])*param_2;
          auVar6 = vpunpckldq_avx(ZEXT416(uVar4),ZEXT416(uVar32));
          auVar6 = vpshufb_avx(auVar6,_UNK_005b1640);
          uVar15 = (ulong)(iStack_88 - 1);
          auVar6 = vpor_avx(auVar33,auVar6);
          pauVar28 = (undefined1 (*) [16])(lVar9 + uVar19 + lVar20 + lVar25 * uVar15);
          pauVar14 = (undefined1 (*) [16])(*pauVar8 + uVar19 + (long)(int)uVar32 * uVar15);
          pauVar17 = (undefined1 (*) [16])(*pauVar13 + uVar19 + uVar15 * (long)iVar29);
          uVar15 = (ulong)(uVar5 & 0x7fffffe0);
          iVar26 = 0;
          pauVar23 = pauVar8;
          pauVar27 = pauVar10;
          pauVar18 = pauVar13;
          do {
            if (uVar5 < 0x20) {
code_r0x003f6ae4:
              pauVar24 = pauVar21;
              uVar30 = 0;
code_r0x003f6af0:
              do {
                (*pauVar23)[uVar30] = (*pauVar24)[0];
                (*pauVar27)[uVar30] = (*pauVar24)[1];
                puVar7 = *pauVar24;
                pauVar24 = (undefined1 (*) [16])(*pauVar24 + 3);
                (*pauVar18)[uVar30] = puVar7[2];
                uVar30 = uVar30 + 1;
              } while (uVar19 != uVar30);
            }
            else {
              pauVar24 = (undefined1 (*) [16])(*pauVar21 + uVar19 * 3);
              if ((((pauVar21 < pauVar28 && pauVar10 < pauVar24 ||
                    pauVar13 < pauVar28 && pauVar10 < pauVar17) ||
                   (pauVar21 < pauVar14 && pauVar8 < pauVar24 ||
                   pauVar13 < pauVar14 && pauVar8 < pauVar17)) ||
                   (((lVar31 < 0 || pauVar10 < pauVar14 && pauVar8 < pauVar28) || (int)uVar4 < 0) ||
                   ((((SUB161(auVar6 >> 0x1f,0) & 1) != 0 || (SUB161(auVar6 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar6 >> 0x5f,0) & 1) != 0) || auVar6[0xf] < '\0'))) ||
                 (pauVar13 < pauVar24 && pauVar21 < pauVar17)) goto code_r0x003f6ae4;
              uVar30 = 0;
              pauVar24 = (undefined1 (*) [16])(*pauVar21 + uVar15 * 3);
              do {
                auVar39._16_16_ = ZEXT116(1) * pauVar21[3];
                auVar39._0_16_ = ZEXT116(0) * pauVar21[3] | ZEXT116(1) * *pauVar21;
                auVar41._16_16_ = ZEXT116(1) * pauVar21[4];
                auVar41._0_16_ = ZEXT116(0) * pauVar21[4] | ZEXT116(1) * pauVar21[1];
                auVar43._16_16_ = ZEXT116(1) * pauVar21[5];
                auVar43._0_16_ = ZEXT116(0) * pauVar21[5] | ZEXT116(1) * pauVar21[2];
                pauVar21 = pauVar21 + 6;
                auVar38 = vpshufb_avx2(auVar39,auVar1);
                auVar43 = vpshufb_avx2(auVar43,auVar1);
                auVar41 = vpshufb_avx2(auVar41,auVar1);
                auVar39 = vpalignr_avx2(auVar38,auVar43,0xb);
                auVar38 = vpalignr_avx2(auVar41,auVar38,0xb);
                auVar43 = vpalignr_avx2(auVar43,auVar41,0xb);
                auVar41 = vpalignr_avx2(auVar43,auVar39,0xb);
                auVar43 = vpblendvb_avx2(auVar43,auVar38,auVar2);
                auVar39 = vpalignr_avx2(auVar39,auVar38,0xb);
                auVar39 = vpalignr_avx2(auVar39,auVar39,10);
                *(undefined1 (*) [32])(*pauVar23 + uVar30) = auVar39;
                *(undefined1 (*) [32])(*pauVar27 + uVar30) = auVar43;
                *(undefined1 (*) [32])(*pauVar18 + uVar30) = auVar41;
                uVar30 = uVar30 + 0x20;
              } while (uVar15 != uVar30);
              uVar30 = uVar15;
              if ((uVar5 & 0x7fffffe0) != uVar5) goto code_r0x003f6af0;
            }
            pauVar27 = (undefined1 (*) [16])(*pauVar27 + lVar25);
            pauVar21 = (undefined1 (*) [16])(*pauVar24 + (int)(iVar3 + uVar5 * -3));
            pauVar23 = (undefined1 (*) [16])(*pauVar23 + (int)uVar32);
            pauVar18 = (undefined1 (*) [16])(*pauVar18 + iVar29);
            iVar26 = iVar26 + 1;
          } while (iVar26 != iStack_88);
        }
      }
      break;
    default:
      goto code_r0x003f695e;
    case 0x19:
      lVar22 = 1;
    case 0x1a:
      if (0 < iStack_88) {
        uVar5 = *(uint *)(param_1 + 0x38);
        uVar19 = (ulong)uVar5;
        if (0 < (int)uVar5) {
          iVar3 = *param_3;
          pauVar23 = (undefined1 (*) [16])(lVar22 + *param_2);
          auVar37._0_12_ = ZEXT812(0);
          auVar37._12_4_ = 0;
          vpshufd_avx(auVar33,0x10);
          auVar33 = vshufps_avx(auVar33,auVar37,0xe5);
          uVar15 = (ulong)(iStack_88 - 1);
          auVar35._4_4_ = uVar4;
          auVar35._0_4_ = uVar4;
          auVar35._8_4_ = uVar4;
          auVar35._12_4_ = uVar4;
          auVar33 = vpor_avx(auVar35,auVar33);
          pauVar21 = (undefined1 (*) [16])(lVar9 + uVar19 + lVar20 + lVar25 * uVar15);
          pauVar18 = (undefined1 (*) [16])(*pauVar13 + uVar19 + (long)iVar29 * uVar15);
          pauVar27 = (undefined1 (*) [16])(*pauVar8 + uVar19 + uVar15 * (long)(int)uVar32);
          uVar15 = 0x10;
          if ((uVar5 & 0xf) != 0) {
            uVar15 = (ulong)(uVar5 & 0xf);
          }
          iVar26 = 0;
          lVar31 = uVar19 - uVar15;
          pauVar14 = pauVar13;
          pauVar17 = pauVar8;
          pauVar28 = pauVar10;
          do {
            if (uVar5 < 0x21) {
code_r0x003f6d76:
              lVar9 = 0;
              pauVar24 = pauVar23;
            }
            else {
              pauVar24 = (undefined1 (*) [16])(pauVar23[-1] + uVar19 * 4 + 0xf);
              if ((((pauVar23 < pauVar21 && pauVar10 < pauVar24 ||
                    pauVar8 < pauVar21 && pauVar10 < pauVar27) ||
                   (pauVar23 < pauVar18 && pauVar13 < pauVar24 ||
                   pauVar8 < pauVar18 && pauVar13 < pauVar27)) ||
                   (((int)uVar32 < 0 || pauVar10 < pauVar18 && pauVar13 < pauVar21) ||
                   (((((SUB161(auVar33 >> 0x1f,0) & 1) != 0 || (SUB161(auVar33 >> 0x3f,0) & 1) != 0)
                     || (SUB161(auVar33 >> 0x5f,0) & 1) != 0) || auVar33[0xf] < '\0') ||
                   (int)uVar4 < 0))) || (pauVar8 < pauVar24 && pauVar23 < pauVar27))
              goto code_r0x003f6d76;
              lVar20 = 0;
              pauVar24 = (undefined1 (*) [16])((long)pauVar23 + lVar31 * 4);
              do {
                auVar1 = *(undefined1 (*) [32])(*pauVar23 + lVar20 * 4);
                auVar2 = *(undefined1 (*) [32])(pauVar23[2] + lVar20 * 4);
                auVar41 = vpshufb_avx2(auVar1,auVar38);
                auVar36 = vpunpckldq_avx(auVar41._0_16_,auVar41._16_16_);
                auVar41 = vpshufb_avx2(auVar2,auVar38);
                auVar41 = vpermd_avx2(ZEXT1632(auVar6),auVar41);
                auVar36 = vpblendd_avx2(auVar36,auVar41._0_16_,0xc);
                auVar41 = vpshufb_avx2(auVar1,auVar43);
                auVar1 = vpshufb_avx2(auVar1,auVar39);
                *(undefined1 (*) [16])(*pauVar14 + lVar20) = auVar36;
                auVar36 = vpunpckldq_avx(auVar41._0_16_,auVar41._16_16_);
                auVar41 = vpshufb_avx2(auVar2,auVar43);
                auVar2 = vpshufb_avx2(auVar2,auVar39);
                auVar35 = vpunpckldq_avx(auVar1._0_16_,auVar1._16_16_);
                auVar1 = vpermd_avx2(ZEXT1632(auVar6),auVar41);
                auVar2 = vpermd_avx2(ZEXT1632(auVar6),auVar2);
                auVar36 = vpblendd_avx2(auVar36,auVar1._0_16_,0xc);
                auVar35 = vpblendd_avx2(auVar35,auVar2._0_16_,0xc);
                *(undefined1 (*) [16])(*pauVar28 + lVar20) = auVar36;
                *(undefined1 (*) [16])(*pauVar17 + lVar20) = auVar35;
                lVar20 = lVar20 + 0x10;
                lVar9 = lVar31;
              } while (lVar31 != lVar20);
            }
            lVar22 = 0;
            lVar20 = (long)(int)(uVar5 * 4) - (long)iVar3;
            do {
              lVar20 = lVar20 + -4;
              (*pauVar14)[lVar22 + lVar9] = (*pauVar24)[lVar22 * 4];
              (*pauVar28)[lVar22 + lVar9] = (*pauVar24)[lVar22 * 4 + 1];
              (*pauVar17)[lVar22 + lVar9] = (*pauVar24)[lVar22 * 4 + 2];
              lVar22 = lVar22 + 1;
            } while (uVar19 - lVar9 != lVar22);
            pauVar14 = (undefined1 (*) [16])(*pauVar14 + iVar29);
            pauVar28 = (undefined1 (*) [16])(*pauVar28 + lVar25);
            pauVar17 = (undefined1 (*) [16])(*pauVar17 + (int)uVar32);
            pauVar23 = (undefined1 (*) [16])((long)pauVar24 - lVar20);
            iVar26 = iVar26 + 1;
          } while (iVar26 != iStack_88);
        }
      }
      break;
    case 0x1b:
      lVar22 = 1;
    case 0x1c:
      if (0 < iStack_88) {
        uVar5 = *(uint *)(param_1 + 0x38);
        uVar19 = (ulong)uVar5;
        if (0 < (int)uVar5) {
          pauVar23 = (undefined1 (*) [16])(lVar22 + *param_2);
          iVar3 = *param_3;
          auVar36._8_8_ = lVar31;
          auVar36._0_8_ = lVar31;
          uVar15 = (ulong)(iStack_88 - 1);
          auVar36 = vpblendd_avx2(auVar36,ZEXT416(uVar4),1);
          auVar33 = vshufps_avx(auVar33,(undefined1  [16])0x0,0xe0);
          pauVar27 = (undefined1 (*) [16])(lVar9 + uVar19 + lVar20 + lVar25 * uVar15);
          pauVar18 = (undefined1 (*) [16])(*pauVar8 + uVar19 + (long)(int)uVar32 * uVar15);
          auVar33 = vpor_avx(auVar36,auVar33);
          pauVar21 = (undefined1 (*) [16])(*pauVar13 + uVar19 + uVar15 * (long)iVar29);
          uVar15 = 0x10;
          if ((uVar5 & 0xf) != 0) {
            uVar15 = (ulong)(uVar5 & 0xf);
          }
          iVar26 = 0;
          lVar20 = uVar19 - uVar15;
          pauVar14 = pauVar8;
          pauVar17 = pauVar10;
          pauVar28 = pauVar13;
          do {
            if (uVar5 < 0x21) {
code_r0x003f67e6:
              pauVar24 = pauVar23;
              lVar22 = 0;
            }
            else {
              pauVar24 = (undefined1 (*) [16])(pauVar23[-1] + uVar19 * 4 + 0xf);
              if ((((pauVar23 < pauVar27 && pauVar10 < pauVar24 ||
                    pauVar13 < pauVar27 && pauVar10 < pauVar21) ||
                   (pauVar23 < pauVar18 && pauVar8 < pauVar24 ||
                   pauVar13 < pauVar18 && pauVar8 < pauVar21)) ||
                   ((lVar31 < 0 || pauVar10 < pauVar18 && pauVar8 < pauVar27) ||
                   (((((SUB161(auVar33 >> 0x1f,0) & 1) != 0 || (SUB161(auVar33 >> 0x3f,0) & 1) != 0)
                     || (SUB161(auVar33 >> 0x5f,0) & 1) != 0) || auVar33[0xf] < '\0') ||
                   (int)uVar4 < 0))) || (pauVar13 < pauVar24 && pauVar23 < pauVar21))
              goto code_r0x003f67e6;
              lVar9 = 0;
              pauVar24 = (undefined1 (*) [16])((long)pauVar23 + lVar20 * 4);
              do {
                auVar1 = *(undefined1 (*) [32])(*pauVar23 + lVar9 * 4);
                auVar2 = *(undefined1 (*) [32])(pauVar23[2] + lVar9 * 4);
                auVar41 = vpshufb_avx2(auVar1,auVar38);
                auVar36 = vpunpckldq_avx(auVar41._0_16_,auVar41._16_16_);
                auVar41 = vpshufb_avx2(auVar2,auVar38);
                auVar41 = vpermd_avx2(ZEXT1632(auVar6),auVar41);
                auVar36 = vpblendd_avx2(auVar36,auVar41._0_16_,0xc);
                auVar41 = vpshufb_avx2(auVar1,auVar43);
                auVar1 = vpshufb_avx2(auVar1,auVar39);
                *(undefined1 (*) [16])(*pauVar14 + lVar9) = auVar36;
                auVar36 = vpunpckldq_avx(auVar41._0_16_,auVar41._16_16_);
                auVar41 = vpshufb_avx2(auVar2,auVar43);
                auVar2 = vpshufb_avx2(auVar2,auVar39);
                auVar35 = vpunpckldq_avx(auVar1._0_16_,auVar1._16_16_);
                auVar1 = vpermd_avx2(ZEXT1632(auVar6),auVar41);
                auVar2 = vpermd_avx2(ZEXT1632(auVar6),auVar2);
                auVar36 = vpblendd_avx2(auVar36,auVar1._0_16_,0xc);
                auVar35 = vpblendd_avx2(auVar35,auVar2._0_16_,0xc);
                *(undefined1 (*) [16])(*pauVar17 + lVar9) = auVar36;
                *(undefined1 (*) [16])(*pauVar28 + lVar9) = auVar35;
                lVar9 = lVar9 + 0x10;
                lVar22 = lVar20;
              } while (lVar20 != lVar9);
            }
            lVar16 = 0;
            lVar9 = (long)(int)(uVar5 * 4) - (long)iVar3;
            do {
              lVar9 = lVar9 + -4;
              (*pauVar14)[lVar16 + lVar22] = (*pauVar24)[lVar16 * 4];
              (*pauVar17)[lVar16 + lVar22] = (*pauVar24)[lVar16 * 4 + 1];
              (*pauVar28)[lVar16 + lVar22] = (*pauVar24)[lVar16 * 4 + 2];
              lVar16 = lVar16 + 1;
            } while (uVar19 - lVar22 != lVar16);
            pauVar14 = (undefined1 (*) [16])(*pauVar14 + (int)uVar32);
            pauVar17 = (undefined1 (*) [16])(*pauVar17 + lVar25);
            pauVar28 = (undefined1 (*) [16])(*pauVar28 + iVar29);
            pauVar23 = (undefined1 (*) [16])((long)pauVar24 - lVar9);
            iVar26 = iVar26 + 1;
          } while (iVar26 != iStack_88);
        }
      }
    }
  }
  else {
code_r0x003f695e:
    uVar11 = av_get_pix_fmt_name(iVar3);
    uVar12 = av_get_pix_fmt_name(*(undefined4 *)(param_1 + 0x4c));
    av_log(param_1,0x10,&UNK_005931bd,uVar11,uVar12);
  }
  return param_5;
}

