/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined * sws_getCoefficients(uint param_1)

{
  ulong uVar1;
  
  uVar1 = (ulong)param_1;
  if (param_1 == 8) {
    uVar1 = 5;
  }
  if (10 < param_1) {
    uVar1 = 5;
  }
  return PTR_ff_yuv2rgb_coeffs_0058b8e8 + uVar1 * 0x10;
}

