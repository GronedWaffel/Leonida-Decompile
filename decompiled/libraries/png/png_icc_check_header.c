/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
png_icc_check_header
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,undefined4 *param_5
          ,ulong param_6)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  
  uVar1 = swap_bytes(*param_5);
  if (uVar1 != param_4) {
    puVar3 = &UNK_0059d9b9;
    goto code_r0x0015b013;
  }
  if (((param_4 & 3) != 0) && (3 < *(byte *)(param_5 + 2))) {
    puVar3 = &UNK_00598f6d;
    uVar1 = param_4;
    goto code_r0x0015b013;
  }
  uVar1 = swap_bytes(param_5[0x20]);
  if ((0x1555554a < uVar1) || (param_4 < uVar1 * 0xc + 0x84)) {
    puVar3 = &UNK_005a11ac;
    goto code_r0x0015b013;
  }
  uVar1 = swap_bytes(param_5[0x10]);
  if (0xfffe < uVar1) {
    puVar3 = &UNK_0058d279;
    goto code_r0x0015b013;
  }
  if (3 < uVar1) {
    param_6 = param_6 & 0xffffffff;
    png_icc_profile_error(param_1,0,param_3,uVar1,&UNK_0058f65d);
  }
  uVar1 = swap_bytes(param_5[9]);
  if (uVar1 != 0x61637370) {
    puVar3 = &UNK_005a11c0;
    goto code_r0x0015b013;
  }
  if (param_5[0x13] != 0x2dd30000 || *(long *)(param_5 + 0x11) != 0x100d6f60000) {
    param_6 = param_6 & 0xffffffff;
    png_icc_profile_error(param_1,0,param_3,0,&UNK_005ac959);
  }
  uVar1 = swap_bytes(param_5[4]);
  if (uVar1 == 0x47524159) {
    if ((param_6 & 2) != 0) {
      puVar3 = &UNK_0059a684;
      uVar1 = 0x47524159;
      goto code_r0x0015b013;
    }
  }
  else {
    if (uVar1 != 0x52474220) {
      puVar3 = &UNK_0059b887;
      goto code_r0x0015b013;
    }
    if ((param_6 & 2) == 0) {
      puVar3 = &UNK_00591591;
      uVar1 = 0x52474220;
      goto code_r0x0015b013;
    }
  }
  iVar2 = swap_bytes(param_5[3]);
  if (iVar2 < 0x6e6d636c) {
    if (iVar2 == 0x61627374) {
      puVar3 = &UNK_0059c9fd;
      uVar1 = 0x61627374;
      goto code_r0x0015b013;
    }
    if (iVar2 == 0x6c696e6b) {
      puVar3 = &UNK_00598f7c;
      uVar1 = 0x6c696e6b;
      goto code_r0x0015b013;
    }
    if (iVar2 != 0x6d6e7472) goto code_r0x0015b182;
  }
  else if (iVar2 < 0x73636e72) {
    if (iVar2 == 0x6e6d636c) {
      puVar3 = &UNK_005ab637;
      iVar2 = 0x6e6d636c;
code_r0x0015b1aa:
      png_icc_profile_error(param_1,0,param_3,iVar2,puVar3);
    }
    else if (iVar2 != 0x70727472) goto code_r0x0015b182;
  }
  else if ((iVar2 != 0x73636e72) && (iVar2 != 0x73706163)) {
code_r0x0015b182:
    puVar3 = &UNK_005af009;
    goto code_r0x0015b1aa;
  }
  uVar1 = swap_bytes(param_5[5]);
  if (uVar1 == 0x4c616220) {
    return 1;
  }
  if (uVar1 == 0x58595a20) {
    return 1;
  }
  puVar3 = &UNK_0058d292;
code_r0x0015b013:
  png_icc_profile_error(param_1,param_2,param_3,uVar1,puVar3);
  return 0;
}

