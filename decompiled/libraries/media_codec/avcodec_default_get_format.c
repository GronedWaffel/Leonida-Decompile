/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int avcodec_default_get_format(long param_1,int *param_2)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  if ((*(long *)(param_1 + 0x230) != 0) && (*(long *)(*(long *)(param_1 + 0x10) + 0x90) != 0)) {
    lVar3 = *(long *)(*(long *)(param_1 + 0x230) + 8);
    iVar6 = 0;
    piVar2 = (int *)avcodec_get_hw_config(*(long *)(param_1 + 0x10),0);
    while (piVar2 != (int *)0x0) {
      if ((((*(byte *)(piVar2 + 1) & 1) != 0) && (*(int *)(lVar3 + 8) == piVar2[2])) &&
         (iVar4 = *param_2, iVar4 != -1)) {
        piVar5 = param_2;
        do {
          piVar5 = piVar5 + 1;
          if (*piVar2 == iVar4) {
            return *piVar2;
          }
          iVar4 = *piVar5;
        } while (iVar4 != -1);
      }
      iVar6 = iVar6 + 1;
      piVar2 = (int *)avcodec_get_hw_config(*(undefined8 *)(param_1 + 0x10),iVar6);
    }
  }
  piVar2 = param_2;
  if (*param_2 != -1) {
    do {
      piVar5 = piVar2 + 1;
      lVar3 = av_pix_fmt_desc_get();
      if ((*(byte *)(lVar3 + 0x10) & 8) == 0) {
        return *piVar2;
      }
      piVar2 = piVar5;
    } while (*piVar5 != -1);
    if (*param_2 != -1) {
      lVar3 = 0;
      do {
        piVar2 = (int *)avcodec_get_hw_config(*(undefined8 *)(param_1 + 0x10),0);
        while( true ) {
          if (piVar2 == (int *)0x0) {
            return param_2[lVar3];
          }
          if (*piVar2 == param_2[lVar3]) break;
          piVar2 = (int *)avcodec_get_hw_config(*(undefined8 *)(param_1 + 0x10));
        }
        if ((*(byte *)(piVar2 + 1) & 4) != 0) {
          return *piVar2;
        }
        lVar1 = lVar3 + 1;
        lVar3 = lVar3 + 1;
      } while (param_2[lVar1] != -1);
    }
  }
  return -1;
}

