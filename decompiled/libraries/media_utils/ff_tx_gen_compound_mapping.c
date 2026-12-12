/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
ff_tx_gen_compound_mapping(long param_1,int *param_2,int param_3,uint param_4,uint param_5)

{
  undefined4 uVar1;
  code *pcVar2;
  long lVar3;
  ulong uVar4;
  undefined4 *puVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  
  lVar3 = av_gcd((long)(int)param_4,(long)(int)param_5);
  if (lVar3 != 1) {
    return 0xffffffea;
  }
  uVar4 = (long)(int)param_5 % (long)(int)param_4 & 0xffffffff;
  if (1 < (int)param_4) {
    uVar19 = 1;
    uVar7 = (ulong)param_4;
    uVar6 = param_5 * param_4;
    do {
      if ((int)uVar4 % (int)param_4 == 1) {
        if (1 < (int)param_5) {
          uVar10 = 1;
          uVar4 = (long)(int)param_4 % (long)(int)param_5 & 0xffffffff;
          do {
            if ((int)(uVar4 % (ulong)param_5) == 1) {
              lVar3 = av_malloc((ulong)(uVar6 * 2) << 2);
              *(long *)(param_1 + 8) = lVar3;
              if (lVar3 != 0) {
                lVar9 = lVar3 + (ulong)uVar6 * 4;
                if ((param_2 == (int *)0x0) || (*param_2 != 2)) {
                  uVar4 = 1;
                  if (1 < (int)param_4) {
                    uVar4 = (ulong)param_4;
                  }
                  uVar11 = 1;
                  if (1 < (int)param_5) {
                    uVar11 = (ulong)param_5;
                  }
                  uVar15 = 0;
                  do {
                    uVar18 = 0;
                    iVar13 = (int)(uVar15 * uVar7);
                    do {
                      iVar8 = (int)uVar18 * param_5;
                      *(uint *)(lVar3 + uVar15 * uVar7 * 4 + uVar18 * 4) =
                           (uint)(iVar8 + iVar13) % uVar6;
                      uVar18 = uVar18 + 1;
                      *(int *)(lVar9 + ((ulong)(iVar8 * uVar19 + iVar13 * uVar10) % (ulong)uVar6) *
                                       4) = iVar8 + (int)uVar15;
                    } while (uVar18 != uVar4);
                    uVar15 = uVar15 + 1;
                  } while (uVar15 != uVar11);
                }
                else {
                  uVar12 = 0;
                  do {
                    iVar13 = uVar12 * param_4;
                    uVar16 = 0;
                    do {
                      uVar17 = uVar16 + 1;
                      iVar8 = uVar16 * param_5;
                      *(uint *)(lVar3 + ((ulong)(uint)(iVar8 + iVar13) % (ulong)uVar6) * 4) =
                           uVar16 + iVar13;
                      *(uint *)(lVar9 + ((ulong)(iVar8 * uVar19 + iVar13 * uVar10) % (ulong)uVar6) *
                                        4) = iVar8 + uVar12;
                      uVar16 = uVar17;
                    } while (uVar17 != param_4);
                    uVar12 = uVar12 + 1;
                  } while (uVar12 != param_5);
                }
                if ((param_3 != 0) && (uVar6 = param_4 - 1 >> 1, uVar6 != 0)) {
                  uVar4 = 1;
                  if (1 < (int)param_5) {
                    uVar4 = (ulong)param_5;
                  }
                  uVar11 = 0;
                  lVar9 = lVar3 + -4 + (long)(int)param_4 * 4;
                  puVar5 = (undefined4 *)(lVar3 + 4);
                  do {
                    lVar3 = 0;
                    puVar14 = puVar5;
                    do {
                      uVar1 = *(undefined4 *)(lVar9 + lVar3 * 4);
                      *(undefined4 *)(lVar9 + lVar3 * 4) = *puVar14;
                      *puVar14 = uVar1;
                      puVar14 = puVar14 + 1;
                      lVar3 = lVar3 + -1;
                    } while (-lVar3 != (ulong)uVar6);
                    uVar11 = uVar11 + 1;
                    puVar5 = puVar5 + uVar7;
                    lVar9 = lVar9 + uVar7 * 4;
                  } while (uVar11 != uVar4);
                }
                if (param_2 == (int *)0x0) {
                  iVar13 = 1;
                }
                else {
                  iVar13 = *param_2;
                }
                *(int *)(param_1 + 0x88) = iVar13;
                return 0;
              }
              return 0xfffffff4;
            }
            uVar10 = uVar10 + 1;
            uVar4 = (ulong)(uint)((int)uVar4 + (int)((long)(int)param_4 % (long)(int)param_5));
          } while (param_5 != uVar10);
        }
        break;
      }
      uVar19 = uVar19 + 1;
      uVar4 = (ulong)(uint)((int)uVar4 + (int)((long)(int)param_5 % (long)(int)param_4));
    } while (param_4 != uVar19);
  }
  av_log(0,0,&UNK_0058c017,&UNK_005a5e5e,&UNK_00599f2f,0x28);
  (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}

