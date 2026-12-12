/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong get_pixel_format(long param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  uint *puVar6;
  uint uStack_8;
  uint uStack_4;
  
  lVar2 = *(long *)(param_1 + 0x8520);
  switch(*(undefined4 *)(lVar2 + 0x7d4)) {
  case 8:
    lVar3 = *(long *)(param_1 + 8);
    if (*(int *)(lVar2 + 0xc) == 2) {
      uVar5 = (uint)(*(int *)(lVar3 + 0x9c) == 2) * 9 + 4;
    }
    else if (*(int *)(lVar2 + 0xc) == 3) {
      if (*(int *)(lVar3 + 0x98) == 0) {
        uVar5 = 0x47;
      }
      else {
        uVar5 = (uint)(*(int *)(lVar3 + 0x9c) == 2) * 9 + 5;
      }
    }
    else {
      uVar5 = 0xc;
      if (*(int *)(lVar3 + 0x9c) != 2) {
        uVar5 = 0;
      }
    }
    break;
  case 9:
    if (*(int *)(lVar2 + 0xc) == 2) {
      uVar5 = 0x46;
    }
    else if (*(int *)(lVar2 + 0xc) == 3) {
      uVar5 = 0x42;
      if (*(int *)(*(long *)(param_1 + 8) + 0x98) == 0) {
        uVar5 = 0x49;
      }
    }
    else {
      uVar5 = 0x3c;
    }
    break;
  case 10:
    if (*(int *)(lVar2 + 0xc) == 2) {
      uVar5 = 0x40;
    }
    else if (*(int *)(lVar2 + 0xc) == 3) {
      uVar5 = 0x44;
      if (*(int *)(*(long *)(param_1 + 8) + 0x98) == 0) {
        uVar5 = 0x4b;
      }
    }
    else {
      uVar5 = 0x3e;
    }
    break;
  default:
    av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_0058fd8f);
    return 0xbebbb1b7;
  case 0xc:
    if (*(int *)(lVar2 + 0xc) == 2) {
      uVar5 = 0x7f;
    }
    else if (*(int *)(lVar2 + 0xc) == 3) {
      uVar5 = (uint)(*(int *)(*(long *)(param_1 + 8) + 0x98) == 0) * 4 + 0x83;
    }
    else {
      uVar5 = 0x7b;
    }
    break;
  case 0xe:
    if (*(int *)(lVar2 + 0xc) == 2) {
      uVar5 = 0x81;
    }
    else if (*(int *)(lVar2 + 0xc) == 3) {
      uVar5 = (uint)(*(int *)(*(long *)(param_1 + 8) + 0x98) == 0) * 4 + 0x85;
    }
    else {
      uVar5 = 0x7d;
    }
  }
  _uStack_8 = CONCAT44(0xffffffff,uVar5);
  if (param_2 == 0) {
    uVar1 = *(uint *)(*(long *)(param_1 + 8) + 0x88);
    puVar6 = &uStack_4;
    do {
      if (uVar5 == uVar1) {
        return (ulong)uVar1;
      }
      uVar5 = *puVar6;
      puVar6 = puVar6 + 1;
    } while (uVar5 != 0xffffffff);
  }
  uVar4 = ff_get_format(*(long *)(param_1 + 8),&uStack_8);
  return uVar4;
}

