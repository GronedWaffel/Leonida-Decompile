/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void av_mastering_display_metadata_alloc_size(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  uVar4 = 0x58;
  puVar3 = (undefined8 *)av_mallocz(0x58);
  if (param_1 != (undefined8 *)0x0) {
    if (puVar3 == (undefined8 *)0x0) {
      uVar4 = 0;
    }
    *param_1 = uVar4;
  }
  uVar2 = _UNK_005e1198;
  uVar1 = _UNK_005e1190;
  uVar4 = _UNK_005e1188;
  if (puVar3 != (undefined8 *)0x0) {
    *puVar3 = _UNK_005e1180;
    puVar3[1] = uVar4;
    puVar3[2] = uVar1;
    puVar3[3] = uVar2;
    uVar4 = _UNK_005e4530;
    puVar3[4] = _UNK_005e4530;
    puVar3[5] = uVar4;
    puVar3[6] = uVar4;
    puVar3[7] = uVar4;
    puVar3[8] = uVar4;
    puVar3[9] = uVar4;
  }
  return;
}

