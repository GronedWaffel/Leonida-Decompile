/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_h2645_decode_common_vui_params(long *param_1,uint *param_2,undefined8 param_3)

{
  byte bVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  av_log(param_3,0x30,&UNK_005a9b1c);
  uVar5 = *(uint *)(param_1 + 1);
  lVar4 = *param_1;
  uVar2 = *(uint *)(param_1 + 2);
  bVar1 = *(byte *)(lVar4 + (ulong)(uVar5 >> 3));
  uVar6 = ((int)uVar5 < (int)uVar2) + uVar5;
  *(uint *)(param_1 + 1) = uVar6;
  uVar5 = ((uint)bVar1 << ((byte)uVar5 & 7)) >> 7 & 1;
  param_2[3] = uVar5;
  if (uVar5 == 0) {
code_r0x00206f49:
    uVar3 = 0x100000000;
  }
  else {
    iVar7 = swap_bytes(*(undefined4 *)(lVar4 + (ulong)(uVar6 >> 3)));
    uVar8 = (uint)(iVar7 << ((byte)uVar6 & 7)) >> 0x18;
    uVar5 = uVar6 + 8;
    if (uVar2 < uVar6 + 8) {
      uVar5 = uVar2;
    }
    *(uint *)(param_1 + 1) = uVar5;
    param_2[2] = uVar8;
    if (0x10 < uVar8) {
      if (uVar8 != 0xff) {
        av_log(param_3,0x18,&UNK_00591cb4);
        goto code_r0x00206f95;
      }
      iVar7 = swap_bytes(*(undefined4 *)(lVar4 + (ulong)(uVar5 >> 3)));
      uVar8 = iVar7 << ((byte)uVar5 & 7);
      uVar6 = uVar5 + 0x10;
      if (uVar2 < uVar5 + 0x10) {
        uVar6 = uVar2;
      }
      *(uint *)(param_1 + 1) = uVar6;
      *param_2 = uVar8 >> 0x10;
      iVar7 = swap_bytes(*(undefined4 *)(lVar4 + (ulong)(uVar6 >> 3)));
      uVar9 = iVar7 << ((byte)uVar6 & 7);
      uVar5 = uVar6 + 0x10;
      if (uVar2 < uVar6 + 0x10) {
        uVar5 = uVar2;
      }
      *(uint *)(param_1 + 1) = uVar5;
      param_2[1] = uVar9 >> 0x10;
      if ((uVar8 >> 0x10 != 0) && (uVar9 >> 0x10 != 0)) goto code_r0x00206f95;
      av_log(param_3,0x18,&UNK_005ad0ac);
      goto code_r0x00206f49;
    }
    uVar3 = *(undefined8 *)(ff_h2645_pixel_aspect + (ulong)uVar8 * 8);
  }
  *(undefined8 *)param_2 = uVar3;
code_r0x00206f95:
  uVar5 = *(uint *)(param_1 + 1);
  lVar4 = *param_1;
  uVar2 = *(uint *)(param_1 + 2);
  bVar1 = *(byte *)(lVar4 + (ulong)(uVar5 >> 3));
  uVar6 = ((int)uVar5 < (int)uVar2) + uVar5;
  *(uint *)(param_1 + 1) = uVar6;
  uVar8 = ((uint)bVar1 << ((byte)uVar5 & 7)) >> 7 & 1;
  param_2[4] = uVar8;
  uVar5 = uVar6;
  if (uVar8 != 0) {
    bVar1 = *(byte *)(lVar4 + (ulong)(uVar6 >> 3));
    uVar5 = ((int)uVar6 < (int)uVar2) + uVar6;
    *(uint *)(param_1 + 1) = uVar5;
    param_2[5] = ((uint)bVar1 << ((byte)uVar6 & 7)) >> 7 & 1;
  }
  bVar1 = *(byte *)(lVar4 + (ulong)(uVar5 >> 3));
  uVar6 = ((int)uVar5 < (int)uVar2) + uVar5;
  *(uint *)(param_1 + 1) = uVar6;
  uVar5 = ((uint)bVar1 << ((byte)uVar5 & 7)) >> 7 & 1;
  param_2[6] = uVar5;
  if (uVar5 != 0) {
    iVar7 = swap_bytes(*(undefined4 *)(lVar4 + (ulong)(uVar6 >> 3)));
    uVar5 = uVar6 + 3;
    if (uVar2 < uVar6 + 3) {
      uVar5 = uVar2;
    }
    *(uint *)(param_1 + 1) = uVar5;
    param_2[7] = (uint)(iVar7 << (uVar6 & 7)) >> 0x1d;
    bVar1 = *(byte *)(lVar4 + (ulong)(uVar5 >> 3));
    uVar6 = ((int)uVar5 < (int)uVar2) + uVar5;
    *(uint *)(param_1 + 1) = uVar6;
    param_2[8] = ((uint)bVar1 << ((byte)uVar5 & 7)) >> 7 & 1;
    bVar1 = *(byte *)(lVar4 + (ulong)(uVar6 >> 3));
    uVar5 = ((int)uVar6 < (int)uVar2) + uVar6;
    *(uint *)(param_1 + 1) = uVar5;
    uVar6 = ((uint)bVar1 << ((byte)uVar6 & 7)) >> 7 & 1;
    param_2[9] = uVar6;
    if (uVar6 != 0) {
      iVar7 = swap_bytes(*(undefined4 *)(lVar4 + (ulong)(uVar5 >> 3)));
      uVar8 = iVar7 << ((byte)uVar5 & 7);
      uVar9 = uVar8 >> 0x18;
      uVar6 = uVar5 + 8;
      if (uVar2 < uVar5 + 8) {
        uVar6 = uVar2;
      }
      *(uint *)(param_1 + 1) = uVar6;
      param_2[10] = uVar9;
      iVar7 = swap_bytes(*(undefined4 *)(lVar4 + (ulong)(uVar6 >> 3)));
      uVar5 = uVar6 + 8;
      if (uVar2 < uVar6 + 8) {
        uVar5 = uVar2;
      }
      *(uint *)(param_1 + 1) = uVar5;
      param_2[0xb] = (uint)(iVar7 << (uVar6 & 7)) >> 0x18;
      iVar7 = swap_bytes(*(undefined4 *)(lVar4 + (ulong)(uVar5 >> 3)));
      uVar6 = uVar5 + 8;
      if (uVar2 < uVar5 + 8) {
        uVar6 = uVar2;
      }
      *(uint *)(param_1 + 1) = uVar6;
      param_2[0xc] = (uint)(iVar7 << (uVar5 & 7)) >> 0x18;
      if (((uVar8 >> 0x18 == 0) || (uVar9 == 3)) || (lVar4 = av_color_primaries_name(), lVar4 == 0))
      {
        param_2[10] = 2;
      }
      if (((param_2[0xb] == 0) || (param_2[0xb] == 3)) ||
         (lVar4 = av_color_transfer_name(), lVar4 == 0)) {
        param_2[0xb] = 2;
        uVar5 = param_2[0xc];
      }
      else {
        uVar5 = param_2[0xc];
      }
      if ((uVar5 == 3) || (lVar4 = av_color_space_name(), lVar4 == 0)) {
        param_2[0xc] = 2;
      }
    }
  }
  uVar5 = *(uint *)(param_1 + 1);
  lVar4 = *param_1;
  uVar2 = *(uint *)(param_1 + 2);
  bVar1 = *(byte *)(lVar4 + (ulong)(uVar5 >> 3));
  uVar6 = ((int)uVar5 < (int)uVar2) + uVar5;
  *(uint *)(param_1 + 1) = uVar6;
  uVar8 = ((uint)bVar1 << ((byte)uVar5 & 7)) >> 7 & 1;
  param_2[0xd] = uVar8;
  uVar5 = 1;
  if (uVar8 != 0) {
    iVar7 = swap_bytes(*(undefined4 *)(lVar4 + (ulong)(uVar6 >> 3)));
    uVar8 = (uint)(iVar7 << ((byte)uVar6 & 7)) >> 0x17;
    uVar5 = (byte)ff_golomb_vlc_len[uVar8] + uVar6;
    if (uVar2 < (byte)ff_golomb_vlc_len[uVar8] + uVar6) {
      uVar5 = uVar2;
    }
    *(uint *)(param_1 + 1) = uVar5;
    bVar1 = ff_ue_golomb_vlc_code[uVar8];
    param_2[0xe] = (uint)bVar1;
    iVar7 = swap_bytes(*(undefined4 *)(lVar4 + (ulong)(uVar5 >> 3)));
    uVar8 = (uint)(iVar7 << (uVar5 & 7)) >> 0x17;
    uVar6 = (byte)ff_golomb_vlc_len[uVar8] + uVar5;
    if (uVar2 < (byte)ff_golomb_vlc_len[uVar8] + uVar5) {
      uVar6 = uVar2;
    }
    *(uint *)(param_1 + 1) = uVar6;
    uVar5 = 0;
    if (bVar1 < 6) {
      uVar5 = bVar1 + 1;
    }
    param_2[0xf] = (uint)(byte)ff_ue_golomb_vlc_code[uVar8];
  }
  param_2[0x10] = uVar5;
  return;
}

