/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int clean_layout(undefined1 (*param_1) [16],int *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_b8 [136];
  
  uVar2 = param_2[1];
  if ((int)uVar2 < 2 || *param_2 != 2) {
    iVar7 = 0;
  }
  else {
    piVar6 = *(int **)(param_2 + 2);
    uVar5 = (ulong)uVar2;
    uVar2 = 0;
    uVar9 = 0;
    uVar8 = 0;
    do {
      iVar3 = *piVar6;
      if (iVar3 != 0x200) {
        uVar8 = uVar9 & 0xffffffff;
      }
      iVar7 = (int)uVar8;
      uVar9 = uVar9 + 1;
      piVar6 = piVar6 + 8;
      uVar2 = uVar2 + (iVar3 != 0x200);
    } while (uVar5 != uVar9);
  }
  if ((uVar2 == 1) && (iVar3 = av_channel_layout_channel_from_index(param_2,iVar7), iVar3 != 2)) {
    av_channel_layout_describe(param_2,auStack_b8,0x80);
    iVar3 = 0;
    av_log(param_3,0x28,&UNK_005ac1b2,auStack_b8);
    if (param_2[1] == 1) {
      *(undefined8 *)*param_1 = 0x100000001;
      *(undefined8 *)(*param_1 + 8) = 4;
      *(undefined8 *)param_1[1] = 0;
    }
    else {
      iVar3 = av_channel_layout_copy(param_1,param_2);
      if (-1 < iVar3) {
        iVar3 = 0;
        *(undefined4 *)(*(long *)(*param_1 + 8) + (long)iVar7 * 0x20) = 2;
      }
    }
    return iVar3;
  }
  if (*(int *)*param_1 == 2) {
    av_freep(*param_1 + 8);
  }
  auVar10._0_12_ = ZEXT812(0);
  auVar10._12_4_ = 0;
  *(undefined8 *)param_1[1] = 0;
  iVar7 = 0;
  *param_1 = auVar10;
  *(undefined8 *)param_1[1] = *(undefined8 *)(param_2 + 4);
  uVar1 = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)*param_1 = *(undefined8 *)param_2;
  *(undefined8 *)(*param_1 + 8) = uVar1;
  if (*param_2 == 2) {
    lVar4 = av_malloc_array((long)param_2[1],0x20);
    *(long *)(*param_1 + 8) = lVar4;
    if (lVar4 == 0) {
      iVar7 = -0xc;
    }
    else {
      (*(code *)PTR_memcpy_0058b460)(lVar4,*(undefined8 *)(param_2 + 2),(long)param_2[1] << 5);
    }
  }
  return iVar7;
}

