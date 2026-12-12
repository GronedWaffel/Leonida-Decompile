/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong parse_expr(undefined8 *param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  char *pcVar4;
  short sVar5;
  undefined1 *puVar6;
  long lStack_40;
  undefined1 *puStack_38;
  
  if (*(int *)(param_2 + 8) < 1) {
    return 0xffffffea;
  }
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -1;
  uVar3 = parse_subexpr(&puStack_38);
  if (-1 < (int)uVar3) {
    pcVar4 = *(char **)(param_2 + 0x10);
    if (*pcVar4 == ';') {
      puVar6 = puStack_38;
      do {
        *(char **)(param_2 + 0x10) = pcVar4 + 1;
        uVar2 = parse_subexpr(&lStack_40,param_2);
        lVar1 = lStack_40;
        if ((int)uVar2 < 0) {
          av_expr_free(puVar6);
          return (ulong)uVar2;
        }
        sVar5 = *(short *)(lStack_40 + 2);
        if (*(short *)(lStack_40 + 2) < *(short *)(puVar6 + 2)) {
          sVar5 = *(short *)(puVar6 + 2);
        }
        if ((99 < sVar5) ||
           (puStack_38 = (undefined1 *)av_mallocz(0x30), puStack_38 == (undefined1 *)0x0)) {
          av_expr_free(puVar6);
          av_expr_free(lVar1);
          return 0xfffffff4;
        }
        *puStack_38 = 0x16;
        *(undefined8 *)(puStack_38 + 8) = 0x3ff0000000000000;
        *(undefined1 **)(puStack_38 + 0x18) = puVar6;
        *(long *)(puStack_38 + 0x20) = lVar1;
        *(short *)(puStack_38 + 2) = sVar5 + 1;
        pcVar4 = *(char **)(param_2 + 0x10);
        puVar6 = puStack_38;
      } while (*pcVar4 == ';');
    }
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
    *param_1 = puStack_38;
    uVar3 = 0;
  }
  return uVar3;
}

