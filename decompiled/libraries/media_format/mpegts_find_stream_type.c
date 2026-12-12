/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void mpegts_find_stream_type(long param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_3;
  while( true ) {
    if (iVar2 == 0) {
      return;
    }
    if (param_2 == iVar2) break;
    iVar2 = param_3[3];
    param_3 = param_3 + 3;
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (*piVar1 == param_3[1]) {
    iVar2 = param_3[2];
    if (piVar1[1] == iVar2) {
      *(undefined4 *)(param_1 + 0x160) = 0;
      return;
    }
  }
  else {
    iVar2 = param_3[2];
  }
  *piVar1 = param_3[1];
  piVar1[1] = iVar2;
  *(undefined4 *)(param_1 + 0x118) = 1;
  *(undefined4 *)(param_1 + 0x160) = 0;
  return;
}

