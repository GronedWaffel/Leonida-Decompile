/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void decode_ltp(long param_1,long *param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  
  uVar5 = *(uint *)(param_2 + 1);
  lVar3 = *param_2;
  uVar2 = *(uint *)(param_2 + 2);
  iVar7 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar5 >> 3)));
  uVar4 = uVar5 + 0xb;
  if (uVar2 < uVar5 + 0xb) {
    uVar4 = uVar2;
  }
  *(uint *)(param_2 + 1) = uVar4;
  *(ushort *)(param_1 + 2) = (ushort)((uint)(iVar7 << (uVar5 & 7)) >> 0x15);
  iVar7 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar4 >> 3)));
  uVar5 = uVar4 + 3;
  if (uVar2 < uVar4 + 3) {
    uVar5 = uVar2;
  }
  *(uint *)(param_2 + 1) = uVar5;
  *(undefined4 *)(param_1 + 4) =
       *(undefined4 *)(ff_ltp_coef + (ulong)((uint)(iVar7 << ((byte)uVar4 & 7)) >> 0x1d) * 4);
  if (param_3 != 0) {
    uVar5 = 0x28;
    if ((byte)param_3 < 0x28) {
      uVar5 = param_3 & 0xff;
    }
    uVar6 = 0;
    do {
      uVar2 = *(uint *)(param_2 + 1);
      cVar1 = *(char *)(*param_2 + (ulong)(uVar2 >> 3));
      *(uint *)(param_2 + 1) = ((int)uVar2 < (int)param_2[2]) + uVar2;
      *(byte *)(param_1 + 8 + uVar6) = (byte)(cVar1 << ((byte)uVar2 & 7)) >> 7;
      uVar6 = uVar6 + 1;
    } while (uVar5 != uVar6);
  }
  return;
}

