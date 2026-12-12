/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_channel_layout_default(undefined8 *param_1,int param_2)

{
  long lVar1;
  undefined8 uVar2;
  uint uVar3;
  
  uVar3 = param_2 - 1;
  if ((uVar3 < 0x18 & (byte)(0x80aaff >> (uVar3 & 0x1f))) != 0) {
    lVar1 = *(long *)((ulong)uVar3 * 8 + 0x579ec0);
    param_1[2] = *(undefined8 *)(lVar1 + 0x18);
    uVar2 = *(undefined8 *)(lVar1 + 0x10);
    *param_1 = *(undefined8 *)(lVar1 + 8);
    param_1[1] = uVar2;
    return;
  }
  *(undefined4 *)param_1 = 0;
  *(int *)((long)param_1 + 4) = param_2;
  return;
}

