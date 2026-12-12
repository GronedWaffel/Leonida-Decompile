/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long av_stereo3d_create_side_data(undefined8 param_1)

{
  undefined1 (*pauVar1) [32];
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  
  lVar4 = av_frame_new_side_data(param_1,2,0x24);
  uVar3 = _UNK_005b0128;
  uVar2 = _UNK_005b0120;
  if (lVar4 != 0) {
    pauVar1 = *(undefined1 (**) [32])(lVar4 + 8);
    *pauVar1 = ZEXT1232(ZEXT812(0));
    *(undefined4 *)pauVar1[1] = 0;
    lVar4 = *(long *)(lVar4 + 8);
    *(undefined8 *)(lVar4 + 0x14) = uVar2;
    *(undefined8 *)(lVar4 + 0x1c) = uVar3;
    return lVar4;
  }
  return 0;
}

