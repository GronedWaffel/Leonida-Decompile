/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void apply_tns(long param_1,long param_2,byte *param_3,int param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  ushort uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  uint uVar19;
  long lVar20;
  ulong uVar21;
  float *pfVar22;
  uint uVar23;
  long lVar24;
  ulong *puVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  uint uVar29;
  long lVar30;
  uint uVar31;
  float *pfVar32;
  undefined1 auVar33 [8];
  ulong uVar34;
  bool bVar35;
  float fVar36;
  uint uStack_168;
  int iStack_164;
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [8];
  undefined8 uStack_e8;
  ulong uStack_e0;
  float afStack_d8 [4];
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [28];
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  float fStack_88;
  float afStack_84 [21];
  
  uVar15 = _UNK_005e4a4c;
  uVar19 = (uint)*param_3;
  if ((int)*(uint *)(param_3 + 0x60) < (int)(uint)*param_3) {
    uVar19 = *(uint *)(param_3 + 0x60);
  }
  if ((uVar19 != 0) && (iVar8 = *(int *)(param_3 + 0x5c), 0 < (long)iVar8)) {
    iStack_164 = 0;
    uVar9 = *(uint *)(param_3 + 0x58);
    lVar18 = 0;
    do {
      uStack_e8 = (long)*(int *)(param_2 + 4 + lVar18 * 4);
      if (0 < uStack_e8) {
        lVar30 = 0;
        lVar20 = lVar18 * 0x10;
        auStack_f0 = (undefined1  [8])(param_2 + 0x24 + lVar20);
        auStack_108 = (undefined1  [8])(lVar20 + param_2 + 0xa4);
        auStack_f8 = (undefined1  [8])(param_2 + 0x124 + lVar20);
        uStack_168 = uVar9;
        do {
          uVar17 = uStack_168 - *(int *)((long)auStack_f0 + lVar30 * 4);
          uVar17 = ~((int)uVar17 >> 0x1f) & uVar17;
          uVar10 = *(uint *)((long)auStack_f8 + lVar30 * 4);
          uVar34 = (ulong)uVar10;
          if (uVar34 != 0) {
            if (0 < (int)uVar10) {
              uVar21 = 1;
              puVar25 = &uStack_e0;
              uVar27 = 0;
              do {
                puVar25 = (ulong *)((long)puVar25 + 4);
                fVar36 = (float)(*(uint *)(lVar30 * 0x50 + lVar18 * 0x140 + param_2 + 0x1a4 +
                                          uVar27 * 4) ^ uVar15);
                afStack_d8[uVar27] = fVar36;
                if (uVar27 != 0) {
                  lVar20 = 0;
                  pfVar22 = afStack_d8;
                  do {
                    fVar3 = *(float *)((long)puVar25 + lVar20 * 4);
                    fVar4 = *pfVar22;
                    *pfVar22 = fVar36 * fVar3 + fVar4;
                    *(float *)((long)puVar25 + lVar20 * 4) = fVar36 * fVar4 + fVar3;
                    lVar20 = lVar20 + -1;
                    pfVar22 = pfVar22 + 1;
                  } while (-lVar20 != uVar21 >> 1);
                }
                uVar27 = uVar27 + 1;
                uVar21 = uVar21 + 1;
              } while (uVar27 != uVar34);
            }
            uVar16 = uVar19;
            if ((int)uVar17 < (int)uVar19) {
              uVar16 = uVar17;
            }
            if ((int)uVar19 <= (int)uStack_168) {
              uStack_168 = uVar19;
            }
            uVar7 = *(ushort *)(*(long *)(param_3 + 0x50) + (long)(int)uVar16 * 2);
            uVar16 = (uint)*(ushort *)(*(long *)(param_3 + 0x50) + (long)(int)uStack_168 * 2);
            uVar23 = uVar16 - uVar7;
            if (uVar7 < uVar16) {
              uVar16 = uVar16 - 1;
              bVar35 = *(int *)((long)auStack_108 + lVar30 * 4) == 0;
              if (bVar35) {
                uVar16 = (uint)uVar7;
              }
              lVar26 = (long)(int)((bVar35 - 1) + (uint)bVar35);
              lVar20 = (long)(int)(uVar16 + iStack_164);
              if (param_4 == 0) {
                uVar29 = uVar10 & 0x7fffffe0;
                auStack_100 = (undefined1  [8])(ulong)(uVar10 & 0x1f);
                uStack_e0 = (ulong)(uVar10 & 7);
                lVar24 = uVar34 * 4;
                uVar16 = 0;
                do {
                  fStack_88 = *(float *)(param_1 + lVar20 * 4);
                  uVar31 = uVar16;
                  if ((int)uVar10 < (int)uVar16) {
                    uVar31 = uVar10;
                  }
                  if (0 < (int)uVar31) {
                    lVar28 = 0;
                    do {
                      fStack_88 = afStack_84[lVar28] * afStack_d8[lVar28] + fStack_88;
                      lVar28 = lVar28 + 1;
                    } while ((ulong)(uVar31 + 1) - 1 != lVar28);
                    *(float *)(param_1 + lVar20 * 4) = fStack_88;
                  }
                  if (0 < (int)uVar10) {
                    auVar33 = (undefined1  [8])uVar34;
                    if (7 < uVar10) {
                      uVar21 = 0;
                      if (0x1f < uVar10) {
                        do {
                          puVar1 = (undefined8 *)(auStack_108 + uVar21 * 4 + lVar24);
                          uVar11 = *puVar1;
                          uVar12 = puVar1[1];
                          uVar13 = puVar1[2];
                          uVar14 = puVar1[3];
                          auVar5 = *(undefined1 (*) [32])((long)&uStack_e8 + uVar21 * 4 + lVar24);
                          auVar6 = *(undefined1 (*) [32])(auStack_c8 + uVar21 * 4 + lVar24);
                          *(undefined1 (*) [32])(auStack_a8 + uVar21 * 4 + lVar24 + -0xa4 + 0xa8) =
                               *(undefined1 (*) [32])(auStack_a8 + uVar21 * 4 + lVar24);
                          *(undefined1 (*) [32])(auStack_c4 + uVar21 * 4 + lVar24) = auVar6;
                          *(undefined1 (*) [32])((long)&uStack_e8 + uVar21 * 4 + lVar24 + 4) =
                               auVar5;
                          puVar1 = (undefined8 *)(auStack_108 + uVar21 * 4 + lVar24 + 4);
                          *puVar1 = uVar11;
                          puVar1[1] = uVar12;
                          puVar1[2] = uVar13;
                          puVar1[3] = uVar14;
                          uVar21 = uVar21 - 0x20;
                        } while (-uVar21 != (ulong)uVar29);
                        if (uVar29 == uVar10) goto code_r0x0019d690;
                        uVar21 = (ulong)uVar29;
                        auVar33 = auStack_100;
                        if ((uVar10 & 0x18) == 0) goto code_r0x0019d784;
                      }
                      lVar28 = -uVar21;
                      do {
                        puVar2 = (undefined8 *)(auStack_a8 + lVar28 * 4 + lVar24);
                        uVar11 = puVar2[1];
                        uVar12 = puVar2[2];
                        uVar13 = puVar2[3];
                        puVar1 = (undefined8 *)(auStack_a8 + lVar28 * 4 + lVar24 + -0xa4 + 0xa8);
                        *puVar1 = *puVar2;
                        puVar1[1] = uVar11;
                        puVar1[2] = uVar12;
                        puVar1[3] = uVar13;
                        lVar28 = lVar28 + -8;
                      } while (-lVar28 != (ulong)(uVar10 & 0x7ffffff8));
                      auVar33 = (undefined1  [8])uStack_e0;
                      if ((uVar10 & 0x7ffffff8) == uVar10) goto code_r0x0019d690;
                    }
code_r0x0019d784:
                    uVar21 = (long)auVar33 + 1;
                    do {
                      *(undefined4 *)(auStack_90 + uVar21 * 4 + 4) =
                           *(undefined4 *)(auStack_90 + uVar21 * 4);
                      uVar21 = uVar21 - 1;
                    } while (1 < uVar21);
                  }
code_r0x0019d690:
                  uVar16 = uVar16 + 1;
                  lVar20 = lVar20 + lVar26;
                } while (uVar16 != uVar23);
              }
              else {
                uVar29 = 0;
                pfVar22 = (float *)(param_1 + (long)(int)(uVar16 + iStack_164) * 4 + lVar26 * -4);
                do {
                  uVar16 = uVar29;
                  if ((int)uVar10 < (int)uVar29) {
                    uVar16 = uVar10;
                  }
                  if (0 < (int)uVar16) {
                    fVar36 = *(float *)(param_1 + lVar20 * 4);
                    lVar24 = 0;
                    pfVar32 = pfVar22;
                    do {
                      fVar3 = *pfVar32;
                      pfVar32 = pfVar32 + -lVar26;
                      fVar36 = -(fVar3 * afStack_d8[lVar24]) + fVar36;
                      lVar24 = lVar24 + 1;
                      *(float *)(param_1 + lVar20 * 4) = fVar36;
                    } while ((ulong)(uVar16 + 1) - 1 != lVar24);
                  }
                  uVar29 = uVar29 + 1;
                  lVar20 = lVar20 + lVar26;
                  pfVar22 = pfVar22 + lVar26;
                } while (uVar29 != uVar23);
              }
            }
          }
          lVar30 = lVar30 + 1;
          uStack_168 = uVar17;
        } while (lVar30 != uStack_e8);
      }
      iStack_164 = iStack_164 + 0x80;
      lVar18 = lVar18 + 1;
    } while (lVar18 != iVar8);
  }
  return;
}

