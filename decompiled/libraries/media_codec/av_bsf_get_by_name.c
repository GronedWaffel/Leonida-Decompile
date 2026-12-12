/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined1 * av_bsf_get_by_name(long param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  if (param_1 == 0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    puVar2 = ff_source_bsf;
    iVar1 = (*(code *)PTR_strcmp_0058b4c0)(ff_source_bsf._0_8_,param_1);
    if (iVar1 != 0) {
      iVar1 = (*(code *)PTR_strcmp_0058b4c0)(ff_sink_bsf._0_8_,param_1);
      puVar2 = (undefined1 *)0x0;
      if (iVar1 == 0) {
        puVar2 = ff_sink_bsf;
      }
    }
  }
  return puVar2;
}

