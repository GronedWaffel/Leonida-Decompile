/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 png_image_read_header(long *param_1)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  
  lVar3 = *(long *)*param_1;
  lVar4 = ((long *)*param_1)[1];
  png_set_benign_errors(lVar3,1);
  png_read_info(lVar3,lVar4);
  *(undefined8 *)((long)param_1 + 0xc) = *(undefined8 *)(lVar3 + 400);
  bVar1 = *(byte *)(lVar3 + 0x1ff);
  uVar5 = bVar1 & 2;
  if ((bVar1 & 4) == 0) {
    uVar5 = *(short *)(lVar3 + 0x1f8) != 0 | uVar5;
  }
  else {
    uVar5 = uVar5 | 1;
  }
  bVar2 = *(byte *)(lVar3 + 0x200);
  uVar6 = uVar5 + 4;
  if (bVar2 != 0x10) {
    uVar6 = uVar5;
  }
  *(uint *)((long)param_1 + 0x14) = uVar6 + (bVar1 & 1) * 8;
  if (((uVar6 & 2) != 0) && ((*(ushort *)(lVar3 + 0x482) & 0x8042) == 2)) {
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 1;
  }
  if (bVar1 == 3) {
    uVar5 = (uint)*(ushort *)(lVar3 + 0x1f0);
  }
  else {
    uVar5 = 0x100;
    if (bVar1 == 0) {
      uVar5 = 1 << (bVar2 & 0x1f);
    }
  }
  uVar6 = 0x100;
  if (uVar5 < 0x100) {
    uVar6 = uVar5;
  }
  *(uint *)((long)param_1 + 0x1c) = uVar6;
  return 1;
}

