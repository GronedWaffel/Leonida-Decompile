/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void av_dovi_metadata_alloc(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  uVar4 = 0x1ea8;
  puVar3 = (undefined8 *)av_mallocz(0x1ea8);
  if (param_1 != (undefined8 *)0x0) {
    if (puVar3 == (undefined8 *)0x0) {
      uVar4 = 0;
    }
    *param_1 = uVar4;
  }
  uVar2 = _UNK_005e3cb8;
  uVar1 = _UNK_005e3cb0;
  uVar4 = _UNK_005e3ca8;
  if (puVar3 != (undefined8 *)0x0) {
    *puVar3 = _UNK_005e3ca0;
    puVar3[1] = uVar4;
    puVar3[2] = uVar1;
    puVar3[3] = uVar2;
    puVar3[4] = 0x4c;
    puVar3[5] = 0;
  }
  return;
}

