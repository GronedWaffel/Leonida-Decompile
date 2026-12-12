/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined1 * get_extra_meta_func(int *param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  
  if (param_1 == (int *)0x0) {
    return (undefined1 *)0x0;
  }
  if (param_2 == 0) {
    if (*(char *)((long)param_1 + 2) == 'O' && (short)*param_1 == 0x4547) {
      return id3v2_extra_meta_funcs;
    }
    if (*(char *)((long)param_1 + 2) == 'C' && (short)*param_1 == 0x4950) {
      return (undefined1 *)0x5636d0;
    }
    uVar3 = 3;
    if (*(char *)((long)param_1 + 2) == 'A' && (short)*param_1 == 0x4843) {
      return (undefined1 *)0x5636f0;
    }
  }
  else {
    if (*param_1 == 0x424f4547) {
      return id3v2_extra_meta_funcs;
    }
    if (*param_1 == 0x43495041) {
      return (undefined1 *)0x5636d0;
    }
    uVar3 = 4;
    if (*param_1 == 0x50414843) {
      return (undefined1 *)0x5636f0;
    }
  }
  iVar1 = (*(code *)PTR_memcmp_0058b438)(param_1,&UNK_0058f7b5,uVar3);
  puVar2 = (undefined1 *)0x0;
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)0x563710;
  }
  return puVar2;
}

