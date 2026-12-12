/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel4_mc32_12_c(ulong *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uStack_1c8;
  ulong uStack_1c0;
  ulong uStack_1b8;
  ulong uStack_1b0;
  ulong uStack_1a8;
  ulong uStack_1a0;
  ulong uStack_198;
  ulong uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_138 [288];
  
  lVar2 = param_2 + param_3 * -2;
  uStack_188 = *(undefined8 *)(param_2 + 2 + param_3 * -2);
  lVar1 = lVar2 + 2 + param_3;
  uStack_180 = *(undefined8 *)(param_3 + 2 + lVar2);
  uStack_178 = *(undefined8 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_170 = *(undefined8 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_168 = *(undefined8 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_160 = *(undefined8 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_158 = *(undefined8 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_150 = *(undefined8 *)(param_3 + lVar1);
  uStack_148 = *(undefined8 *)(lVar1 + param_3 * 2);
  put_h264_qpel4_v_lowpass_12(&uStack_1a8,&uStack_178,8);
  put_h264_qpel4_hv_lowpass_12(&uStack_1c8,auStack_138,param_2,8,param_3);
  uVar3 = (uStack_1c8 | uStack_1a8) - ((uStack_1c8 ^ uStack_1a8) >> 1 & 0x7fff7fff7fff7fff);
  *param_1 = (uVar3 | *param_1) - ((uVar3 ^ *param_1) >> 1 & 0x7fff7fff7fff7fff);
  uVar3 = (uStack_1c0 | uStack_1a0) - ((uStack_1c0 ^ uStack_1a0) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3) =
       (uVar3 | *(ulong *)((long)param_1 + param_3)) -
       ((uVar3 ^ *(ulong *)((long)param_1 + param_3)) >> 1 & 0x7fff7fff7fff7fff);
  uVar3 = *(ulong *)((long)param_1 + param_3 * 2);
  uVar4 = (uStack_1b8 | uStack_198) - ((uStack_1b8 ^ uStack_198) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3 * 2) =
       (uVar4 | uVar3) - ((uVar4 ^ uVar3) >> 1 & 0x7fff7fff7fff7fff);
  uVar3 = *(ulong *)((long)param_1 + param_3 * 3);
  uVar4 = (uStack_1b0 | uStack_190) - ((uStack_1b0 ^ uStack_190) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3 * 3) =
       (uVar4 | uVar3) - ((uVar4 ^ uVar3) >> 1 & 0x7fff7fff7fff7fff);
  return;
}

