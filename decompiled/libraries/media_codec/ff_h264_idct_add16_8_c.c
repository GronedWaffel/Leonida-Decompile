/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_h264_idct_add16_8_c
               (long param_1,long param_2,short *param_3,undefined8 param_4,long param_5)

{
  long lVar1;
  
  lVar1 = 0;
  do {
    if (*(char *)(param_5 + (ulong)(byte)scan8[lVar1]) != '\0') {
      if ((*(char *)(param_5 + (ulong)(byte)scan8[lVar1]) == '\x01') && (*param_3 != 0)) {
        ff_h264_idct_dc_add_8_c(*(int *)(param_2 + lVar1 * 4) + param_1,param_3,param_4);
      }
      else {
        ff_h264_idct_add_8_c(*(int *)(param_2 + lVar1 * 4) + param_1,param_3,param_4);
      }
    }
    lVar1 = lVar1 + 1;
    param_3 = param_3 + 0x10;
  } while (lVar1 != 0x10);
  return;
}

