/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_ac3dsp_set_downmix_x86(long param_1)

{
  int iVar1;
  ulong uVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  
  uVar2 = av_get_cpu_flags();
  iVar1 = *(int *)(param_1 + 0x44);
  if ((uVar2 & 8) == 0 || iVar1 != 3) {
    bVar4 = iVar1 != 4;
    if ((uVar2 & 8) != 0 && !bVar4) {
      if (*(int *)(param_1 + 0x40) == 1) {
        pcVar3 = ff_ac3_downmix_4_to_1_sse;
      }
      else {
        pcVar3 = ff_ac3_downmix_4_to_2_sse;
      }
      *(code **)(param_1 + 0x48) = pcVar3;
      bVar6 = true;
      bVar4 = false;
      goto code_r0x00316c9c;
    }
    bVar5 = iVar1 != 5;
    if ((uVar2 & 8) == 0 || bVar5) {
      bVar6 = iVar1 != 6;
      if ((uVar2 & 8) != 0 && !bVar6) {
        if (*(int *)(param_1 + 0x40) == 1) {
          pcVar3 = ff_ac3_downmix_6_to_1_sse;
        }
        else {
          pcVar3 = ff_ac3_downmix_6_to_2_sse;
        }
        *(code **)(param_1 + 0x48) = pcVar3;
        bVar4 = true;
        bVar6 = false;
        goto code_r0x00316c9c;
      }
    }
    else {
      if (*(int *)(param_1 + 0x40) == 1) {
        pcVar3 = ff_ac3_downmix_5_to_1_sse;
      }
      else {
        pcVar3 = ff_ac3_downmix_5_to_2_sse;
      }
      *(code **)(param_1 + 0x48) = pcVar3;
      bVar6 = true;
      bVar5 = false;
      bVar4 = true;
    }
  }
  else {
    if (*(int *)(param_1 + 0x40) == 1) {
      pcVar3 = ff_ac3_downmix_3_to_1_sse;
    }
    else {
      pcVar3 = ff_ac3_downmix_3_to_2_sse;
    }
    *(code **)(param_1 + 0x48) = pcVar3;
    bVar6 = true;
    bVar4 = true;
code_r0x00316c9c:
    bVar5 = true;
  }
  if ((uVar2 & 0x8000000) != 0) {
    return;
  }
  if ((uVar2 & 0x4000) == 0 || iVar1 != 3) {
    if ((uVar2 & 0x4000) == 0 || bVar4) goto code_r0x00316ccd;
code_r0x00316d16:
    if (*(int *)(param_1 + 0x40) == 1) {
      pcVar3 = ff_ac3_downmix_4_to_1_avx;
    }
    else {
      pcVar3 = ff_ac3_downmix_4_to_2_avx;
    }
    *(code **)(param_1 + 0x48) = pcVar3;
    if ((uVar2 & 0x4000) != 0 && !bVar5) goto code_r0x00316d3e;
code_r0x00316cdb:
    if ((uVar2 & 0x4000) != 0 && !bVar6) {
code_r0x00316d66:
      if (*(int *)(param_1 + 0x40) == 1) {
        pcVar3 = ff_ac3_downmix_6_to_1_avx;
      }
      else {
        pcVar3 = ff_ac3_downmix_6_to_2_avx;
      }
      *(code **)(param_1 + 0x48) = pcVar3;
    }
  }
  else {
    if (*(int *)(param_1 + 0x40) == 1) {
      pcVar3 = ff_ac3_downmix_3_to_1_avx;
    }
    else {
      pcVar3 = ff_ac3_downmix_3_to_2_avx;
    }
    *(code **)(param_1 + 0x48) = pcVar3;
    if ((uVar2 & 0x4000) != 0 && !bVar4) goto code_r0x00316d16;
code_r0x00316ccd:
    if ((uVar2 & 0x4000) == 0 || bVar5) goto code_r0x00316cdb;
code_r0x00316d3e:
    if (*(int *)(param_1 + 0x40) == 1) {
      pcVar3 = ff_ac3_downmix_5_to_1_avx;
    }
    else {
      pcVar3 = ff_ac3_downmix_5_to_2_avx;
    }
    *(code **)(param_1 + 0x48) = pcVar3;
    if ((uVar2 & 0x4000) != 0 && !bVar6) goto code_r0x00316d66;
  }
  if ((uVar2 & 0x10000) == 0 || iVar1 != 3) {
    if (bVar4 || (uVar2 & 0x10000) == 0) goto code_r0x00316da1;
code_r0x00316de3:
    if (*(int *)(param_1 + 0x40) == 1) {
      pcVar3 = ff_ac3_downmix_4_to_1_fma3;
    }
    else {
      pcVar3 = ff_ac3_downmix_4_to_2_fma3;
    }
    *(code **)(param_1 + 0x48) = pcVar3;
    if (!bVar5 && (uVar2 & 0x10000) != 0) goto code_r0x00316e0a;
  }
  else {
    if (*(int *)(param_1 + 0x40) == 1) {
      pcVar3 = ff_ac3_downmix_3_to_1_fma3;
    }
    else {
      pcVar3 = ff_ac3_downmix_3_to_2_fma3;
    }
    *(code **)(param_1 + 0x48) = pcVar3;
    if (!bVar4 && (uVar2 & 0x10000) != 0) goto code_r0x00316de3;
code_r0x00316da1:
    if (!bVar5 && (uVar2 & 0x10000) != 0) {
code_r0x00316e0a:
      if (*(int *)(param_1 + 0x40) == 1) {
        pcVar3 = ff_ac3_downmix_5_to_1_fma3;
      }
      else {
        pcVar3 = ff_ac3_downmix_5_to_2_fma3;
      }
      *(code **)(param_1 + 0x48) = pcVar3;
      if (bVar6 || (uVar2 & 0x10000) == 0) {
        return;
      }
      goto code_r0x00316e30;
    }
  }
  if (bVar6 || (uVar2 & 0x10000) == 0) {
    return;
  }
code_r0x00316e30:
  if (*(int *)(param_1 + 0x40) == 1) {
    *(code **)(param_1 + 0x48) = ff_ac3_downmix_6_to_1_fma3;
    return;
  }
  *(code **)(param_1 + 0x48) = ff_ac3_downmix_6_to_2_fma3;
  return;
}

