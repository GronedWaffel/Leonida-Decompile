/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void decode_loudness_info(uint *param_1,long *param_2,int param_3)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  
  uVar5 = *(uint *)(param_2 + 1);
  iVar10 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar5 >> 3)));
  uVar3 = uVar5 + 6;
  if (*(uint *)(param_2 + 2) < uVar5 + 6) {
    uVar3 = *(uint *)(param_2 + 2);
  }
  *(uint *)(param_2 + 1) = uVar3;
  uVar5 = *param_1 & 0xffffffc0 | (uint)(iVar10 << ((byte)uVar5 & 7)) >> 0x1a;
  *param_1 = uVar5;
  if (param_3 == 0) {
    uVar3 = 0;
  }
  else {
    uVar5 = *(uint *)(param_2 + 1);
    iVar10 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar5 >> 3)));
    uVar3 = uVar5 + 6;
    if (*(uint *)(param_2 + 2) < uVar5 + 6) {
      uVar3 = *(uint *)(param_2 + 2);
    }
    *(uint *)(param_2 + 1) = uVar3;
    uVar3 = ((uint)(iVar10 << ((byte)uVar5 & 7)) >> 0x1a) << 8;
    uVar5 = *param_1;
  }
  *param_1 = uVar5 & 0xffffc0ff | uVar3;
  uVar5 = *(uint *)(param_2 + 1);
  iVar10 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar5 >> 3)));
  uVar3 = uVar5 + 7;
  if (*(uint *)(param_2 + 2) < uVar5 + 7) {
    uVar3 = *(uint *)(param_2 + 2);
  }
  *(uint *)(param_2 + 1) = uVar3;
  *param_1 = *param_1 & 0xff80ffff | ((uint)(iVar10 << ((byte)uVar5 & 7)) >> 0x19) << 0x10;
  uVar5 = *(uint *)(param_2 + 1);
  bVar1 = *(byte *)(*param_2 + (ulong)(uVar5 >> 3));
  *(uint *)(param_2 + 1) = ((int)uVar5 < (int)param_2[2]) + uVar5;
  uVar5 = ((uint)bVar1 << ((byte)uVar5 & 7)) >> 7 & 1;
  *(ushort *)(param_1 + 1) = (ushort)param_1[1] & 0xefff | (ushort)(uVar5 << 0xc);
  if (uVar5 != 0) {
    uVar5 = *(uint *)(param_2 + 1);
    iVar10 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar5 >> 3)));
    uVar3 = uVar5 + 0xc;
    if (*(uint *)(param_2 + 2) < uVar5 + 0xc) {
      uVar3 = *(uint *)(param_2 + 2);
    }
    *(uint *)(param_2 + 1) = uVar3;
    *(ushort *)(param_1 + 1) =
         (ushort)param_1[1] & 0xf000 | (ushort)((uint)(iVar10 << ((byte)uVar5 & 7)) >> 0x14);
  }
  uVar5 = *(uint *)(param_2 + 1);
  bVar1 = *(byte *)(*param_2 + (ulong)(uVar5 >> 3));
  *(uint *)(param_2 + 1) = ((int)uVar5 < (int)param_2[2]) + uVar5;
  uVar5 = ((uint)bVar1 << ((byte)uVar5 & 7)) >> 7 & 1;
  *(uint *)((long)param_1 + 6) = *(uint *)((long)param_1 + 6) & 0xfffbffff | uVar5 << 0x12;
  if (uVar5 != 0) {
    uVar5 = *(uint *)(param_2 + 1);
    iVar10 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar5 >> 3)));
    uVar3 = uVar5 + 0xc;
    if (*(uint *)(param_2 + 2) < uVar5 + 0xc) {
      uVar3 = *(uint *)(param_2 + 2);
    }
    *(uint *)(param_2 + 1) = uVar3;
    *(uint *)((long)param_1 + 6) =
         *(uint *)((long)param_1 + 6) & 0xfffff000 | (uint)(iVar10 << ((byte)uVar5 & 7)) >> 0x14;
    uVar5 = *(uint *)(param_2 + 1);
    iVar10 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar5 >> 3)));
    uVar3 = uVar5 + 4;
    if (*(uint *)(param_2 + 2) < uVar5 + 4) {
      uVar3 = *(uint *)(param_2 + 2);
    }
    *(uint *)(param_2 + 1) = uVar3;
    *(uint *)((long)param_1 + 6) =
         *(uint *)((long)param_1 + 6) & 0xffff0fff |
         ((uint)(iVar10 << ((byte)uVar5 & 7)) >> 0x1c) << 0xc;
    uVar5 = *(uint *)(param_2 + 1);
    iVar10 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar5 >> 3)));
    uVar3 = uVar5 + 2;
    if (*(uint *)(param_2 + 2) < uVar5 + 2) {
      uVar3 = *(uint *)(param_2 + 2);
    }
    *(uint *)(param_2 + 1) = uVar3;
    *(uint *)((long)param_1 + 6) =
         *(uint *)((long)param_1 + 6) & 0xfffcffff |
         ((uint)(iVar10 << ((byte)uVar5 & 7)) >> 0x1e) << 0x10;
  }
  uVar5 = *(uint *)(param_2 + 1);
  iVar10 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar5 >> 3)));
  uVar7 = iVar10 << ((byte)uVar5 & 7);
  uVar3 = uVar5 + 4;
  if (*(uint *)(param_2 + 2) < uVar5 + 4) {
    uVar3 = *(uint *)(param_2 + 2);
  }
  *(uint *)(param_2 + 1) = uVar3;
  *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) & 0xf0 | (byte)(uVar7 >> 0x1c);
  if (uVar7 >> 0x1c != 0) {
    pbVar4 = (byte *)((long)param_1 + 0xd);
    uVar8 = 0;
    do {
      uVar5 = *(uint *)(param_2 + 1);
      iVar10 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar5 >> 3)));
      uVar7 = iVar10 << ((byte)uVar5 & 7);
      uVar6 = uVar7 >> 0x1c;
      uVar3 = uVar5 + 4;
      if (*(uint *)(param_2 + 2) < uVar5 + 4) {
        uVar3 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar3;
      iVar10 = 2;
      pbVar4[-2] = pbVar4[-2] & 0xf0 | (byte)(uVar7 >> 0x1c);
      if (uVar6 != 8) {
        iVar10 = 8;
      }
      uVar5 = *(uint *)(param_2 + 1);
      lVar2 = *param_2;
      uVar3 = *(uint *)(param_2 + 2);
      if (uVar6 == 7) {
        iVar10 = 5;
      }
      iVar9 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar5 >> 3)));
      uVar7 = uVar3;
      if (iVar10 + uVar5 <= uVar3) {
        uVar7 = iVar10 + uVar5;
      }
      *(uint *)(param_2 + 1) = uVar7;
      pbVar4[-1] = (byte)((uint)(iVar9 << ((byte)uVar5 & 7)) >> (-(char)iVar10 & 0x1fU));
      iVar10 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar7 >> 3)));
      if (uVar7 + 4 <= uVar3) {
        uVar3 = uVar7 + 4;
      }
      *(uint *)(param_2 + 1) = uVar3;
      *pbVar4 = *pbVar4 & 0xf0 | (byte)((uint)(iVar10 << ((byte)uVar7 & 7)) >> 0x1c);
      uVar5 = *(uint *)(param_2 + 1);
      iVar10 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar5 >> 3)));
      uVar3 = uVar5 + 2;
      if (*(uint *)(param_2 + 2) < uVar5 + 2) {
        uVar3 = *(uint *)(param_2 + 2);
      }
      uVar8 = uVar8 + 1;
      *(uint *)(param_2 + 1) = uVar3;
      *pbVar4 = *pbVar4 & 0xcf | (byte)((uint)(iVar10 << ((byte)uVar5 & 7)) >> 0x1e) << 4;
      pbVar4 = pbVar4 + 3;
    } while (uVar8 < (*(byte *)((long)param_1 + 10) & 0xf));
  }
  return;
}

