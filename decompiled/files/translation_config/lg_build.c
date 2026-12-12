/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

int lg_build(uint param_1,undefined8 *param_2,uint *param_3)

{
  uint *puVar1;
  byte *pbVar2;
  byte bVar3;
  undefined *puVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  byte *pbVar11;
  char *pcVar12;
  ulong uVar13;
  char cVar14;
  uint uVar15;
  char *pcVar16;
  int iVar17;
  uint uVar18;
  undefined1 *puVar19;
  uint *puVar20;
  ulong uVar21;
  int iStack_50;
  int iStack_4c;
  ulong uStack_48;
  
  lp_late(&UNK_0058cde1 /* "/data/leonida/language.json" */,&UNK_0059223f /* "/data/leonida/lang/language.json" */);
  lVar8 = (*(code *)PTR_fopen_0058b3d8)(&UNK_0059223f /* "/data/leonida/lang/language.json" */,&UNK_0059c884 /* "rb" */);
  if (lVar8 == 0) {
    piVar10 = (int *)(*(code *)PTR___error_0058b3b8)();
    return -*piVar10;
  }
  puVar19 = lg_build_t;
  uVar9 = (*(code *)PTR_fread_0058b448)(lg_build_t,1,&UNK_00100001,lVar8);
  if (*(int *)PTR___isthreaded_0058b510 == 0) {
    uVar6 = *(uint *)(lVar8 + 0x10) >> 6 & 1;
  }
  else {
    uVar6 = (*(code *)PTR_ferror_0058b518)(lVar8);
  }
  (*(code *)PTR_fclose_0058b3e8)(lVar8);
  if (uVar6 != 0) {
    return -5;
  }
  if (0x100000 < uVar9) {
    logf_(&UNK_005a9123 /* "helper: /data/leonida/lang/language.json over %u bytes: not read" */,0x100000);
    return -0x1b;
  }
  pbVar2 = lg_build_t + uVar9;
  lj_p = lg_build_t;
  lj_brandDrop = 0;
  uVar6 = 0x20000;
  if (param_1 < 0x20000) {
    uVar6 = param_1;
  }
  if ((2 < uVar9) &&
     ((SUB42(lg_build_t._0_4_,2) & 0xff) == 0xbf && (short)lg_build_t._0_4_ == -0x4411)) {
    puVar19 = lg_build_t + 3;
    lj_p = lg_build_t + 3;
  }
  lj_end = pbVar2;
  if (puVar19 < pbVar2) {
    do {
      if ((0x20 < (ulong)(byte)*puVar19) ||
         ((0x100002600U >> ((ulong)(byte)*puVar19 & 0x3f) & 1) == 0)) goto code_r0x0011d0e8;
      puVar19 = puVar19 + 1;
      pbVar11 = pbVar2;
      lj_p = puVar19;
    } while (puVar19 != pbVar2);
  }
  else {
code_r0x0011d0e8:
    pbVar11 = puVar19;
    if ((puVar19 < pbVar2) && (lj_p = puVar19 + 1, pbVar11 = lj_p, *puVar19 == 0x7b)) {
      if (lj_p < pbVar2) {
        do {
          if ((0x20 < (ulong)(byte)*lj_p) ||
             ((0x100002600U >> ((ulong)(byte)*lj_p & 0x3f) & 1) == 0)) goto code_r0x0011d143;
          lj_p = lj_p + 1;
          pbVar11 = pbVar2;
        } while (lj_p != pbVar2);
code_r0x0011d153:
        uVar15 = 0;
        iStack_4c = 0;
        uStack_48 = 0;
        iStack_50 = 0;
        if (pbVar2 <= pbVar11) goto code_r0x0011d19e;
code_r0x0011d180:
        do {
          if ((0x20 < (ulong)*pbVar11) || ((0x100002600U >> ((ulong)*pbVar11 & 0x3f) & 1) == 0))
          break;
          pbVar11 = pbVar11 + 1;
          lj_p = pbVar11;
        } while (pbVar11 != pbVar2);
code_r0x0011d19e:
        iVar17 = lj_str(lj_build_k);
        pbVar11 = lj_p;
        if (-1 < iVar17) {
          if (lj_p < pbVar2) {
            do {
              if ((0x20 < (ulong)(byte)*lj_p) ||
                 ((0x100002600U >> ((ulong)(byte)*lj_p & 0x3f) & 1) == 0)) break;
              lj_p = lj_p + 1;
            } while (lj_p != pbVar2);
          }
          pbVar11 = lj_p;
          if ((lj_p < pbVar2) && (*lj_p == 0x3a)) {
            lj_p = lj_p + 1;
            if (lj_p < pbVar2) {
              do {
                if ((0x20 < (ulong)(byte)*lj_p) ||
                   ((0x100002600U >> ((ulong)(byte)*lj_p & 0x3f) & 1) == 0)) break;
                lj_p = lj_p + 1;
              } while (lj_p != pbVar2);
            }
            pcVar16 = lj_build_v + uStack_48;
            iVar17 = lj_str(pcVar16);
            bVar5 = lj_build_k[0];
            puVar4 = PTR_strstr_0058b418;
            pbVar11 = lj_p;
            if (-1 < iVar17) {
              uVar18 = 0x811c9dc5;
              pcVar12 = pcVar16;
              if (lj_build_k[0] != 0) {
                puVar19 = lj_build_k;
                bVar3 = lj_build_k[0];
                do {
                  puVar19 = puVar19 + 1;
                  uVar18 = (bVar3 ^ uVar18) * 0x1000193;
                  bVar3 = *puVar19;
                } while (bVar3 != 0);
              }
              do {
                cVar14 = *pcVar12;
                if (cVar14 == '<') {
                  cVar14 = '(';
                }
                else if (cVar14 == '>') {
                  cVar14 = ')';
                }
                else if (cVar14 == '\0') goto code_r0x0011d2c4;
                *pcVar12 = cVar14;
                pcVar12 = pcVar12 + 1;
              } while( true );
            }
          }
        }
        goto code_r0x0011d475;
      }
code_r0x0011d143:
      pbVar11 = lj_p;
      if ((pbVar2 <= lj_p) || (uVar15 = 0, *lj_p != 0x7d)) goto code_r0x0011d153;
code_r0x0011d434:
      lj_p = lj_p + 1;
      if (lj_p < pbVar2) {
        do {
          if ((0x20 < (ulong)(byte)*lj_p) ||
             ((0x100002600U >> ((ulong)(byte)*lj_p & 0x3f) & 1) == 0)) goto code_r0x0011d514;
          lj_p = lj_p + 1;
        } while (lj_p != pbVar2);
      }
      else {
code_r0x0011d514:
        pbVar11 = lj_p;
        if (lj_p < pbVar2) goto code_r0x0011d475;
      }
      (*(code *)PTR_qsort_0058b5b0)(lj_build_e,(ulong)uVar15,0xc,lj_cmp);
      if (uVar15 == 0) {
        iVar17 = -0x1b;
        if (param_1 < 8) goto code_r0x0011d4df;
        uVar15 = 8;
code_r0x0011d655:
        iVar7 = 0;
      }
      else {
        uVar9 = (ulong)(lj_build_v[(uint)lj_build_e._8_4_] != '\0');
        if (uVar15 != 1) {
          lVar8 = 0xc;
          uVar13 = uVar9;
          do {
            uVar9 = uVar13;
            if ((*(int *)(lj_build_e + lVar8) != *(int *)(lVar8 + 0x12af514)) &&
               (lj_build_v[*(uint *)(lj_build_e + lVar8 + 8)] != '\0')) {
              uVar9 = (ulong)((int)uVar13 + 1);
              *(undefined4 *)(lj_build_e + uVar13 * 0xc + 8) =
                   *(undefined4 *)(lj_build_e + lVar8 + 8);
              *(undefined8 *)(lj_build_e + uVar13 * 0xc) = *(undefined8 *)(lj_build_e + lVar8);
            }
            lVar8 = lVar8 + 0xc;
            uVar13 = uVar9;
          } while ((ulong)uVar15 * 0xc != lVar8);
        }
        iVar7 = (int)uVar9;
        uVar15 = iVar7 * 8 + 8;
        iVar17 = -0x1b;
        if (uVar6 < uVar15) goto code_r0x0011d4df;
        if (iVar7 == 0) goto code_r0x0011d655;
        puVar20 = (uint *)(lj_build_e + 8);
        uVar13 = 0;
        do {
          uVar18 = *puVar20;
          lVar8 = (*(code *)PTR_strlen_0058b450)(lj_build_v + uVar18);
          if ((ulong)uVar6 < lVar8 + 1 + (ulong)uVar15) {
            iVar17 = -0x1b;
            goto code_r0x0011d4df;
          }
          (*(code *)PTR_memcpy_0058b460)(lg_build_o + uVar15,lj_build_v + uVar18,lVar8 + 1);
          puVar1 = puVar20 + -2;
          uVar21 = uVar13 + 8;
          puVar20 = puVar20 + 3;
          *(uint *)(lg_build_o + (uVar13 & 0xffffffff) + 8) = *puVar1;
          *(uint *)(lg_build_o + (uVar13 & 0xffffffff) + 0xc) = uVar15;
          uVar15 = uVar15 + (int)(lVar8 + 1);
          uVar13 = uVar21;
        } while (uVar9 << 3 != uVar21);
      }
      lg_build_o._0_4_ = iVar7;
      lg_build_o._4_4_ = uVar15;
      *param_3 = uVar15;
      iVar17 = 0;
      goto code_r0x0011d4df;
    }
  }
code_r0x0011d475:
  iVar17 = 1;
  if (uVar9 == 0) {
    iVar7 = 1;
  }
  else {
    iVar7 = 1;
    if (lg_build_t < pbVar11) {
      puVar19 = lg_build_t;
      do {
        puVar19 = puVar19 + 1;
        iVar7 = iVar7 + 1;
        if (puVar19[-1] == 10) {
          iVar7 = 1;
        }
        iVar17 = (uint)(puVar19[-1] == 10) + iVar17;
      } while ((puVar19 < pbVar11) && (puVar19 < pbVar2));
    }
  }
  logf_(&UNK_00596ca2 /* "helper: /data/leonida/lang/language.json: not valid JSON at line %d, column %d (menu stays English)" */,iVar17,iVar7);
  iVar17 = -0x56;
code_r0x0011d4df:
  if (lj_brandDrop != 0) {
    logf_(&UNK_005a7e8a /* "helper: /data/leonida/lang/language.json: %u translation(s) without the menu's name (Leonida, AlexZero...) left in English" */);
  }
  *param_2 = lg_build_o;
  return iVar17;
code_r0x0011d2c4:
  if ((*pcVar16 != '\0') &&
     (((((lVar8 = (*(code *)puVar4)(lj_build_k,&UNK_005aa2a1 /* "Leonida" */), lVar8 != 0 &&
         (lVar8 = (*(code *)puVar4)(pcVar16,&UNK_005aa2a1 /* "Leonida" */), lVar8 == 0)) ||
        ((lVar8 = (*(code *)puVar4)(lj_build_k,&UNK_0059a304 /* "LEONIDA" */), lVar8 != 0 &&
         (lVar8 = (*(code *)puVar4)(pcVar16,&UNK_0059a304 /* "LEONIDA" */), lVar8 == 0)))) ||
       ((lVar8 = (*(code *)puVar4)(lj_build_k,&UNK_005ab4d7 /* "AlexZero" */), lVar8 != 0 &&
        (lVar8 = (*(code *)puVar4)(pcVar16,&UNK_005ab4d7 /* "AlexZero" */), lVar8 == 0)))) ||
      ((lVar8 = (*(code *)puVar4)(lj_build_k,&UNK_0058cf01 /* "goodfeelings" */), lVar8 != 0 &&
       (lVar8 = (*(code *)puVar4)(pcVar16,&UNK_0058cf01 /* "goodfeelings" */), lVar8 == 0)))))) {
    *pcVar16 = '\0';
    lj_brandDrop = iStack_4c + 1;
    iStack_4c = lj_brandDrop;
  }
  if (bVar5 == 0x5f) {
    *pcVar16 = '\0';
  }
  if (uVar15 < 0x2000) {
    uVar13 = (ulong)uVar15;
    uVar15 = uVar15 + 1;
    *(uint *)(lj_build_e + uVar13 * 0xc) = uVar18;
    *(int *)(lj_build_e + uVar13 * 0xc + 4) = iStack_50;
    iStack_50 = iStack_50 + 1;
    *(int *)(lj_build_e + uVar13 * 0xc + 8) = (int)uStack_48;
  }
  if (lj_p < pbVar2) {
    do {
      if ((0x20 < (ulong)(byte)*lj_p) || ((0x100002600U >> ((ulong)(byte)*lj_p & 0x3f) & 1) == 0))
      break;
      lj_p = lj_p + 1;
    } while (lj_p != pbVar2);
  }
  pbVar11 = lj_p;
  if (pbVar2 <= lj_p) goto code_r0x0011d475;
  if (*lj_p != 0x2c) {
    if (*lj_p == 0x7d) goto code_r0x0011d434;
    goto code_r0x0011d475;
  }
  pbVar11 = lj_p + 1;
  uStack_48 = (ulong)(uint)((int)uStack_48 + 1 + iVar17);
  lj_p = pbVar11;
  if (pbVar11 < pbVar2) goto code_r0x0011d180;
  goto code_r0x0011d19e;
}

