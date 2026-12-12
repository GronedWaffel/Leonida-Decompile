/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel4_mc00_16_c(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  *param_1 = *param_2;
  *(undefined8 *)((long)param_1 + param_3) = *(undefined8 *)((long)param_2 + param_3);
  *(undefined8 *)((long)param_1 + param_3 * 2) = *(undefined8 *)((long)param_2 + param_3 * 2);
  *(undefined8 *)((long)param_1 + param_3 * 3) = *(undefined8 *)((long)param_2 + param_3 * 3);
  return;
}

