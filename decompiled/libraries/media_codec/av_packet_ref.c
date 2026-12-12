/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int av_packet_ref(undefined1 (*param_1) [32],long *param_2)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  *(undefined8 *)*param_1 = 0;
  iVar1 = av_packet_copy_props();
  if (-1 < iVar1) {
    if (*param_2 == 0) {
      uVar5 = (ulong)*(uint *)(param_2 + 4);
      iVar1 = -0x16;
      if ((uVar5 < 0x7fffffbf) && (iVar1 = av_buffer_realloc(param_1,uVar5 + 0x40), -1 < iVar1)) {
        lVar2 = *(long *)(*(long *)*param_1 + 8);
        *(undefined1 (*) [32])(lVar2 + 0x20 + uVar5) = ZEXT1232(ZEXT812(0));
        *(undefined1 (*) [32])(lVar2 + uVar5) = ZEXT1232(ZEXT812(0));
        if ((int)param_2[4] != 0) {
          (*(code *)PTR_memcpy_0058b460)(*(undefined8 *)(*(long *)*param_1 + 8),param_2[3]);
        }
        plVar3 = (long *)(*(long *)*param_1 + 8);
        goto code_r0x0030d90d;
      }
    }
    else {
      lVar2 = av_buffer_ref();
      *(long *)*param_1 = lVar2;
      if (lVar2 != 0) {
        plVar3 = param_2 + 3;
code_r0x0030d90d:
        *(long *)(*param_1 + 0x18) = *plVar3;
        *(int *)param_1[1] = (int)param_2[4];
        return 0;
      }
      iVar1 = -0xc;
    }
  }
  if (0 < *(int *)(param_1[1] + 0x18)) {
    lVar4 = 0;
    lVar2 = 0;
    do {
      av_freep(*(long *)(param_1[1] + 0x10) + lVar4);
      lVar2 = lVar2 + 1;
      lVar4 = lVar4 + 0x18;
    } while (lVar2 < *(int *)(param_1[1] + 0x18));
  }
  av_freep(param_1[1] + 0x10);
  *(undefined4 *)(param_1[1] + 0x18) = 0;
  av_buffer_unref(param_1[2] + 0x18);
  av_buffer_unref(param_1);
  auVar6._0_12_ = ZEXT812(0);
  auVar6._12_4_ = 0;
  *param_1 = ZEXT1632(auVar6);
  param_1[2] = ZEXT1632(auVar6);
  param_1[1] = ZEXT1632(auVar6);
  *(undefined8 *)(*param_1 + 8) = 0x8000000000000000;
  *(undefined8 *)(*param_1 + 0x10) = 0x8000000000000000;
  *(undefined8 *)(param_1[2] + 8) = 0xffffffffffffffff;
  *(undefined8 *)param_1[3] = 0x100000000;
  return iVar1;
}

