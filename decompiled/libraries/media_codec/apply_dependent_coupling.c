/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x004c836a) */

void apply_dependent_coupling
               (long param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6)

{
  long lVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  byte *pbVar7;
  float fVar8;
  byte bVar9;
  ushort uVar10;
  ushort uVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  int iVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined8 uStack_d8;
  undefined1 *puStack_d0;
  uint *puStack_c8;
  uint auStack_b8 [6];
  long lStack_a0;
  ulong uStack_98;
  undefined8 uStack_90;
  
  if (*(int *)(param_1 + 0x5ae8) == 4) {
    plVar12 = *(long **)(param_1 + 8);
    iVar20 = 0x10;
    puStack_c8 = auStack_b8;
    puStack_d0 = &stack0x00000008;
    uStack_d8 = 0x3000000018;
    if ((((plVar12 != (long *)0x0) && (lVar15 = *plVar12, lVar15 != 0)) &&
        (0x320f01 < *(int *)(lVar15 + 0x18))) && ((long)*(int *)(lVar15 + 0x1c) != 0)) {
      iVar20 = *(int *)((long)plVar12 + (long)*(int *)(lVar15 + 0x1c)) + 0x10;
    }
    if (av_log_callback != (code *)0x0) {
      lStack_a0 = param_4;
      uStack_98 = param_5;
      uStack_90 = param_6;
      (*av_log_callback)(plVar12,iVar20,&UNK_005a8470,&uStack_d8);
    }
    return;
  }
  iVar20 = *(int *)(param_3 + 0xb0);
  if ((0 < (long)iVar20) && (bVar9 = *(byte *)(param_3 + 0xa0), (ulong)bVar9 != 0)) {
    lVar13 = *(long *)(param_3 + 0xf0);
    param_2 = param_2 + 0x15a0;
    lVar24 = 0;
    lVar15 = param_3 + 0x1640;
    lStack_a0 = 0;
    do {
      lVar24 = (long)(int)lVar24;
      uStack_98 = 0;
      do {
        if ((*(int *)(param_3 + 0x1024 + lVar24 * 4) != 0) &&
           (*(char *)(param_3 + 0xb8 + lStack_a0) != '\0')) {
          uVar10 = *(ushort *)(lVar13 + uStack_98 * 2);
          uVar21 = (ulong)uVar10;
          uVar11 = *(ushort *)(lVar13 + 2 + uStack_98 * 2);
          if (uVar10 < uVar11) {
            fVar8 = *(float *)(param_3 + 0x13c88 + (long)(int)param_4 * 0x1e0 + lVar24 * 4);
            uVar30 = uVar11 - uVar21;
            uVar27 = (ulong)((uint)uVar10 * 4);
            uVar16 = uVar30 & 0xffffffffffffffe0;
            uVar31 = uVar30 & 0xfffffffffffffffc;
            lVar25 = param_2 + 0x60 + uVar27;
            lVar23 = lVar15 + 0x60 + uVar27;
            lVar14 = lVar15 + uVar27;
            lVar19 = param_2 + uVar27;
            uVar28 = 0;
            lVar22 = param_2;
            lVar26 = lVar15;
            do {
              auStack_b8[0] = (uint)uVar30;
              uVar29 = uVar21;
              if (auStack_b8[0] < 4) {
code_r0x001a0750:
                do {
                  *(float *)(lVar22 + uVar29 * 4) =
                       fVar8 * *(float *)(lVar26 + uVar29 * 4) + *(float *)(lVar22 + uVar29 * 4);
                  uVar29 = uVar29 + 1;
                } while (uVar11 != uVar29);
              }
              else {
                lVar1 = (ulong)((uint)uVar11 * 4) + uVar28 * 0x200;
                lVar17 = uVar28 * 0x200 + uVar27;
                if (((ulong)(param_2 + lVar17) < (ulong)(lVar15 + lVar1)) &&
                   ((ulong)(lVar17 + lVar15) < (ulong)(lVar1 + param_2))) goto code_r0x001a0750;
                if (auStack_b8[0] < 0x20) {
                  uVar18 = 0;
code_r0x001a0720:
                  do {
                    pfVar2 = (float *)(lVar14 + uVar18 * 4);
                    pfVar6 = (float *)(lVar19 + uVar18 * 4);
                    auVar32._0_4_ = fVar8 * *pfVar2 + *pfVar6;
                    auVar32._4_4_ = fVar8 * pfVar2[1] + pfVar6[1];
                    auVar32._8_4_ = fVar8 * pfVar2[2] + pfVar6[2];
                    auVar32._12_4_ = fVar8 * pfVar2[3] + pfVar6[3];
                    *(undefined1 (*) [16])(lVar19 + uVar18 * 4) = auVar32;
                    uVar18 = uVar18 + 4;
                  } while (uVar31 != uVar18);
                  uVar29 = uVar21 + uVar31;
                  if (auStack_b8[0] != (uint)uVar31) goto code_r0x001a0750;
                }
                else {
                  uVar29 = 0;
                  do {
                    pfVar6 = (float *)(lVar23 + -0x60 + uVar29 * 4);
                    pfVar3 = (float *)(lVar23 + -0x40 + uVar29 * 4);
                    pfVar4 = (float *)(lVar23 + -0x20 + uVar29 * 4);
                    pfVar2 = (float *)(lVar23 + uVar29 * 4);
                    pfVar5 = (float *)(lVar25 + -0x60 + uVar29 * 4);
                    auVar33._0_4_ = fVar8 * *pfVar6 + *pfVar5;
                    auVar33._4_4_ = fVar8 * pfVar6[1] + pfVar5[1];
                    auVar33._8_4_ = fVar8 * pfVar6[2] + pfVar5[2];
                    auVar33._12_4_ = fVar8 * pfVar6[3] + pfVar5[3];
                    auVar33._16_4_ = fVar8 * pfVar6[4] + pfVar5[4];
                    auVar33._20_4_ = fVar8 * pfVar6[5] + pfVar5[5];
                    auVar33._24_4_ = fVar8 * pfVar6[6] + pfVar5[6];
                    auVar33._28_4_ = fVar8 * pfVar6[7] + pfVar5[7];
                    pfVar6 = (float *)(lVar25 + -0x40 + uVar29 * 4);
                    auVar34._0_4_ = fVar8 * *pfVar3 + *pfVar6;
                    auVar34._4_4_ = fVar8 * pfVar3[1] + pfVar6[1];
                    auVar34._8_4_ = fVar8 * pfVar3[2] + pfVar6[2];
                    auVar34._12_4_ = fVar8 * pfVar3[3] + pfVar6[3];
                    auVar34._16_4_ = fVar8 * pfVar3[4] + pfVar6[4];
                    auVar34._20_4_ = fVar8 * pfVar3[5] + pfVar6[5];
                    auVar34._24_4_ = fVar8 * pfVar3[6] + pfVar6[6];
                    auVar34._28_4_ = fVar8 * pfVar3[7] + pfVar6[7];
                    pfVar6 = (float *)(lVar25 + -0x20 + uVar29 * 4);
                    auVar35._0_4_ = fVar8 * *pfVar4 + *pfVar6;
                    auVar35._4_4_ = fVar8 * pfVar4[1] + pfVar6[1];
                    auVar35._8_4_ = fVar8 * pfVar4[2] + pfVar6[2];
                    auVar35._12_4_ = fVar8 * pfVar4[3] + pfVar6[3];
                    auVar35._16_4_ = fVar8 * pfVar4[4] + pfVar6[4];
                    auVar35._20_4_ = fVar8 * pfVar4[5] + pfVar6[5];
                    auVar35._24_4_ = fVar8 * pfVar4[6] + pfVar6[6];
                    auVar35._28_4_ = fVar8 * pfVar4[7] + pfVar6[7];
                    pfVar6 = (float *)(lVar25 + uVar29 * 4);
                    auVar36._0_4_ = fVar8 * *pfVar2 + *pfVar6;
                    auVar36._4_4_ = fVar8 * pfVar2[1] + pfVar6[1];
                    auVar36._8_4_ = fVar8 * pfVar2[2] + pfVar6[2];
                    auVar36._12_4_ = fVar8 * pfVar2[3] + pfVar6[3];
                    auVar36._16_4_ = fVar8 * pfVar2[4] + pfVar6[4];
                    auVar36._20_4_ = fVar8 * pfVar2[5] + pfVar6[5];
                    auVar36._24_4_ = fVar8 * pfVar2[6] + pfVar6[6];
                    auVar36._28_4_ = fVar8 * pfVar2[7] + pfVar6[7];
                    *(undefined1 (*) [32])(lVar25 + -0x60 + uVar29 * 4) = auVar33;
                    *(undefined1 (*) [32])(lVar25 + -0x40 + uVar29 * 4) = auVar34;
                    *(undefined1 (*) [32])(lVar25 + -0x20 + uVar29 * 4) = auVar35;
                    *(undefined1 (*) [32])(lVar25 + uVar29 * 4) = auVar36;
                    uVar29 = uVar29 + 0x20;
                  } while (uVar16 != uVar29);
                  if (auStack_b8[0] != (uint)uVar16) {
                    uVar18 = uVar16;
                    uVar29 = uVar16 + uVar21;
                    if ((uVar30 & 0x1c) == 0) goto code_r0x001a0750;
                    goto code_r0x001a0720;
                  }
                }
              }
              uVar28 = uVar28 + 1;
              lVar23 = lVar23 + 0x200;
              lVar25 = lVar25 + 0x200;
              lVar14 = lVar14 + 0x200;
              lVar19 = lVar19 + 0x200;
              lVar26 = lVar26 + 0x200;
              lVar22 = lVar22 + 0x200;
            } while (uVar28 < *(byte *)(param_3 + 0xb8 + lStack_a0));
          }
        }
        uStack_98 = uStack_98 + 1;
        lVar24 = lVar24 + 1;
      } while (uStack_98 != bVar9);
      pbVar7 = (byte *)(param_3 + 0xb8 + lStack_a0);
      lStack_a0 = lStack_a0 + 1;
      lVar25 = (ulong)*pbVar7 * 0x200;
      param_2 = param_2 + lVar25;
      lVar15 = lVar15 + lVar25;
    } while (lStack_a0 != iVar20);
  }
  return;
}

