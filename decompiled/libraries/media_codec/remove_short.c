/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long remove_short(long param_1,int param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  
  if ((*(byte *)(*(long *)(param_1 + 8) + 0x20d) & 8) != 0) {
    av_log(*(long *)(param_1 + 8),0x30,&UNK_005acf69,param_2,*(undefined4 *)(param_1 + 0x8bec));
  }
  if (0 < *(int *)(param_1 + 0x8bec)) {
    uVar7 = 0;
    do {
      lVar3 = *(long *)(param_1 + 0x85d8 + uVar7 * 8);
      if ((*(byte *)(*(long *)(param_1 + 8) + 0x20d) & 8) != 0) {
        av_log(*(long *)(param_1 + 8),0x30,&UNK_005963b8,uVar7 & 0xffffffff,
               *(undefined4 *)(lVar3 + 0x94),lVar3);
      }
      if (*(int *)(lVar3 + 0x94) == param_2) {
        puVar1 = (uint *)(lVar3 + 700);
        *puVar1 = *puVar1 & param_3;
        if (*puVar1 != 0) {
          return lVar3;
        }
        lVar4 = *(long *)(param_1 + 0x87d8);
        if (lVar4 == 0) goto code_r0x001f66de;
        plVar6 = (long *)(param_1 + 0x87e0);
        goto code_r0x001f66c0;
      }
      uVar7 = uVar7 + 1;
    } while ((long)uVar7 < (long)*(int *)(param_1 + 0x8bec));
  }
  return 0;
  while( true ) {
    lVar4 = *plVar6;
    plVar6 = plVar6 + 1;
    if (lVar4 == 0) break;
code_r0x001f66c0:
    if (lVar3 == lVar4) {
      *(undefined4 *)(lVar3 + 700) = 4;
      break;
    }
  }
code_r0x001f66de:
  *(undefined8 *)(param_1 + 0x85d8 + uVar7 * 8) = 0;
  iVar2 = *(int *)(param_1 + 0x8bec);
  iVar5 = iVar2 + -1;
  *(int *)(param_1 + 0x8bec) = iVar5;
  if (iVar5 != 0) {
    (*(code *)PTR_memmove_0058b670)
              (param_1 + 0x85d8 + uVar7 * 8,param_1 + 0x85e0 + uVar7 * 8,
               ((long)iVar2 - uVar7) * 8 + -8);
  }
  return lVar3;
}

