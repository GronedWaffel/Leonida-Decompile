/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int h264_decode_init(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  
  uVar2 = _UNK_005e4a4c;
  lVar1 = *(long *)(param_1 + 0x20);
  *(long *)(lVar1 + 8) = param_1;
  *(undefined4 *)(lVar1 + 0x8c14) = 0xffffffff;
  *(undefined8 *)(lVar1 + 0x8c5c) = *(undefined8 *)(param_1 + 0x70);
  *(undefined4 *)(lVar1 + 0x75a8) = *(undefined4 *)(param_1 + 0x200);
  *(undefined4 *)(lVar1 + 0x75a4) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(lVar1 + 0x8550) = 0x10000;
  *(undefined8 *)(lVar1 + 0x8bfc) = 0xffffffff;
  *(undefined4 *)(lVar1 + 0x8560) = 0xffffffff;
  *(undefined4 *)(lVar1 + 0x8ed8) = 0xffffffff;
  *(undefined4 *)(lVar1 + 0x8ecc) = 0xffffffff;
  *(undefined4 *)(lVar1 + 0x88b0) = 0x80000000;
  *(undefined4 *)(lVar1 + 0x8868) = uVar2;
  *(undefined4 *)(lVar1 + 0x886c) = uVar2;
  *(undefined4 *)(lVar1 + 0x8870) = uVar2;
  *(undefined4 *)(lVar1 + 0x8874) = uVar2;
  *(undefined4 *)(lVar1 + 0x8878) = uVar2;
  *(undefined4 *)(lVar1 + 0x887c) = uVar2;
  *(undefined4 *)(lVar1 + 0x8880) = uVar2;
  *(undefined4 *)(lVar1 + 0x8884) = uVar2;
  *(undefined4 *)(lVar1 + 0x8888) = uVar2;
  *(undefined4 *)(lVar1 + 0x888c) = uVar2;
  *(undefined4 *)(lVar1 + 0x8890) = uVar2;
  *(undefined4 *)(lVar1 + 0x8894) = uVar2;
  *(undefined4 *)(lVar1 + 0x8898) = uVar2;
  *(undefined4 *)(lVar1 + 0x889c) = uVar2;
  *(undefined4 *)(lVar1 + 0x88a0) = uVar2;
  *(undefined4 *)(lVar1 + 0x88a4) = uVar2;
  ff_h264_sei_uninit(lVar1 + 0x8e40);
  uVar6 = *(uint *)(param_1 + 0x298);
  if ((uVar6 & 1) != 0) {
    lVar4 = av_refstruct_pool_alloc(4,0);
    *(long *)(lVar1 + 37000) = lVar4;
    if (lVar4 == 0) {
      return -0xc;
    }
    uVar6 = *(uint *)(param_1 + 0x298);
  }
  iVar3 = 1;
  if ((uVar6 & 2) != 0) {
    iVar3 = *(int *)(param_1 + 0x290);
  }
  *(int *)(lVar1 + 0x7550) = iVar3;
  lVar4 = av_calloc((long)iVar3,0x8b20);
  *(long *)(lVar1 + 0x7548) = lVar4;
  if (lVar4 == 0) {
    *(undefined4 *)(lVar1 + 0x7550) = 0;
    return -0xc;
  }
  lVar4 = 0x498;
  do {
    lVar5 = av_frame_alloc();
    *(long *)(lVar1 + -0x28 + lVar4) = lVar5;
    if (lVar5 == 0) {
      return -0xc;
    }
    lVar5 = av_frame_alloc();
    *(long *)(lVar1 + lVar4) = lVar5;
    if (lVar5 == 0) {
      return -0xc;
    }
    lVar4 = lVar4 + 0x2f8;
  } while (lVar4 != 0x6f78);
  lVar4 = av_frame_alloc();
  *(long *)(lVar1 + 0x6f58) = lVar4;
  if (lVar4 == 0) {
    return -0xc;
  }
  lVar4 = av_frame_alloc();
  *(long *)(lVar1 + 0x6f80) = lVar4;
  if (lVar4 == 0) {
    return -0xc;
  }
  lVar4 = av_frame_alloc();
  *(long *)(lVar1 + 0x7250) = lVar4;
  if (lVar4 == 0) {
    return -0xc;
  }
  lVar4 = av_frame_alloc();
  *(long *)(lVar1 + 0x7278) = lVar4;
  if (lVar4 == 0) {
    return -0xc;
  }
  iVar3 = *(int *)(lVar1 + 0x7550);
  if (0 < (long)iVar3) {
    lVar4 = *(long *)(lVar1 + 0x7548);
    lVar5 = 0;
    do {
      *(long *)(lVar4 + lVar5) = lVar1;
      lVar5 = lVar5 + 0x8b20;
    } while ((long)iVar3 * 0x8b20 - lVar5 != 0);
  }
  if (h264_vlc_init == '\0') {
    ff_h264_decode_init_vlc();
    h264_vlc_init = '\x01';
  }
  if ((((**(int **)(param_1 + 0x28) == 0) && (0 < *(int *)(param_1 + 0x50))) &&
      (*(long *)(param_1 + 0x48) != 0)) &&
     ((iVar3 = ff_h264_decode_extradata
                         (*(long *)(param_1 + 0x48),*(int *)(param_1 + 0x50),lVar1 + 0x7c18,
                          lVar1 + 0x7c08,lVar1 + 0x7c0c,*(undefined4 *)(param_1 + 0x210),param_1),
      iVar3 < 0 &&
      (uVar6 = *(uint *)(param_1 + 0x210) & 8, av_log(param_1,uVar6 ^ 0x18,&UNK_00594058),
      uVar6 != 0)))) {
    return iVar3;
  }
  lVar4 = *(long *)(lVar1 + 0x8520);
  if ((lVar4 != 0) && (*(int *)(lVar4 + 0x4b8) != 0)) {
    if (*(int *)(*(long *)(lVar1 + 8) + 0xac) < *(int *)(lVar4 + 0x4bc)) {
      *(int *)(*(long *)(lVar1 + 8) + 0xac) = *(int *)(lVar4 + 0x4bc);
    }
  }
  ff_h264_flush_change(lVar1);
  if (*(int *)(lVar1 + 0x8c64) < 0) {
    if ((*(byte *)(param_1 + 0x298) & 2) != 0) {
      *(undefined4 *)(lVar1 + 0x8c64) = 0;
      return 0;
    }
  }
  else if (*(int *)(lVar1 + 0x8c64) == 0) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x298) & 2) == 0) {
    return 0;
  }
  av_log(param_1,0x18,&UNK_00592e53);
  return 0;
}

