/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 decode_hrd_parameters(long *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar11 = *(uint *)(param_1 + 1);
  lVar3 = *param_1;
  uVar9 = *(uint *)(param_1 + 2);
  iVar4 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar11 >> 3)));
  uVar10 = (uint)(iVar4 << ((byte)uVar11 & 7)) >> 0x17;
  uVar7 = (byte)ff_golomb_vlc_len[uVar10] + uVar11;
  if (uVar9 < (byte)ff_golomb_vlc_len[uVar10] + uVar11) {
    uVar7 = uVar9;
  }
  *(uint *)(param_1 + 1) = uVar7;
  lVar1 = (ulong)(byte)ff_ue_golomb_vlc_code[uVar10] + 1;
  if (0x1f < (ulong)(byte)ff_ue_golomb_vlc_code[uVar10]) {
    av_log(param_2,0x10,&UNK_005af947,lVar1);
    return 0xbebbb1b7;
  }
  *(undefined4 *)(param_3 + 0x7c4) = 0;
  iVar4 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar7 >> 3)));
  uVar11 = uVar7 + 4;
  if (uVar9 < uVar7 + 4) {
    uVar11 = uVar9;
  }
  *(uint *)(param_1 + 1) = uVar11;
  *(uint *)(param_3 + 0x6c0) = (uint)(iVar4 << ((byte)uVar7 & 7)) >> 0x1c;
  uVar7 = uVar11 + 4;
  if (uVar9 < uVar11 + 4) {
    uVar7 = uVar9;
  }
  lVar8 = 0;
  *(uint *)(param_1 + 1) = uVar7;
  do {
    uVar11 = *(uint *)(param_1 + 1);
    lVar6 = swap_bytes(*(undefined8 *)(lVar3 + (ulong)(uVar11 >> 3)));
    iVar5 = LZCOUNT((uint)((ulong)(lVar6 << ((byte)uVar11 & 7)) >> 0x20) | 1);
    iVar4 = uVar9 - uVar11;
    if (iVar5 < (int)(uVar9 - uVar11)) {
      iVar4 = iVar5;
    }
    if (iVar5 < (int)-uVar11) {
      iVar4 = -uVar11;
    }
    uVar11 = iVar4 + uVar11;
    uVar7 = iVar5 + 1 + uVar11;
    *(uint *)(param_1 + 1) = uVar11;
    lVar6 = swap_bytes(*(undefined8 *)(lVar3 + (ulong)(uVar11 >> 3)));
    if (uVar7 <= uVar9) {
      uVar9 = uVar7;
    }
    *(uint *)(param_1 + 1) = uVar9;
    *(uint *)(param_3 + 0x6c4 + lVar8 * 4) =
         (uint)((ulong)(lVar6 << ((byte)uVar11 & 7)) >> 0x20) >> (~(byte)iVar5 & 0x1f);
    uVar11 = *(uint *)(param_1 + 1);
    uVar9 = *(uint *)(param_1 + 2);
    lVar6 = swap_bytes(*(undefined8 *)(lVar3 + (ulong)(uVar11 >> 3)));
    iVar5 = LZCOUNT((uint)((ulong)(lVar6 << ((byte)uVar11 & 7)) >> 0x20) | 1);
    iVar4 = uVar9 - uVar11;
    if (iVar5 < (int)(uVar9 - uVar11)) {
      iVar4 = iVar5;
    }
    if (iVar5 < (int)-uVar11) {
      iVar4 = -uVar11;
    }
    uVar11 = iVar4 + uVar11;
    uVar7 = iVar5 + 1 + uVar11;
    *(uint *)(param_1 + 1) = uVar11;
    lVar6 = swap_bytes(*(undefined8 *)(lVar3 + (ulong)(uVar11 >> 3)));
    if (uVar7 <= uVar9) {
      uVar9 = uVar7;
    }
    *(uint *)(param_1 + 1) = uVar9;
    *(uint *)(param_3 + 0x744 + lVar8 * 4) =
         (uint)((ulong)(lVar6 << ((byte)uVar11 & 7)) >> 0x20) >> (~(byte)iVar5 & 0x1f);
    uVar11 = *(uint *)(param_1 + 1);
    uVar9 = *(uint *)(param_1 + 2);
    bVar2 = *(byte *)(lVar3 + (ulong)(uVar11 >> 3));
    *(uint *)(param_1 + 1) = ((int)uVar11 < (int)uVar9) + uVar11;
    uVar7 = (uint)lVar8;
    lVar8 = lVar8 + 1;
    *(uint *)(param_3 + 0x7c4) =
         *(uint *)(param_3 + 0x7c4) |
         (((uint)bVar2 << ((byte)uVar11 & 7)) >> 7 & 1) << (uVar7 & 0x1f);
  } while (lVar1 != lVar8);
  uVar11 = *(uint *)(param_1 + 1);
  iVar4 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar11 >> 3)));
  uVar7 = uVar11 + 5;
  if (uVar9 < uVar11 + 5) {
    uVar7 = uVar9;
  }
  *(uint *)(param_1 + 1) = uVar7;
  *(uint *)(param_3 + 0x7c8) = ((uint)(iVar4 << ((byte)uVar11 & 7)) >> 0x1b) + 1;
  iVar4 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar7 >> 3)));
  uVar11 = uVar7 + 5;
  if (uVar9 < uVar7 + 5) {
    uVar11 = uVar9;
  }
  *(uint *)(param_1 + 1) = uVar11;
  *(uint *)(param_3 + 0x7cc) = ((uint)(iVar4 << ((byte)uVar7 & 7)) >> 0x1b) + 1;
  iVar4 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar11 >> 3)));
  uVar7 = uVar11 + 5;
  if (uVar9 < uVar11 + 5) {
    uVar7 = uVar9;
  }
  *(uint *)(param_1 + 1) = uVar7;
  *(uint *)(param_3 + 2000) = ((uint)(iVar4 << ((byte)uVar11 & 7)) >> 0x1b) + 1;
  iVar4 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar7 >> 3)));
  uVar11 = uVar7 + 5;
  if (uVar9 < uVar7 + 5) {
    uVar11 = uVar9;
  }
  *(uint *)(param_1 + 1) = uVar11;
  *(uint *)(param_3 + 0x6b8) = (uint)(iVar4 << ((byte)uVar7 & 7)) >> 0x1b;
  *(int *)(param_3 + 0x6bc) = (int)lVar1;
  return 0;
}

