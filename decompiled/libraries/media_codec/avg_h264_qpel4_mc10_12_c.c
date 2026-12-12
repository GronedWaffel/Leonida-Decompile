/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel4_mc10_12_c(ulong *param_1,ulong *param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uStack_38;
  ulong uStack_30;
  ulong uStack_28;
  ulong uStack_20;
  
  put_h264_qpel4_h_lowpass_12(&uStack_38,param_2,8,param_3);
  uVar2 = (uStack_38 | *param_2) - ((uStack_38 ^ *param_2) >> 1 & 0x7fff7fff7fff7fff);
  *param_1 = (uVar2 | *param_1) - ((uVar2 ^ *param_1) >> 1 & 0x7fff7fff7fff7fff);
  uVar2 = (uStack_30 | *(ulong *)((long)param_2 + param_3)) -
          ((uStack_30 ^ *(ulong *)((long)param_2 + param_3)) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3) =
       (uVar2 | *(ulong *)((long)param_1 + param_3)) -
       ((uVar2 ^ *(ulong *)((long)param_1 + param_3)) >> 1 & 0x7fff7fff7fff7fff);
  uVar2 = *(ulong *)((long)param_2 + param_3 * 2);
  uVar1 = *(ulong *)((long)param_1 + param_3 * 2);
  uVar2 = (uStack_28 | uVar2) - ((uStack_28 ^ uVar2) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3 * 2) =
       (uVar2 | uVar1) - ((uVar2 ^ uVar1) >> 1 & 0x7fff7fff7fff7fff);
  param_3 = param_3 * 3;
  uVar2 = (uStack_20 | *(ulong *)((long)param_2 + param_3)) -
          ((uStack_20 ^ *(ulong *)((long)param_2 + param_3)) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3) =
       (uVar2 | *(ulong *)((long)param_1 + param_3)) -
       ((uVar2 ^ *(ulong *)((long)param_1 + param_3)) >> 1 & 0x7fff7fff7fff7fff);
  return;
}

