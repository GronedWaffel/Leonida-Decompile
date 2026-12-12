/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * swri_audio_convert_alloc(int param_1,int param_2,int param_3,long param_4)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  
  iVar5 = av_get_packed_sample_fmt();
  iVar6 = av_get_packed_sample_fmt(param_2);
  lVar1 = *(long *)(fmt_pair_to_conv_functions + (long)(iVar6 * 0xd + iVar5) * 8);
  if ((lVar1 == 0) || (piVar8 = (int *)av_mallocz(0x530), piVar8 == (int *)0x0)) {
    return (int *)0x0;
  }
  if (param_3 == 1) {
    param_2 = av_get_planar_sample_fmt(param_2);
    param_1 = av_get_planar_sample_fmt(param_1);
  }
  *piVar8 = param_3;
  *(long *)(piVar8 + 4) = lVar1;
  *(long *)(piVar8 + 8) = param_4;
  if (param_2 != 0) {
    if (param_2 == 0xc) {
      swri_dsd2pcm_init();
      uVar4 = _UNK_005b22c8;
      uVar3 = _UNK_005b22c0;
      *(undefined8 *)(piVar8 + 0x11) = _UNK_005b22c0;
      *(undefined8 *)(piVar8 + 0x13) = uVar4;
      *(undefined8 *)(piVar8 + 0x16) = uVar3;
      *(undefined8 *)(piVar8 + 0x18) = uVar4;
      *(undefined8 *)(piVar8 + 0x1b) = uVar3;
      *(undefined8 *)(piVar8 + 0x1d) = uVar4;
      *(undefined8 *)(piVar8 + 0x20) = uVar3;
      *(undefined8 *)(piVar8 + 0x22) = uVar4;
      *(undefined8 *)(piVar8 + 0x25) = uVar3;
      *(undefined8 *)(piVar8 + 0x27) = uVar4;
      *(undefined8 *)(piVar8 + 0x2a) = uVar3;
      *(undefined8 *)(piVar8 + 0x2c) = uVar4;
      *(undefined8 *)(piVar8 + 0x2f) = uVar3;
      *(undefined8 *)(piVar8 + 0x31) = uVar4;
      *(undefined8 *)(piVar8 + 0x34) = uVar3;
      *(undefined8 *)(piVar8 + 0x36) = uVar4;
      *(undefined8 *)(piVar8 + 0x39) = uVar3;
      *(undefined8 *)(piVar8 + 0x3b) = uVar4;
      *(undefined8 *)(piVar8 + 0x3e) = uVar3;
      *(undefined8 *)(piVar8 + 0x40) = uVar4;
      *(undefined8 *)(piVar8 + 0x43) = uVar3;
      *(undefined8 *)(piVar8 + 0x45) = uVar4;
      *(undefined8 *)(piVar8 + 0x48) = uVar3;
      *(undefined8 *)(piVar8 + 0x4a) = uVar4;
      *(undefined8 *)(piVar8 + 0x4d) = uVar3;
      *(undefined8 *)(piVar8 + 0x4f) = uVar4;
      *(undefined8 *)(piVar8 + 0x52) = uVar3;
      *(undefined8 *)(piVar8 + 0x54) = uVar4;
      *(undefined8 *)(piVar8 + 0x57) = uVar3;
      *(undefined8 *)(piVar8 + 0x59) = uVar4;
      *(undefined8 *)(piVar8 + 0x5c) = uVar3;
      *(undefined8 *)(piVar8 + 0x5e) = uVar4;
      *(undefined8 *)(piVar8 + 0x61) = uVar3;
      *(undefined8 *)(piVar8 + 99) = uVar4;
      *(undefined8 *)(piVar8 + 0x66) = uVar3;
      *(undefined8 *)(piVar8 + 0x68) = uVar4;
      *(undefined8 *)(piVar8 + 0x6b) = uVar3;
      *(undefined8 *)(piVar8 + 0x6d) = uVar4;
      *(undefined8 *)(piVar8 + 0x70) = uVar3;
      *(undefined8 *)(piVar8 + 0x72) = uVar4;
      *(undefined8 *)(piVar8 + 0x75) = uVar3;
      *(undefined8 *)(piVar8 + 0x77) = uVar4;
      *(undefined8 *)(piVar8 + 0x7a) = uVar3;
      *(undefined8 *)(piVar8 + 0x7c) = uVar4;
      *(undefined8 *)(piVar8 + 0x7f) = uVar3;
      *(undefined8 *)(piVar8 + 0x81) = uVar4;
      *(undefined8 *)(piVar8 + 0x84) = uVar3;
      *(undefined8 *)(piVar8 + 0x86) = uVar4;
      *(undefined8 *)(piVar8 + 0x89) = uVar3;
      *(undefined8 *)(piVar8 + 0x8b) = uVar4;
      *(undefined8 *)(piVar8 + 0x8e) = uVar3;
      *(undefined8 *)(piVar8 + 0x90) = uVar4;
      *(undefined8 *)(piVar8 + 0x93) = uVar3;
      *(undefined8 *)(piVar8 + 0x95) = uVar4;
      *(undefined8 *)(piVar8 + 0x98) = uVar3;
      *(undefined8 *)(piVar8 + 0x9a) = uVar4;
      *(undefined8 *)(piVar8 + 0x9d) = uVar3;
      *(undefined8 *)(piVar8 + 0x9f) = uVar4;
      *(undefined8 *)(piVar8 + 0xa2) = uVar3;
      *(undefined8 *)(piVar8 + 0xa4) = uVar4;
      *(undefined8 *)(piVar8 + 0xa7) = uVar3;
      *(undefined8 *)(piVar8 + 0xa9) = uVar4;
      *(undefined8 *)(piVar8 + 0xac) = uVar3;
      *(undefined8 *)(piVar8 + 0xae) = uVar4;
      *(undefined8 *)(piVar8 + 0xb1) = uVar3;
      *(undefined8 *)(piVar8 + 0xb3) = uVar4;
      *(undefined8 *)(piVar8 + 0xb6) = uVar3;
      *(undefined8 *)(piVar8 + 0xb8) = uVar4;
      *(undefined8 *)(piVar8 + 0xbb) = uVar3;
      *(undefined8 *)(piVar8 + 0xbd) = uVar4;
      *(undefined8 *)(piVar8 + 0xc0) = uVar3;
      *(undefined8 *)(piVar8 + 0xc2) = uVar4;
      *(undefined8 *)(piVar8 + 0xc5) = uVar3;
      *(undefined8 *)(piVar8 + 199) = uVar4;
      *(undefined8 *)(piVar8 + 0xca) = uVar3;
      *(undefined8 *)(piVar8 + 0xcc) = uVar4;
      *(undefined8 *)(piVar8 + 0xcf) = uVar3;
      *(undefined8 *)(piVar8 + 0xd1) = uVar4;
      *(undefined8 *)(piVar8 + 0xd4) = uVar3;
      *(undefined8 *)(piVar8 + 0xd6) = uVar4;
      *(undefined8 *)(piVar8 + 0xd9) = uVar3;
      *(undefined8 *)(piVar8 + 0xdb) = uVar4;
      *(undefined8 *)(piVar8 + 0xde) = uVar3;
      *(undefined8 *)(piVar8 + 0xe0) = uVar4;
      *(undefined8 *)(piVar8 + 0xe3) = uVar3;
      *(undefined8 *)(piVar8 + 0xe5) = uVar4;
      *(undefined8 *)(piVar8 + 0xe8) = uVar3;
      *(undefined8 *)(piVar8 + 0xea) = uVar4;
      *(undefined8 *)(piVar8 + 0xed) = uVar3;
      *(undefined8 *)(piVar8 + 0xef) = uVar4;
      *(undefined8 *)(piVar8 + 0xf2) = uVar3;
      *(undefined8 *)(piVar8 + 0xf4) = uVar4;
      *(undefined8 *)(piVar8 + 0xf7) = uVar3;
      *(undefined8 *)(piVar8 + 0xf9) = uVar4;
      *(undefined8 *)(piVar8 + 0xfc) = uVar3;
      *(undefined8 *)(piVar8 + 0xfe) = uVar4;
      *(undefined8 *)(piVar8 + 0x101) = uVar3;
      *(undefined8 *)(piVar8 + 0x103) = uVar4;
      *(undefined8 *)(piVar8 + 0x106) = uVar3;
      *(undefined8 *)(piVar8 + 0x108) = uVar4;
      *(undefined8 *)(piVar8 + 0x10b) = uVar3;
      *(undefined8 *)(piVar8 + 0x10d) = uVar4;
      *(undefined8 *)(piVar8 + 0x110) = uVar3;
      *(undefined8 *)(piVar8 + 0x112) = uVar4;
      *(undefined8 *)(piVar8 + 0x115) = uVar3;
      *(undefined8 *)(piVar8 + 0x117) = uVar4;
      *(undefined8 *)(piVar8 + 0x11a) = uVar3;
      *(undefined8 *)(piVar8 + 0x11c) = uVar4;
      *(undefined8 *)(piVar8 + 0x11f) = uVar3;
      *(undefined8 *)(piVar8 + 0x121) = uVar4;
      *(undefined8 *)(piVar8 + 0x124) = uVar3;
      *(undefined8 *)(piVar8 + 0x126) = uVar4;
      *(undefined8 *)(piVar8 + 0x129) = uVar3;
      *(undefined8 *)(piVar8 + 299) = uVar4;
      *(undefined8 *)(piVar8 + 0x12e) = uVar3;
      *(undefined8 *)(piVar8 + 0x130) = uVar4;
      *(undefined8 *)(piVar8 + 0x133) = uVar3;
      *(undefined8 *)(piVar8 + 0x135) = uVar4;
      *(undefined8 *)(piVar8 + 0x138) = uVar3;
      *(undefined8 *)(piVar8 + 0x13a) = uVar4;
      *(undefined8 *)(piVar8 + 0x13d) = uVar3;
      *(undefined8 *)(piVar8 + 0x13f) = uVar4;
      *(undefined8 *)(piVar8 + 0x142) = uVar3;
      *(undefined8 *)(piVar8 + 0x144) = uVar4;
      *(undefined8 *)(piVar8 + 0x147) = uVar3;
      *(undefined8 *)(piVar8 + 0x149) = uVar4;
      piVar8[0xe] = 0x69696969;
      piVar8[0xf] = 0x69696969;
      *(undefined8 *)(piVar8 + 10) = uVar3;
      *(undefined8 *)(piVar8 + 0xc) = uVar4;
      goto code_r0x004a3a08;
    }
    if (param_2 != 5) goto code_r0x004a3a08;
  }
  piVar8[10] = -0x7f7f7f80;
  piVar8[0xb] = -0x7f7f7f80;
code_r0x004a3a08:
  if ((param_4 == 0 && param_1 == param_2) &&
     (uVar7 = av_get_bytes_per_sample(param_2), POPCOUNT(uVar7) == 1)) {
    uVar2 = 0;
    for (; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
      uVar2 = uVar2 + 1;
    }
    if (uVar2 < 4) {
      *(undefined8 *)(piVar8 + 6) = *(undefined8 *)((ulong)uVar2 * 8 + 0x579248);
    }
  }
  swri_audio_convert_init_x86(piVar8,param_1,param_2,param_3);
  return piVar8;
}

