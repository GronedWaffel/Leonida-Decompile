/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint ff_h264_check_intra_pred_mode
               (undefined8 param_1,short param_2,ushort param_3,uint param_4,int param_5)

{
  uint uVar1;
  undefined *puVar2;
  
  if (param_4 < 4) {
    if (-1 < param_2) {
      if (1 < param_4) {
        puVar2 = &UNK_005a8892;
        goto code_r0x0020200d;
      }
      param_4 = (uint)*(char *)((long)&ff_h264_check_intra_pred_mode_top + (ulong)param_4);
    }
    if ((param_3 & 0x8080) == 0x8080) {
      return param_4;
    }
    if ((param_4 & 0xfffffffd) != 1) {
      uVar1 = (uint)*(char *)((long)&ff_h264_check_intra_pred_mode_left + (ulong)param_4);
      if (((param_3 & 0x8080) != 0) && (param_5 != 0)) {
        uVar1 = ((int)(short)param_3 >> 0xf) + 8 + (uint)(param_4 == 4) * 2;
      }
      return uVar1;
    }
    puVar2 = &UNK_005a646d;
  }
  else {
    puVar2 = &UNK_005af82e;
  }
code_r0x0020200d:
  av_log(param_1,0x10,puVar2);
  return 0xbebbb1b7;
}

