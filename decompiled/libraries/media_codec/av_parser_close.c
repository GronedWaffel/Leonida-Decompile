/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_parser_close(long param_1)

{
  code *pcVar1;
  
  if (param_1 != 0) {
    pcVar1 = *(code **)(*(long *)(param_1 + 8) + 0x30);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_1);
    }
    av_freep(param_1);
    (*(code *)PTR_free_0058b468)(param_1);
    return;
  }
  return;
}

