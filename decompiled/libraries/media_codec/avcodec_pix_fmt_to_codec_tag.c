/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int avcodec_pix_fmt_to_codec_tag(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)(raw_pix_fmt_tags + 8);
  do {
    if (iVar2 == param_1) {
      return piVar1[-1];
    }
    iVar2 = *piVar1;
    piVar1 = piVar1 + 2;
  } while (-1 < iVar2);
  return 0;
}

