/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_hcscale_fast_c(undefined8 param_1,long param_2,long param_3,uint param_4,long param_5,
                      long param_6,int param_7,int param_8)

{
  ushort uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  
  if (0 < (int)param_4) {
    uVar8 = 0;
    uVar7 = 0;
    do {
      uVar1 = (ushort)(uVar7 >> 9) & 0x7f;
      uVar9 = (ulong)(uVar7 >> 0x10);
      *(ushort *)(param_2 + uVar8 * 2) =
           *(byte *)(param_5 + 1 + uVar9) * uVar1 +
           (ushort)*(byte *)(param_5 + uVar9) * (uVar1 ^ 0x7f);
      *(ushort *)(param_3 + uVar8 * 2) =
           *(byte *)(param_6 + 1 + uVar9) * uVar1 +
           (ushort)*(byte *)(param_6 + uVar9) * (uVar1 ^ 0x7f);
      uVar8 = uVar8 + 1;
      uVar7 = uVar7 + param_8;
    } while (param_4 != uVar8);
  }
  lVar5 = (long)param_8;
  lVar3 = (long)(int)(param_4 - 1);
  lVar2 = (long)param_7 + -1;
  if (lVar2 <= lVar3 * lVar5 >> 0x10) {
    lVar6 = lVar3 * 2;
    lVar3 = (lVar3 + -1) * lVar5;
    do {
      lVar4 = lVar3 >> 0x10;
      *(ushort *)(param_2 + lVar6) = (ushort)*(byte *)(param_5 + lVar2) << 7;
      *(ushort *)(param_3 + lVar6) = (ushort)*(byte *)(param_6 + lVar2) << 7;
      lVar6 = lVar6 + -2;
      lVar3 = lVar3 - lVar5;
    } while (lVar2 <= lVar4);
  }
  return;
}

