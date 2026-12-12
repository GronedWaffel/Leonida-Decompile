/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int * av_new_program(long param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  ulong uVar6;
  
  av_log(param_1,0x38,&UNK_005a724c,param_2);
  uVar1 = *(uint *)(param_1 + 0xa4);
  if ((ulong)uVar1 == 0) {
    uVar3 = 1;
  }
  else {
    if ((*(int *)(param_1 + 0x22c) != 0) &&
       (**(int **)(*(long *)(param_1 + 0xa8) + (ulong)(uVar1 - 1) * 8) < param_2))
    goto code_r0x0017b6df;
    piVar5 = (int *)0x0;
    uVar6 = 0;
    do {
      piVar2 = *(int **)(*(long *)(param_1 + 0xa8) + uVar6 * 8);
      if (*piVar2 == param_2) {
        piVar5 = piVar2;
      }
      uVar6 = uVar6 + 1;
    } while (uVar1 != uVar6);
    if (piVar5 != (int *)0x0) {
      return piVar5;
    }
    uVar3 = 0;
  }
  *(undefined4 *)(param_1 + 0x22c) = uVar3;
code_r0x0017b6df:
  piVar5 = (int *)av_mallocz(0x58);
  if (piVar5 != (int *)0x0) {
    iVar4 = av_dynarray_add_nofree(param_1 + 0xa8,param_1 + 0xa4,piVar5);
    if (-1 < iVar4) {
      piVar5[2] = -0x10;
      piVar5[0xd] = -1;
      *piVar5 = param_2;
      piVar5[0x12] = 0;
      piVar5[0x13] = -0x80000000;
      piVar5[0x14] = 0;
      piVar5[0x10] = 0;
      piVar5[0x11] = -0x80000000;
      piVar5[0xe] = 0;
      piVar5[0xf] = -0x80000000;
      return piVar5;
    }
    av_free(piVar5);
  }
  return (int *)0x0;
}

