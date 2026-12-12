/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void fill_decode_neighbors(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  iVar9 = *(int *)(param_2 + 0x5268);
  *(undefined4 *)(param_2 + 0x5228) = 0xffffffff;
  uVar1 = *(uint *)(param_1 + 0x7bf4);
  *(undefined1 **)(param_2 + 0x5220) = fill_decode_neighbors_left_block_options;
  iVar11 = iVar9 + -1;
  iVar4 = uVar1 << (*(byte *)(param_2 + 0x5288) & 0x1f);
  iVar3 = iVar9 - iVar4;
  iVar4 = (iVar9 + -1) - iVar4;
  lVar2 = *(long *)(param_1 + 0x6fc0);
  iVar8 = iVar3 + 1;
  iVar6 = iVar11;
  if (*(int *)(param_1 + 0x7958) != 0) {
    param_3 = param_3 & 0x80;
    uVar7 = *(uint *)(lVar2 + (long)iVar11 * 4) & 0x80;
    if ((*(byte *)(param_2 + 0x5264) & 1) == 0) {
      iVar9 = iVar11;
      if (param_3 == 0) {
        if (uVar7 == 0) goto code_r0x001ff79f;
        uVar5 = 0xf100c0;
      }
      else {
        uVar10 = 0;
        if ((*(byte *)(lVar2 + (long)iVar4 * 4) & 0x80) == 0) {
          uVar10 = uVar1;
        }
        iVar4 = iVar4 + uVar10;
        uVar10 = 0;
        if ((*(byte *)(lVar2 + (long)iVar8 * 4) & 0x80) == 0) {
          uVar10 = uVar1;
        }
        iVar8 = iVar8 + uVar10;
        uVar10 = 0;
        if ((*(byte *)(lVar2 + (long)iVar3 * 4) & 0x80) == 0) {
          uVar10 = uVar1;
        }
        iVar3 = iVar3 + uVar10;
        if (uVar7 == param_3) goto code_r0x001ff79f;
        iVar6 = uVar1 + iVar11;
        uVar5 = 0xf100e0;
      }
    }
    else {
      if (uVar7 == param_3) goto code_r0x001ff79f;
      iVar9 = iVar9 + ~uVar1;
      if (param_3 == 0) {
        iVar4 = iVar4 + uVar1;
        *(undefined4 *)(param_2 + 0x5228) = 0;
        uVar5 = 0xf100a0;
        iVar6 = iVar9;
      }
      else {
        uVar5 = 0xf100e0;
      }
    }
    *(undefined8 *)(param_2 + 0x5220) = uVar5;
    iVar11 = iVar9;
  }
code_r0x001ff79f:
  *(int *)(param_2 + 0x51f8) = iVar4;
  *(int *)(param_2 + 0x51fc) = iVar3;
  *(int *)(param_2 + 0x5200) = iVar8;
  *(int *)(param_2 + 0x5204) = iVar11;
  *(int *)(param_2 + 21000) = iVar6;
  *(undefined4 *)(param_2 + 0x520c) = *(undefined4 *)(lVar2 + (long)iVar4 * 4);
  *(undefined4 *)(param_2 + 0x5210) = *(undefined4 *)(lVar2 + (long)iVar3 * 4);
  *(undefined4 *)(param_2 + 0x5214) = *(undefined4 *)(lVar2 + (long)iVar8 * 4);
  *(undefined4 *)(param_2 + 0x5218) = *(undefined4 *)(lVar2 + (long)iVar11 * 4);
  *(undefined4 *)(param_2 + 0x521c) = *(undefined4 *)(lVar2 + (long)iVar6 * 4);
  lVar2 = *(long *)(param_1 + 0x7950);
  uVar1 = *(uint *)(param_2 + 0x68);
  if (uVar1 != *(ushort *)(lVar2 + (long)iVar4 * 2)) {
    *(undefined4 *)(param_2 + 0x520c) = 0;
    if (uVar1 != *(ushort *)(lVar2 + (long)iVar3 * 2)) {
      *(undefined4 *)(param_2 + 0x5210) = 0;
    }
    if (uVar1 != *(ushort *)(lVar2 + (long)iVar11 * 2)) {
      *(undefined8 *)(param_2 + 0x5218) = 0;
    }
  }
  if (uVar1 != *(ushort *)(lVar2 + (long)iVar8 * 2)) {
    *(undefined4 *)(param_2 + 0x5214) = 0;
  }
  return;
}

