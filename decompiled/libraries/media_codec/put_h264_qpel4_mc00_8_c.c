/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel4_mc00_8_c(undefined4 *param_1,undefined4 *param_2,long param_3)

{
  *param_1 = *param_2;
  *(undefined4 *)((long)param_1 + param_3) = *(undefined4 *)((long)param_2 + param_3);
  *(undefined4 *)((long)param_1 + param_3 * 2) = *(undefined4 *)((long)param_2 + param_3 * 2);
  *(undefined4 *)((long)param_1 + param_3 * 3) = *(undefined4 *)((long)param_2 + param_3 * 3);
  return;
}

