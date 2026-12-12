/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dequant_scalefactors(byte *param_1)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  byte *pbVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  
  uVar5 = _UNK_005e4a4c;
  iVar3 = *(int *)(param_1 + 0x10);
  if (0 < (long)iVar3) {
    bVar2 = *param_1;
    if ((ulong)bVar2 != 0) {
      pbVar6 = param_1 + 0xf84;
      lVar7 = 0;
      lVar8 = 0;
      do {
        uVar9 = 0;
        lVar1 = (long)(int)lVar8 * 4;
        lVar4 = lVar1 + 0x1184;
        do {
          if (*(int *)(pbVar6 + uVar9 * 4) - 0xeU < 2) {
            uVar10 = *(uint *)(ff_aac_pow2sf_tab +
                              (long)(100 - *(int *)(param_1 + uVar9 * 4 + lVar4)) * 4);
          }
          else if (*(int *)(pbVar6 + uVar9 * 4) == 0) {
            uVar10 = 0;
          }
          else {
            uVar10 = *(uint *)(ff_aac_pow2sf_tab +
                              (long)*(int *)(param_1 + uVar9 * 4 + lVar4) * 4 + 800) ^ uVar5;
          }
          *(uint *)(param_1 + uVar9 * 4 + lVar1 + 0x1384) = uVar10;
          uVar9 = uVar9 + 1;
        } while (bVar2 != uVar9);
        lVar7 = lVar7 + 1;
        lVar8 = (long)(int)lVar8 + uVar9;
        pbVar6 = pbVar6 + (uint)bVar2 * 4;
      } while (lVar7 != iVar3);
    }
  }
  return;
}

