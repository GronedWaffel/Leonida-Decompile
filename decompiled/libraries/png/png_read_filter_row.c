/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_read_filter_row(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                        int param_5)

{
  code *pcVar1;
  
  if (param_5 - 1U < 4) {
    if (*(long *)(param_1 + 0x418) == 0) {
      *(code **)(param_1 + 0x418) = png_read_filter_row_sub;
      *(code **)(param_1 + 0x420) = png_read_filter_row_up;
      *(code **)(param_1 + 0x428) = png_read_filter_row_avg;
      pcVar1 = png_read_filter_row_paeth_multibyte_pixel;
      if ((*(byte *)(param_1 + 0x202) + 7 & 0xfffffff8) == 8) {
        pcVar1 = png_read_filter_row_paeth_1byte_pixel;
      }
      *(code **)(param_1 + 0x430) = pcVar1;
    }
                    /* WARNING: Could not recover jumptable at 0x0016bd8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x418 + (ulong)(param_5 - 1U) * 8))(param_2,param_3,param_4);
    return;
  }
  return;
}

