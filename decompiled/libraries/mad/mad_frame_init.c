/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void mad_frame_init(undefined1 (*param_1) [32])

{
  undefined8 uVar1;
  
  *(undefined8 *)param_1[1] = 0;
  *param_1 = ZEXT1232(ZEXT812(0));
  uVar1 = mad_timer_zero._8_8_;
  *(undefined8 *)(param_1[1] + 8) = mad_timer_zero._0_8_;
  *(undefined8 *)(param_1[1] + 0x10) = uVar1;
  *(undefined8 *)param_1[0x122] = 0;
  (*(code *)PTR_memset_0058b470)(param_1[1] + 0x18,0,0x2404);
  return;
}

