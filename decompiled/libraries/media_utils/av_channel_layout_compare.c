/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

bool av_channel_layout_compare(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  
  uVar1 = param_1[1];
  bVar7 = true;
  if (uVar1 == param_2[1]) {
    uVar2 = *param_1;
    uVar3 = *param_2;
    bVar7 = (uVar3 == 0) != (uVar2 == 0);
    if ((uVar2 != 0) && (uVar3 != 0)) {
      if (((uVar2 | 2) != 3) || (uVar2 != uVar3)) {
        if ((int)uVar1 < 1) {
          return false;
        }
        uVar6 = 0;
        do {
          iVar8 = -1;
          iVar4 = (int)uVar6;
          if (uVar2 == 3) {
            uVar10 = *(ulong *)(param_1 + 2);
            uVar11 = uVar1 - (int)POPCOUNT(uVar10);
            if (uVar6 < uVar11) {
              iVar8 = iVar4 + 0x400;
            }
            else {
              uVar5 = (ulong)(iVar4 - uVar11);
code_r0x004bb2b2:
              uVar12 = 0;
              do {
                if (((uVar10 >> (uVar12 & 0x3f) & 1) != 0) &&
                   (iVar9 = (int)uVar5, uVar5 = (ulong)(iVar9 - 1), iVar9 == 0)) {
                  iVar8 = (int)uVar12;
                  break;
                }
                uVar12 = uVar12 + 1;
              } while (uVar12 != 0x40);
            }
          }
          else if (uVar2 == 2) {
            iVar8 = *(int *)(*(long *)(param_1 + 2) + uVar6 * 0x20);
          }
          else if (uVar2 == 1) {
            uVar10 = *(ulong *)(param_1 + 2);
            uVar5 = uVar6 & 0xffffffff;
            goto code_r0x004bb2b2;
          }
          iVar9 = -1;
          if (uVar3 == 3) {
            uVar10 = *(ulong *)(param_2 + 2);
            uVar11 = uVar1 - (int)POPCOUNT(uVar10);
            if (uVar6 < uVar11) {
              iVar9 = iVar4 + 0x400;
            }
            else {
              uVar5 = (ulong)(iVar4 - uVar11);
code_r0x004bb343:
              uVar12 = 0;
              do {
                if (((uVar10 >> (uVar12 & 0x3f) & 1) != 0) &&
                   (iVar4 = (int)uVar5, uVar5 = (ulong)(iVar4 - 1), iVar4 == 0)) {
                  iVar9 = (int)uVar12;
                  break;
                }
                uVar12 = uVar12 + 1;
              } while (uVar12 != 0x40);
            }
          }
          else if (uVar3 == 2) {
            iVar9 = *(int *)(*(long *)(param_2 + 2) + uVar6 * 0x20);
          }
          else if (uVar3 == 1) {
            uVar10 = *(ulong *)(param_2 + 2);
            uVar5 = uVar6 & 0xffffffff;
            goto code_r0x004bb343;
          }
          if ((iVar8 != iVar9) || (uVar6 = uVar6 + 1, uVar6 == uVar1)) {
            return iVar8 != iVar9;
          }
        } while( true );
      }
      bVar7 = *(long *)(param_1 + 2) != *(long *)(param_2 + 2);
    }
  }
  return bVar7;
}

