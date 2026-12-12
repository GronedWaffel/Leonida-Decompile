/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 alloc_lines(undefined4 *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  
  param_1[4] = 1;
  *param_1 = param_3;
  uVar1 = param_1[6];
  if (uVar1 == param_1[0x1e]) {
    lVar10 = (long)(param_2 * 2 + 0x20);
    if (0 < (int)uVar1) {
      uVar9 = 0;
      uVar7 = (ulong)uVar1;
      do {
        lVar5 = av_mallocz(lVar10);
        lVar8 = *(long *)(param_1 + 10);
        *(long *)(lVar8 + uVar9 * 8) = lVar5;
        if (lVar5 == 0) goto code_r0x0033ff66;
        lVar2 = *(long *)(param_1 + 0x22);
        *(long *)(lVar2 + uVar9 * 8) = lVar5 + 0x10 + (long)param_2;
        if (param_1[3] != 0) {
          *(undefined8 *)(lVar8 + uVar7 * 8) = *(undefined8 *)(lVar8 + uVar9 * 8);
          *(undefined8 *)(lVar2 + uVar7 * 8) = *(undefined8 *)(lVar2 + uVar9 * 8);
        }
        uVar9 = uVar9 + 1;
        uVar7 = uVar7 + 1;
      } while (uVar1 != uVar9);
    }
    uVar1 = param_1[0xe];
    if (uVar1 == param_1[0x16]) {
      if (0 < (int)uVar1) {
        lVar8 = (ulong)uVar1 * 8;
        lVar5 = 0;
        do {
          lVar6 = av_mallocz(lVar10);
          lVar2 = *(long *)(param_1 + 0x12);
          *(long *)(lVar2 + lVar5) = lVar6;
          if (lVar6 == 0) {
code_r0x0033ff66:
            free_lines(param_1);
            return 0xfffffff4;
          }
          lVar3 = *(long *)(param_1 + 0x1a);
          *(long *)(lVar3 + lVar5) = lVar6 + 0x10 + (long)param_2;
          if (param_1[3] != 0) {
            *(undefined8 *)(lVar8 + lVar2 + lVar5) = *(undefined8 *)(lVar2 + lVar5);
            *(undefined8 *)(lVar8 + lVar3 + lVar5) = *(undefined8 *)(lVar3 + lVar5);
          }
          lVar5 = lVar5 + 8;
        } while (lVar8 != lVar5);
      }
      return 0;
    }
  }
  av_log(0,0,&UNK_0058c017,&UNK_005a09ac,&UNK_005a9d3f,0x3b);
  (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}

