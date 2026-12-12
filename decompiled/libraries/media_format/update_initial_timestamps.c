/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int * update_initial_timestamps(long param_1,int param_2,long param_3,int *param_4,long param_5)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lStack_50;
  
  plVar9 = *(long **)(param_1 + 0x1f0);
  if (plVar9 == (long *)0x0) {
    plVar9 = *(long **)(param_1 + 0x250);
  }
  piVar4 = (int *)-param_3;
  if (!SBORROW8(0,param_3)) {
    piVar4 = (int *)(long)param_2;
    lVar2 = *(long *)(*(long *)(param_1 + 0x30) + (long)piVar4 * 8);
    if ((((*(long *)(lVar2 + 0x348) == -0x8000000000000000) && (param_3 < 0x7ffe000000000000)) &&
        (piVar4 = *(int **)(lVar2 + 0x350), 0x7ffeffff7ffffffe < (long)piVar4)) &&
       ((long)piVar4 + -0x7fff00007fffffff <= param_3)) {
      lVar11 = param_3 - (long)piVar4;
      *(long *)(lVar2 + 0x348) = lVar11 + 0x7ffeffffffffffff;
      *(long *)(lVar2 + 0x350) = param_3;
      lVar13 = 0;
      if (0x7ffdffffffffffff < (long)param_4) {
        lVar13 = lVar11;
      }
      if (plVar9 != (long *)0x0) {
        lStack_50 = 0x7fffffffffffffff;
        plVar10 = plVar9;
        do {
          if (*(int *)((long)plVar10 + 0x2c) == param_2) {
            lVar8 = plVar10[2];
            if (lVar8 < 0x7ffe000000000000) {
              lVar6 = plVar10[3];
              if (0x7ffdffffffffffff < lVar6) goto code_r0x00185170;
code_r0x00185148:
              lVar6 = *(long *)(lVar2 + 0x28);
            }
            else {
              lVar8 = lVar8 + lVar11;
              plVar10[2] = lVar8;
              lVar6 = plVar10[3];
              if (lVar6 < 0x7ffe000000000000) goto code_r0x00185148;
code_r0x00185170:
              plVar10[3] = lVar6 + lVar11;
              lVar6 = *(long *)(lVar2 + 0x28);
            }
            if ((lVar6 == -0x8000000000000000) && (lVar8 != -0x8000000000000000)) {
              *(long *)(lVar2 + 0x28) = lVar8;
              if ((**(int **)(lVar2 + 0x10) == 1) &&
                 (uVar1 = (*(int **)(lVar2 + 0x10))[0x26], uVar1 != 0)) {
                lVar7 = av_rescale_q((long)*(int *)(lVar2 + 0x168),((ulong)uVar1 << 0x20) + 1,
                                     *(undefined8 *)(lVar2 + 0x20));
                lVar6 = -0x8000000000000000;
                if (lVar8 + lVar7 < 0) {
                  lVar6 = lStack_50;
                }
                lVar12 = lVar8 + lVar7;
                if (SCARRY8(lVar8,lVar7)) {
                  lVar12 = lVar6;
                }
                *(long *)(lVar2 + 0x28) = lVar12;
              }
            }
          }
          plVar5 = (long *)*plVar10;
          if (plVar5 == (long *)0x0) {
            if (plVar10 != *(long **)(param_1 + 0x1f8)) break;
            plVar5 = *(long **)(param_1 + 0x250);
          }
          plVar10 = plVar5;
        } while (plVar5 != (long *)0x0);
      }
      iVar3 = has_decode_delay_been_guessed(lVar2);
      if (iVar3 != 0) {
        update_dts_from_pts(param_1,param_2,plVar9);
      }
      piVar4 = param_4;
      if (*(long *)(lVar2 + 0x28) == -0x8000000000000000) {
        lVar13 = lVar13 + (long)param_4;
        piVar4 = *(int **)(lVar2 + 0x10);
        if (*piVar4 == 1) {
          *(long *)(lVar2 + 0x28) = lVar13;
          if (piVar4[0x26] == 0) {
            return piVar4;
          }
          piVar4 = (int *)av_rescale_q((long)*(int *)(lVar2 + 0x168),
                                       ((ulong)(uint)piVar4[0x26] << 0x20) + 1,
                                       *(undefined8 *)(lVar2 + 0x20));
          lVar8 = 0x7fffffffffffffff;
          if (-1 < lVar13 + (long)piVar4) {
            lVar8 = -0x8000000000000000;
          }
          lVar11 = lVar13 + (long)piVar4;
          if (SCARRY8(lVar13,(long)piVar4)) {
            lVar11 = lVar8;
          }
        }
        else {
          lVar11 = lVar13;
          if ((*(byte *)(param_5 + 0x28) & 4) != 0) {
            return piVar4;
          }
        }
        *(long *)(lVar2 + 0x28) = lVar11;
      }
    }
  }
  return piVar4;
}

