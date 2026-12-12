/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int frame_configure_elements(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  lVar1 = *(long *)(param_1 + 0x20);
  lVar5 = 0;
  do {
    lVar2 = *(long *)(lVar1 + 0x2a0 + lVar5 * 8);
    if (lVar2 != 0) {
      *(long *)(lVar2 + 0x9e48) = lVar2 + 0x4e40;
      *(long *)(lVar2 + 0x13c08) = lVar2 + 0xec00;
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x40);
  lVar5 = 0;
  do {
    lVar2 = *(long *)(lVar1 + 0x4a0 + lVar5 * 8);
    if (lVar2 != 0) {
      *(long *)(lVar2 + 0x9e48) = lVar2 + 0x4e40;
      *(long *)(lVar2 + 0x13c08) = lVar2 + 0xec00;
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x40);
  lVar5 = 0;
  do {
    lVar2 = *(long *)(lVar1 + 0x6a0 + lVar5 * 8);
    if (lVar2 != 0) {
      *(long *)(lVar2 + 0x9e48) = lVar2 + 0x4e40;
      *(long *)(lVar2 + 0x13c08) = lVar2 + 0xec00;
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x40);
  lVar5 = 0;
  do {
    lVar2 = *(long *)(lVar1 + 0x8a0 + lVar5 * 8);
    if (lVar2 != 0) {
      *(long *)(lVar2 + 0x9e48) = lVar2 + 0x4e40;
      *(long *)(lVar2 + 0x13c08) = lVar2 + 0xec00;
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x40);
  av_frame_unref(*(undefined8 *)(lVar1 + 0xb8));
  if (*(int *)(param_1 + 0x164) == 0) {
    iVar3 = 1;
  }
  else {
    lVar5 = *(long *)(lVar1 + 0xb8);
    *(undefined4 *)(lVar5 + 0x70) = 0x800;
    iVar3 = ff_get_buffer(param_1,lVar5,0);
    if ((-1 < iVar3) && (iVar4 = *(int *)(param_1 + 0x164), iVar3 = 0, 0 < iVar4)) {
      lVar5 = 0;
      do {
        lVar2 = *(long *)(lVar1 + 0x2560 + lVar5 * 8);
        if (lVar2 != 0) {
          *(undefined8 *)(lVar2 + 0x9da8) =
               *(undefined8 *)(*(long *)(*(long *)(lVar1 + 0xb8) + 0x60) + lVar5 * 8);
          iVar4 = *(int *)(param_1 + 0x164);
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 < iVar4);
      iVar3 = 0;
    }
  }
  return iVar3;
}

