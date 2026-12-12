/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 swri_realloc_audio(undefined8 *param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 auStack_250 [64];
  undefined1 auStack_50 [32];
  
  uVar6 = 0xffffffea;
  if (((-1 < param_2) &&
      (iVar3 = *(int *)((long)param_1 + 0x20c), uVar5 = 0x3fffffff / (long)iVar3,
      param_2 <=
      (int)((long)((ulong)(uint)((int)uVar5 >> 0x1f) << 0x20 | uVar5 & 0xffffffff) /
           (long)*(int *)(param_1 + 0x41)))) && (uVar6 = 0, *(int *)(param_1 + 0x42) < param_2)) {
    (*(code *)PTR_memcpy_0058b460)(auStack_250,param_1,0x220);
    lVar9 = (long)(int)(iVar3 * param_2 * 2 + 0x1fU & 0xffffffe0);
    lVar4 = av_calloc(lVar9);
    param_1[0x40] = lVar4;
    puVar2 = PTR_memcpy_0058b460;
    if (lVar4 == 0) {
      uVar6 = 0xfffffff4;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x41);
      uVar5 = (ulong)iVar3;
      if (0 < (long)uVar5) {
        if (*(int *)((long)param_1 + 0x214) == 0) {
          iVar1 = *(int *)((long)param_1 + 0x20c);
          lVar4 = 0;
          uVar7 = 0;
          do {
            lVar9 = param_1[0x40] + lVar4;
            lVar4 = lVar4 + iVar1;
            param_1[uVar7] = lVar9;
            uVar7 = uVar7 + 1;
          } while (uVar5 != uVar7);
        }
        else {
          lVar10 = 0;
          lVar8 = 0;
          lVar4 = param_1[0x40];
          while( true ) {
            param_1[lVar8] = lVar4 + lVar10;
            if ((long)*(int *)(param_1 + 0x42) != 0) {
              (*(code *)puVar2)(lVar4 + lVar10,auStack_250[lVar8],
                                (long)*(int *)((long)param_1 + 0x20c) *
                                (long)*(int *)(param_1 + 0x42));
              uVar5 = (ulong)*(uint *)(param_1 + 0x41);
            }
            lVar8 = lVar8 + 1;
            iVar3 = (int)uVar5;
            if (iVar3 <= lVar8) break;
            while( true ) {
              lVar10 = lVar10 + lVar9;
              lVar4 = param_1[0x40];
              if (*(int *)((long)param_1 + 0x214) != 0) break;
              param_1[lVar8] = lVar4 + *(int *)((long)param_1 + 0x20c) * lVar8;
              lVar8 = lVar8 + 1;
              if (iVar3 <= lVar8) goto code_r0x0049ffd9;
            }
          }
        }
      }
code_r0x0049ffd9:
      if ((*(int *)(param_1 + 0x42) != 0) && (*(int *)((long)param_1 + 0x214) == 0)) {
        (*(code *)PTR_memcpy_0058b460)
                  (*param_1,auStack_250[0],
                   (long)(*(int *)(param_1 + 0x42) * iVar3) * (long)*(int *)((long)param_1 + 0x20c))
        ;
      }
      av_freep(auStack_50);
      uVar6 = 1;
      *(int *)(param_1 + 0x42) = param_2 * 2;
    }
  }
  return uVar6;
}

