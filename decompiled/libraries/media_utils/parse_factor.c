/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong parse_factor(undefined8 *param_1,long param_2)

{
  long lVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  char *pcVar6;
  short sVar7;
  uint uVar8;
  char *pcVar9;
  undefined1 *puVar10;
  double dVar11;
  char *pcStack_60;
  undefined1 *puStack_58;
  double dStack_50;
  undefined8 *puStack_48;
  double dStack_40;
  long lStack_38;
  
  pcVar6 = *(char **)(param_2 + 0x10);
  cVar2 = *pcVar6;
  if (cVar2 == '-') {
    (*(code *)PTR_strtod_0058b5c0)(pcVar6,&pcStack_60);
    pcVar6 = *(char **)(param_2 + 0x10);
    if (((pcStack_60 == pcVar6) || (*pcStack_60 != 'd')) || (pcStack_60[1] != 'B')) {
      cVar2 = *pcVar6;
      goto code_r0x004cf154;
    }
    uVar5 = parse_primary(&puStack_58,param_2);
    iVar3 = (int)uVar5;
    dStack_50 = _UNK_005e42f8;
  }
  else {
code_r0x004cf154:
    uVar4 = (uint)(cVar2 == '+') - (uint)(cVar2 == '-');
    *(char **)(param_2 + 0x10) = pcVar6 + (uVar4 & 1);
    uVar5 = parse_primary(&puStack_58,param_2);
    dStack_50 = (double)(int)(uVar4 | 1);
    iVar3 = (int)uVar5;
  }
  if (iVar3 < 0) {
    return uVar5;
  }
  pcVar6 = *(char **)(param_2 + 0x10);
  puStack_48 = param_1;
  if (*pcVar6 == '^') {
    puVar10 = puStack_58;
    do {
      pcVar9 = pcVar6 + 1;
      *(char **)(param_2 + 0x10) = pcVar9;
      cVar2 = pcVar6[1];
      if (cVar2 == '-') {
        (*(code *)PTR_strtod_0058b5c0)(pcVar9,&pcStack_60);
        pcVar9 = *(char **)(param_2 + 0x10);
        if (((pcStack_60 == pcVar9) || (*pcStack_60 != 'd')) || (pcStack_60[1] != 'B')) {
          cVar2 = *pcVar9;
          goto code_r0x004cf213;
        }
        uVar4 = parse_primary(&lStack_38,param_2);
        dVar11 = _UNK_005e42f8;
      }
      else {
code_r0x004cf213:
        uVar8 = (uint)(cVar2 == '+') - (uint)(cVar2 == '-');
        *(char **)(param_2 + 0x10) = pcVar9 + (uVar8 & 1);
        uVar4 = parse_primary(&lStack_38,param_2);
        dVar11 = (double)(int)(uVar8 | 1);
      }
      lVar1 = lStack_38;
      if ((int)uVar4 < 0) {
        av_expr_free(puVar10);
        return (ulong)uVar4;
      }
      sVar7 = *(short *)(lStack_38 + 2);
      if (*(short *)(lStack_38 + 2) < *(short *)(puVar10 + 2)) {
        sVar7 = *(short *)(puVar10 + 2);
      }
      if ((99 < sVar7) ||
         (dStack_40 = dVar11, puStack_58 = (undefined1 *)av_mallocz(0x30),
         puStack_58 == (undefined1 *)0x0)) {
        av_expr_free(puVar10);
        av_expr_free(lVar1);
        return 0xfffffff4;
      }
      *puStack_58 = 0x12;
      *(undefined8 *)(puStack_58 + 8) = 0x3ff0000000000000;
      *(undefined1 **)(puStack_58 + 0x18) = puVar10;
      *(long *)(puStack_58 + 0x20) = lVar1;
      *(short *)(puStack_58 + 2) = sVar7 + 1;
      *(double *)(lVar1 + 8) = dStack_40 * *(double *)(lVar1 + 8);
      pcVar6 = *(char **)(param_2 + 0x10);
      puVar10 = puStack_58;
    } while (*pcVar6 == '^');
  }
  else if (puStack_58 == (undefined1 *)0x0) {
    puStack_58 = (undefined1 *)0x0;
    goto code_r0x004cf2e7;
  }
  *(double *)(puStack_58 + 8) = dStack_50 * *(double *)(puStack_58 + 8);
code_r0x004cf2e7:
  *puStack_48 = puStack_58;
  return 0;
}

