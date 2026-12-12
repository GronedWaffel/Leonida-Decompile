/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2vyu444_1_c(undefined8 param_1,long param_2,long *param_3,long *param_4,undefined8 param_5,
                   long param_6,uint param_7,int param_8)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  if (param_8 < 0x800) {
    if (0 < (int)param_7) {
      puVar5 = (undefined1 *)(param_6 + 2);
      uVar3 = 0;
      do {
        iVar6 = *(short *)(param_2 + uVar3 * 2) + 0x40;
        uVar7 = iVar6 >> 7;
        iVar1 = *(short *)(*param_3 + uVar3 * 2) + 0x40;
        iVar2 = *(short *)(*param_4 + uVar3 * 2) + 0x40;
        uVar4 = iVar1 >> 7;
        uVar13 = iVar2 >> 7;
        uVar11 = (uint)(byte)-(-1 < (int)uVar7);
        if (uVar7 < 0x100) {
          uVar11 = uVar7;
        }
        uVar8 = (uint)(byte)-(-1 < (int)uVar4);
        if (uVar4 < 0x100) {
          uVar8 = uVar4;
        }
        uVar12 = (uint)(byte)-(-1 < (int)uVar13);
        if (uVar13 < 0x100) {
          uVar12 = uVar13;
        }
        if (-1 < (short)iVar2) {
          uVar12 = uVar13;
        }
        if (-1 < (short)iVar6) {
          uVar11 = uVar7;
        }
        puVar5[-2] = (char)uVar12;
        if (-1 < (short)iVar1) {
          uVar8 = uVar4;
        }
        puVar5[-1] = (char)uVar11;
        uVar3 = uVar3 + 1;
        *puVar5 = (char)uVar8;
        puVar5 = puVar5 + 3;
      } while (param_7 != uVar3);
    }
  }
  else if (0 < (int)param_7) {
    puVar5 = (undefined1 *)(param_6 + 2);
    uVar3 = 0;
    do {
      iVar1 = *(short *)(param_2 + uVar3 * 2) + 0x40;
      uVar13 = iVar1 >> 7;
      uVar11 = *(short *)(*param_3 + uVar3 * 2) + 0x80 + (int)*(short *)(param_3[1] + uVar3 * 2);
      uVar4 = *(short *)(*param_4 + uVar3 * 2) + 0x80 + (int)*(short *)(param_4[1] + uVar3 * 2);
      uVar8 = (int)uVar11 >> 8;
      uVar12 = (int)uVar4 >> 8;
      uVar7 = (uint)(byte)-(-1 < (int)uVar13);
      if (uVar13 < 0x100) {
        uVar7 = uVar13;
      }
      uVar9 = (uint)(byte)-(-1 < (int)uVar8);
      if (uVar8 < 0x100) {
        uVar9 = uVar8;
      }
      uVar10 = (uint)(byte)-(-1 < (int)uVar12);
      if (uVar12 < 0x100) {
        uVar10 = uVar12;
      }
      if ((uVar4 & 0x10000) == 0) {
        uVar10 = uVar12;
      }
      if (-1 < (short)iVar1) {
        uVar7 = uVar13;
      }
      puVar5[-2] = (char)uVar10;
      if ((uVar11 & 0x10000) == 0) {
        uVar9 = uVar8;
      }
      puVar5[-1] = (char)uVar7;
      uVar3 = uVar3 + 1;
      *puVar5 = (char)uVar9;
      puVar5 = puVar5 + 3;
    } while (param_7 != uVar3);
  }
  return;
}

