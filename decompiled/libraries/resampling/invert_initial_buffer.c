/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong invert_initial_buffer
                (long param_1,long param_2,long param_3,int param_4,int *param_5,int *param_6)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  
  iVar7 = *(int *)(param_1 + 0x10) + 1;
  iVar5 = param_4 + *param_6;
  if (iVar7 <= param_4 + *param_6) {
    iVar5 = iVar7;
  }
  uVar8 = 0;
  if ((*(int *)(param_1 + 0x28) < 0) &&
     (uVar8 = swri_realloc_audio(param_2,*(int *)(param_1 + 0x10) * 2 + 1),
     puVar6 = PTR_memcpy_0058b460, -1 < (int)uVar8)) {
    iVar7 = *param_6;
    if ((iVar7 < iVar5) &&
       (uVar8 = (ulong)*(uint *)(param_3 + 0x208), 0 < (int)*(uint *)(param_3 + 0x208))) {
      do {
        if (0 < (int)uVar8) {
          lVar11 = 0;
          do {
            (*(code *)puVar6)((long)((*(int *)(param_1 + 0x10) + iVar7) * *(int *)(param_1 + 0x5c))
                              + *(long *)(param_2 + lVar11 * 8),
                              (long)((iVar7 - *param_6) * *(int *)(param_1 + 0x5c)) +
                              *(long *)(param_3 + lVar11 * 8));
            lVar11 = lVar11 + 1;
            uVar8 = (ulong)*(int *)(param_3 + 0x208);
          } while (lVar11 < (long)uVar8);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != iVar5);
    }
    puVar6 = PTR_memcpy_0058b460;
    iVar7 = *(int *)(param_1 + 0x10);
    if (iVar7 < iVar5) {
      if ((0 < iVar7) &&
         (uVar8 = (ulong)*(uint *)(param_3 + 0x208), 0 < (int)*(uint *)(param_3 + 0x208))) {
        iVar10 = 1;
        do {
          if (0 < (int)uVar8) {
            lVar11 = 0;
            do {
              lVar3 = *(long *)(param_2 + lVar11 * 8);
              (*(code *)puVar6)((*(int *)(param_1 + 0x10) - iVar10) * *(int *)(param_1 + 0x5c) +
                                lVar3,(*(int *)(param_1 + 0x10) + iVar10) * *(int *)(param_1 + 0x5c)
                                      + lVar3);
              uVar8 = (ulong)*(int *)(param_3 + 0x208);
              lVar11 = lVar11 + 1;
            } while (lVar11 < (long)uVar8);
            iVar7 = *(int *)(param_1 + 0x10);
          }
          bVar4 = iVar10 < iVar7;
          iVar10 = iVar10 + 1;
        } while (bVar4);
      }
      iVar10 = *param_6;
      *param_5 = iVar7;
      if (*(int *)(param_1 + 0x28) < 0) {
        do {
          *param_5 = *param_5 + -1;
          piVar1 = (int *)(param_1 + 0x28);
          *piVar1 = *piVar1 + *(int *)(param_1 + 0x38);
        } while (*piVar1 < 0);
        iVar7 = *param_5;
      }
      iVar9 = *param_6 + *(int *)(param_1 + 0x10);
      iVar2 = *(int *)(param_1 + 0x10) * 2 + 1;
      if (iVar9 <= iVar2) {
        iVar9 = iVar2;
      }
      *param_6 = iVar9 - iVar7;
      uVar8 = (ulong)(uint)(~(iVar5 - iVar10 >> 0x1f) & iVar5 - iVar10);
    }
    else {
      *param_6 = iVar5;
      *param_5 = *(int *)(param_1 + 0x10);
      uVar8 = 0x7fffffff;
    }
  }
  return uVar8;
}

