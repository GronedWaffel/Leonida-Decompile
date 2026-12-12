/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel4_mc32_10_c(ulong *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uStack_138;
  ulong uStack_130;
  ulong uStack_128;
  ulong uStack_120;
  ulong uStack_118;
  ulong uStack_110;
  ulong uStack_108;
  ulong uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_a8 [144];
  
  lVar2 = param_2 + param_3 * -2;
  uStack_f8 = *(undefined8 *)(param_2 + 2 + param_3 * -2);
  lVar1 = lVar2 + 2 + param_3;
  uStack_f0 = *(undefined8 *)(param_3 + 2 + lVar2);
  uStack_e8 = *(undefined8 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_e0 = *(undefined8 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_d8 = *(undefined8 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_d0 = *(undefined8 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_c8 = *(undefined8 *)(param_3 + lVar1);
  lVar1 = lVar1 + param_3;
  uStack_c0 = *(undefined8 *)(param_3 + lVar1);
  uStack_b8 = *(undefined8 *)(lVar1 + param_3 * 2);
  put_h264_qpel4_v_lowpass_10(&uStack_118,&uStack_e8,8);
  put_h264_qpel4_hv_lowpass_10(&uStack_138,auStack_a8,param_2,8,param_3);
  uVar3 = (uStack_138 | uStack_118) - ((uStack_138 ^ uStack_118) >> 1 & 0x7fff7fff7fff7fff);
  *param_1 = (uVar3 | *param_1) - ((uVar3 ^ *param_1) >> 1 & 0x7fff7fff7fff7fff);
  uVar3 = (uStack_130 | uStack_110) - ((uStack_130 ^ uStack_110) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3) =
       (uVar3 | *(ulong *)((long)param_1 + param_3)) -
       ((uVar3 ^ *(ulong *)((long)param_1 + param_3)) >> 1 & 0x7fff7fff7fff7fff);
  uVar3 = *(ulong *)((long)param_1 + param_3 * 2);
  uVar4 = (uStack_128 | uStack_108) - ((uStack_128 ^ uStack_108) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3 * 2) =
       (uVar4 | uVar3) - ((uVar4 ^ uVar3) >> 1 & 0x7fff7fff7fff7fff);
  uVar3 = *(ulong *)((long)param_1 + param_3 * 3);
  uVar4 = (uStack_120 | uStack_100) - ((uStack_120 ^ uStack_100) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3 * 3) =
       (uVar4 | uVar3) - ((uVar4 ^ uVar3) >> 1 & 0x7fff7fff7fff7fff);
  return;
}

