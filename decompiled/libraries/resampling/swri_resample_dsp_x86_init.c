/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void swri_resample_dsp_x86_init(long param_1)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  code *pcVar4;
  
  uVar2 = av_get_cpu_flags();
  iVar1 = *(int *)(param_1 + 0x58);
  if (iVar1 == 9) {
    if ((uVar2 & 0x10) != 0) {
      *(code **)(param_1 + 0x78) = ff_resample_linear_double_sse2;
      *(code **)(param_1 + 0x70) = ff_resample_common_double_sse2;
    }
    if ((uVar2 & 0x8004000) == 0x4000) {
      *(code **)(param_1 + 0x78) = ff_resample_linear_double_avx;
      *(code **)(param_1 + 0x70) = ff_resample_common_double_avx;
    }
    if ((uVar2 & 0x8010000) != 0x10000) {
      return;
    }
    pcVar3 = ff_resample_common_double_fma3;
    pcVar4 = ff_resample_linear_double_fma3;
  }
  else if (iVar1 == 8) {
    if ((uVar2 & 8) != 0) {
      *(code **)(param_1 + 0x78) = ff_resample_linear_float_sse;
      *(code **)(param_1 + 0x70) = ff_resample_common_float_sse;
    }
    if ((uVar2 & 0x8004000) == 0x4000) {
      *(code **)(param_1 + 0x78) = ff_resample_linear_float_avx;
      *(code **)(param_1 + 0x70) = ff_resample_common_float_avx;
    }
    if ((uVar2 & 0x8010000) == 0x10000) {
      *(code **)(param_1 + 0x78) = ff_resample_linear_float_fma3;
      *(code **)(param_1 + 0x70) = ff_resample_common_float_fma3;
    }
    if ((uVar2 >> 0xb & 1) == 0) {
      return;
    }
    pcVar3 = ff_resample_common_float_fma4;
    pcVar4 = ff_resample_linear_float_fma4;
  }
  else {
    if (iVar1 != 6) {
      return;
    }
    if ((uVar2 & 0x10) != 0) {
      *(code **)(param_1 + 0x78) = ff_resample_linear_int16_sse2;
      *(code **)(param_1 + 0x70) = ff_resample_common_int16_sse2;
    }
    if ((uVar2 >> 10 & 1) == 0) {
      return;
    }
    pcVar3 = ff_resample_common_int16_xop;
    pcVar4 = ff_resample_linear_int16_xop;
  }
  *(code **)(param_1 + 0x78) = pcVar4;
  *(code **)(param_1 + 0x70) = pcVar3;
  return;
}

