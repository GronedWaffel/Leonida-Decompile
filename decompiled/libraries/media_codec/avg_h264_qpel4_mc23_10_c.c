/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel4_mc23_10_c(ulong *param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uStack_e8;
  ulong uStack_e0;
  ulong uStack_d8;
  ulong uStack_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  ulong uStack_b8;
  ulong uStack_b0;
  undefined1 auStack_a8 [144];
  
  put_h264_qpel4_h_lowpass_10(&uStack_c8,param_2 + param_3,8,param_3);
  put_h264_qpel4_hv_lowpass_10(&uStack_e8,auStack_a8,param_2,8,param_3);
  uVar1 = (uStack_e8 | uStack_c8) - ((uStack_e8 ^ uStack_c8) >> 1 & 0x7fff7fff7fff7fff);
  *param_1 = (uVar1 | *param_1) - ((uVar1 ^ *param_1) >> 1 & 0x7fff7fff7fff7fff);
  uVar1 = (uStack_e0 | uStack_c0) - ((uStack_e0 ^ uStack_c0) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3) =
       (uVar1 | *(ulong *)((long)param_1 + param_3)) -
       ((uVar1 ^ *(ulong *)((long)param_1 + param_3)) >> 1 & 0x7fff7fff7fff7fff);
  uVar1 = *(ulong *)((long)param_1 + param_3 * 2);
  uVar2 = (uStack_d8 | uStack_b8) - ((uStack_d8 ^ uStack_b8) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3 * 2) =
       (uVar2 | uVar1) - ((uVar2 ^ uVar1) >> 1 & 0x7fff7fff7fff7fff);
  uVar1 = *(ulong *)((long)param_1 + param_3 * 3);
  uVar2 = (uStack_d0 | uStack_b0) - ((uStack_d0 ^ uStack_b0) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3 * 3) =
       (uVar2 | uVar1) - ((uVar2 ^ uVar1) >> 1 & 0x7fff7fff7fff7fff);
  return;
}

