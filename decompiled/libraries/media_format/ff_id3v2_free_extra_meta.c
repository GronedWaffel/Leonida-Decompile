/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_id3v2_free_extra_meta(undefined8 *param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined8 *puStack_40;
  undefined8 *puStack_38;
  
  puVar3 = (undefined8 *)*param_1;
  puStack_38 = param_1;
  if (puVar3 != (undefined8 *)0x0) {
    do {
      piVar1 = (int *)*puVar3;
      puStack_40 = puVar3;
      if ((piVar1 != (int *)0x0) &&
         ((((puVar2 = id3v2_extra_meta_funcs, *piVar1 == 0x424f4547 ||
            (puVar2 = (undefined1 *)0x5636d0, *piVar1 == 0x43495041)) ||
           (puVar2 = (undefined1 *)0x5636f0, *piVar1 == 0x50414843)) ||
          (puVar2 = (undefined1 *)0x563710, *piVar1 == 0x56495250)))) {
        (**(code **)(puVar2 + 0x18))(puVar3 + 2);
      }
      puVar3 = (undefined8 *)puStack_40[1];
      av_freep(&puStack_40);
    } while (puVar3 != (undefined8 *)0x0);
  }
  *puStack_38 = 0;
  return;
}

