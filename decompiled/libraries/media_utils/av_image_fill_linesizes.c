/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint av_image_fill_linesizes(undefined1 (*param_1) [16],undefined4 param_2,int param_3)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  
  lVar2 = av_pix_fmt_desc_get(param_2);
  auStack_38._0_12_ = ZEXT812(0);
  auStack_38._12_4_ = 0;
  *param_1 = auStack_38;
  if (lVar2 == 0) {
    return 0xffffffea;
  }
  uVar1 = *(ulong *)(lVar2 + 0x10);
  if ((uVar1 & 8) != 0) {
    return 0xffffffea;
  }
  auStack_28 = auStack_38;
  lVar4 = (long)*(int *)(lVar2 + 0x18);
  if (*(int *)(auStack_38 + lVar4 * 4) < *(int *)(lVar2 + 0x1c)) {
    *(int *)(auStack_38 + lVar4 * 4) = *(int *)(lVar2 + 0x1c);
    *(undefined4 *)(auStack_28 + lVar4 * 4) = 0;
    iVar5 = *(int *)(lVar2 + 0x30);
    lVar4 = (long)*(int *)(lVar2 + 0x2c);
    if (iVar5 <= *(int *)(auStack_38 + lVar4 * 4)) goto code_r0x004c6645;
code_r0x004c667d:
    *(int *)(auStack_38 + lVar4 * 4) = iVar5;
    *(undefined4 *)(auStack_28 + lVar4 * 4) = 1;
    iVar5 = *(int *)(lVar2 + 0x44);
    lVar4 = (long)*(int *)(lVar2 + 0x40);
    if (iVar5 <= *(int *)(auStack_38 + lVar4 * 4)) goto code_r0x004c6694;
code_r0x004c6651:
    *(int *)(auStack_38 + lVar4 * 4) = iVar5;
    *(undefined4 *)(auStack_28 + lVar4 * 4) = 2;
    iVar5 = *(int *)(lVar2 + 0x58);
    lVar4 = (long)*(int *)(lVar2 + 0x54);
    if (iVar5 <= *(int *)(auStack_38 + lVar4 * 4)) goto joined_r0x004c666a;
  }
  else {
    iVar5 = *(int *)(lVar2 + 0x30);
    lVar4 = (long)*(int *)(lVar2 + 0x2c);
    if (*(int *)(auStack_38 + lVar4 * 4) < iVar5) goto code_r0x004c667d;
code_r0x004c6645:
    iVar5 = *(int *)(lVar2 + 0x44);
    lVar4 = (long)*(int *)(lVar2 + 0x40);
    if (*(int *)(auStack_38 + lVar4 * 4) < iVar5) goto code_r0x004c6651;
code_r0x004c6694:
    iVar5 = *(int *)(lVar2 + 0x58);
    lVar4 = (long)*(int *)(lVar2 + 0x54);
    if (iVar5 <= *(int *)(auStack_38 + lVar4 * 4)) goto joined_r0x004c666a;
  }
  *(int *)(auStack_38 + lVar4 * 4) = iVar5;
  *(undefined4 *)(auStack_28 + lVar4 * 4) = 3;
joined_r0x004c666a:
  if (param_3 < 0) {
    return 0xffffffea;
  }
  param_3 = -param_3;
  uVar3 = 0;
  if (auStack_28._0_4_ - 1 < 2) {
    uVar3 = (uint)*(byte *)(lVar2 + 9);
  }
  iVar5 = param_3 >> (uVar3 & 0x1f);
  iVar6 = -iVar5;
  if ((iVar5 == 0) || ((int)auStack_38._0_4_ <= (int)(0x7fffffff / (long)iVar6))) {
    uVar3 = auStack_38._0_4_ * iVar6;
    if ((uVar1 & 4) != 0) {
      uVar3 = (((int)uVar3 >> 3) + 1) - (uint)((uVar3 & 7) == 0);
    }
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    *(uint *)*param_1 = uVar3;
    uVar3 = 0;
    if (auStack_28._4_4_ - 1 < 2) {
      uVar3 = (uint)*(byte *)(lVar2 + 9);
    }
    iVar5 = param_3 >> (uVar3 & 0x1f);
    iVar6 = -iVar5;
    if ((iVar5 == 0) || ((int)auStack_38._4_4_ <= (int)(0x7fffffff / (long)iVar6))) {
      uVar3 = auStack_38._4_4_ * iVar6;
      if ((uVar1 & 4) != 0) {
        uVar3 = (((int)uVar3 >> 3) + 1) - (uint)((uVar3 & 7) == 0);
      }
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      *(uint *)(*param_1 + 4) = uVar3;
      uVar3 = 0;
      if (auStack_28._8_4_ - 1 < 2) {
        uVar3 = (uint)*(byte *)(lVar2 + 9);
      }
      iVar5 = param_3 >> (uVar3 & 0x1f);
      iVar6 = -iVar5;
      if ((iVar5 == 0) || ((int)auStack_38._8_4_ <= (int)(0x7fffffff / (long)iVar6))) {
        uVar3 = auStack_38._8_4_ * iVar6;
        if ((uVar1 & 4) != 0) {
          uVar3 = (((int)uVar3 >> 3) + 1) - (uint)((uVar3 & 7) == 0);
        }
        if ((int)uVar3 < 0) {
          return uVar3;
        }
        *(uint *)(*param_1 + 8) = uVar3;
        uVar3 = 0;
        if (auStack_28._12_4_ - 1 < 2) {
          uVar3 = (uint)*(byte *)(lVar2 + 9);
        }
        param_3 = param_3 >> (uVar3 & 0x1f);
        iVar5 = -param_3;
        if ((param_3 != 0) && ((int)(0x7fffffff / (long)iVar5) < (int)auStack_38._12_4_)) {
          return 0xffffffea;
        }
        uVar3 = auStack_38._12_4_ * iVar5;
        if ((uVar1 & 4) != 0) {
          uVar3 = (((int)uVar3 >> 3) + 1) - (uint)((uVar3 & 7) == 0);
        }
        if ((int)uVar3 < 0) {
          return uVar3;
        }
        *(uint *)(*param_1 + 0xc) = uVar3;
        return 0;
      }
    }
  }
  return 0xffffffea;
}

