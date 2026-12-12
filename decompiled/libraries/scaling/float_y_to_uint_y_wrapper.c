/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void float_y_to_uint_y_wrapper
               (long param_1,long *param_2,int *param_3,int param_4,int param_5,long *param_6,
               int *param_7)

{
  int iVar1;
  float fVar2;
  long lVar3;
  char cVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  
  fVar2 = _UNK_005e4bc0;
  if ((0 < param_5) &&
     (uVar9 = (ulong)*(uint *)(param_1 + 0x38), 0 < (int)*(uint *)(param_1 + 0x38))) {
    iVar1 = *param_3;
    lVar5 = *param_2;
    iVar10 = *param_7;
    lVar3 = (long)(param_4 * iVar10) + *param_6;
    iVar6 = 0;
    do {
      if (0 < (int)uVar9) {
        lVar11 = 0;
        do {
          lVar8 = (long)ROUND(fVar2 * *(float *)(lVar5 + lVar11 * 4));
          uVar7 = (uint)lVar8;
          cVar4 = -(-1 < (int)uVar7);
          if (uVar7 < 0x100) {
            cVar4 = (char)lVar8;
          }
          *(char *)(lVar3 + lVar11) = cVar4;
          lVar11 = lVar11 + 1;
          uVar9 = (ulong)*(int *)(param_1 + 0x38);
        } while (lVar11 < (long)uVar9);
        iVar10 = *param_7;
      }
      iVar6 = iVar6 + 1;
      lVar5 = lVar5 + (long)(iVar1 >> 2) * 4;
      lVar3 = lVar3 + iVar10;
    } while (iVar6 != param_5);
  }
  return;
}

