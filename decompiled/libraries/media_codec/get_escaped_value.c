/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint get_escaped_value(long *param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar1 = *(uint *)(param_1 + 1);
  uVar2 = *(uint *)(param_1 + 2);
  lVar3 = *param_1;
  iVar4 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar1 >> 3)));
  uVar5 = (uint)(iVar4 << ((byte)uVar1 & 7)) >> (-(char)param_2 & 0x1fU);
  uVar6 = uVar1 + param_2;
  if (uVar2 < uVar1 + param_2) {
    uVar6 = uVar2;
  }
  *(uint *)(param_1 + 1) = uVar6;
  if ((uint)~(-1 << (param_2 & 0x1f)) <= uVar5) {
    iVar4 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar6 >> 3)));
    uVar7 = (uint)(iVar4 << ((byte)uVar6 & 7)) >> (-(char)param_3 & 0x1fU);
    uVar1 = uVar6 + param_3;
    if (uVar2 < uVar6 + param_3) {
      uVar1 = uVar2;
    }
    uVar5 = uVar5 + uVar7;
    *(uint *)(param_1 + 1) = uVar1;
    if ((param_4 != 0) && ((uVar7 ^ -1 << (param_3 & 0x1f)) == 0xffffffff)) {
      iVar4 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar1 >> 3)));
      uVar6 = uVar1 + param_4;
      if (uVar2 < uVar1 + param_4) {
        uVar6 = uVar2;
      }
      *(uint *)(param_1 + 1) = uVar6;
      return uVar5 + ((uint)(iVar4 << ((byte)uVar1 & 7)) >> (-(char)param_4 & 0x1fU));
    }
  }
  return uVar5;
}

