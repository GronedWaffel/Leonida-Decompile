/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int sse4_c(undefined8 param_1,long param_2,long param_3,long param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  long lVar10;
  
  iVar9 = 0;
  if (0 < param_5) {
    lVar10 = 3;
    do {
      pbVar3 = (byte *)(param_2 + -3 + lVar10);
      pbVar4 = (byte *)(param_3 + -3 + lVar10);
      pbVar5 = (byte *)(param_3 + -2 + lVar10);
      pbVar6 = (byte *)(param_2 + -2 + lVar10);
      pbVar7 = (byte *)(param_3 + -1 + lVar10);
      pbVar8 = (byte *)(param_2 + -1 + lVar10);
      pbVar1 = (byte *)(param_3 + lVar10);
      pbVar2 = (byte *)(param_2 + lVar10);
      lVar10 = lVar10 + param_4;
      iVar9 = iVar9 + *(int *)(ff_square_tab + ((ulong)*pbVar3 - (ulong)*pbVar4) * 4 + 0x400) +
              *(int *)(ff_square_tab + ((ulong)*pbVar6 - (ulong)*pbVar5) * 4 + 0x400) +
              *(int *)(ff_square_tab + ((ulong)*pbVar8 - (ulong)*pbVar7) * 4 + 0x400) +
              *(int *)(ff_square_tab + ((ulong)*pbVar2 - (ulong)*pbVar1) * 4 + 0x400);
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return iVar9;
}

