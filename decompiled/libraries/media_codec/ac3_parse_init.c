/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ac3_parse_init(long *param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = *param_1;
  *(undefined4 *)(lVar1 + 0x30) = 7;
  uVar2 = av_crc_get_table(1);
  *(undefined8 *)(lVar1 + 0x40) = uVar2;
  *(code **)(lVar1 + 0x38) = ac3_sync;
  return 0;
}

