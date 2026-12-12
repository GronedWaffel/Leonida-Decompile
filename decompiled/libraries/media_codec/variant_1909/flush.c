/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void flush(long param_1)

{
  long lVar1;
  undefined *puVar2;
  
  puVar2 = PTR_memset_0058b470;
  lVar1 = *(long *)(param_1 + 0x20);
  (*(code *)PTR_memset_0058b470)(lVar1 + 0x4a0,0,0x2000);
  (*(code *)puVar2)(lVar1 + 0x48c0,0,0x1200);
  *(undefined4 *)(lVar1 + 0x458) = 0;
  *(undefined4 *)(lVar1 + 0x80c4) = 0;
  return;
}

