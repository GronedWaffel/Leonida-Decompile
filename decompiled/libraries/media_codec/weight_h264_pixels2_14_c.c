/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void weight_h264_pixels2_14_c
               (long param_1,long param_2,int param_3,uint param_4,int param_5,int param_6)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = 1 << (param_4 - 1 & 0x1f);
  if (param_4 == 0) {
    iVar3 = 0;
  }
  if (0 < param_3) {
    puVar1 = (ushort *)(param_1 + 2);
    iVar3 = (param_6 << (param_4 + 6 & 0x1f)) + iVar3;
    do {
      uVar4 = (int)((uint)puVar1[-1] * param_5 + iVar3) >> (param_4 & 0x1f);
      uVar4 = ~((int)uVar4 >> 0x1f) & uVar4;
      uVar2 = (ushort)uVar4;
      if (0x3ffe < (int)uVar4) {
        uVar2 = 0x3fff;
      }
      puVar1[-1] = uVar2;
      uVar4 = (int)((uint)*puVar1 * param_5 + iVar3) >> (param_4 & 0x1f);
      uVar4 = ~((int)uVar4 >> 0x1f) & uVar4;
      uVar2 = (ushort)uVar4;
      if (0x3ffe < (int)uVar4) {
        uVar2 = 0x3fff;
      }
      *puVar1 = uVar2;
      puVar1 = puVar1 + (param_2 >> 1);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

