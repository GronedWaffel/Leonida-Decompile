/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void sbr_make_f_tablelim(long param_1)

{
  ushort *puVar1;
  float fVar2;
  ushort uVar3;
  int iVar4;
  bool bVar5;
  short *psVar6;
  short sVar7;
  ushort *puVar8;
  ushort uVar9;
  uint uVar10;
  long lVar11;
  ushort *puVar12;
  ulong uVar13;
  short *psVar14;
  short *psVar15;
  short *psVar16;
  short sVar17;
  short *psVar18;
  short *psVar19;
  short sVar20;
  uint uVar21;
  undefined8 uStack_448;
  long alStack_440 [130];
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    *(undefined2 *)(param_1 + 0x4c2f2) = *(undefined2 *)(param_1 + 0x4c252);
    *(undefined2 *)(param_1 + 0x4c2f4) =
         *(undefined2 *)(param_1 + 0x4c252 + (ulong)*(uint *)(param_1 + 0x4c1e0) * 2);
    *(undefined4 *)(param_1 + 0x4c1ec) = 1;
  }
  else {
    fVar2 = *(float *)(sbr_make_f_tablelim_bands_warped + (ulong)(*(int *)(param_1 + 0x2c) - 1) * 4)
    ;
    uStack_448._2_2_ = *(short *)(param_1 + 0x58);
    iVar4 = *(int *)(param_1 + 0x4c330);
    if (iVar4 != 0) {
      lVar11 = 0;
      sVar7 = uStack_448._2_2_;
      do {
        sVar7 = sVar7 + (ushort)*(byte *)(param_1 + 0x4c334 + lVar11);
        *(short *)((long)alStack_440 + lVar11 * 2 + -4) = sVar7;
        lVar11 = lVar11 + 1;
      } while ((ulong)(iVar4 + 1) - 1 != lVar11);
    }
    uVar21 = *(uint *)(param_1 + 0x4c1e0);
    (*(code *)PTR_memcpy_0058b460)(param_1 + 0x4c2f2,param_1 + 0x4c252,(ulong)(uVar21 + 1) * 2);
    uVar10 = *(uint *)(param_1 + 0x4c330);
    if (1 < uVar10) {
      (*(code *)PTR_memcpy_0058b460)
                (param_1 + 0x4c2f4 + (ulong)uVar21 * 2,(long)&uStack_448 + 4,(ulong)(uVar10 - 1) * 2
                );
      uVar10 = *(uint *)(param_1 + 0x4c330);
    }
    puVar8 = (ushort *)(param_1 + 0x4c2f4);
    alStack_440[1] = param_1 + 0x4c2f2;
    uVar13 = 1;
    alStack_440[2] = param_1 + 0x4c2f0 + (ulong)(uVar21 + uVar10) * 2;
    do {
      lVar11 = (long)(int)uVar13;
      if ((short *)(&uStack_448)[lVar11 * 2] < (short *)alStack_440[lVar11 * 2]) {
        uVar13 = lVar11 - 1;
        psVar14 = (short *)alStack_440[lVar11 * 2];
        psVar15 = (short *)(&uStack_448)[lVar11 * 2];
code_r0x001a7f60:
        psVar6 = psVar14 + -1;
        if (psVar15 < psVar6) {
          sVar7 = *psVar15;
          sVar20 = *psVar14;
          lVar11 = (long)psVar14 - (long)psVar15 >> 2;
          psVar16 = psVar15 + lVar11;
          sVar17 = psVar15[lVar11];
          if (sVar20 < sVar7) {
            if (sVar17 < sVar20) {
code_r0x001a7fab:
              *psVar16 = sVar7;
            }
            else {
              *psVar14 = sVar7;
              sVar17 = sVar20;
            }
            bVar5 = false;
            *psVar15 = sVar17;
          }
          else {
            bVar5 = true;
            if (sVar17 < sVar7) goto code_r0x001a7fab;
          }
          sVar20 = *psVar16;
          sVar7 = *psVar14;
          if (sVar7 < sVar20) {
            bVar5 = false;
            *psVar14 = sVar20;
            *psVar16 = sVar7;
            sVar20 = sVar7;
          }
          if (psVar15 != psVar14 + -2) {
            psVar18 = psVar14 + -2;
            psVar19 = psVar15 + 1;
            *psVar16 = *psVar6;
            *psVar6 = sVar20;
            if (psVar19 <= psVar18) {
code_r0x001a802b:
              do {
                if (*psVar6 <= *psVar19) break;
                psVar19 = psVar19 + 1;
              } while (psVar19 <= psVar18);
              do {
                if (psVar18 < psVar19) goto code_r0x001a8026;
                sVar7 = *psVar18;
                if (sVar7 <= *psVar6) {
                  *psVar18 = *psVar19;
                  *psVar19 = sVar7;
                  psVar19 = psVar19 + 1;
                  psVar18 = psVar18 + -1;
                  goto code_r0x001a8026;
                }
                psVar18 = psVar18 + -1;
              } while( true );
            }
            goto code_r0x001a8074;
          }
        }
        else {
          sVar7 = *psVar14;
          if (sVar7 < *psVar15) {
            *psVar14 = *psVar15;
            *psVar15 = sVar7;
          }
        }
        goto code_r0x001a7f12;
      }
      uVar13 = (ulong)((int)uVar13 - 1);
code_r0x001a7f12:
    } while ((int)uVar13 != 0);
    uVar21 = (uVar21 + uVar10) - 1;
    puVar1 = (ushort *)(param_1 + 0x4c2f2);
    *(uint *)(param_1 + 0x4c1ec) = uVar21;
    if (uVar21 != 0) {
      uVar9 = *puVar1;
      puVar12 = puVar1;
      if (-1 < (int)uVar10) {
code_r0x001a816e:
        uVar3 = *puVar8;
        if (fVar2 * (float)uVar9 <= (float)uVar3) {
code_r0x001a81d0:
          puVar12[1] = uVar3;
          puVar12 = puVar12 + 1;
          uVar9 = uVar3;
        }
        else {
          if (uVar3 != uVar9) {
            uVar13 = 0;
            do {
              if (*(ushort *)((long)alStack_440 + uVar13 * 2 + -6) == uVar3) {
                uVar13 = 0;
                goto code_r0x001a81b0;
              }
              uVar13 = uVar13 + 1;
            } while (uVar10 + 1 != uVar13);
          }
          uVar21 = uVar21 - 1;
          *(uint *)(param_1 + 0x4c1ec) = uVar21;
        }
        goto code_r0x001a815a;
      }
      do {
        uVar3 = *puVar8;
        if ((float)uVar3 < fVar2 * (float)uVar9) {
          uVar21 = uVar21 - 1;
          *(uint *)(param_1 + 0x4c1ec) = uVar21;
        }
        else {
          puVar12[1] = uVar3;
          puVar12 = puVar12 + 1;
          uVar9 = uVar3;
        }
        puVar8 = puVar8 + 1;
      } while (puVar12 < puVar1 + uVar21);
    }
  }
  return;
