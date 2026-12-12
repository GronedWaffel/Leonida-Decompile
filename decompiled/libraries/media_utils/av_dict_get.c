/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long * av_dict_get(int *param_1,char *param_2,long *param_3,ulong param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  ulong uVar8;
  
  if ((param_2 == (char *)0x0) || (param_1 == (int *)0x0)) {
    return (long *)0x0;
  }
  iVar1 = *param_1;
  if ((param_4 & 1) == 0) {
    do {
      iVar2 = 0;
      if (param_3 != (long *)0x0) {
        iVar2 = (int)((ulong)((long)param_3 - *(long *)(param_1 + 2)) >> 4) + 1;
      }
      if ((iVar1 <= iVar2) || (*(long *)(param_1 + 2) == 0)) {
        return (long *)0x0;
      }
      param_3 = (long *)(*(long *)(param_1 + 2) + (long)iVar2 * 0x10);
      cVar3 = *(char *)*param_3;
      uVar4 = (uint)cVar3;
      cVar6 = *param_2;
      uVar7 = (uint)cVar6;
      uVar5 = uVar4 & 0x5f;
      if (0x19 < uVar4 - 0x61) {
        uVar5 = uVar4;
      }
      uVar4 = uVar7 & 0x5f;
      if (0x19 < uVar7 - 0x61) {
        uVar4 = uVar7;
      }
      if ((cVar6 != '\0') && (uVar5 == uVar4)) {
        uVar8 = 1;
        do {
          cVar3 = ((char *)*param_3)[uVar8];
          uVar4 = (uint)cVar3;
          cVar6 = param_2[uVar8];
          uVar7 = (uint)cVar6;
          uVar5 = uVar4 & 0x5f;
          if (0x19 < uVar4 - 0x61) {
            uVar5 = uVar4;
          }
          uVar4 = uVar7 & 0x5f;
          if (0x19 < uVar7 - 0x61) {
            uVar4 = uVar7;
          }
        } while ((cVar6 != '\0') && (uVar8 = (ulong)((int)uVar8 + 1), uVar5 == uVar4));
      }
    } while ((cVar6 != '\0') || ((param_4 & 2) == 0 && cVar3 != '\0'));
  }
  else if ((param_4 & 2) == 0) {
    do {
      iVar2 = 0;
      if (param_3 != (long *)0x0) {
        iVar2 = (int)((ulong)((long)param_3 - *(long *)(param_1 + 2)) >> 4) + 1;
      }
      if (iVar1 <= iVar2) {
        return (long *)0x0;
      }
      if (*(long *)(param_1 + 2) == 0) {
        return (long *)0x0;
      }
      uVar5 = 0;
      param_3 = (long *)(*(long *)(param_1 + 2) + (long)iVar2 * 0x10);
      do {
        cVar3 = *(char *)(*param_3 + (ulong)uVar5);
        cVar6 = param_2[uVar5];
        if (cVar3 != cVar6) break;
        uVar5 = uVar5 + 1;
      } while (cVar6 != '\0');
    } while (cVar6 != '\0' || cVar3 != '\0');
  }
  else {
    do {
      iVar2 = 0;
      if (param_3 != (long *)0x0) {
        iVar2 = (int)((ulong)((long)param_3 - *(long *)(param_1 + 2)) >> 4) + 1;
      }
      if (iVar1 <= iVar2) {
        return (long *)0x0;
      }
      if (*(long *)(param_1 + 2) == 0) {
        return (long *)0x0;
      }
      uVar5 = 0;
      param_3 = (long *)(*(long *)(param_1 + 2) + (long)iVar2 * 0x10);
      do {
        cVar3 = param_2[uVar5];
        if (*(char *)(*param_3 + (ulong)uVar5) != cVar3) break;
        uVar5 = uVar5 + 1;
      } while (cVar3 != '\0');
    } while (cVar3 != '\0');
  }
  return param_3;
}

