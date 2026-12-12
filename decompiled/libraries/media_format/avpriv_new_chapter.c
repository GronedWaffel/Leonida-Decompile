/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long * avpriv_new_chapter(long param_1,long param_2,long param_3,long param_4,long param_5,
                         undefined8 param_6)

{
  uint uVar1;
  long *plVar2;
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  
  if (param_5 < param_4 && !SBORROW8(0,param_5)) {
    av_log(param_1,0x10,&UNK_005980f1,param_5,param_4);
    return (long *)0x0;
  }
  uVar1 = *(uint *)(param_1 + 0x48);
  if ((ulong)uVar1 == 0) {
    uVar3 = 1;
code_r0x001868f1:
    *(undefined4 *)(param_1 + 0x264) = uVar3;
code_r0x001868f7:
    plVar5 = (long *)av_mallocz(0x28);
    if (plVar5 != (long *)0x0) {
      iVar4 = av_dynarray_add_nofree(param_1 + 0x50,param_1 + 0x48,plVar5);
      if (-1 < iVar4) goto code_r0x00186933;
      av_free(plVar5);
    }
    plVar5 = (long *)0x0;
  }
  else {
    if ((*(int *)(param_1 + 0x264) != 0) &&
       (**(long **)(*(long *)(param_1 + 0x50) + (ulong)(uVar1 - 1) * 8) < param_2))
    goto code_r0x001868f7;
    plVar5 = (long *)0x0;
    uVar6 = 0;
    do {
      plVar2 = *(long **)(*(long *)(param_1 + 0x50) + uVar6 * 8);
      if (*plVar2 == param_2) {
        plVar5 = plVar2;
      }
      uVar6 = uVar6 + 1;
    } while (uVar1 != uVar6);
    if (plVar5 == (long *)0x0) {
      uVar3 = 0;
      goto code_r0x001868f1;
    }
code_r0x00186933:
    av_dict_set(plVar5 + 4,&UNK_005add16,param_6,0);
    *plVar5 = param_2;
    plVar5[1] = param_3;
    plVar5[2] = param_4;
    plVar5[3] = param_5;
  }
  return plVar5;
}

