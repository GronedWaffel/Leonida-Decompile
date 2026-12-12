/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong parse_subexpr(undefined8 *param_1,long param_2)

{
  char cVar1;
  undefined1 *puVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  short sVar7;
  long lStack_40;
  undefined1 *puStack_38;
  
  uVar5 = parse_term(&puStack_38);
  if (-1 < (int)uVar5) {
    cVar1 = **(char **)(param_2 + 0x10);
    puVar2 = puStack_38;
    while( true ) {
      if ((cVar1 != '-') && (cVar1 != '+')) {
        *param_1 = puVar2;
        return 0;
      }
      uVar4 = parse_term(&lStack_40,param_2);
      lVar3 = lStack_40;
      if ((int)uVar4 < 0) {
        av_expr_free(puVar2);
        return (ulong)uVar4;
      }
      sVar7 = *(short *)(lStack_40 + 2);
      if (*(short *)(lStack_40 + 2) < *(short *)(puVar2 + 2)) {
        sVar7 = *(short *)(puVar2 + 2);
      }
      if ((99 < sVar7) || (puVar6 = (undefined1 *)av_mallocz(0x30), puVar6 == (undefined1 *)0x0))
      break;
      *puVar6 = 0x15;
      *(undefined8 *)(puVar6 + 8) = 0x3ff0000000000000;
      *(undefined1 **)(puVar6 + 0x18) = puVar2;
      *(long *)(puVar6 + 0x20) = lVar3;
      *(short *)(puVar6 + 2) = sVar7 + 1;
      cVar1 = **(char **)(param_2 + 0x10);
      puVar2 = puVar6;
    }
    av_expr_free(puVar2);
    av_expr_free(lVar3);
    uVar5 = 0xfffffff4;
  }
  return uVar5;
}

