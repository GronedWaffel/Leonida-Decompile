/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_grow_packet(long *param_1,uint param_2)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  
  uVar6 = *(uint *)(param_1 + 4);
  if (0x7fffffbf < uVar6) {
    av_log(0,0,&UNK_0058c017,&UNK_005a8a98,&UNK_005ac062,0x7c);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (0x7fffffbf - uVar6 < param_2) {
    return 0xfffffff4;
  }
  lVar9 = *param_1;
  uVar5 = uVar6 + 0x40 + param_2;
  if (lVar9 == 0) {
    lVar9 = av_buffer_alloc(uVar5);
    *param_1 = lVar9;
    if (lVar9 == 0) {
      return 0xfffffff4;
    }
    if (0 < (int)param_1[4]) {
      (*(code *)PTR_memcpy_0058b460)(*(undefined8 *)(lVar9 + 8),param_1[3]);
      lVar9 = *param_1;
    }
    lVar9 = *(long *)(lVar9 + 8);
  }
  else {
    lVar4 = param_1[3];
    if (lVar4 == 0) {
      param_1[3] = *(long *)(lVar9 + 8);
      uVar8 = 0;
      uVar7 = (ulong)uVar5;
      if (uVar7 <= *(ulong *)(lVar9 + 0x10)) {
code_r0x0030d494:
        iVar2 = av_buffer_is_writable();
        if (iVar2 != 0) {
          lVar9 = param_1[3];
          goto code_r0x0030d4d6;
        }
      }
    }
    else {
      uVar8 = lVar4 - *(long *)(lVar9 + 8);
      if (0x7fffffbf - (uVar6 + param_2) < uVar8) {
        return 0xfffffff4;
      }
      uVar7 = uVar5 + uVar8;
      if (uVar7 <= *(ulong *)(lVar9 + 0x10)) goto code_r0x0030d494;
    }
    uVar6 = 0;
    if (uVar7 < (uVar5 >> 4 ^ 0x7fffffff)) {
      uVar6 = uVar5 >> 4;
    }
    uVar3 = av_buffer_realloc(param_1,(uVar6 + uVar5) + uVar8);
    if ((int)uVar3 < 0) {
      param_1[3] = lVar4;
      return uVar3;
    }
    lVar9 = uVar8 + *(long *)(*param_1 + 8);
  }
  param_1[3] = lVar9;
code_r0x0030d4d6:
  lVar4 = (long)(int)param_2 + (long)(int)param_1[4];
  *(int *)(param_1 + 4) = (int)lVar4;
  *(undefined1 (*) [32])(lVar9 + 0x20 + lVar4) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(lVar9 + lVar4) = ZEXT1232(ZEXT812(0));
  return 0;
}

