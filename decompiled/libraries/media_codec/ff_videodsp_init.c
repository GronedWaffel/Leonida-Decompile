/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_videodsp_init(undefined8 *param_1,int param_2)

{
  ushort uVar1;
  code *pcVar2;
  
  pcVar2 = emulated_edge_mc_16;
  if (param_2 < 9) {
    pcVar2 = emulated_edge_mc_8;
  }
  param_1[1] = just_return;
  *param_1 = pcVar2;
  uVar1 = av_get_cpu_flags();
  if ((uVar1 & 2) != 0) {
    param_1[1] = ff_prefetch_mmxext;
  }
  if ((uVar1 & 0x8010) != 0 && param_2 < 9) {
    if ((short)uVar1 < 0) {
      pcVar2 = emulated_edge_mc_avx2;
    }
    else {
      pcVar2 = ff_emulated_edge_mc_sse2;
    }
    *param_1 = pcVar2;
  }
  return;
}

