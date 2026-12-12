/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 avcodec_parameters_from_context(int *param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [32];
  
  av_freep(param_1 + 4);
  av_channel_layout_uninit(param_1 + 0x20);
  av_packet_side_data_free(param_1 + 8);
  auVar8._0_12_ = ZEXT812(0);
  auVar8._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 0x26) = ZEXT1632(auVar8);
  *(undefined1 (*) [32])(param_1 + 10) = ZEXT1632(auVar8);
  auVar10 = ZEXT1632(auVar8);
  *(undefined1 (*) [32])(param_1 + 0x1a) = auVar10;
  *(undefined1 (*) [32])(param_1 + 0x12) = auVar10;
  *(undefined1 (*) [32])(param_1 + 0x22) = auVar10;
  *(undefined1 (*) [32])(param_1 + 2) = auVar10;
  param_1[0xb] = -1;
  param_1[0x1a] = 2;
  param_1[0x1b] = 2;
  param_1[0x1c] = 2;
  param_1[0x15] = 1;
  param_1[0x17] = 1;
  iVar1 = *(int *)(param_2 + 0xc);
  *param_1 = iVar1;
  *(undefined8 *)(param_1 + 1) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0x38);
  auVar8 = vpblendd_avx2(SUB3216(*(undefined1 (*) [32])(param_2 + 0x288),0),
                         *(undefined1 (*) [16])(param_2 + 0x2a8),0xc);
  *(undefined1 (*) [16])(param_1 + 0xe) = auVar8;
  if (iVar1 == 3) {
    *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_2 + 0x70);
    lVar3 = *(long *)(param_2 + 0x48);
  }
  else {
    if (iVar1 == 1) {
      param_1[0xb] = *(int *)(param_2 + 0x15c);
      uVar2 = av_channel_layout_copy(param_1 + 0x20,param_2 + 0x160);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      iVar1 = *(int *)(param_2 + 0x158);
      param_1[0x26] = iVar1;
      param_1[0x27] = iVar1;
      param_1[0x28] = iVar1;
      param_1[0x29] = iVar1;
      *(undefined8 *)(param_1 + 0x2a) = *(undefined8 *)(param_2 + 400);
    }
    else if (iVar1 == 0) {
      iVar1 = *(int *)(param_2 + 0x8c);
      if (iVar1 == -1) {
        iVar1 = *(int *)(param_2 + 0x88);
      }
      param_1[0xb] = iVar1;
      *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_2 + 0x70);
      auVar8 = vpshufd_avx(*(undefined1 (*) [16])(param_2 + 0x90),0x4e);
      auVar9._8_8_ = 0;
      auVar9._0_8_ = *(ulong *)(param_2 + 0xa0);
      auVar9 = vpshufd_avx(auVar9,0x55);
      auVar8 = vpblendd_avx2(auVar8,auVar9,1);
      *(undefined1 (*) [16])(param_1 + 0x18) = auVar8;
      param_1[0x1c] = *(int *)(param_2 + 0x98);
      param_1[0x1d] = *(int *)(param_2 + 0xa0);
      *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_2 + 0x80);
      param_1[0x1e] = *(int *)(param_2 + 0xac);
      *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_2 + 100);
      param_1[0x2c] = *(int *)(param_2 + 0x35c);
      lVar3 = *(long *)(param_2 + 0x48);
      goto joined_r0x001ccda1;
    }
    lVar3 = *(long *)(param_2 + 0x48);
  }
joined_r0x001ccda1:
  if (lVar3 == 0) {
    lVar3 = *(long *)(param_2 + 0x308);
  }
  else {
    lVar3 = av_mallocz((long)*(int *)(param_2 + 0x50) + 0x40);
    *(long *)(param_1 + 4) = lVar3;
    if (lVar3 == 0) {
      return 0xfffffff4;
    }
    iVar1 = *(int *)(param_2 + 0x50);
    (*(code *)PTR_memcpy_0058b460)(lVar3,*(undefined8 *)(param_2 + 0x48),(long)iVar1);
    param_1[6] = iVar1;
    lVar3 = *(long *)(param_2 + 0x308);
  }
  if (lVar3 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_2 + 0x310);
  iVar6 = param_1[10];
  lVar4 = av_calloc((long)iVar1,0x18);
  *(long *)(param_1 + 8) = lVar4;
  if (lVar4 != 0) {
    if (iVar1 < 1) {
      return 0;
    }
    lVar7 = 0;
    while( true ) {
      iVar6 = iVar6 + 1;
      lVar5 = av_memdup(*(undefined8 *)(lVar3 + lVar7),*(undefined8 *)(lVar3 + 8 + lVar7));
      *(long *)(lVar4 + lVar7) = lVar5;
      if (lVar5 == 0) break;
      *(undefined4 *)(lVar4 + 0x10 + lVar7) = *(undefined4 *)(lVar3 + 0x10 + lVar7);
      *(undefined8 *)(lVar4 + 8 + lVar7) = *(undefined8 *)(lVar3 + 8 + lVar7);
      param_1[10] = iVar6;
      lVar7 = lVar7 + 0x18;
      if ((long)iVar1 * 0x18 == lVar7) {
        return 0;
      }
    }
  }
  return 0xfffffff4;
}

