/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel4_mc00_16_c(ulong *param_1,ulong *param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  
  *param_1 = (*param_2 | *param_1) - ((*param_2 ^ *param_1) >> 1 & 0x7fff7fff7fff7fff);
  *(ulong *)((long)param_1 + param_3) =
       (*(ulong *)((long)param_2 + param_3) | *(ulong *)((long)param_1 + param_3)) -
       ((*(ulong *)((long)param_2 + param_3) ^ *(ulong *)((long)param_1 + param_3)) >> 1 &
       0x7fff7fff7fff7fff);
  uVar1 = *(ulong *)((long)param_2 + param_3 * 2);
  uVar2 = *(ulong *)((long)param_1 + param_3 * 2);
  *(ulong *)((long)param_1 + param_3 * 2) =
       (uVar1 | uVar2) - ((uVar1 ^ uVar2) >> 1 & 0x7fff7fff7fff7fff);
  uVar1 = *(ulong *)((long)param_2 + param_3 * 3);
  uVar2 = *(ulong *)((long)param_1 + param_3 * 3);
  *(ulong *)((long)param_1 + param_3 * 3) =
       (uVar1 | uVar2) - ((uVar1 ^ uVar2) >> 1 & 0x7fff7fff7fff7fff);
  return;
}

