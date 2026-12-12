/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong avio_read_partial(long param_1,undefined8 param_2,uint param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  uint uVar3;
  
  if ((int)param_3 < 0) {
    return 0xffffffea;
  }
  if ((*(code **)(param_1 + 0x30) != (code *)0x0) && (*(int *)(param_1 + 0x58) != 0)) {
    uVar1 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x28),param_2,param_3);
    if (0 < (int)uVar1) {
      *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + (uVar1 & 0xffffffff);
    }
    return uVar1;
  }
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  uVar3 = *(int *)(param_1 + 0x20) - (int)uVar2;
  if (uVar3 == 0) {
    fill_buffer(param_1);
    uVar2 = *(undefined8 *)(param_1 + 0x18);
    uVar3 = *(int *)(param_1 + 0x20) - (int)uVar2;
  }
  if ((int)uVar3 < (int)param_3) {
    param_3 = uVar3;
  }
  (*(code *)PTR_memcpy_0058b460)(param_2,uVar2,(long)(int)param_3);
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + (long)(int)param_3;
  if (param_3 == 0) {
    if (*(uint *)(param_1 + 0x54) != 0) {
      return (ulong)*(uint *)(param_1 + 0x54);
    }
    if (*(int *)(param_1 + 0x50) != 0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
      fill_buffer(param_1);
      if (*(int *)(param_1 + 0x50) != 0) {
        return 0xdfb9b0bb;
      }
    }
  }
  return (ulong)param_3;
}

