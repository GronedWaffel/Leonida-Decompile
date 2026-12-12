/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
ff_init_desc_cfmt_convert
          (undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)av_malloc(8);
  if (puVar1 == (undefined8 *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    *puVar1 = param_4;
    param_1[3] = puVar1;
    *param_1 = param_2;
    param_1[1] = param_3;
    param_1[4] = chr_convert;
    uVar2 = 0;
  }
  return uVar2;
}

