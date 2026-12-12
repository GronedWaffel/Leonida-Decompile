/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_h264_attach_slice_partition(long param_1,long param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  uVar9 = 0xbebbb1b7;
  if (*(int *)(param_2 + 0x58) != 0) {
    uVar12 = *(uint *)(param_3 + 0x28);
    lVar4 = *(long *)(param_3 + 0x20);
    uVar1 = *(uint *)(param_3 + 0x30);
    iVar2 = *(int *)(param_3 + 0x2c);
    uVar3 = *(undefined4 *)(param_3 + 0x34);
    lVar5 = *(long *)(param_1 + 0x7d18 + (ulong)*(uint *)(param_2 + 0x6fc8) * 8);
    lVar8 = swap_bytes(*(undefined8 *)(lVar4 + (ulong)(uVar12 >> 3)));
    iVar6 = LZCOUNT((uint)((ulong)(lVar8 << ((byte)uVar12 & 7)) >> 0x20) | 1);
    iVar10 = uVar1 - uVar12;
    if (iVar6 < (int)(uVar1 - uVar12)) {
      iVar10 = iVar6;
    }
    if (iVar6 < (int)-uVar12) {
      iVar10 = -uVar12;
    }
    uVar12 = iVar10 + uVar12;
    uVar7 = iVar6 + 1 + uVar12;
    lVar8 = swap_bytes(*(undefined8 *)(lVar4 + (ulong)(uVar12 >> 3)));
    uVar13 = uVar7;
    if (uVar1 < uVar7) {
      uVar13 = uVar1;
    }
    uVar13 = uVar13 + 2;
    if (*(int *)(*(long *)(lVar5 + 0x2a750) + 0x7dc) == 0) {
      uVar13 = uVar7;
    }
    if (uVar1 <= uVar13) {
      uVar13 = uVar1;
    }
    if (*(int *)(lVar5 + 0x40) == 0) {
      uVar7 = uVar13;
      uVar11 = 0;
    }
    else {
      iVar10 = swap_bytes(*(undefined4 *)(lVar4 + (ulong)(uVar13 >> 3)));
      uVar14 = iVar10 << ((byte)uVar13 & 7);
      if (uVar14 < 0x8000000) {
        uVar7 = uVar13 + 1 + LZCOUNT(uVar14 | 1) * 2;
        uVar13 = LZCOUNT(uVar14 | 1) * 2 ^ 0x3e;
        if (uVar1 < uVar7) {
          uVar7 = uVar1;
        }
        uVar11 = 0xbebbb1b7;
        if (0x25 < uVar13) {
          uVar11 = (uVar14 >> (uVar13 - 0x1f & 0x1f)) - 1;
        }
      }
      else {
        uVar11 = (uint)(byte)ff_ue_golomb_vlc_code[uVar14 >> 0x17];
        uVar7 = uVar13 + (byte)ff_golomb_vlc_len[uVar14 >> 0x17];
        if (uVar1 < uVar13 + (byte)ff_golomb_vlc_len[uVar14 >> 0x17]) {
          uVar7 = uVar1;
        }
      }
    }
    if (iVar2 < (int)uVar7) {
      av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005a51cc);
    }
    else if ((((uint)((ulong)(lVar8 << ((byte)uVar12 & 7)) >> 0x20) >> (~(byte)iVar6 & 0x1f)) - 1 ==
              *(int *)(param_2 + 100)) && (uVar11 == *(uint *)(param_2 + 0x5290))) {
      if (*(int *)(param_3 + 0x38) == 3) {
        *(long *)(param_2 + 0x28) = lVar4;
        *(uint *)(param_2 + 0x30) = uVar7;
        *(int *)(param_2 + 0x34) = iVar2;
        *(uint *)(param_2 + 0x38) = uVar1;
        *(undefined4 *)(param_2 + 0x3c) = uVar3;
        *(undefined4 *)(param_2 + 0x5c) = 1;
      }
      else {
        *(long *)(param_2 + 0x40) = lVar4;
        *(uint *)(param_2 + 0x48) = uVar7;
        *(int *)(param_2 + 0x4c) = iVar2;
        *(uint *)(param_2 + 0x50) = uVar1;
        *(undefined4 *)(param_2 + 0x54) = uVar3;
        *(undefined4 *)(param_2 + 0x60) = 1;
      }
      uVar9 = 0;
    }
    else {
      av_log(*(undefined8 *)(param_1 + 8),0x18,&UNK_005997ce,*(int *)(param_3 + 0x38) == 3 ^ 0x43);
    }
  }
  return uVar9;
}

