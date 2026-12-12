/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 png_icc_check_length(long param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  if (0x83 < param_4) {
    if (*(ulong *)(param_1 + 0x3c8) == 0) {
      return 1;
    }
    if ((ulong)param_4 <= *(ulong *)(param_1 + 0x3c8)) {
      return 1;
    }
  }
  png_icc_profile_error();
  return 0;
}

