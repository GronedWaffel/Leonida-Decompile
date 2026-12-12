/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint ff_add_index_entry(long *param_1,uint *param_2,undefined8 param_3,long param_4,long param_5,
                       uint param_6,int param_7,uint param_8)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  code *pcVar4;
  long lVar5;
  ulong uVar6;
  uint *puVar7;
  uint uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  
  if (*param_2 + 0xf5555557 < 0xf5555556) {
    return 0xffffffff;
  }
  if (0x3fffffff < param_6 || SBORROW8(0,param_5)) {
    return 0xffffffea;
  }
  lVar15 = param_5 + -0x7ffeffffffffffff;
  if (param_5 < 0x7ffe000000000000) {
    lVar15 = param_5;
  }
  lVar5 = av_fast_realloc(*param_1,param_3,(ulong)(*param_2 + 1) * 0x18);
  if (lVar5 == 0) {
    return 0xffffffff;
  }
  *param_1 = lVar5;
  uVar2 = *param_2;
  lVar11 = (long)(int)uVar2;
  if (lVar11 == 0) {
    uVar12 = 0xffffffff;
  }
  else {
    uVar12 = 0xffffffff;
    if (*(long *)(lVar5 + -0x10 + lVar11 * 0x18) < lVar15) {
      uVar12 = uVar2 - 1;
    }
  }
  if (1 < (int)(uVar2 - uVar12)) {
    uVar14 = uVar2;
    do {
      uVar8 = (int)(uVar12 + uVar14) >> 1;
      lVar13 = (long)(int)uVar8;
      if ((((int)uVar8 < (int)(lVar11 + -1) && (int)uVar8 < (int)uVar14) &
          (*(byte *)(lVar5 + 0x10 + lVar13 * 0x18) & 2) >> 1) == 1) {
        lVar10 = (long)(int)uVar14;
        puVar7 = (uint *)(lVar5 + 0x28 + lVar13 * 0x18);
        lVar13 = lVar13 + 1;
        do {
          if ((lVar10 == lVar13) && (lVar15 <= *(long *)(lVar5 + lVar10 * 0x18 + 8))) {
            uVar8 = uVar14 - 1;
            goto code_r0x00192770;
          }
          lVar1 = lVar13 + 1;
        } while (((lVar13 < lVar10) && ((*puVar7 & 2) != 0)) &&
                (puVar7 = puVar7 + 6, bVar3 = lVar13 < lVar11 + -1, lVar13 = lVar1, bVar3));
        uVar8 = (int)lVar1 - 1;
      }
code_r0x00192770:
      lVar13 = *(long *)(lVar5 + 8 + (long)(int)uVar8 * 0x18);
      if (lVar15 <= lVar13) {
        uVar14 = uVar8;
      }
      if (lVar13 <= lVar15) {
        uVar12 = uVar8;
      }
    } while (1 < (int)(uVar14 - uVar12));
    uVar6 = 0xffffffff;
    if (uVar14 != uVar2) {
      uVar6 = (ulong)uVar14;
    }
    if (-1 < (int)uVar6) {
      plVar9 = (long *)(lVar5 + uVar6 * 0x18);
      lVar5 = *(long *)(lVar5 + 8 + uVar6 * 0x18);
      if (lVar5 == lVar15) {
        if ((*plVar9 == param_4) && (param_7 <= *(int *)((long)plVar9 + 0x14))) {
          param_7 = *(int *)((long)plVar9 + 0x14);
        }
      }
      else {
        if (lVar5 <= lVar15) {
          return 0xffffffff;
        }
        (*(code *)PTR_memmove_0058b670)(plVar9 + 3,plVar9,(long)(int)(uVar2 - (int)uVar6) * 0x18);
        *param_2 = *param_2 + 1;
      }
      goto code_r0x001928d4;
    }
  }
  *param_2 = uVar2 + 1;
  plVar9 = (long *)(lVar5 + lVar11 * 0x18);
  if (uVar2 == 0) {
    uVar14 = 0;
  }
  else {
    uVar14 = uVar2;
    if (lVar15 <= plVar9[-2]) {
      av_log(0,0,&UNK_0058c017,&UNK_005a73e7,&UNK_005aa8cd,99);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
  }
code_r0x001928d4:
  *plVar9 = param_4;
  plVar9[1] = lVar15;
  *(int *)((long)plVar9 + 0x14) = param_7;
  *(uint *)(plVar9 + 2) = (param_8 & 3) + param_6 * 4;
  return uVar14;
}

