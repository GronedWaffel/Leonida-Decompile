/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint ff_tx_decompose_length(long param_1,int param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  long *plVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  uint *puVar17;
  uint uVar18;
  uint *puVar19;
  long lVar20;
  ulong uVar21;
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  bool bVar28;
  undefined8 uStack_3488;
  undefined8 uStack_3480;
  undefined8 uStack_3478;
  ulong auStack_3448 [2];
  uint *apuStack_3438 [125];
  undefined1 auStack_3050 [24];
  uint auStack_3038 [4];
  long alStack_3028 [1535];
  
  uVar10 = av_get_cpu_flags();
  lVar12 = 4;
  uVar27 = 0;
  auStack_3448[1] = 0x800000000000008;
  auStack_3448[0] = 0x800000000000010;
  lVar20 = *(long *)codelet_list._32_8_;
  plVar13 = (long *)codelet_list._32_8_;
  do {
    while (lVar20 != 0) {
      if (0x1ff < (int)uVar27) goto code_r0x004d4b28;
      if (((((*(int *)(lVar20 + 0x10) == 0x7fffffff) || (param_2 == *(int *)(lVar20 + 0x10))) &&
           ((uVar15 = *(ulong *)(lVar20 + 0x18), param_4 == 0 || ((uVar15 & 0x800000000000000) == 0)
            ))) && (((param_4 != 0 || ((uVar15 & 0x1000000000000004) == 0)) &&
                    ((param_4 == 0 || ((uVar15 & auStack_3448[1]) == 0)))))) &&
         (((param_4 == 0 || ((uVar15 & auStack_3448[0]) == 0)) &&
          ((uVar18 = *(uint *)(lVar20 + 0x80), uVar18 == 0 || ((uVar10 & 0x81ffffff & uVar18) != 0))
          )))) {
        uVar25 = 1;
        iVar11 = 0;
        lVar16 = 0;
        uVar26 = param_3;
        do {
          iVar14 = *(int *)(lVar20 + 0x20 + lVar16 * 4);
          if ((iVar14 == 0) || (uVar26 == 1)) break;
          if (iVar14 == -1) {
            iVar11 = iVar11 + 1;
            uVar25 = uVar25 * uVar26;
          }
          else if ((int)uVar26 % iVar14 == 0) {
            iVar11 = iVar11 + 1;
            if (iVar14 == 2) {
              uVar4 = 0;
              for (uVar5 = uVar26; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
                uVar4 = uVar4 + 1;
              }
              uVar26 = (int)uVar26 >> (uVar4 & 0x1f);
              uVar25 = uVar25 << (uVar4 & 0x1f);
            }
            else {
              do {
                uVar25 = uVar25 * iVar14;
                lVar3 = (long)(int)uVar26;
                uVar26 = (uint)(lVar3 / (long)iVar14);
              } while ((int)((long)((ulong)(uint)((int)uVar26 >> 0x1f) << 0x20 |
                                   lVar3 / (long)iVar14 & 0xffffffffU) % (long)iVar14) == 0);
            }
          }
          lVar16 = lVar16 + 1;
        } while (lVar16 != 0x10);
        if (((((*(int *)(lVar20 + 0x60) <= iVar11) && (param_3 != uVar25)) &&
             (lVar16 = av_gcd((long)(int)uVar25,(long)(int)uVar26), lVar16 == 1)) &&
            ((int)*(uint *)(lVar20 + 100) <= (int)uVar25)) &&
           ((uVar4 = *(uint *)(lVar20 + 0x68), uVar4 == 0xffffffff || ((int)uVar25 <= (int)uVar4))))
        {
          uVar18 = uVar18 & uVar10;
          iVar11 = *(int *)(lVar20 + 0x84) + -0x41;
          if ((uVar18 & 0x40000000) == 0) {
            iVar11 = *(int *)(lVar20 + 0x84);
          }
          iVar14 = iVar11 + -0x41;
          if ((uVar18 & 0x20000000) == 0) {
            iVar14 = iVar11;
          }
          iVar11 = iVar14 + -0x41;
          if ((uVar18 & 0x4000000) == 0) {
            iVar11 = iVar14;
          }
          iVar14 = iVar11 + -0x81;
          if ((uVar18 & 0x10000000) == 0) {
            iVar14 = iVar11;
          }
          iVar11 = iVar14 + -0x81;
          if ((uVar18 & 0x8000000) == 0) {
            iVar11 = iVar14;
          }
          iVar14 = iVar11 + -0x21;
          if ((uVar18 & 0x2000000) == 0) {
            iVar14 = iVar11;
          }
          iVar11 = iVar14 + 0x40;
          if ((uVar15 & 0x4000000000000002) != 0x4000000000000000) {
            iVar11 = iVar14;
          }
          iVar14 = iVar11 + 0x40;
          if (uVar4 != uVar25 || *(uint *)(lVar20 + 100) != uVar25) {
            iVar14 = iVar11;
          }
          uVar18 = *(uint *)(lVar20 + 0x24);
          if ((int)*(uint *)(lVar20 + 0x24) < (int)*(uint *)(lVar20 + 0x20)) {
            uVar18 = *(uint *)(lVar20 + 0x20);
          }
          if ((int)uVar18 <= (int)*(uint *)(lVar20 + 0x28)) {
            uVar18 = *(uint *)(lVar20 + 0x28);
          }
          if ((int)uVar18 <= (int)*(uint *)(lVar20 + 0x2c)) {
            uVar18 = *(uint *)(lVar20 + 0x2c);
          }
          iVar11 = iVar14 + 0x40;
          if ((uVar15 & 0x1800000000000000) == 0) {
            iVar11 = iVar14;
          }
          uVar18 = ((~((int)uVar18 >> 0x1f) & uVar18) * 0x10 + iVar11) * uVar25;
          if (0 < (int)uVar27) {
            lVar16 = 0;
            do {
              if (uVar25 == *(uint *)((long)auStack_3038 + lVar16)) {
                if (*(int *)((long)auStack_3038 + lVar16 + 8) < (int)uVar18) {
                  *(uint *)((long)auStack_3038 + lVar16 + 8) = uVar18;
                }
                goto code_r0x004d47f0;
              }
              lVar16 = lVar16 + 0x18;
            } while ((ulong)uVar27 * 0x18 != lVar16);
          }
          lVar16 = (long)(int)uVar27;
          alStack_3028[lVar16 * 3] = lVar20;
          auStack_3038[lVar16 * 6] = uVar25;
          auStack_3038[lVar16 * 6 + 1] = uVar26;
          auStack_3038[lVar16 * 6 + 2] = uVar18;
          uVar27 = uVar27 + 1;
        }
      }
code_r0x004d47f0:
      lVar20 = plVar13[1];
      plVar13 = plVar13 + 1;
    }
    bVar28 = lVar12 == 0;
    lVar12 = lVar12 + -1;
    if (bVar28) {
      if (uVar27 == 0) {
        uVar27 = 0xffffffea;
      }
      else {
code_r0x004d4b28:
        uVar15 = 1;
        apuStack_3438[0] = auStack_3038;
        apuStack_3438[1] = (uint *)(auStack_3050 + (long)(int)uVar27 * 0x18);
        do {
          lVar20 = (long)(int)uVar15;
          if ((uint *)auStack_3448[lVar20 * 2] < (uint *)auStack_3448[lVar20 * 2 + 1]) {
            uVar15 = lVar20 - 1;
            puVar17 = (uint *)auStack_3448[lVar20 * 2];
            puVar19 = (uint *)auStack_3448[lVar20 * 2 + 1];
code_r0x004d4bb0:
            do {
              puVar9 = puVar19 + -6;
              if (puVar9 <= puVar17) {
                if ((int)puVar17[2] < (int)puVar19[2]) {
                  uVar2 = *(undefined8 *)(puVar19 + 4);
                  uVar6 = *(undefined8 *)puVar19;
                  uVar7 = *(undefined8 *)(puVar19 + 2);
                  *(undefined8 *)(puVar19 + 4) = *(undefined8 *)(puVar17 + 4);
                  uVar8 = *(undefined8 *)(puVar17 + 2);
                  *(undefined8 *)puVar19 = *(undefined8 *)puVar17;
                  *(undefined8 *)(puVar19 + 2) = uVar8;
                  *(undefined8 *)(puVar17 + 4) = uVar2;
                  *(undefined8 *)puVar17 = uVar6;
                  *(undefined8 *)(puVar17 + 2) = uVar7;
                }
                break;
              }
              uVar21 = (ulong)(((long)puVar19 - (long)puVar17 >> 3) * -0x5555555555555555) >> 1;
              puVar22 = puVar17 + uVar21 * 6;
              if ((int)puVar17[2] < (int)puVar19[2]) {
                if ((int)puVar19[2] < (int)puVar17[(uVar21 * 3 + 1) * 2]) {
code_r0x004d4c50:
                  uStack_3478 = *(undefined8 *)(puVar22 + 4);
                  uStack_3488 = *(undefined8 *)puVar22;
                  uStack_3480 = *(undefined8 *)(puVar22 + 2);
                  *(undefined8 *)(puVar22 + 4) = *(undefined8 *)(puVar17 + 4);
                  uVar2 = *(undefined8 *)(puVar17 + 2);
                  *(undefined8 *)puVar22 = *(undefined8 *)puVar17;
                  *(undefined8 *)(puVar22 + 2) = uVar2;
                }
                else {
                  uStack_3478 = *(undefined8 *)(puVar19 + 4);
                  uStack_3488 = *(undefined8 *)puVar19;
                  uStack_3480 = *(undefined8 *)(puVar19 + 2);
                  *(undefined8 *)(puVar19 + 4) = *(undefined8 *)(puVar17 + 4);
                  uVar2 = *(undefined8 *)(puVar17 + 2);
                  *(undefined8 *)puVar19 = *(undefined8 *)puVar17;
                  *(undefined8 *)(puVar19 + 2) = uVar2;
                }
                bVar28 = false;
                *(undefined8 *)(puVar17 + 4) = uStack_3478;
                *(undefined8 *)puVar17 = uStack_3488;
                *(undefined8 *)(puVar17 + 2) = uStack_3480;
                if ((int)puVar22[2] < (int)puVar19[2]) {
code_r0x004d4c94:
                  uVar2 = *(undefined8 *)(puVar19 + 4);
                  bVar28 = false;
                  uVar6 = *(undefined8 *)puVar19;
                  uVar7 = *(undefined8 *)(puVar19 + 2);
                  *(undefined8 *)(puVar19 + 4) = *(undefined8 *)(puVar22 + 4);
                  uVar8 = *(undefined8 *)(puVar22 + 2);
                  *(undefined8 *)puVar19 = *(undefined8 *)puVar22;
                  *(undefined8 *)(puVar19 + 2) = uVar8;
                  *(undefined8 *)(puVar22 + 4) = uVar2;
                  *(undefined8 *)puVar22 = uVar6;
                  *(undefined8 *)(puVar22 + 2) = uVar7;
                }
              }
              else {
                bVar28 = true;
                if ((int)puVar17[2] < (int)puVar17[(uVar21 * 3 + 1) * 2]) goto code_r0x004d4c50;
                if ((int)puVar22[2] < (int)puVar19[2]) goto code_r0x004d4c94;
              }
              if (puVar17 == puVar19 + -0xc) break;
              puVar23 = puVar19 + -0xc;
              uVar2 = *(undefined8 *)(puVar22 + 4);
              puVar24 = puVar17 + 6;
              uVar6 = *(undefined8 *)puVar22;
              uVar7 = *(undefined8 *)(puVar22 + 2);
              *(undefined8 *)(puVar22 + 4) = *(undefined8 *)(puVar19 + -2);
              uVar8 = *(undefined8 *)(puVar19 + -4);
              *(undefined8 *)puVar22 = *(undefined8 *)puVar9;
              *(undefined8 *)(puVar22 + 2) = uVar8;
              *(undefined8 *)(puVar19 + -2) = uVar2;
              *(undefined8 *)puVar9 = uVar6;
              *(undefined8 *)(puVar19 + -4) = uVar7;
code_r0x004d4d20:
              if (puVar24 <= puVar23) {
                do {
                  if ((int)puVar24[2] <= (int)puVar19[-4]) break;
                  puVar24 = puVar24 + 6;
                } while (puVar24 <= puVar23);
                do {
                  if (puVar23 < puVar24) goto code_r0x004d4d20;
                  if ((int)puVar19[-4] <= (int)puVar23[2]) {
                    uVar2 = *(undefined8 *)(puVar23 + 4);
                    uVar6 = *(undefined8 *)puVar23;
                    uVar7 = *(undefined8 *)(puVar23 + 2);
                    *(undefined8 *)(puVar23 + 4) = *(undefined8 *)(puVar24 + 4);
                    uVar8 = *(undefined8 *)(puVar24 + 2);
                    *(undefined8 *)puVar23 = *(undefined8 *)puVar24;
                    *(undefined8 *)(puVar23 + 2) = uVar8;
                    puVar23 = puVar23 + -6;
                    *(undefined8 *)(puVar24 + 4) = uVar2;
                    *(undefined8 *)puVar24 = uVar6;
                    *(undefined8 *)(puVar24 + 2) = uVar7;
                    puVar24 = puVar24 + 6;
                    goto code_r0x004d4d20;
                  }
                  puVar23 = puVar23 + -6;
                } while( true );
              }
              uVar2 = *(undefined8 *)(puVar24 + 4);
              uVar6 = *(undefined8 *)puVar24;
              uVar7 = *(undefined8 *)(puVar24 + 2);
              *(undefined8 *)(puVar24 + 4) = *(undefined8 *)(puVar19 + -2);
              uVar8 = *(undefined8 *)(puVar19 + -4);
              *(undefined8 *)puVar24 = *(undefined8 *)puVar9;
              *(undefined8 *)(puVar24 + 2) = uVar8;
              *(undefined8 *)(puVar19 + -2) = uVar2;
              *(undefined8 *)puVar9 = uVar6;
              *(undefined8 *)(puVar19 + -4) = uVar7;
              if ((bVar28) && ((puVar9 = puVar17, puVar22 == puVar24 || (puVar22 == puVar24 + -6))))
              {
                do {
                  puVar22 = puVar9;
                  if (puVar19 <= puVar22) break;
                  puVar9 = puVar22 + 6;
                } while ((int)puVar22[8] <= (int)puVar22[2]);
                if (puVar22 == puVar19) break;
              }
              if ((long)puVar19 - (long)puVar24 < (long)puVar24 - (long)puVar17) {
                apuStack_3438[uVar15 * 2] = puVar17;
                apuStack_3438[uVar15 * 2 + 1] = puVar23;
                uVar15 = uVar15 + 1;
                puVar17 = puVar24 + 6;
                if (puVar19 <= puVar24 + 6) break;
                goto code_r0x004d4bb0;
              }
              apuStack_3438[uVar15 * 2] = puVar24 + 6;
              apuStack_3438[uVar15 * 2 + 1] = puVar19;
              uVar15 = uVar15 + 1;
              puVar19 = puVar23;
            } while (puVar17 < puVar23);
          }
          else {
            uVar15 = (ulong)((int)uVar15 - 1);
          }
        } while ((int)uVar15 != 0);
        if (0 < (int)uVar27) {
          plVar13 = alStack_3028;
          uVar15 = 0;
          do {
            puVar1 = (undefined4 *)
                     ((long)plVar13 + (ulong)(1 < *(int *)(*plVar13 + 0x60)) * 4 + -0x10);
            plVar13 = plVar13 + 3;
            *(undefined4 *)(param_1 + uVar15 * 4) = *puVar1;
            uVar15 = uVar15 + 1;
          } while (uVar27 != uVar15);
        }
      }
      return uVar27;
    }
    plVar13 = *(long **)(codelet_list + lVar12 * 8);
    lVar20 = *plVar13;
  } while( true );
}

