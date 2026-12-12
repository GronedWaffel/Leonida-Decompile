/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 * av_find_input_format(undefined8 param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uStack_30;
  
  uStack_30 = 0;
  do {
    puVar2 = (undefined8 *)av_demuxer_iterate(&uStack_30);
    if (puVar2 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    iVar1 = av_match_name(param_1,*puVar2);
  } while (iVar1 == 0);
  return puVar2;
}

