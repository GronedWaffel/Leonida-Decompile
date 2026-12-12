/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 decode_vui_parameters(long *param_1,undefined8 param_2,long param_3)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  ff_h2645_decode_common_vui_params(param_1,param_3 + 100,param_2);
  uVar4 = *(uint *)(param_1 + 1);
  lVar3 = *param_1;
  uVar10 = *(uint *)(lVar3 + (ulong)(uVar4 >> 3));
  if (((int)((uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 | uVar10 << 0x18)
            << (uVar4 & 7)) < 0) && ((int)(*(int *)((long)param_1 + 0xc) - uVar4) < 10)) {
    av_log(param_2,0x18,&UNK_005a1a0e);
    return 0;
  }
  uVar6 = *(uint *)(param_1 + 2);
  uVar9 = ((int)uVar4 < (int)uVar6) + uVar4;
  uVar4 = (uVar10 << (uVar4 & 7)) >> 7 & 1;
  *(uint *)(param_1 + 1) = uVar9;
  *(uint *)(param_3 + 0xa8) = uVar4;
  if (uVar4 != 0) {
    lVar7 = swap_bytes(*(undefined8 *)(lVar3 + (ulong)(uVar9 >> 3)));
    uVar4 = uVar9 + 0x20;
    if (uVar6 < uVar9 + 0x20) {
      uVar4 = uVar6;
    }
    *(uint *)(param_1 + 1) = uVar4;
    lVar8 = swap_bytes(*(undefined8 *)(lVar3 + (ulong)(uVar4 >> 3)));
    uVar10 = uVar4 + 0x20;
    if (uVar6 < uVar4 + 0x20) {
      uVar10 = uVar6;
    }
    *(uint *)(param_1 + 1) = uVar10;
    iVar2 = (int)((ulong)(lVar7 << ((byte)uVar9 & 7)) >> 0x20);
    if ((iVar2 == 0) || (iVar5 = (int)((ulong)(lVar8 << ((ulong)uVar4 & 7)) >> 0x20), iVar5 == 0)) {
      av_log(param_2,0x10,&UNK_005a64fc);
      *(undefined4 *)(param_3 + 0xa8) = 0;
      uVar10 = *(uint *)(param_1 + 1);
      lVar3 = *param_1;
      uVar6 = *(uint *)(param_1 + 2);
    }
    else {
      *(int *)(param_3 + 0xac) = iVar2;
      *(int *)(param_3 + 0xb0) = iVar5;
    }
    bVar1 = *(byte *)(lVar3 + (ulong)(uVar10 >> 3));
    uVar9 = ((int)uVar10 < (int)uVar6) + uVar10;
    *(uint *)(param_1 + 1) = uVar9;
    *(uint *)(param_3 + 0xb4) = ((uint)bVar1 << ((byte)uVar10 & 7)) >> 7 & 1;
  }
  bVar1 = *(byte *)(lVar3 + (ulong)(uVar9 >> 3));
  uVar4 = ((int)uVar9 < (int)uVar6) + uVar9;
  *(uint *)(param_1 + 1) = uVar4;
  uVar10 = ((uint)bVar1 << ((byte)uVar9 & 7)) >> 7 & 1;
  *(uint *)(param_3 + 0x6ac) = uVar10;
  if (uVar10 != 0) {
    iVar2 = decode_hrd_parameters(param_1,param_2,param_3);
    if (iVar2 < 0) {
      return 0xbebbb1b7;
    }
    uVar4 = *(uint *)(param_1 + 1);
    lVar3 = *param_1;
    uVar6 = *(uint *)(param_1 + 2);
  }
  bVar1 = *(byte *)(lVar3 + (ulong)(uVar4 >> 3));
  *(uint *)(param_1 + 1) = ((int)uVar4 < (int)uVar6) + uVar4;
  uVar4 = ((uint)bVar1 << (uVar4 & 7)) >> 7 & 1;
  *(uint *)(param_3 + 0x6b0) = uVar4;
  if ((uVar4 != 0) && (iVar2 = decode_hrd_parameters(param_1,param_2,param_3), iVar2 < 0)) {
    return 0xbebbb1b7;
  }
  if (*(int *)(param_3 + 0x6ac) == 0) {
    uVar4 = *(uint *)(param_1 + 1);
    uVar10 = *(uint *)(param_1 + 2);
    if (*(int *)(param_3 + 0x6b0) == 0) goto code_r0x00205301;
  }
  else {
    uVar4 = *(uint *)(param_1 + 1);
    uVar10 = *(uint *)(param_1 + 2);
  }
  uVar4 = uVar4 + ((int)uVar4 < (int)uVar10);
  *(uint *)(param_1 + 1) = uVar4;
