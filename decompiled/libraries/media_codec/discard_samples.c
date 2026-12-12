/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 discard_samples(long param_1,long param_2,long *param_3)

{
  int iVar1;
  uint *puVar2;
  long lVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 uVar11;
  long lVar12;
  undefined8 uVar13;
  uint uVar14;
  
  lVar8 = *(long *)(param_1 + 0x28);
  uVar6 = *(uint *)(param_2 + 0x70);
  lVar3 = av_frame_get_side_data(param_2,9);
  if (lVar3 == 0) {
    uVar14 = 0;
    if ((*(byte *)(param_1 + 0x47) & 0x20) == 0) goto code_r0x001cd825;
    if (*(int *)(lVar8 + 0x6c) != 0) {
      lVar3 = av_frame_new_side_data(param_2,9,10);
      uVar14 = 0;
      if (lVar3 != 0) {
        uVar11 = 0;
        uVar4 = 0;
        goto code_r0x001cd7dc;
      }
    }
code_r0x001cda1d:
    uVar13 = 0;
  }
  else {
    uVar4 = 0;
    uVar11 = 0;
    uVar14 = 0;
    if (9 < *(ulong *)(lVar3 + 0x10)) {
      puVar2 = *(uint **)(lVar3 + 8);
      uVar5 = *puVar2;
      if (uVar5 == 0) {
        uVar5 = *(uint *)(lVar8 + 0x6c);
      }
      uVar5 = ~((int)uVar5 >> 0x1f) & uVar5;
      *(uint *)(lVar8 + 0x6c) = uVar5;
      uVar14 = puVar2[1];
      av_log(param_1,0x30,&UNK_00592e24,uVar5,uVar14);
      uVar11 = *(undefined1 *)(*(long *)(lVar3 + 8) + 8);
      uVar4 = *(undefined1 *)(*(long *)(lVar3 + 8) + 9);
    }
    if ((*(byte *)(param_1 + 0x47) & 0x20) != 0) {
code_r0x001cd7dc:
      if (*(int *)(lVar8 + 0x6c) == 0 && uVar14 == 0) {
        return 0;
      }
      **(int **)(lVar3 + 8) = *(int *)(lVar8 + 0x6c);
      *(uint *)(*(long *)(lVar3 + 8) + 4) = uVar14;
      *(undefined1 *)(*(long *)(lVar3 + 8) + 8) = uVar11;
      *(undefined1 *)(*(long *)(lVar3 + 8) + 9) = uVar4;
      *(undefined4 *)(lVar8 + 0x6c) = 0;
      return 0;
    }
code_r0x001cd825:
    av_frame_remove_side_data(param_2,9);
    iVar7 = *(int *)(lVar8 + 0x6c);
    if ((*(byte *)(param_2 + 0x114) & 4) == 0) {
      if (0 < iVar7) {
        iVar1 = *(int *)(param_2 + 0x70);
        if (iVar1 <= iVar7) {
          *param_3 = *param_3 + (long)iVar1;
          *(int *)(lVar8 + 0x6c) = iVar7 - iVar1;
          av_log(param_1,0x30,&UNK_0059840c);
          return 0xffffffdd;
        }
        av_samples_copy(*(undefined8 *)(param_2 + 0x60),*(undefined8 *)(param_2 + 0x60),0,iVar7,
                        iVar1 - iVar7,*(undefined4 *)(param_1 + 0x164),
                        *(undefined4 *)(param_2 + 0x74));
        if ((*(int *)(param_1 + 0x5c) == 0) || (*(uint *)(param_1 + 0x158) == 0)) {
          av_log(param_1,0x18,&UNK_005a2c06);
          iVar7 = *(int *)(lVar8 + 0x6c);
        }
        else {
          iVar7 = *(int *)(lVar8 + 0x6c);
          lVar3 = av_rescale_q((long)iVar7,((ulong)*(uint *)(param_1 + 0x158) << 0x20) + 1,
                               *(undefined8 *)(param_1 + 0x5c));
          if (SBORROW8(0,lVar3)) {
            *(undefined8 *)(param_2 + 0x88) = 0x8000000000000000;
            *(undefined8 *)(param_2 + 0x90) = 0x8000000000000000;
            *(undefined8 *)(param_2 + 0x198) = 0;
          }
          else {
            lVar9 = *(long *)(param_2 + 0x88);
            if (lVar9 == -0x8000000000000000) {
              lVar9 = *(long *)(param_2 + 0x90);
              if (lVar9 != -0x8000000000000000) goto code_r0x001cdaee;
code_r0x001cdab0:
              lVar9 = *(long *)(param_2 + 0x198);
            }
            else {
              lVar12 = 0x7fffffffffffffff;
              if (-1 < lVar9 + lVar3) {
                lVar12 = -0x8000000000000000;
              }
              lVar10 = lVar9 + lVar3;
              if (SCARRY8(lVar9,lVar3)) {
                lVar10 = lVar12;
              }
              *(long *)(param_2 + 0x88) = lVar10;
              lVar9 = *(long *)(param_2 + 0x90);
              if (lVar9 == -0x8000000000000000) goto code_r0x001cdab0;
code_r0x001cdaee:
              lVar12 = 0x7fffffffffffffff;
              if (-1 < lVar9 + lVar3) {
                lVar12 = -0x8000000000000000;
              }
              lVar10 = lVar9 + lVar3;
              if (SCARRY8(lVar9,lVar3)) {
                lVar10 = lVar12;
              }
              *(long *)(param_2 + 0x90) = lVar10;
              lVar9 = *(long *)(param_2 + 0x198);
            }
            if (lVar3 <= lVar9) {
              lVar12 = 0x7fffffffffffffff;
              if (-1 < lVar9 - lVar3) {
                lVar12 = -0x8000000000000000;
              }
              if (!SBORROW8(lVar9,lVar3)) {
                lVar12 = lVar9 - lVar3;
              }
              *(long *)(param_2 + 0x198) = lVar12;
            }
          }
        }
        av_log(param_1,0x30,&UNK_0058e9ac,iVar7,*(undefined4 *)(param_2 + 0x70));
        iVar7 = *(int *)(lVar8 + 0x6c);
        *param_3 = *param_3 + (long)iVar7;
        *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) - iVar7;
        *(undefined4 *)(lVar8 + 0x6c) = 0;
      }
      if (uVar6 <= uVar14 - 1) goto code_r0x001cda1d;
      uVar6 = *(uint *)(param_2 + 0x70);
      if (uVar14 < uVar6) {
        if ((*(int *)(param_1 + 0x5c) == 0) || (*(uint *)(param_1 + 0x158) == 0)) {
          av_log(param_1,0x18,&UNK_005a3ca4);
          uVar6 = *(uint *)(param_2 + 0x70);
        }
        else {
          lVar3 = av_rescale_q(uVar6 - uVar14,((ulong)*(uint *)(param_1 + 0x158) << 0x20) + 1,
                               *(undefined8 *)(param_1 + 0x5c));
          lVar8 = 0;
          if (!SBORROW8(0,lVar3)) {
            lVar8 = lVar3;
          }
          *(long *)(param_2 + 0x198) = lVar8;
        }
        av_log(param_1,0x30,&UNK_005a0439,uVar14,uVar6);
        *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) - uVar14;
        return 0;
      }
      av_log(param_1,0x30,&UNK_005a76a5);
    }
    else {
      uVar6 = iVar7 - *(int *)(param_2 + 0x70);
      *(uint *)(lVar8 + 0x6c) = ~((int)uVar6 >> 0x1f) & uVar6;
      av_log(param_1,0x30,&UNK_005a999a);
    }
    *param_3 = *param_3 + (long)*(int *)(param_2 + 0x70);
    uVar13 = 0xffffffdd;
  }
  return uVar13;
}

