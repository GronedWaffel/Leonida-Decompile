/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_chunk_warning(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined1 auStack_f8 [224];
  
  puVar1 = PTR___stderrp_0058b740;
  if (param_1 != 0) {
    png_format_buffer(param_1,auStack_f8);
    png_warning(param_1,auStack_f8);
    return;
  }
  (*(code *)PTR_fprintf_0058b498)(*(undefined8 *)PTR___stderrp_0058b740,&UNK_0058bf98,param_2);
  (*(code *)PTR_fputc_0058b748)(10,*(undefined8 *)puVar1);
  return;
}

