/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_h_loop_filter_chroma422_intra_12_c(ushort *param_1,ulong param_2,int param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  iVar3 = 0x10;
  do {
    uVar1 = param_1[-1];
    uVar2 = *param_1;
    uVar5 = (uint)uVar2;
    uVar6 = (uint)uVar1;
    uVar7 = uVar5 - uVar6;
    if (uVar5 < uVar1) {
      uVar7 = uVar1 - uVar5;
    }
    if ((int)(uVar7 & 0xffff) < param_3 * 0x10) {
      uVar7 = (uint)param_1[-2];
      iVar4 = uVar7 - uVar6;
      if (uVar7 < uVar6) {
        iVar4 = uVar6 - param_1[-2];
      }
      if (iVar4 < param_4 * 0x10) {
        uVar8 = (uint)param_1[1];
        uVar6 = (uint)uVar2;
        uVar5 = uVar8 - uVar6;
        if (uVar8 < uVar6) {
          uVar5 = (uint)uVar2 - (uint)param_1[1];
        }
        if (uVar5 < (uint)(param_4 * 0x10)) {
          param_1[-1] = (ushort)(uVar8 + 2 + (uint)uVar1 + uVar7 * 2 >> 2);
          *param_1 = (ushort)(uVar6 + uVar7 + 2 + uVar8 * 2 >> 2);
        }
      }
    }
    param_1 = (ushort *)((long)param_1 + (param_2 & 0xfffffffffffffffe));
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

