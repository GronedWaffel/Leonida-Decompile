/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_display_matrix_flip(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_3 != 0 || param_2 != 0) {
    iVar1 = (uint)(param_3 == 0) * 2 + -1;
    iVar2 = ((param_2 == 0) - 1) + (uint)(param_2 == 0);
    *param_1 = *param_1 * iVar2;
    param_1[1] = param_1[1] * iVar1;
    param_1[3] = param_1[3] * iVar2;
    param_1[4] = param_1[4] * iVar1;
    param_1[6] = iVar2 * param_1[6];
    param_1[7] = iVar1 * param_1[7];
  }
  return;
}

