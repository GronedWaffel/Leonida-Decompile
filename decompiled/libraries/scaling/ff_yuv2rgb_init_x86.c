/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

code * ff_yuv2rgb_init_x86(long param_1)

{
  int iVar1;
  char cVar2;
  code *pcVar3;
  code *pcVar4;
  
  cVar2 = av_get_cpu_flags();
  if ((cVar2 < '\0') && (0xf < *(int *)(param_1 + 0x40))) {
    iVar1 = *(int *)(param_1 + 0x4c);
    if (iVar1 < 0x1c) {
      if (iVar1 == 2) {
        return yuv420_rgb24_ssse3;
      }
      if (iVar1 == 3) {
        return yuv420_bgr24_ssse3;
      }
      if (iVar1 == 0x1a) {
        iVar1 = *(int *)(param_1 + 0x48);
        pcVar4 = yuva420_bgr32_ssse3;
        pcVar3 = yuv420_bgr32_ssse3;
code_r0x0049cb2a:
        if (iVar1 != 0x21) {
          return pcVar3;
        }
        return pcVar4;
      }
    }
    else if (iVar1 < 0x27) {
      if (iVar1 == 0x1c) {
        iVar1 = *(int *)(param_1 + 0x48);
        pcVar4 = yuva420_rgb32_ssse3;
        pcVar3 = yuv420_rgb32_ssse3;
        goto code_r0x0049cb2a;
      }
      if (iVar1 == 0x25) {
        return yuv420_rgb16_ssse3;
      }
    }
    else {
      if (iVar1 == 0x27) {
        return yuv420_rgb15_ssse3;
      }
      if (iVar1 == 0x47) {
        return yuv420_gbrp_ssse3;
      }
    }
  }
  return (code *)0x0;
}

