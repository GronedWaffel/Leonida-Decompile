/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_hyscale_fast_c(undefined8 param_1,long param_2,uint param_3,long param_4,int param_5,
                      int param_6)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  short *psVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  if (0 < (int)param_3) {
    uVar8 = 0;
    uVar5 = 0;
    do {
      bVar1 = *(byte *)(param_4 + (ulong)(uVar5 >> 0x10));
      *(ushort *)(param_2 + uVar8 * 2) =
           ((ushort)*(byte *)(param_4 + 1 + (ulong)(uVar5 >> 0x10)) - (ushort)bVar1) *
           ((ushort)(uVar5 >> 9) & 0x7f) + (ushort)bVar1 * 0x80;
      uVar8 = uVar8 + 1;
      uVar5 = uVar5 + param_6;
    } while (param_3 != uVar8);
  }
  lVar2 = (long)param_6;
  lVar3 = (long)(int)(param_3 - 1);
  lVar6 = (long)param_5 + -1;
  if (lVar6 <= lVar3 * lVar2 >> 0x10) {
    psVar4 = (short *)(param_2 + lVar3 * 2);
    lVar3 = (lVar3 + -1) * lVar2;
    do {
      lVar7 = lVar3 >> 0x10;
      *psVar4 = (ushort)*(byte *)(param_4 + lVar6) << 7;
      psVar4 = psVar4 + -1;
      lVar3 = lVar3 - lVar2;
    } while (lVar6 <= lVar7);
  }
  return;
}

