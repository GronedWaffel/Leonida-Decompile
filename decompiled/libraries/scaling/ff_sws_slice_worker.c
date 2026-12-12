/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint ff_sws_slice_worker(long param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  uint uVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  undefined1 auStack_28 [32];
  
  iVar1 = *(int *)(param_1 + 0xac);
  lVar2 = *(long *)(*(long *)(param_1 + 0x88) + (long)param_3 * 8);
  param_4 = (param_4 + -1 + iVar1) / param_4;
  iVar7 = 1;
  if (1 < param_4) {
    iVar7 = param_4;
  }
  uVar5 = -*(int *)(lVar2 + 0xcfd4) & *(int *)(lVar2 + 0xcfd4) + -1 + iVar7;
  iVar8 = uVar5 * param_2;
  iVar7 = (param_2 + 1) * uVar5;
  if (iVar1 <= iVar7) {
    iVar7 = iVar1;
  }
  uVar5 = 0;
  if (iVar7 - iVar8 != 0 && iVar8 <= iVar7) {
    auStack_28 = ZEXT1232(ZEXT812(0));
    plVar3 = *(long **)(param_1 + 0x108);
    if (*plVar3 == 0) {
      uVar9 = (ulong)(uint)(iVar8 + *(int *)(param_1 + 0xa8));
    }
    else {
      uVar9 = (long)iVar8 + (long)*(int *)(param_1 + 0xa8);
      uVar6 = *plVar3 + (long)(int)plVar3[8] * uVar9;
      auStack_28 = ZEXT832(uVar6);
      if (plVar3[1] != 0) {
        auStack_28._8_8_ =
             plVar3[1] +
             (long)((int)uVar9 >> (*(byte *)(lVar2 + 0xf4) & 0x1f)) *
             (long)*(int *)((long)plVar3 + 0x44);
        auStack_28._0_8_ = uVar6;
        auVar4 = auStack_28._0_16_;
        auStack_28 = ZEXT1632(auStack_28._0_16_);
        if (plVar3[2] != 0) {
          auStack_28._16_8_ =
               plVar3[2] +
               (long)((int)uVar9 >> (*(byte *)(lVar2 + 0xf4) & 0x1f)) * (long)(int)plVar3[9];
          auStack_28._0_24_ = CONCAT816(auStack_28._16_8_,auVar4);
          auStack_28._24_8_ = 0;
          if (plVar3[3] != 0) {
            auStack_28._24_8_ = plVar3[3] + uVar9 * (long)*(int *)((long)plVar3 + 0x4c);
          }
        }
      }
    }
    uVar5 = scale_internal(lVar2,*(long *)(param_1 + 0x100),*(long *)(param_1 + 0x100) + 0x40,0,
                           *(undefined4 *)(lVar2 + 0x3c),auStack_28,plVar3 + 8,uVar9,iVar7 - iVar8);
    uVar5 = (int)uVar5 >> 0x1f & uVar5;
  }
  return uVar5;
}

