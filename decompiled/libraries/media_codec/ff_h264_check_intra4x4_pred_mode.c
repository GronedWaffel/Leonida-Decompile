/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
ff_h264_check_intra4x4_pred_mode(long param_1,undefined8 param_2,short param_3,ushort param_4)

{
  undefined8 uVar1;
  char cVar2;
  undefined *puVar3;
  ulong uVar4;
  
  if (-1 < param_3) {
    uVar4 = (ulong)*(char *)(param_1 + 0xc);
    cVar2 = ff_h264_check_intra4x4_pred_mode_top[uVar4];
    if ((0xf9UL >> (uVar4 & 0x3f) & 1) == 0) {
      if ((1L << (uVar4 & 0x3f) & 0xf02U) == 0) {
        *(char *)(param_1 + 0xc) = cVar2;
      }
      uVar4 = (ulong)*(char *)(param_1 + 0xd);
      cVar2 = ff_h264_check_intra4x4_pred_mode_top[uVar4];
      if ((0xf9UL >> (uVar4 & 0x3f) & 1) == 0) {
        if ((1L << (uVar4 & 0x3f) & 0xf02U) == 0) {
          *(char *)(param_1 + 0xd) = cVar2;
        }
        uVar4 = (ulong)*(char *)(param_1 + 0xe);
        cVar2 = ff_h264_check_intra4x4_pred_mode_top[uVar4];
        if ((0xf9UL >> (uVar4 & 0x3f) & 1) == 0) {
          if ((1L << (uVar4 & 0x3f) & 0xf02U) == 0) {
            *(char *)(param_1 + 0xe) = cVar2;
          }
          uVar4 = (ulong)*(char *)(param_1 + 0xf);
          cVar2 = ff_h264_check_intra4x4_pred_mode_top[uVar4];
          if ((0xf9UL >> (uVar4 & 0x3f) & 1) == 0) {
            if ((1L << (uVar4 & 0x3f) & 0xf02U) == 0) {
              *(char *)(param_1 + 0xf) = cVar2;
            }
            goto code_r0x00201ed5;
          }
        }
      }
    }
    puVar3 = &UNK_005af7fb;
    goto code_r0x00201fc5;
  }
code_r0x00201ed5:
  uVar1 = 0;
  if ((~param_4 & 0x8888) == 0) {
    return uVar1;
  }
  if ((short)param_4 < 0) {
code_r0x00201f22:
    if ((param_4 & 0x2000) == 0) {
      uVar4 = (ulong)*(char *)(param_1 + 0x14);
      cVar2 = ff_h264_check_intra4x4_pred_mode_left[uVar4];
      if ((0x172UL >> (uVar4 & 0x3f) & 1) != 0) goto code_r0x00201fbb;
      if ((1L << (uVar4 & 0x3f) & 0xc89U) == 0) {
        *(char *)(param_1 + 0x14) = cVar2;
      }
    }
    if (-1 < (char)param_4) {
      uVar4 = (ulong)*(char *)(param_1 + 0x1c);
      cVar2 = ff_h264_check_intra4x4_pred_mode_left[uVar4];
      if ((0x172UL >> (uVar4 & 0x3f) & 1) != 0) goto code_r0x00201fbb;
      if ((1L << (uVar4 & 0x3f) & 0xc89U) == 0) {
        *(char *)(param_1 + 0x1c) = cVar2;
      }
    }
    if ((param_4 & 0x20) != 0) {
      return uVar1;
    }
    uVar4 = (ulong)*(char *)(param_1 + 0x24);
    cVar2 = ff_h264_check_intra4x4_pred_mode_left[uVar4];
    if ((0x172UL >> (uVar4 & 0x3f) & 1) == 0) {
      if ((1L << (uVar4 & 0x3f) & 0xc89U) != 0) {
        return uVar1;
      }
      *(char *)(param_1 + 0x24) = cVar2;
      return uVar1;
    }
  }
  else {
    uVar4 = (ulong)*(char *)(param_1 + 0xc);
    cVar2 = ff_h264_check_intra4x4_pred_mode_left[uVar4];
    if ((0x172UL >> (uVar4 & 0x3f) & 1) == 0) {
      if ((1L << (uVar4 & 0x3f) & 0xc89U) == 0) {
        *(char *)(param_1 + 0xc) = cVar2;
      }
      goto code_r0x00201f22;
    }
  }
code_r0x00201fbb:
  puVar3 = &UNK_005a5126;
code_r0x00201fc5:
  av_log(param_2,0x10,puVar3,(int)cVar2);
  return 0xbebbb1b7;
}

