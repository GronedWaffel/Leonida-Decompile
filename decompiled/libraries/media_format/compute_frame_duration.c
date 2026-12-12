/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void compute_frame_duration
               (long param_1,int *param_2,int *param_3,long param_4,long param_5,long param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_4 + 0xf8);
  iVar3 = *(int *)(lVar6 + 100);
  lVar4 = (long)iVar3;
  iVar1 = *(int *)(lVar6 + 0x68);
  *param_2 = 0;
  *param_3 = 0;
  iVar2 = **(int **)(param_4 + 0x10);
  if (iVar2 == 1) {
    if (*(int *)(param_4 + 0x100) == 0) {
      iVar3 = av_get_audio_frame_duration2
                        (*(int **)(param_4 + 0x10),*(undefined4 *)(param_6 + 0x20));
      piVar5 = (int *)(*(long *)(param_4 + 0x10) + 0x98);
    }
    else {
      iVar3 = av_get_audio_frame_duration(lVar6);
      piVar5 = (int *)(*(long *)(param_4 + 0xf8) + 0x158);
    }
    if ((0 < iVar3) && (iVar1 = *piVar5, 0 < iVar1)) {
      *param_2 = iVar3;
      *param_3 = iVar1;
    }
  }
  else if (iVar2 == 0) {
    if (*(int *)(param_4 + 0xcc) == 0) {
      if (((((*(byte *)(*(long *)(param_1 + 8) + 0x10) & 0x80) != 0) && (iVar3 == 0)) &&
          (*(int *)(param_4 + 0x58) != 0)) && (*(int *)(param_4 + 0x5c) != 0)) {
        *param_2 = *(int *)(param_4 + 0x5c);
        *param_3 = *(int *)(param_4 + 0x58);
        return;
      }
    }
    else if ((param_5 == 0) || (iVar3 == 0)) {
      *param_2 = *(int *)(param_4 + 0xd0);
      *param_3 = *(int *)(param_4 + 0xcc);
      return;
    }
    lVar6 = (long)*(int *)(param_4 + 0x20) * 1000;
    if (lVar6 - *(int *)(param_4 + 0x24) == 0 || lVar6 < *(int *)(param_4 + 0x24)) {
      lVar6 = (long)iVar1 * 1000;
      if (lVar6 - lVar4 != 0 && lVar4 <= lVar6) {
        if (*(long *)(param_4 + 0x358) != 0) {
          lVar4 = lVar4 << (*(byte *)(*(long *)(param_4 + 0x358) + 0x18) >> 4 & 1);
        }
        av_reduce(param_2,param_3,(long)iVar1,lVar4,0x7fffffff);
        if ((param_5 != 0) && ((long)*(int *)(param_5 + 0x2c) != 0)) {
          av_reduce(param_2,param_3,((long)*(int *)(param_5 + 0x2c) + 1) * (long)*param_2,
                    (long)*param_3,0x7fffffff);
        }
        if (((*(long *)(param_4 + 0x358) != 0) && (param_5 == 0)) &&
           ((*(uint *)(*(long *)(param_4 + 0x358) + 0x18) & 0x10) != 0)) {
          *param_3 = 0;
          *param_2 = 0;
        }
      }
    }
    else {
      *param_2 = *(int *)(param_4 + 0x20);
      *param_3 = *(int *)(param_4 + 0x24);
    }
  }
  return;
}

