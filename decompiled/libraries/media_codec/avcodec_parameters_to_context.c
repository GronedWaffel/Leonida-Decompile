/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 avcodec_parameters_to_context(long param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  int iVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  iVar1 = *param_2;
  *(int *)(param_1 + 0xc) = iVar1;
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 1);
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 0x288) = *(undefined8 *)(param_2 + 0xe);
  *(undefined8 *)(param_1 + 0x2b0) = *(undefined8 *)(param_2 + 0x10);
  if (iVar1 == 3) {
    lVar5 = 0x4c;
    *(int *)(param_1 + 0x70) = param_2[0x12];
    lVar2 = 0x74;
  }
  else if (iVar1 == 1) {
    *(int *)(param_1 + 0x15c) = param_2[0xb];
    uVar3 = av_channel_layout_copy(param_1 + 0x160,param_2 + 0x20);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    lVar5 = 0xac;
    *(int *)(param_1 + 0x158) = param_2[0x26];
    auVar9._8_8_ = 0;
    auVar9._0_8_ = *(ulong *)(param_2 + 0x27);
    auVar9 = vshufps_avx(auVar9,auVar9,0xe1);
    uVar3 = vmovlps_avx(auVar9);
    *(undefined8 *)(param_1 + 0x178) = uVar3;
    *(undefined8 *)(param_1 + 0x18c) = *(undefined8 *)(param_2 + 0x29);
    lVar2 = 0x194;
  }
  else {
    if (iVar1 != 0) goto code_r0x001ccf8b;
    lVar5 = 0xb0;
    *(int *)(param_1 + 0x88) = param_2[0xb];
    *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x12);
    *(int *)(param_1 + 0xa4) = param_2[0x18];
    auVar9 = vpermilps_avx(*(undefined1 (*) [16])(param_2 + 0x19),0x39);
    *(undefined1 (*) [16])(param_1 + 0x90) = auVar9;
    *(int *)(param_1 + 0xa0) = param_2[0x1d];
    *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_2 + 0x14);
    *(int *)(param_1 + 0xac) = param_2[0x1e];
    *(undefined8 *)(param_1 + 100) = *(undefined8 *)(param_2 + 0x16);
    lVar2 = 0x35c;
  }
  *(undefined4 *)(param_1 + lVar2) = *(undefined4 *)((long)param_2 + lVar5);
code_r0x001ccf8b:
  av_freep((long *)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x50) = 0;
  if (*(long *)(param_2 + 4) != 0) {
    lVar2 = av_mallocz((long)param_2[6] + 0x40);
    *(long *)(param_1 + 0x48) = lVar2;
    if (lVar2 == 0) {
      return 0xfffffff4;
    }
    iVar1 = param_2[6];
    (*(code *)PTR_memcpy_0058b460)(lVar2,*(undefined8 *)(param_2 + 4),(long)iVar1);
    *(int *)(param_1 + 0x50) = iVar1;
  }
  piVar6 = (int *)(param_1 + 0x310);
  av_packet_side_data_free((long *)(param_1 + 0x308),piVar6);
  lVar2 = *(long *)(param_2 + 8);
  if (lVar2 != 0) {
    iVar1 = param_2[10];
    iVar7 = *piVar6;
    lVar5 = av_calloc((long)iVar1,0x18);
    *(long *)(param_1 + 0x308) = lVar5;
    if (lVar5 != 0) {
      if (iVar1 < 1) {
        return 0;
      }
      lVar8 = 0;
      while( true ) {
        iVar7 = iVar7 + 1;
        lVar4 = av_memdup(*(undefined8 *)(lVar2 + lVar8),*(undefined8 *)(lVar2 + 8 + lVar8));
        *(long *)(lVar5 + lVar8) = lVar4;
        if (lVar4 == 0) break;
        *(undefined4 *)(lVar5 + 0x10 + lVar8) = *(undefined4 *)(lVar2 + 0x10 + lVar8);
        *(undefined8 *)(lVar5 + 8 + lVar8) = *(undefined8 *)(lVar2 + 8 + lVar8);
        *piVar6 = iVar7;
        lVar8 = lVar8 + 0x18;
        if ((long)iVar1 * 0x18 == lVar8) {
          return 0;
        }
      }
    }
    return 0xfffffff4;
  }
  return 0;
}

