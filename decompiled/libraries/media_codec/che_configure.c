/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int che_configure(long param_1,int param_2,uint param_3,uint param_4,int *param_5)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  if (0x3f < *param_5) {
    return -0x41444e49;
  }
  plVar1 = (long *)((ulong)param_3 * 0x200 + param_1 + 0x2a0 + (ulong)param_4 * 8);
  if (param_2 == 0) {
    if (*plVar1 != 0) {
      lVar3 = param_1 + 0xaa0;
      lVar5 = 0;
      do {
        lVar6 = 0;
        do {
          if (*(long *)(lVar3 + lVar6 * 8) == *plVar1) {
            *(undefined8 *)(lVar3 + lVar6 * 8) = 0;
          }
          lVar6 = lVar6 + 1;
        } while (lVar6 != 0x40);
        lVar5 = lVar5 + 1;
        lVar3 = lVar3 + 0x200;
      } while (lVar5 != 4);
      (**(code **)(param_1 + 0xb0))(*plVar1);
    }
    av_freep(plVar1);
    (*(code *)PTR_memset_0058b470)(param_1 + 0x2560,0,0x200);
    return 0;
  }
  if (*plVar1 == 0) {
    iVar2 = (**(code **)(param_1 + 0x98))(param_1,plVar1,param_3);
    if (iVar2 < 0) {
      return iVar2;
    }
    *(long *)(*plVar1 + 0x9e48) = *plVar1 + 0x4e40;
    *(long *)(*plVar1 + 0x13c08) = *plVar1 + 0xec00;
  }
  if (param_3 != 2) {
    iVar2 = *param_5;
    if (param_3 == 1) {
      if (0x3e < iVar2) goto code_r0x00193f36;
      lVar3 = *plVar1;
      *(long *)(param_1 + 0x2560 + (long)iVar2 * 8) = lVar3 + 0xa0;
    }
    else {
      iVar4 = 0x40;
      if (param_3 == 0) {
        iVar4 = (*(int *)(param_1 + 0x5b10) != 1) + 0x3f;
      }
      if (iVar4 <= iVar2) {
code_r0x00193f36:
        av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_00593be6);
        return -0x41444e49;
      }
      lVar3 = *plVar1;
      *param_5 = iVar2 + 1;
      *(long *)(param_1 + 0x2560 + (long)iVar2 * 8) = lVar3 + 0xa0;
      if (param_3 != 0) {
        return 0;
      }
      if (*(int *)(param_1 + 0x5b10) != 1) {
        return 0;
      }
    }
    *param_5 = iVar2 + 2;
    *(long *)(param_1 + 0x2560 + (long)(iVar2 + 1) * 8) = lVar3 + 0x9e60;
  }
  return 0;
}

