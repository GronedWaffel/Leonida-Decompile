/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long avio_size(long param_1)

{
  long lVar1;
  
  if (param_1 == 0) {
    return -0x16;
  }
  if (*(long *)(param_1 + 0x110) != 0) {
    return *(long *)(param_1 + 0x110);
  }
  if (*(code **)(param_1 + 0x40) == (code *)0x0) {
    return -0x4e;
  }
  lVar1 = (**(code **)(param_1 + 0x40))(*(undefined8 *)(param_1 + 0x28),0,0x10000);
  if (lVar1 < 0) {
    lVar1 = (**(code **)(param_1 + 0x40))(*(undefined8 *)(param_1 + 0x28),0xffffffffffffffff,2);
    if (-1 < lVar1) {
      (**(code **)(param_1 + 0x40))
                (*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x48),0);
      return lVar1 + 1;
    }
  }
  return lVar1;
}

