/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ffio_ensure_seekback(long param_1,long param_2)

{
  ulong uVar1;
  code *pcVar2;
  long lVar3;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  
  uVar6 = *(ulong *)(param_1 + 0x18);
  uVar5 = 0x8000;
  if (*(uint *)(param_1 + 0x5c) != 0) {
    uVar5 = *(uint *)(param_1 + 0x5c);
  }
  lVar7 = *(long *)(param_1 + 0x20) - uVar6;
  if (lVar7 < param_2) {
    if ((long)(ulong)(uVar5 ^ 0x7fffffff) < param_2) {
      return 0xffffffea;
    }
    lVar3 = *(long *)(param_1 + 8);
    if ((((long)*(int *)(param_1 + 0x10) < (long)(((uVar6 - 1) + (int)uVar5 + param_2) - lVar3)) &&
        (*(int *)(param_1 + 0x90) == 0)) && (*(long *)(param_1 + 0x30) != 0)) {
      if (*(int *)(param_1 + 0x58) != 0) {
        av_log(0,0,&UNK_0058c017,&UNK_005939d5,&UNK_005aa525,0x3f3);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      param_2 = (long)(int)uVar5 + -1 + param_2;
      if (*(int *)(param_1 + 0x10) < param_2) {
        lVar3 = av_malloc(param_2);
        if (lVar3 == 0) {
          return 0xfffffff4;
        }
        uVar6 = *(ulong *)(param_1 + 0x18);
        if ((*(code **)(param_1 + 0x78) != (code *)0x0) &&
           (uVar1 = *(ulong *)(param_1 + 0x70), uVar1 < uVar6)) {
          uVar4 = (**(code **)(param_1 + 0x78))
                            (*(undefined8 *)(param_1 + 0x68),uVar1,(int)uVar6 - (int)uVar1);
          *(undefined8 *)(param_1 + 0x68) = uVar4;
          uVar6 = *(ulong *)(param_1 + 0x18);
        }
        (*(code *)PTR_memcpy_0058b460)(lVar3,uVar6,lVar7);
        av_free(*(undefined8 *)(param_1 + 8));
        *(long *)(param_1 + 8) = lVar3;
        *(int *)(param_1 + 0x10) = (int)param_2;
      }
      else {
        if ((*(code **)(param_1 + 0x78) != (code *)0x0) &&
           (uVar1 = *(ulong *)(param_1 + 0x70), uVar1 < uVar6)) {
          uVar4 = (**(code **)(param_1 + 0x78))
                            (*(undefined8 *)(param_1 + 0x68),uVar1,(int)uVar6 - (int)uVar1);
          *(undefined8 *)(param_1 + 0x68) = uVar4;
          lVar3 = *(long *)(param_1 + 8);
          uVar6 = *(ulong *)(param_1 + 0x18);
        }
        (*(code *)PTR_memmove_0058b670)(lVar3,uVar6,lVar7);
        lVar3 = *(long *)(param_1 + 8);
      }
      *(long *)(param_1 + 0x18) = lVar3;
      *(long *)(param_1 + 0x20) = lVar7 + lVar3;
      *(long *)(param_1 + 0x70) = lVar3;
    }
  }
  return 0;
}

