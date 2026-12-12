/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel8_mc00_8_c(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  *param_1 = *param_2;
  *(undefined8 *)((long)param_1 + param_3) = *(undefined8 *)((long)param_2 + param_3);
  *(undefined8 *)((long)param_1 + param_3 * 2) = *(undefined8 *)((long)param_2 + param_3 * 2);
  *(undefined8 *)((long)param_1 + param_3 * 3) = *(undefined8 *)((long)param_2 + param_3 * 3);
  *(undefined8 *)((long)param_1 + param_3 * 4) = *(undefined8 *)((long)param_2 + param_3 * 4);
  *(undefined8 *)((long)param_1 + param_3 * 5) = *(undefined8 *)((long)param_2 + param_3 * 5);
  *(undefined8 *)((long)param_1 + param_3 * 6) = *(undefined8 *)((long)param_2 + param_3 * 6);
  *(undefined8 *)((long)param_1 + param_3 * 7) = *(undefined8 *)((long)param_2 + param_3 * 7);
  return;
}

