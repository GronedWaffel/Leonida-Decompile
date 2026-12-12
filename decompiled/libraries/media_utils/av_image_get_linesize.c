/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint av_image_get_linesize(undefined8 param_1,int param_2,int param_3)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  
  lVar2 = av_pix_fmt_desc_get();
  if (lVar2 == 0) {
    return 0xffffffea;
  }
  uVar1 = *(ulong *)(lVar2 + 0x10);
  if ((uVar1 & 8) != 0) {
    return 0xffffffea;
  }
  auStack_38._0_12_ = ZEXT812(0);
  auStack_38._12_4_ = 0;
  auStack_28 = auStack_38;
  lVar4 = (long)*(int *)(lVar2 + 0x18);
  if (*(int *)(auStack_38 + lVar4 * 4) < *(int *)(lVar2 + 0x1c)) {
    *(int *)(auStack_38 + lVar4 * 4) = *(int *)(lVar2 + 0x1c);
    *(undefined4 *)(auStack_28 + lVar4 * 4) = 0;
    iVar5 = *(int *)(lVar2 + 0x30);
    lVar4 = (long)*(int *)(lVar2 + 0x2c);
    if (iVar5 <= *(int *)(auStack_38 + lVar4 * 4)) goto code_r0x004c64fe;
code_r0x004c6538:
    *(int *)(auStack_38 + lVar4 * 4) = iVar5;
    *(undefined4 *)(auStack_28 + lVar4 * 4) = 1;
    iVar5 = *(int *)(lVar2 + 0x44);
    lVar4 = (long)*(int *)(lVar2 + 0x40);
    if (iVar5 <= *(int *)(auStack_38 + lVar4 * 4)) goto code_r0x004c650a;
code_r0x004c654f:
    *(int *)(auStack_38 + lVar4 * 4) = iVar5;
    *(undefined4 *)(auStack_28 + lVar4 * 4) = 2;
    iVar5 = *(int *)(lVar2 + 0x58);
    lVar4 = (long)*(int *)(lVar2 + 0x54);
    if (iVar5 <= *(int *)(auStack_38 + lVar4 * 4)) goto joined_r0x004c6573;
  }
  else {
    iVar5 = *(int *)(lVar2 + 0x30);
    lVar4 = (long)*(int *)(lVar2 + 0x2c);
    if (*(int *)(auStack_38 + lVar4 * 4) < iVar5) goto code_r0x004c6538;
code_r0x004c64fe:
    iVar5 = *(int *)(lVar2 + 0x44);
    lVar4 = (long)*(int *)(lVar2 + 0x40);
    if (*(int *)(auStack_38 + lVar4 * 4) < iVar5) goto code_r0x004c654f;
code_r0x004c650a:
    iVar5 = *(int *)(lVar2 + 0x58);
    lVar4 = (long)*(int *)(lVar2 + 0x54);
    if (iVar5 <= *(int *)(auStack_38 + lVar4 * 4)) goto joined_r0x004c6573;
  }
  *(int *)(auStack_38 + lVar4 * 4) = iVar5;
  *(undefined4 *)(auStack_28 + lVar4 * 4) = 3;
joined_r0x004c6573:
  if (-1 < param_2) {
    uVar3 = 0;
    if (*(int *)(auStack_28 + (long)param_3 * 4) - 1U < 2) {
      uVar3 = (uint)*(byte *)(lVar2 + 9);
    }
    iVar5 = -param_2 >> (uVar3 & 0x1f);
    iVar6 = -iVar5;
    if ((iVar5 == 0) ||
       (*(int *)(auStack_38 + (long)param_3 * 4) <= (int)(0x7fffffff / (long)iVar6))) {
      uVar3 = *(int *)(auStack_38 + (long)param_3 * 4) * iVar6;
      if ((uVar1 & 4) != 0) {
        return (((int)uVar3 >> 3) + 1) - (uint)((uVar3 & 7) == 0);
      }
      return uVar3;
    }
  }
  return 0xffffffea;
}

