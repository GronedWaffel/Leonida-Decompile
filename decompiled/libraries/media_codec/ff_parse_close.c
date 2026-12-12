/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_parse_close(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)*param_1;
  *(undefined8 *)*param_1 = 0;
  (*(code *)PTR_free_0058b468)(uVar1);
  return;
}

