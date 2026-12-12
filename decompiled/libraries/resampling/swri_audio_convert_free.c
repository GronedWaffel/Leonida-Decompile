/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void swri_audio_convert_free(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *param_1;
  *param_1 = 0;
  (*(code *)PTR_free_0058b468)(uVar1);
  return;
}

