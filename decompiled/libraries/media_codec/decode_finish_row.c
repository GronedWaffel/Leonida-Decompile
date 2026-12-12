/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void decode_finish_row(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  bVar7 = *(int *)(param_1 + 0x795c) != 3;
  iVar2 = (*(int *)(param_1 + 0x7bec) << 4) >> bVar7;
  iVar4 = 0x10 << (*(uint *)(param_1 + 0x7958) & 0x1f);
  uVar1 = (*(int *)(param_2 + 0x5264) >> bVar7) * 0x10;
  if (*(int *)(param_2 + 0x8c) != 0) {
    iVar5 = 0x14 << (*(uint *)(param_1 + 0x7958) & 0x1f);
    iVar3 = 0;
    if (iVar2 <= (int)(uVar1 + iVar4)) {
      iVar3 = iVar5;
    }
    uVar1 = uVar1 - iVar5;
    iVar4 = iVar3 + iVar4;
  }
  iVar3 = iVar2 - uVar1;
  if ((iVar3 != 0 && (int)uVar1 <= iVar2) && (-1 < (int)(uVar1 + iVar4))) {
    if (iVar4 < iVar3) {
      iVar3 = iVar4;
    }
    uVar6 = 0;
    if (0 < (int)uVar1) {
      uVar6 = uVar1;
    }
    ff_h264_draw_horiz_band(param_1,param_2,uVar6,((int)uVar1 >> 0x1f & uVar1) + iVar3);
    if ((*(int *)(param_1 + 0x759c) == 0) && (*(int *)(param_1 + 0x8ca4) == 0)) {
      return;
    }
  }
  return;
}

