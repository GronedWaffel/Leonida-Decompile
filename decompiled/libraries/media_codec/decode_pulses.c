/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 decode_pulses(uint *param_1,long *param_2,long param_3,int param_4)

{
  ushort uVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  
  uVar5 = *(uint *)(param_2 + 1);
  lVar2 = *param_2;
  uVar9 = *(uint *)(param_2 + 2);
  iVar6 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar5 >> 3)));
  uVar3 = uVar5 + 2;
  if (uVar9 < uVar5 + 2) {
    uVar3 = uVar9;
  }
  uVar7 = ((uint)(iVar6 << ((byte)uVar5 & 7)) >> 0x1e) + 1;
  *(uint *)(param_2 + 1) = uVar3;
  *param_1 = uVar7;
  iVar6 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar3 >> 3)));
  uVar10 = (uint)(iVar6 << ((byte)uVar3 & 7)) >> 0x1a;
  uVar5 = uVar3 + 6;
  if (uVar9 < uVar3 + 6) {
    uVar5 = uVar9;
  }
  *(uint *)(param_2 + 1) = uVar5;
  uVar4 = 0xffffffff;
  if ((int)uVar10 < param_4) {
    param_1[2] = (uint)*(ushort *)(param_3 + (long)(int)uVar10 * 2);
    uVar5 = *(uint *)(param_2 + 1);
    iVar6 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar5 >> 3)));
    uVar9 = uVar5 + 5;
    if (*(uint *)(param_2 + 2) < uVar5 + 5) {
      uVar9 = *(uint *)(param_2 + 2);
    }
    *(uint *)(param_2 + 1) = uVar9;
    uVar5 = ((uint)(iVar6 << ((byte)uVar5 & 7)) >> 0x1b) + param_1[2];
    param_1[2] = uVar5;
    uVar1 = *(ushort *)(param_3 + (long)param_4 * 2);
    if ((int)uVar5 < (int)(uint)uVar1) {
      uVar5 = *(uint *)(param_2 + 1);
      iVar6 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar5 >> 3)));
      uVar9 = uVar5 + 4;
      if (*(uint *)(param_2 + 2) < uVar5 + 4) {
        uVar9 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar9;
      param_1[6] = (uint)(iVar6 << ((byte)uVar5 & 7)) >> 0x1c;
      if (1 < uVar7) {
        lVar8 = 0;
        do {
          uVar5 = *(uint *)(param_2 + 1);
          iVar6 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar5 >> 3)));
          uVar9 = uVar5 + 5;
          if (*(uint *)(param_2 + 2) < uVar5 + 5) {
            uVar9 = *(uint *)(param_2 + 2);
          }
          *(uint *)(param_2 + 1) = uVar9;
          uVar5 = ((uint)(iVar6 << ((byte)uVar5 & 7)) >> 0x1b) + param_1[lVar8 + 2];
          param_1[lVar8 + 3] = uVar5;
          if ((int)(uint)uVar1 <= (int)uVar5) {
            return 0xffffffff;
          }
          uVar5 = *(uint *)(param_2 + 1);
          iVar6 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar5 >> 3)));
          uVar9 = uVar5 + 4;
          if (*(uint *)(param_2 + 2) < uVar5 + 4) {
            uVar9 = *(uint *)(param_2 + 2);
          }
          *(uint *)(param_2 + 1) = uVar9;
          param_1[lVar8 + 7] = (uint)(iVar6 << ((byte)uVar5 & 7)) >> 0x1c;
          lVar8 = lVar8 + 1;
        } while ((ulong)uVar7 - 1 != lVar8);
      }
      uVar4 = 0;
    }
  }
  return uVar4;
}