code_r0x00205301:
  lVar3 = *param_1;
  uVar6 = ((int)uVar4 < (int)uVar10) + uVar4;
  bVar1 = *(byte *)(lVar3 + (ulong)(uVar4 >> 3));
  *(uint *)(param_1 + 1) = uVar6;
  *(uint *)(param_3 + 0x6b4) = ((uint)bVar1 << ((byte)uVar4 & 7)) >> 7 & 1;
  uVar4 = *(uint *)((long)param_1 + 0xc);
  if (uVar4 != uVar6) {
    bVar1 = *(byte *)(lVar3 + (ulong)(uVar6 >> 3));
    iVar2 = ((int)uVar6 < (int)uVar10) + uVar6;
    *(int *)(param_1 + 1) = iVar2;
    uVar6 = ((uint)bVar1 << ((byte)uVar6 & 7)) >> 7 & 1;
    *(uint *)(param_3 + 0x4b8) = uVar6;
    if (uVar6 != 0) {
      uVar9 = (uint)(iVar2 < (int)uVar10) + iVar2;
      *(uint *)(param_1 + 1) = uVar9;
      iVar2 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar9 >> 3)));
      uVar6 = (byte)ff_golomb_vlc_len[(uint)(iVar2 << ((byte)uVar9 & 7)) >> 0x17] + uVar9;
      if (uVar10 < (byte)ff_golomb_vlc_len[(uint)(iVar2 << ((byte)uVar9 & 7)) >> 0x17] + uVar9) {
        uVar6 = uVar10;
      }
      *(uint *)(param_1 + 1) = uVar6;
      iVar2 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar6 >> 3)));
      uVar9 = (byte)ff_golomb_vlc_len[(uint)(iVar2 << ((byte)uVar6 & 7)) >> 0x17] + uVar6;
      if (uVar10 < (byte)ff_golomb_vlc_len[(uint)(iVar2 << ((byte)uVar6 & 7)) >> 0x17] + uVar6) {
        uVar9 = uVar10;
      }
      *(uint *)(param_1 + 1) = uVar9;
      iVar2 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar9 >> 3)));
      uVar6 = (byte)ff_golomb_vlc_len[(uint)(iVar2 << ((byte)uVar9 & 7)) >> 0x17] + uVar9;
      if (uVar10 < (byte)ff_golomb_vlc_len[(uint)(iVar2 << ((byte)uVar9 & 7)) >> 0x17] + uVar9) {
        uVar6 = uVar10;
      }
      *(uint *)(param_1 + 1) = uVar6;
      iVar2 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar6 >> 3)));
      uVar9 = (byte)ff_golomb_vlc_len[(uint)(iVar2 << ((byte)uVar6 & 7)) >> 0x17] + uVar6;
      if (uVar10 < (byte)ff_golomb_vlc_len[(uint)(iVar2 << ((byte)uVar6 & 7)) >> 0x17] + uVar6) {
        uVar9 = uVar10;
      }
      *(uint *)(param_1 + 1) = uVar9;
      iVar2 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar9 >> 3)));
      uVar11 = (uint)(iVar2 << ((byte)uVar9 & 7)) >> 0x17;
      uVar6 = (byte)ff_golomb_vlc_len[uVar11] + uVar9;
      if (uVar10 < (byte)ff_golomb_vlc_len[uVar11] + uVar9) {
        uVar6 = uVar10;
      }
      *(uint *)(param_1 + 1) = uVar6;
      bVar1 = ff_ue_golomb_vlc_code[uVar11];
      *(uint *)(param_3 + 0x4bc) = (uint)bVar1;
      iVar2 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar6 >> 3)));
      uVar11 = (uint)(iVar2 << (uVar6 & 7)) >> 0x17;
      uVar9 = (byte)ff_golomb_vlc_len[uVar11] + uVar6;
      if (uVar10 < (byte)ff_golomb_vlc_len[uVar11] + uVar6) {
        uVar9 = uVar10;
      }
      *(uint *)(param_1 + 1) = uVar9;
      *(uint *)(param_3 + 0x4c0) = (uint)(byte)ff_ue_golomb_vlc_code[uVar11];
      if ((int)uVar4 < (int)uVar9) {
        *(undefined8 *)(param_3 + 0x4b8) = 0;
        return 0;
      }
      if (0x10 < bVar1) {
        av_log(param_2,0x10,&UNK_0058c5d9);
        *(undefined4 *)(param_3 + 0x4bc) = 0x10;
        return 0xbebbb1b7;
      }
    }
  }
  return 0;
}

