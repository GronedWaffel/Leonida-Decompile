/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint bayer_to_yv12_wrapper
               (long param_1,long *param_2,int *param_3,int param_4,uint param_5,long *param_6,
               int *param_7)

{
  code *pcVar1;
  code *pcVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  
  uVar3 = *(int *)(param_1 + 0x48) - 0x8b;
  uVar9 = 0;
  if (uVar3 < 0xc) {
    if ((int)param_5 < 2) {
      av_log(0,0,&UNK_0058c017,&UNK_0058ffae,&UNK_0059e2eb,0x6fa);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    lVar4 = *param_2;
    lVar5 = (long)(*param_7 * param_4) + *param_6;
    lVar10 = (long)((param_7[1] * param_4) / 2) + param_6[1];
    pcVar1 = *(code **)((ulong)uVar3 * 8 + 0x576688);
    pcVar2 = *(code **)((ulong)uVar3 * 8 + 0x5766e8);
    lVar8 = (long)((param_4 * param_7[2]) / 2) + param_6[2];
    lVar11 = param_1 + 0x9a80;
    (*pcVar1)(lVar4,*param_3,lVar5,lVar10,lVar8,*param_7,*(undefined4 *)(param_1 + 0x38),lVar11,
              lVar11);
    uVar6 = (ulong)*param_3;
    uVar7 = (ulong)*param_7;
    uVar9 = 2;
    lVar4 = lVar4 + uVar6 * 2;
    lVar5 = lVar5 + uVar7 * 2;
    lVar10 = lVar10 + param_7[1];
    lVar8 = lVar8 + param_7[1];
    if (4 < param_5) {
      do {
        (*pcVar2)(lVar4,uVar6,lVar5,lVar10,lVar8,uVar7,*(undefined4 *)(param_1 + 0x38),lVar11);
        uVar7 = (ulong)*param_7;
        uVar9 = uVar9 + 2;
        uVar6 = (ulong)*param_3;
        lVar5 = lVar5 + uVar7 * 2;
        lVar10 = lVar10 + param_7[1];
        lVar8 = lVar8 + param_7[1];
        lVar4 = lVar4 + uVar6 * 2;
      } while ((int)uVar9 < (int)(param_5 - 2));
    }
    if ((uVar9 | 1) == param_5) {
      uVar6 = (ulong)(uint)-(int)uVar6;
      uVar7 = (ulong)(uint)-(int)uVar7;
    }
    else if (param_5 <= uVar9) {
      return param_5;
    }
    (*pcVar1)(lVar4,uVar6,lVar5,lVar10,lVar8,uVar7,*(undefined4 *)(param_1 + 0x38),lVar11);
    uVar9 = param_5;
  }
  return uVar9;
}

