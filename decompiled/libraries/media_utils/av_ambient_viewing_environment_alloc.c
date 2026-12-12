/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_ambient_viewing_environment_alloc(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  uVar2 = 0x18;
  puVar1 = (undefined8 *)av_mallocz(0x18);
  if (param_1 != (undefined8 *)0x0) {
    if (puVar1 == (undefined8 *)0x0) {
      uVar2 = 0;
    }
    *param_1 = uVar2;
  }
  if (puVar1 != (undefined8 *)0x0) {
    puVar1[2] = 0x100000000;
    puVar1[1] = 0x100000000;
    *puVar1 = 0x100000000;
  }
  return;
}

