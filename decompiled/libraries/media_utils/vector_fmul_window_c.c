/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void vector_fmul_window_c(long param_1,long param_2,long param_3,long param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  if (0 < param_5) {
    lVar6 = (long)param_5;
    lVar7 = -1;
    lVar8 = 0;
    do {
      fVar1 = *(float *)(param_3 + lVar6 * 4 + lVar7 * 4);
      fVar2 = *(float *)(param_4 + lVar8 * 4);
      fVar3 = *(float *)(param_4 + lVar6 * 8 + lVar7 * 4);
      fVar4 = *(float *)(param_2 + lVar8 * 4);
      *(float *)(param_1 + lVar8 * 4) = fVar4 * fVar3 - fVar1 * fVar2;
      *(float *)(param_1 + lVar6 * 8 + lVar7 * 4) = fVar4 * fVar2 + fVar1 * fVar3;
      lVar7 = lVar7 + -1;
      iVar5 = (int)lVar8;
      lVar8 = lVar8 + 1;
    } while ((1 - param_5) + iVar5 != 0);
  }
  return;
}

