/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

int tx_scan(long param_1,int param_2,int *param_3,int *param_4,undefined1 *param_5,float *param_6,
           undefined8 param_7)

{
  long lVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [32];
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  int *piVar16;
  undefined *puVar17;
  undefined *puVar18;
  int iVar19;
  ulong uVar20;
  int iVar21;
  undefined8 *puVar22;
  undefined1 auStack_98 [12];
  undefined1 auStack_8c [4];
  undefined8 uStack_88;
  float *pfStack_80;
  float *pfStack_78;
  int *piStack_70;
  int *piStack_68;
  undefined1 *puStack_60;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  long lStack_48;
  uint uStack_40;
  int iStack_3c;
  float *pfStack_38;
  
  iStack_4c = param_2;
  pfStack_38 = param_6;
  lStack_48 = (*(code *)PTR_opendir_0058b5e0)(&UNK_00596b99 /* "/data/leonida/xml/teleports" */);
  *param_4 = 0;
  *param_3 = 0;
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  piStack_70 = param_3;
  piStack_68 = param_4;
  if (lStack_48 == 0) {
    piVar16 = (int *)(*(code *)PTR___error_0058b3b8)();
    iVar21 = -*piVar16;
  }
  else {
    puStack_60 = param_5;
    lVar14 = (*(code *)PTR_readdir_0058b5e8)(lStack_48);
    iVar19 = 0;
    if (lVar14 != 0) {
      iVar19 = 0;
      iVar21 = 0;
      pfStack_80 = pfStack_38 + 4;
      pfStack_78 = pfStack_38 + 0xc;
      do {
        if (iVar21 == 2000) break;
        lVar1 = lVar14 + 8;
        lVar15 = (*(code *)PTR_strlen_0058b450)(lVar1);
        if ((0xffffffffffffff3b < lVar15 - 0xc9U && *(char *)(lVar14 + 8) != '.') &&
           (iVar12 = strcasecmp(lVar14 + 4 + lVar15,&UNK_005a5b5f /* ".xml" */), iVar12 == 0)) {
          uStack_40 = 0;
          (*(code *)PTR_snprintf_0058b398)(param_7,0x100,&UNK_0059029b /* "%s/%s" */,&UNK_00596b99 /* "/data/leonida/xml/teleports" */,lVar1);
          iVar13 = tx_read(param_7,tx_scan_t,&uStack_88);
          iStack_3c = 0;
          iVar12 = 0;
          if (iVar13 == 0) {
            uStack_40 = tx_parse(tx_scan_t,uStack_88,tx_scan_L,200,&iStack_54,&iStack_50,auStack_8c,
                                 0,auStack_98);
            iStack_3c = iStack_54;
            iVar12 = iStack_50;
            if (iStack_50 != 0 || iStack_54 == 0) goto code_r0x0011f967;
          }
          else {
code_r0x0011f967:
            iVar4 = *piStack_68;
            *piStack_68 = iVar4 + 1;
            if (iVar4 == 0 && puStack_60 != (undefined1 *)0x0) {
              puVar17 = &UNK_005a9164 /* "not readable" */;
              puVar18 = &UNK_0059d764 /* "a <Location> not understood" */;
              if (iVar13 == -0x1b) {
                puVar17 = &UNK_00596d0b /* "over 64 KB" */;
              }
              if (iVar12 == 0) {
                puVar18 = &UNK_005a215b /* "no <Location>" */;
              }
              if (iVar13 != 0) {
                puVar18 = puVar17;
              }
              (*(code *)PTR_snprintf_0058b398)(puStack_60,300,&UNK_0058baa6 /* "%s: %s" */,lVar1,puVar18);
            }
          }
          if (0 < (int)uStack_40) {
            uVar20 = (ulong)uStack_40;
            puVar22 = (undefined8 *)(tx_scan_L + 0x30);
            do {
              if (((pfStack_38 != (float *)0x0) &&
                  (iVar12 = (*(code *)PTR_strncmp_0058b5b8)(puVar22 + -4,pfStack_80,0x20),
                  iVar12 == 0)) &&
                 (iVar12 = (*(code *)PTR_strncmp_0058b5b8)(puVar22,pfStack_78,0x20), iVar12 == 0)) {
                if ((*(float *)(puVar22 + -6) == *pfStack_38) &&
                   (!NAN(*(float *)(puVar22 + -6)) && !NAN(*pfStack_38))) {
                  if ((*(float *)((long)puVar22 + -0x2c) == pfStack_38[1]) &&
                     (!NAN(*(float *)((long)puVar22 + -0x2c)) && !NAN(pfStack_38[1]))) {
                    if ((*(float *)(puVar22 + -5) == pfStack_38[2]) &&
                       (!NAN(*(float *)(puVar22 + -5)) && !NAN(pfStack_38[2]))) {
                      (*(code *)PTR_closedir_0058b5f0)(lStack_48);
                      return 1;
                    }
                  }
                }
              }
              if (iVar19 < iStack_4c) {
                auVar3 = *(undefined1 (*) [32])(puVar22 + -6);
                uVar5 = puVar22[-2];
                uVar6 = puVar22[-1];
                uVar7 = *puVar22;
                uVar8 = puVar22[1];
                uVar9 = puVar22[1];
                uVar10 = puVar22[2];
                uVar11 = puVar22[3];
                lVar14 = (long)iVar19;
                iVar19 = iVar19 + 1;
                lVar14 = lVar14 * 0x50;
                puVar2 = (undefined8 *)(param_1 + 0x30 + lVar14);
                *puVar2 = *puVar22;
                puVar2[1] = uVar9;
                puVar2[2] = uVar10;
                puVar2[3] = uVar11;
                puVar2 = (undefined8 *)(param_1 + 0x20 + lVar14);
                *puVar2 = uVar5;
                puVar2[1] = uVar6;
                puVar2[2] = uVar7;
                puVar2[3] = uVar8;
                *(undefined1 (*) [32])(param_1 + lVar14) = auVar3;
              }
              puVar22 = puVar22 + 10;
              uVar20 = uVar20 - 1;
            } while (uVar20 != 0);
          }
          *piStack_70 = *piStack_70 + iStack_3c;
        }
        iVar21 = iVar21 + 1;
        lVar14 = (*(code *)PTR_readdir_0058b5e8)(lStack_48);
      } while (lVar14 != 0);
    }
    (*(code *)PTR_closedir_0058b5f0)(lStack_48);
    iVar21 = 0;
    if (pfStack_38 == (float *)0x0) {
      (*(code *)PTR_qsort_0058b5b0)(param_1,(long)iVar19,0x50,tx_cmp);
      iVar21 = iVar19;
    }
  }
  return iVar21;
}

