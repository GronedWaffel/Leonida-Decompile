/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel4_mc00_8_c(uint *param_1,uint *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  
  *param_1 = (*param_2 | *param_1) - ((*param_2 ^ *param_1) >> 1 & 0x7f7f7f7f);
  *(uint *)((long)param_1 + param_3) =
       (*(uint *)((long)param_2 + param_3) | *(uint *)((long)param_1 + param_3)) -
       ((*(uint *)((long)param_2 + param_3) ^ *(uint *)((long)param_1 + param_3)) >> 1 & 0x7f7f7f7f)
  ;
  uVar1 = *(uint *)((long)param_2 + param_3 * 2);
  uVar2 = *(uint *)((long)param_1 + param_3 * 2);
  *(uint *)((long)param_1 + param_3 * 2) = (uVar1 | uVar2) - ((uVar1 ^ uVar2) >> 1 & 0x7f7f7f7f);
  uVar1 = *(uint *)((long)param_2 + param_3 * 3);
  uVar2 = *(uint *)((long)param_1 + param_3 * 3);
  *(uint *)((long)param_1 + param_3 * 3) = (uVar1 | uVar2) - ((uVar1 ^ uVar2) >> 1 & 0x7f7f7f7f);
  return;
}

