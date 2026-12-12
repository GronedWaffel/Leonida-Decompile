/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_frame_move_ref(long param_1,undefined1 (*param_2) [32])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  
  (*(code *)PTR_memcpy_0058b460)(param_1,param_2,0x1a8);
  if (*(undefined1 (**) [32])param_2[3] == param_2) {
    *(long *)(param_1 + 0x60) = param_1;
  }
  auVar1._0_12_ = ZEXT812(0);
  auVar1._12_4_ = 0;
  *(undefined8 *)param_2[0xd] = 0;
  param_2[4] = ZEXT1632(auVar1);
  param_2[9] = ZEXT1632(auVar1);
  auVar2 = ZEXT1632(auVar1);
  param_2[0xc] = auVar2;
  param_2[0xb] = auVar2;
  param_2[10] = auVar2;
  param_2[8] = auVar2;
  auVar2 = ZEXT1632(auVar1);
  param_2[7] = auVar2;
  param_2[6] = auVar2;
  param_2[5] = auVar2;
  param_2[3] = auVar2;
  param_2[2] = auVar2;
  param_2[1] = auVar2;
  *param_2 = auVar2;
  *(undefined8 *)(param_2[4] + 0x10) = 0x8000000000000000;
  *(undefined8 *)(param_2[4] + 8) = 0x8000000000000000;
  *(undefined8 *)(param_2[9] + 0x10) = 0x8000000000000000;
  *(undefined4 *)(param_2[4] + 0x1c) = 1;
  *(undefined4 *)param_2[4] = 1;
  *(undefined4 *)(param_2[3] + 0x14) = 0xffffffff;
  *(undefined1 (**) [32])param_2[3] = param_2;
  *(undefined8 *)(param_2[8] + 0x1c) = 0x200000002;
  *(undefined4 *)(param_2[9] + 4) = 2;
  *(undefined4 *)(param_2[8] + 0x14) = 0;
  return;
}

