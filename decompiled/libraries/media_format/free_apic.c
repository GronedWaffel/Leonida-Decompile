/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void free_apic(long param_1)

{
  undefined8 uVar1;
  
  av_buffer_unref();
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = 0;
  (*(code *)PTR_free_0058b468)(uVar1);
  return;
}

