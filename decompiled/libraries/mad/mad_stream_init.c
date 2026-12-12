/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void mad_stream_init(undefined1 (*param_1) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  
  auVar1._0_12_ = ZEXT812(0);
  auVar1._12_4_ = 0;
  *(undefined1 (*) [16])(*param_1 + 0xc) = auVar1;
  *param_1 = auVar1;
  param_1[2] = auVar1;
  *(undefined8 *)param_1[3] = 0;
  mad_bit_init(param_1[3] + 8,0);
  mad_bit_init(param_1[4] + 8,0);
  auVar2._0_12_ = ZEXT812(0);
  auVar2._12_4_ = 0;
  *(undefined4 *)(param_1[5] + 8) = 0;
  *(undefined4 *)param_1[7] = 0;
  param_1[6] = auVar2;
  return;
}

