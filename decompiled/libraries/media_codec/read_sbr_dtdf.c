/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void read_sbr_dtdf(int param_1,long *param_2,long param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  
  if (param_1 == 0) {
    iVar3 = *(int *)(param_3 + 8);
    if (0 < (long)iVar3) {
      lVar6 = 0;
      do {
        uVar4 = *(uint *)(param_2 + 1);
        cVar1 = *(char *)(*param_2 + (ulong)(uVar4 >> 3));
        *(uint *)(param_2 + 1) = ((int)uVar4 < (int)param_2[2]) + uVar4;
        *(byte *)(param_3 + 0x1c + lVar6) = (byte)(cVar1 << ((byte)uVar4 & 7)) >> 7;
        lVar6 = lVar6 + 1;
      } while (iVar3 != lVar6);
    }
    iVar3 = *(int *)(param_3 + 0x18);
    if (0 < (long)iVar3) {
      lVar6 = 0;
      do {
        uVar4 = *(uint *)(param_2 + 1);
        cVar1 = *(char *)(*param_2 + (ulong)(uVar4 >> 3));
        *(uint *)(param_2 + 1) = ((int)uVar4 < (int)param_2[2]) + uVar4;
        *(byte *)(param_3 + 0x25 + lVar6) = (byte)(cVar1 << ((byte)uVar4 & 7)) >> 7;
        lVar6 = lVar6 + 1;
      } while (iVar3 != lVar6);
    }
  }
  else if (param_4 == 0) {
    iVar3 = *(int *)(param_3 + 8);
    if (0 < (long)iVar3) {
      lVar6 = 0;
      do {
        uVar4 = *(uint *)(param_2 + 1);
        cVar1 = *(char *)(*param_2 + (ulong)(uVar4 >> 3));
        *(uint *)(param_2 + 1) = ((int)uVar4 < (int)param_2[2]) + uVar4;
        *(byte *)(param_3 + 0x1c + lVar6) = (byte)(cVar1 << ((byte)uVar4 & 7)) >> 7;
        lVar6 = lVar6 + 1;
      } while (iVar3 != lVar6);
    }
    iVar3 = *(int *)(param_3 + 0x18);
    if (0 < (long)iVar3) {
      lVar6 = 0;
      do {
        uVar4 = *(uint *)(param_2 + 1);
        cVar1 = *(char *)(*param_2 + (ulong)(uVar4 >> 3));
        *(uint *)(param_2 + 1) = ((int)uVar4 < (int)param_2[2]) + uVar4;
        *(byte *)(param_3 + 0x25 + lVar6) = (byte)(cVar1 << ((byte)uVar4 & 7)) >> 7;
        lVar6 = lVar6 + 1;
      } while (iVar3 != lVar6);
    }
  }
  else {
    *(undefined1 *)(param_3 + 0x1c) = 0;
    uVar4 = *(int *)(param_3 + 8) - 1;
    if (0 < (int)uVar4) {
      uVar5 = 0;
      do {
        uVar2 = *(uint *)(param_2 + 1);
        cVar1 = *(char *)(*param_2 + (ulong)(uVar2 >> 3));
        *(uint *)(param_2 + 1) = ((int)uVar2 < (int)param_2[2]) + uVar2;
        *(byte *)(param_3 + 0x1d + uVar5) = (byte)(cVar1 << ((byte)uVar2 & 7)) >> 7;
        uVar5 = uVar5 + 1;
      } while (uVar4 != uVar5);
    }
    *(undefined1 *)(param_3 + 0x25) = 0;
    uVar4 = *(int *)(param_3 + 0x18) - 1;
    if (0 < (int)uVar4) {
      uVar5 = 0;
      do {
        uVar2 = *(uint *)(param_2 + 1);
        cVar1 = *(char *)(*param_2 + (ulong)(uVar2 >> 3));
        *(uint *)(param_2 + 1) = ((int)uVar2 < (int)param_2[2]) + uVar2;
        *(byte *)(param_3 + 0x26 + uVar5) = (byte)(cVar1 << ((byte)uVar2 & 7)) >> 7;
        uVar5 = uVar5 + 1;
      } while (uVar4 != uVar5);
    }
  }
  return;
}

