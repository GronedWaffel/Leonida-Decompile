/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_h264_set_erpic(undefined1 (*param_1) [32],undefined8 *param_2)

{
  *(undefined8 *)param_1[2] = 0;
  param_1[1] = ZEXT1232(ZEXT812(0));
  *param_1 = ZEXT1232(ZEXT812(0));
  if (param_2 != (undefined8 *)0x0) {
    *(undefined8 *)*param_1 = *param_2;
    *(undefined8 **)(*param_1 + 8) = param_2 + 1;
    *(undefined8 *)(*param_1 + 0x18) = param_2[10];
    *(undefined8 *)(param_1[1] + 8) = param_2[0xf];
    *(undefined8 *)param_1[1] = param_2[0xb];
    *(undefined8 *)(param_1[1] + 0x10) = param_2[0x10];
    *(undefined8 *)(param_1[1] + 0x18) = param_2[0xd];
    *(undefined4 *)param_1[2] = *(undefined4 *)(param_2 + 0x57);
  }
  return;
}

