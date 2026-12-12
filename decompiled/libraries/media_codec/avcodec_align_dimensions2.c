/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void avcodec_align_dimensions2(long param_1,uint *param_2,uint *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  lVar5 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x88));
  if (lVar5 == 0) {
    iVar6 = 1;
    iVar2 = 1;
    uVar4 = *(uint *)(param_1 + 0x88);
  }
  else {
    iVar6 = 1 << (*(byte *)(lVar5 + 9) & 0x1f);
    iVar2 = 1 << (*(byte *)(lVar5 + 10) & 0x1f);
    uVar4 = *(uint *)(param_1 + 0x88);
  }
  iVar3 = iVar2;
  if (0xbb < uVar4) goto code_r0x00312760;
  switch(uVar4) {
  default:
    iVar6 = (uint)(*(int *)(param_1 + 0x18) == 0x87) * 0x10 + 0x10;
    iVar3 = 0x20;
    break;
  case 2:
    bVar8 = *(int *)(param_1 + 0x18) == 0x2b;
    iVar7 = 4;
    goto code_r0x00312900;
  case 3:
    if (*(int *)(param_1 + 0x18) - 0x35U < 2) {
      iVar6 = 4;
      iVar3 = 4;
    }
    break;
  case 6:
    if (*(int *)(param_1 + 0x18) == 0x16) {
      iVar6 = 0x40;
      iVar3 = 0x40;
    }
    else if (*(int *)(param_1 + 0x18) == 0xcd) {
      iVar6 = 0x10;
      iVar3 = 0x10;
    }
    break;
  case 7:
  case 0x10:
  case 0x8a:
    iVar6 = 0x20;
    iVar3 = 0x20;
    break;
  case 9:
  case 10:
  case 0x12:
  case 0x13:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6d:
  case 0x6e:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x9b:
  case 0x9c:
  case 0x9d:
  case 0x9e:
  case 0x9f:
  case 0xa2:
  case 0xa3:
  case 0xa4:
  case 0xa5:
  case 0xa6:
  case 0xa7:
  case 0xa8:
  case 0xa9:
  case 0xaa:
  case 0xab:
  case 0xac:
  case 0xad:
  case 0xae:
  case 0xaf:
  case 0xb0:
  case 0xb1:
  case 0xb2:
  case 0xb3:
  case 0xb4:
  case 0xb5:
  case 0xb6:
  case 0xb7:
    break;
  case 0xb:
  case 0x11:
  case 0x14:
    iVar7 = *(int *)(param_1 + 0x18);
    if ((iVar7 == 0x31) || (iVar7 == 0x2b)) {
      iVar6 = 4;
      iVar2 = 4;
    }
    if (((iVar7 == 0x27) || (iVar7 == 0xf9)) || (iVar7 == 0x94)) {
      iVar6 = 8;
      iVar2 = 8;
    }
    if (((iVar7 - 7U < 5) || (iVar7 == 0xce)) || (iVar3 = iVar2, iVar7 == 0x6b)) {
      iVar6 = 8;
      iVar3 = 0x10;
    }
    break;
  case 0x27:
    if (*(int *)(param_1 + 0x18) == 0x2a) {
      iVar6 = 4;
      iVar2 = 4;
    }
    bVar8 = *(int *)(param_1 + 0x18) == 0x27;
    goto code_r0x003128d5;
  case 0x79:
    bVar8 = *(int *)(param_1 + 0x18) == 0xf9;
code_r0x003128d5:
    iVar7 = 8;
code_r0x00312900:
    iVar3 = iVar2;
    if (bVar8) {
      iVar6 = iVar7;
      iVar3 = iVar7;
    }
    break;
  case 0x8b:
  case 0x8c:
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0x90:
  case 0x91:
  case 0x92:
  case 0x93:
  case 0x94:
  case 0x95:
  case 0x96:
    if (iVar6 < 3) {
      iVar6 = 2;
    }
    iVar3 = 2;
    if (2 < iVar2) {
      iVar3 = iVar2;
    }
  }
code_r0x00312760:
  iVar2 = 0x10;
  if (0x10 < iVar6) {
    iVar2 = iVar6;
  }
  if (*(int *)(param_1 + 0x18) != 0x88) {
    iVar2 = iVar6;
  }
  *param_2 = -iVar2 & (*param_2 - 1) + iVar2;
  uVar4 = -iVar3 & iVar3 + -1 + *param_3;
  *param_3 = uVar4;
  iVar2 = *(int *)(param_1 + 0x18);
  if (((iVar2 == 0x1b) || (*(int *)(param_1 + 0x2d0) != 0)) ||
     ((iVar2 - 0x46U < 0x25 && ((0x1000700003U >> ((ulong)(iVar2 - 0x46U) & 0x3f) & 1) != 0)))) {
    *param_3 = uVar4 + 2;
    uVar4 = 0x20;
    if (0x20 < (int)*param_2) {
      uVar4 = *param_2;
    }
    *param_2 = uVar4;
    iVar2 = *(int *)(param_1 + 0x18);
  }
  if (iVar2 == 0x17) {
    uVar4 = 0x20;
    if (0x20 < (int)*param_2) {
      uVar4 = *param_2;
    }
    *param_2 = uVar4;
  }
  uVar1 = _UNK_005e4d20;
  *param_4 = _UNK_005e4d20;
  param_4[1] = uVar1;
  param_4[2] = uVar1;
  param_4[3] = uVar1;
  return;
}

