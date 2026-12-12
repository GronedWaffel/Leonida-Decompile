/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void create_stream_groups(long param_1,long param_2)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  
  if (*(int *)(param_2 + 0x614) != 0) {
    lVar8 = param_2 + 0x630;
    uVar6 = 0;
    do {
      lVar5 = uVar6 * 0x410;
      piVar1 = (int *)(param_2 + 0x618 + lVar5);
      iVar3 = *(int *)(param_2 + 0x618 + lVar5);
      uVar4 = *(uint *)(param_2 + 0x624 + lVar5);
      if (uVar4 == 1 && iVar3 == 6) {
        if ((ulong)*(uint *)(param_2 + 0x210) != 0) {
          uVar7 = 0;
          do {
            uVar4 = *(uint *)(param_2 + 0x214 + uVar7 * 8);
            if ((-1 < (long)(int)uVar4) && (uVar4 < *(uint *)(*(long *)(param_1 + 8) + 0x2c))) {
              lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 8) + 0x30) + (long)(int)uVar4 * 8);
              if ((lVar5 != *(long *)(piVar1 + 4)) && (*(int *)(lVar5 + 0xc) == piVar1[2])) {
                *(long *)(piVar1 + 6) = *(long *)(piVar1 + 4);
                *(long *)(piVar1 + 4) = lVar5;
                piVar1[3] = 2;
                goto code_r0x0018fd39;
              }
            }
            uVar7 = uVar7 + 1;
          } while (*(uint *)(param_2 + 0x210) != uVar7);
        }
      }
      else if (1 < uVar4) {
code_r0x0018fd39:
        lVar5 = *(long *)(param_1 + 8);
        uVar4 = *(uint *)(lVar5 + 0x38);
        if ((ulong)uVar4 != 0) {
          uVar7 = 0;
          do {
            if (*(long *)(*(long *)(*(long *)(lVar5 + 0x40) + uVar7 * 8) + 0x18) == (long)piVar1[1])
            {
              if (uVar4 != (uint)uVar7) goto code_r0x0018fc80;
              break;
            }
            uVar7 = uVar7 + 1;
          } while (uVar4 != uVar7);
        }
        lVar5 = avformat_stream_group_create(lVar5,iVar3,0);
        if ((lVar5 != 0) && (*(long *)(lVar5 + 0x18) = (long)piVar1[1], piVar1[3] != 0)) {
          iVar3 = avformat_stream_group_add_stream(lVar5,*(undefined8 *)(piVar1 + 4));
          if (iVar3 < 0) {
            ff_remove_stream_group(*(undefined8 *)(param_1 + 8),lVar5);
code_r0x0018fe26:
            uVar4 = piVar1[3];
          }
          else {
            lVar2 = *(long *)(*(long *)(piVar1 + 4) + 0x10);
            if (*piVar1 == 4) {
              if (*(int *)(lVar2 + 4) == 0x1800c) goto code_r0x0018fe19;
              goto code_r0x0018fe26;
            }
            *(undefined4 *)(*(long *)(lVar5 + 0x28) + 0xc) = *(undefined4 *)(lVar2 + 0x48);
            *(undefined4 *)(*(long *)(lVar5 + 0x28) + 0x10) = *(undefined4 *)(lVar2 + 0x4c);
            uVar4 = piVar1[3];
            if (uVar4 == 1) {
code_r0x0018fe19:
              *(int *)(*(long *)(lVar5 + 0x28) + 8) = *(int *)(lVar5 + 0x4c) + -1;
              goto code_r0x0018fe26;
            }
          }
          if (1 < uVar4) {
            uVar7 = 0;
            do {
              iVar3 = avformat_stream_group_add_stream(lVar5,*(undefined8 *)(lVar8 + uVar7 * 8));
              if (iVar3 < 0) {
                ff_remove_stream_group(*(undefined8 *)(param_1 + 8),lVar5);
              }
              else if (*piVar1 == 4) {
                if (*(int *)(*(long *)(*(long *)(lVar8 + uVar7 * 8) + 0x10) + 4) == 0x1800c) {
code_r0x0018feb5:
                  *(int *)(*(long *)(lVar5 + 0x28) + 8) = *(int *)(lVar5 + 0x4c) + -1;
                }
              }
              else if (uVar7 + 1 == (ulong)(piVar1[3] - 1)) goto code_r0x0018feb5;
              uVar9 = uVar7 + 2;
              uVar7 = uVar7 + 1;
            } while (uVar9 < (uint)piVar1[3]);
          }
        }
      }
code_r0x0018fc80:
      lVar8 = lVar8 + 0x410;
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_2 + 0x614));
  }
  return;
}

