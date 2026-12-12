/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void uint_y_to_float_y_wrapper
               (long param_1,long *param_2,int *param_3,int param_4,int param_5,long *param_6,
               int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  
  if ((0 < param_5) && (iVar1 = *(int *)(param_1 + 0x38), 0 < (long)iVar1)) {
    iVar2 = *param_3;
    lVar5 = *param_2;
    iVar3 = *param_7;
    lVar4 = (long)(param_4 * iVar3) + *param_6;
    iVar6 = 0;
    do {
      lVar7 = 0;
      do {
        *(undefined4 *)(lVar4 + lVar7 * 4) =
             *(undefined4 *)(param_1 + 0x9e0 + (ulong)*(byte *)(lVar5 + lVar7) * 4);
        lVar7 = lVar7 + 1;
      } while (iVar1 != lVar7);
      lVar5 = lVar5 + iVar2;
      iVar6 = iVar6 + 1;
      lVar4 = lVar4 + (long)(iVar3 >> 2) * 4;
    } while (iVar6 != param_5);
  }
  return;
}

