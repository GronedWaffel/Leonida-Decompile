/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void swri_resample_dsp_init(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  ulong uVar5;
  code *pcVar6;
  code *pcVar7;
  
  uVar4 = *(int *)(param_1 + 0x58) - 6;
  if (uVar4 < 4) {
    uVar5 = (ulong)uVar4;
    uVar2 = *(undefined8 *)(uVar5 * 8 + 0x5792c8);
    uVar3 = *(undefined8 *)(uVar5 * 8 + 0x5792e8);
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(uVar5 * 8 + 0x5792a8);
    *(undefined8 *)(param_1 + 0x70) = uVar2;
    *(undefined8 *)(param_1 + 0x78) = uVar3;
  }
  uVar4 = av_get_cpu_flags();
  iVar1 = *(int *)(param_1 + 0x58);
  if (iVar1 == 9) {
    if ((uVar4 & 0x10) != 0) {
      *(code **)(param_1 + 0x78) = ff_resample_linear_double_sse2;
      *(code **)(param_1 + 0x70) = ff_resample_common_double_sse2;
    }
    if ((uVar4 & 0x8004000) == 0x4000) {
      *(code **)(param_1 + 0x78) = ff_resample_linear_double_avx;
      *(code **)(param_1 + 0x70) = ff_resample_common_double_avx;
    }
    if ((uVar4 & 0x8010000) != 0x10000) {
      return;
    }
    pcVar6 = ff_resample_common_double_fma3;
    pcVar7 = ff_resample_linear_double_fma3;
  }
  else if (iVar1 == 8) {
    if ((uVar4 & 8) != 0) {
      *(code **)(param_1 + 0x78) = ff_resample_linear_float_sse;
      *(code **)(param_1 + 0x70) = ff_resample_common_float_sse;
    }
    if ((uVar4 & 0x8004000) == 0x4000) {
      *(code **)(param_1 + 0x78) = ff_resample_linear_float_avx;
      *(code **)(param_1 + 0x70) = ff_resample_common_float_avx;
    }
    if ((uVar4 & 0x8010000) == 0x10000) {
      *(code **)(param_1 + 0x78) = ff_resample_linear_float_fma3;
      *(code **)(param_1 + 0x70) = ff_resample_common_float_fma3;
    }
    if ((uVar4 >> 0xb & 1) == 0) {
      return;
    }
    pcVar6 = ff_resample_common_float_fma4;
    pcVar7 = ff_resample_linear_float_fma4;
  }
  else {
    if (iVar1 != 6) {
      return;
    }
    if ((uVar4 & 0x10) != 0) {
      *(code **)(param_1 + 0x78) = ff_resample_linear_int16_sse2;
      *(code **)(param_1 + 0x70) = ff_resample_common_int16_sse2;
    }
    if ((uVar4 >> 10 & 1) == 0) {
      return;
    }
    pcVar6 = ff_resample_common_int16_xop;
    pcVar7 = ff_resample_linear_int16_xop;
  }
  *(code **)(param_1 + 0x78) = pcVar7;
  *(code **)(param_1 + 0x70) = pcVar6;
  return;
}

