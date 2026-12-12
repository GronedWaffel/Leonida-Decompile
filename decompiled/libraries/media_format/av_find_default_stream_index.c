/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong av_find_default_stream_index(long param_1)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  if ((ulong)*(uint *)(param_1 + 0x2c) != 0) {
    iVar5 = -0x80000000;
    uVar4 = 0;
    uVar6 = 0;
    do {
      lVar1 = *(long *)(*(long *)(param_1 + 0x30) + uVar6 * 8);
      piVar2 = *(int **)(lVar1 + 0x10);
      if (*piVar2 == 1) {
        iVar8 = 0;
        if (piVar2[0x26] != 0) {
          iVar8 = 0x32;
        }
      }
      else {
        iVar8 = 0;
        if (*piVar2 == 0) {
          uVar7 = (*(int *)(lVar1 + 0x40) << 0x15) >> 0x1f & 0xfffffe70;
          uVar9 = uVar7;
          if ((piVar2[0x12] != 0) && (uVar9 = uVar7 + 0x32, piVar2[0x13] == 0)) {
            uVar9 = uVar7;
          }
          iVar8 = uVar9 + 0x19;
        }
      }
      iVar3 = iVar8 + 0xc;
      if (*(int *)(lVar1 + 0x340) == 0) {
        iVar3 = iVar8;
      }
      iVar8 = iVar3 + 200;
      if (*(int *)(lVar1 + 0x44) == 0x30) {
        iVar8 = iVar3;
      }
      if (iVar5 < iVar8) {
        uVar4 = uVar6 & 0xffffffff;
        iVar5 = iVar8;
      }
      uVar6 = uVar6 + 1;
    } while (*(uint *)(param_1 + 0x2c) != uVar6);
    return uVar4;
  }
  return 0xffffffff;
}

