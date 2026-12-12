/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void clean_downmix(int *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  
  lVar3 = av_channel_layout_subset(param_1,0xffffffffffffffff);
  if (lVar3 == 0x60000000) {
    lVar3 = av_channel_layout_subset(param_2,0x60000000);
    if (lVar3 == 0) {
      if (*param_1 == 1) {
        param_1[2] = 3;
        param_1[3] = 0;
        return;
      }
      if ((*param_1 == 2) && (iVar1 = param_1[1], 0 < (long)iVar1)) {
        lVar3 = 0;
        do {
          uVar4 = 0;
          iVar2 = *(int *)(*(long *)(param_1 + 2) + lVar3);
          if (iVar2 == 0x1d) {
code_r0x004a7640:
            *(undefined4 *)(*(long *)(param_1 + 2) + lVar3) = uVar4;
          }
          else if (iVar2 == 0x1e) {
            uVar4 = 1;
            goto code_r0x004a7640;
          }
          lVar3 = lVar3 + 0x20;
        } while ((long)iVar1 * 0x20 != lVar3);
      }
    }
  }
  return;
}

