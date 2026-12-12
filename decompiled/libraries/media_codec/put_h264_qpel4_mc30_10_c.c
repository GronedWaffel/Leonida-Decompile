/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel4_mc30_10_c(long *param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uStack_38;
  ulong uStack_30;
  ulong uStack_28;
  ulong uStack_20;
  
  put_h264_qpel4_h_lowpass_10(&uStack_38,param_2,8,param_3);
  *param_1 = (uStack_38 | *(ulong *)(param_2 + 2)) -
             ((uStack_38 ^ *(ulong *)(param_2 + 2)) >> 1 & 0x7fff7fff7fff7fff);
  uVar1 = *(ulong *)(param_2 + 2 + param_3);
  *(ulong *)((long)param_1 + param_3) =
       (uStack_30 | uVar1) - ((uStack_30 ^ uVar1) >> 1 & 0x7fff7fff7fff7fff);
  uVar1 = *(ulong *)(param_2 + 2 + param_3 * 2);
  *(ulong *)((long)param_1 + param_3 * 2) =
       (uStack_28 | uVar1) - ((uStack_28 ^ uVar1) >> 1 & 0x7fff7fff7fff7fff);
  uVar1 = *(ulong *)(param_2 + 2 + param_3 * 3);
  *(ulong *)((long)param_1 + param_3 * 3) =
       (uStack_20 | uVar1) - ((uStack_20 ^ uVar1) >> 1 & 0x7fff7fff7fff7fff);
  return;
}

