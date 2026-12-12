/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_destroy_png_struct(long param_1)

{
  undefined1 auStack_498 [912];
  code *pcStack_108;
  
  if (param_1 != 0) {
    (*(code *)PTR_memcpy_0058b460)(auStack_498,param_1,0x488);
    (*(code *)PTR_memset_0058b470)(param_1,0,0x488);
    if (pcStack_108 == (code *)0x0) {
      (*(code *)PTR_free_0058b468)(param_1);
    }
    else {
      (*pcStack_108)(auStack_498,param_1);
    }
    png_free_jmpbuf(auStack_498);
  }
  return;
}

