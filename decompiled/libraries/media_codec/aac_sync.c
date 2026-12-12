/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 aac_sync(undefined8 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  undefined1 auStack_70 [24];
  undefined8 uStack_58;
  
  uStack_58 = swap_bytes(param_1);
  uVar1 = ff_adts_header_parse_buf((long)&uStack_58 + 1,auStack_70);
  if (-1 < (int)uVar1) {
    *param_2 = 0;
    *param_3 = 1;
    return uVar1;
  }
  return 0;
}

