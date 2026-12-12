/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint bayer_to_rgb48_wrapper
               (long param_1,long *param_2,int *param_3,int param_4,uint param_5,long *param_6,
               int *param_7)

{
  code *pcVar1;
  code *pcVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  uVar4 = *(int *)(param_1 + 0x48) - 0x8b;
  uVar5 = 0;
  if (uVar4 < 0xc) {
    if ((int)param_5 < 2) {
      av_log(0,0,&UNK_0058c017,&UNK_0058ffae,&UNK_0059e2eb,0x6c6);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    lVar8 = *param_2;
    lVar7 = (long)(param_4 * *param_7) + *param_6;
    pcVar1 = *(code **)((ulong)uVar4 * 8 + 0x5765c8);
    pcVar2 = *(code **)((ulong)uVar4 * 8 + 0x576628);
    (*pcVar1)(lVar8,*param_3,lVar7,*param_7,*(undefined4 *)(param_1 + 0x38));
    uVar6 = (ulong)*param_3;
    uVar3 = (ulong)*param_7;
    uVar5 = 2;
    lVar8 = lVar8 + uVar6 * 2;
    lVar7 = lVar7 + uVar3 * 2;
    if (4 < param_5) {
      do {
        (*pcVar2)(lVar8,uVar6,lVar7,uVar3,*(undefined4 *)(param_1 + 0x38));
        uVar6 = (ulong)*param_3;
        uVar5 = uVar5 + 2;
        uVar3 = (ulong)*param_7;
        lVar8 = lVar8 + uVar6 * 2;
        lVar7 = lVar7 + uVar3 * 2;
      } while ((int)uVar5 < (int)(param_5 - 2));
    }
    if ((uVar5 | 1) == param_5) {
      uVar6 = (ulong)(uint)-(int)uVar6;
      uVar3 = (ulong)(uint)-(int)uVar3;
    }
    else if (param_5 <= uVar5) {
      return param_5;
    }
    (*pcVar1)(lVar8,uVar6,lVar7,uVar3,*(undefined4 *)(param_1 + 0x38));
    uVar5 = param_5;
  }
  return uVar5;
}

