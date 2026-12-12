/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int decode_frame(long param_1,undefined8 param_2,undefined4 *param_3,long param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  undefined4 *puVar9;
  
  uVar1 = *(uint *)(param_4 + 0x20);
  if ((ulong)uVar1 != 0) {
    puVar2 = *(uint **)(param_1 + 0x20);
    lVar8 = 0;
    do {
      if (*(char *)(*(long *)(param_4 + 0x18) + lVar8) != '\0') {
        iVar7 = (int)lVar8;
        if ((int)(uVar1 - iVar7) < 4) {
          return -0x41444e49;
        }
        puVar9 = (undefined4 *)(*(long *)(param_4 + 0x18) + lVar8);
        uVar3 = swap_bytes(*puVar9);
        uVar6 = (ulong)uVar1 - lVar8;
        if ((uVar3 ^ 0x54414700) < 0x100) {
          av_log(param_1,0x30,&UNK_005a1b0f);
          return iVar7 + (uint)uVar6;
        }
        iVar4 = ff_mpegaudio_decode_header(puVar2,uVar3);
        if (iVar4 < 0) {
          puVar5 = &UNK_005a2dd6;
        }
        else {
          if (iVar4 == 1) {
            *puVar2 = 0xffffffff;
            return -0x41444e49;
          }
          av_channel_layout_uninit(param_1 + 0x160);
          uVar1 = puVar2[6];
          *(undefined4 *)(param_1 + 0x160) = 1;
          *(uint *)(param_1 + 0x164) = 2 - (uint)(uVar1 == 1);
          *(ulong *)(param_1 + 0x168) = (ulong)(uVar1 == 1) + 3;
          *(undefined8 *)(param_1 + 0x170) = 0;
          if (*(long *)(param_1 + 0x38) == 0) {
            *(long *)(param_1 + 0x38) = (long)(int)puVar2[5];
          }
          if (0 < (int)*puVar2) {
            if (*puVar2 < (uint)uVar6) {
              av_log(param_1,0x30,&UNK_005a2de6);
              uVar6 = (ulong)*puVar2;
            }
            *(undefined8 *)(puVar2 + 0x2044) = param_2;
            iVar4 = mp_decode_frame(puVar2,puVar9,uVar6 & 0xffffffff);
            if (iVar4 < 0) {
              av_log(param_1,0x10,&UNK_0059c1bd);
              *param_3 = 0;
              if (iVar4 != -0x41444e49) {
                return iVar4;
              }
              if ((int)uVar6 == *(int *)(param_4 + 0x20)) {
                return -0x41444e49;
              }
            }
            else {
              *(undefined4 *)(*(long *)(puVar2 + 0x2044) + 0x70) = *(undefined4 *)(param_1 + 0x178);
              *param_3 = 1;
              if (*(int *)(param_1 + 0x18) != 0x1506c) {
                *(uint *)(param_1 + 0x158) = puVar2[3];
              }
            }
            *puVar2 = 0;
            return (int)uVar6 + iVar7;
          }
          puVar5 = &UNK_0058e5ac;
        }
        av_log(param_1,0x10,puVar5);
        return -0x41444e49;
      }
      lVar8 = lVar8 + 1;
    } while (uVar1 != (uint)lVar8);
  }
  return -0x41444e49;
}

