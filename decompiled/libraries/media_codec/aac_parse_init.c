/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 aac_parse_init(long *param_1)

{
  long lVar1;
  
  lVar1 = *param_1;
  *(undefined4 *)(lVar1 + 0x30) = 7;
  *(code **)(lVar1 + 0x38) = aac_sync;
  return 0;
}

