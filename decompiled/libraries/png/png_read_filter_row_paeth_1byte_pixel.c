/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_read_filter_row_paeth_1byte_pixel(long param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  lVar2 = *(long *)(param_1 + 8);
  bVar1 = *param_3;
  uVar7 = (uint)*param_2 + (uint)bVar1;
  *param_2 = (byte)uVar7;
  if (1 < lVar2) {
    pbVar6 = param_2 + 1;
    uVar5 = (uint)bVar1;
    do {
      param_3 = param_3 + 1;
      bVar1 = *param_3;
      uVar7 = uVar7 & 0xff;
      uVar10 = uVar7 - uVar5;
      uVar8 = bVar1 - uVar5;
      uVar3 = -uVar8;
      if ((int)-uVar8 < 0) {
        uVar3 = uVar8;
      }
      uVar4 = -uVar10;
      if ((int)-uVar10 < 0) {
        uVar4 = uVar10;
      }
      uVar9 = -(uVar10 + uVar8);
      if ((int)uVar9 < 0) {
        uVar9 = uVar10 + uVar8;
      }
      if (uVar4 < uVar3) {
        uVar7 = (uint)bVar1;
        uVar3 = uVar4;
      }
      if (uVar9 < uVar3) {
        uVar7 = uVar5;
      }
      uVar7 = *pbVar6 + uVar7;
      *pbVar6 = (byte)uVar7;
      pbVar6 = pbVar6 + 1;
      uVar5 = (uint)bVar1;
    } while (pbVar6 < param_2 + lVar2);
  }
  return;
}

