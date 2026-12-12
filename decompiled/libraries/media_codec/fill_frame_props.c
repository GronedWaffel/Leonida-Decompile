/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */

int fill_frame_props(long param_1,long param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x11c) == 2) {
    *(undefined4 *)(param_2 + 0x11c) = *(undefined4 *)(param_1 + 0x90);
    iVar1 = *(int *)(param_2 + 0x120);
  }
  else {
    iVar1 = *(int *)(param_2 + 0x120);
  }
  if (iVar1 == 2) {
    *(undefined4 *)(param_2 + 0x120) = *(undefined4 *)(param_1 + 0x94);
    iVar1 = *(int *)(param_2 + 0x124);
  }
  else {
    iVar1 = *(int *)(param_2 + 0x124);
  }
  if (iVar1 == 2) {
    *(undefined4 *)(param_2 + 0x124) = *(undefined4 *)(param_1 + 0x98);
    iVar1 = *(int *)(param_2 + 0x118);
  }
  else {
    iVar1 = *(int *)(param_2 + 0x118);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_2 + 0x118) = *(undefined4 *)(param_1 + 0x9c);
    iVar1 = *(int *)(param_2 + 0x128);
  }
  else {
    iVar1 = *(int *)(param_2 + 0x128);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_2 + 0x128) = *(undefined4 *)(param_1 + 0xa0);
    iVar1 = *(int *)(param_2 + 0x1a0);
  }
  else {
    iVar1 = *(int *)(param_2 + 0x1a0);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_2 + 0x1a0) = *(undefined4 *)(param_1 + 0x35c);
    iVar1 = *(int *)(param_1 + 0xc);
  }
  else {
    iVar1 = *(int *)(param_1 + 0xc);
  }
  if (iVar1 == 0) {
    if (*(int *)(param_2 + 0x7c) == 0) {
      *(undefined8 *)(param_2 + 0x7c) = *(undefined8 *)(param_1 + 0x80);
      iVar1 = *(int *)(param_2 + 0x74);
    }
    else {
      iVar1 = *(int *)(param_2 + 0x74);
    }
    if (iVar1 == -1) {
      *(undefined4 *)(param_2 + 0x74) = *(undefined4 *)(param_1 + 0x88);
      return 0;
    }
  }
  else if (*(int *)(*(long *)(param_1 + 0x10) + 0x10) == 1) {
    if (*(int *)(param_2 + 0x74) == -1) {
      *(undefined4 *)(param_2 + 0x74) = *(undefined4 *)(param_1 + 0x15c);
      iVar1 = *(int *)(param_2 + 0x184);
    }
    else {
      iVar1 = *(int *)(param_2 + 0x184);
    }
    if ((iVar1 == 0) && (iVar1 = av_channel_layout_copy(param_2 + 0x180,param_1 + 0x160), iVar1 < 0)
       ) {
      return iVar1;
    }
    if (*(int *)(param_2 + 0xb4) == 0) {
      *(undefined4 *)(param_2 + 0xb4) = *(undefined4 *)(param_1 + 0x158);
      return 0;
    }
  }
  return 0;
}

