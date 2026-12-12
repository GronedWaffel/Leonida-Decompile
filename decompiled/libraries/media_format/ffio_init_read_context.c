/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ffio_init_read_context(undefined1 (*param_1) [32],long param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  
  auVar1._0_12_ = ZEXT812(0);
  auVar1._12_4_ = 0;
  *(undefined1 (*) [32])(param_1[7] + 0x18) = ZEXT1632(auVar1);
  *param_1 = ZEXT1632(auVar1);
  auVar2 = ZEXT1632(auVar1);
  param_1[5] = auVar2;
  param_1[4] = auVar2;
  param_1[2] = auVar2;
  param_1[1] = auVar2;
  auVar2 = ZEXT1632(auVar1);
  param_1[6] = auVar2;
  param_1[7] = auVar2;
  param_1[3] = auVar2;
  *(long *)(*param_1 + 8) = param_2;
  *(int *)(*param_1 + 0x10) = param_3;
  *(int *)(param_1[8] + 8) = param_3;
  *(long *)(*param_1 + 0x18) = param_2;
  *(long *)(param_1[5] + 0x18) = param_2;
  *(undefined4 *)(param_1[4] + 0x10) = 0;
  *(undefined1 (*) [32])(param_1[1] + 0x10) = auVar2;
  *(undefined4 *)(param_1[6] + 0x18) = 0x8000;
  *(long *)(param_1[2] + 8) = (long)param_3;
  *(long *)param_1[1] = param_2 + param_3;
  *(undefined4 *)(param_1[5] + 0x10) = 0;
  *(undefined1 (*) [16])param_1[4] = ZEXT416(0) << 0x20;
  *(undefined4 *)(param_1[6] + 0x1c) = 3;
  *(undefined8 *)param_1[7] = 0x8000000000000000;
  return;
}

