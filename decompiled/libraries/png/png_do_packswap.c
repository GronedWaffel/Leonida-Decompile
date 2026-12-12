/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_do_packswap(long param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  
  bVar1 = *(byte *)(param_1 + 0x11);
  if (bVar1 < 8) {
    if (bVar1 == 1) {
      puVar3 = onebppswaptable;
    }
    else if (bVar1 == 4) {
      puVar3 = fourbppswaptable;
    }
    else {
      if (bVar1 != 2) {
        return;
      }
      puVar3 = twobppswaptable;
    }
    if (0 < *(long *)(param_1 + 8)) {
      pbVar2 = param_2 + *(long *)(param_1 + 8);
      do {
        *param_2 = puVar3[*param_2];
        param_2 = param_2 + 1;
      } while (param_2 < pbVar2);
    }
  }
  return;
}