code_r0x001a8026:
  if (psVar18 < psVar19) goto code_r0x001a8070;
  goto code_r0x001a802b;
code_r0x001a8070:
  sVar20 = *psVar6;
code_r0x001a8074:
  sVar7 = *psVar19;
  *psVar19 = sVar20;
  *psVar6 = sVar7;
  if ((bVar5) && ((psVar6 = psVar15, psVar16 == psVar19 || (psVar16 == psVar19 + -1)))) {
    do {
      psVar16 = psVar6;
      if (psVar14 <= psVar16) break;
      psVar6 = psVar16 + 1;
    } while (*psVar16 <= psVar16[1]);
    if (psVar16 == psVar14) goto code_r0x001a7f12;
  }
  if ((long)psVar14 - (long)psVar19 < (long)psVar19 - (long)psVar15) {
    alStack_440[uVar13 * 2 + 1] = (long)psVar15;
    alStack_440[uVar13 * 2 + 2] = (long)psVar18;
    uVar13 = uVar13 + 1;
    psVar15 = psVar19 + 1;
    if (psVar14 <= psVar19 + 1) goto code_r0x001a7f12;
    goto code_r0x001a7f60;
  }
  alStack_440[uVar13 * 2 + 1] = (long)(psVar19 + 1);
  alStack_440[uVar13 * 2 + 2] = (long)psVar14;
  uVar13 = uVar13 + 1;
  psVar14 = psVar18;
  if (psVar18 <= psVar15) goto code_r0x001a7f12;
  goto code_r0x001a7f60;
code_r0x001a81b0:
  do {
    if (*(ushort *)((long)alStack_440 + uVar13 * 2 + -6) == uVar9) goto code_r0x001a81d0;
    uVar13 = uVar13 + 1;
  } while (uVar10 + 1 != uVar13);
  uVar21 = uVar21 - 1;
  *puVar12 = uVar3;
  *(uint *)(param_1 + 0x4c1ec) = uVar21;
  uVar9 = uVar3;
code_r0x001a815a:
  puVar8 = puVar8 + 1;
  if (puVar1 + uVar21 <= puVar12) {
    return;
  }
  goto code_r0x001a816e;
}

