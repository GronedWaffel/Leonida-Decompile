/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_bswapdsp_init_x86(undefined8 *param_1)

{
  uint uVar1;
  code *pcVar2;
  
  uVar1 = av_get_cpu_flags();
  if ((uVar1 & 0x90) != 0 || (uVar1 & 0x8008000) == 0x8000) {
    if ((char)uVar1 < '\0') {
      pcVar2 = ff_bswap32_buf_ssse3;
    }
    else {
      pcVar2 = ff_bswap32_buf_sse2;
    }
    if ((uVar1 & 0x8008000) == 0x8000) {
      pcVar2 = ff_bswap32_buf_avx2;
    }
    *param_1 = pcVar2;
  }
  return;
}

