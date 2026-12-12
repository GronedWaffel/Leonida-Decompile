/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel4_mc23_14_c(ulong *param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uStack_178;
  ulong uStack_170;
  ulong uStack_168;
  ulong uStack_160;
  ulong uStack_158;
  ulong uStack_150;
  ulong uStack_148;
  ulong uStack_140;
  undefined1 auStack_138 [288];
  
  put_h264_qpel4_h_lowpass_14(&uStack_158,param_2 + param_3,8,param_3);
  put_h264_qpel4_hv_lowpass_14(&uStack_178,auStack_138,param_2,8,param_3);
  uVar1 = (uStack_178 | uStack_158) - ((uStack_178 ^ uStack_158) >> 1 & 0x7fff7fff7fff7fff);
  *param_1 = (uVar1 | *param_1) - ((uVar1 ^ *param_1) >> 1 & 0x7fff7fff7fff7fff);
  uVar1 = (uStack_170 | uStack_150) - ((uStack_170 ^ uStack_150) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3) =
       (uVar1 | *(ulong *)((long)param_1 + param_3)) -
       ((uVar1 ^ *(ulong *)((long)param_1 + param_3)) >> 1 & 0x7fff7fff7fff7fff);
  uVar1 = *(ulong *)((long)param_1 + param_3 * 2);
  uVar2 = (uStack_168 | uStack_148) - ((uStack_168 ^ uStack_148) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3 * 2) =
       (uVar2 | uVar1) - ((uVar2 ^ uVar1) >> 1 & 0x7fff7fff7fff7fff);
  uVar1 = *(ulong *)((long)param_1 + param_3 * 3);
  uVar2 = (uStack_160 | uStack_140) - ((uStack_160 ^ uStack_140) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3 * 3) =
       (uVar2 | uVar1) - ((uVar2 ^ uVar1) >> 1 & 0x7fff7fff7fff7fff);
  return;
}

