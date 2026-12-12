/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_channel_layout_copy(undefined1 (*param_1) [16],int *param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  if (*(int *)*param_1 == 2) {
    av_freep(*param_1 + 8);
  }
  auVar4._0_12_ = ZEXT812(0);
  auVar4._12_4_ = 0;
  *(undefined8 *)param_1[1] = 0;
  uVar3 = 0;
  *param_1 = auVar4;
  *(undefined8 *)param_1[1] = *(undefined8 *)(param_2 + 4);
  uVar1 = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)*param_1 = *(undefined8 *)param_2;
  *(undefined8 *)(*param_1 + 8) = uVar1;
  if (*param_2 == 2) {
    lVar2 = av_malloc_array((long)param_2[1],0x20);
    *(long *)(*param_1 + 8) = lVar2;
    if (lVar2 == 0) {
      uVar3 = 0xfffffff4;
    }
    else {
      (*(code *)PTR_memcpy_0058b460)(lVar2,*(undefined8 *)(param_2 + 2),(long)param_2[1] << 5);
    }
  }
  return uVar3;
}

