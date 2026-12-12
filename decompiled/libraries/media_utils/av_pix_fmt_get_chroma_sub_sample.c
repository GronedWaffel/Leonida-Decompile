/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_pix_fmt_get_chroma_sub_sample(uint param_1,uint *param_2,uint *param_3)

{
  undefined8 uVar1;
  
  uVar1 = 0xffffffb2;
  if (param_1 < 0x10e) {
    *param_2 = (uint)(byte)av_pix_fmt_descriptors[(ulong)param_1 * 0x70 + 9];
    *param_3 = (uint)(byte)av_pix_fmt_descriptors[(ulong)param_1 * 0x70 + 10];
    uVar1 = 0;
  }
  return uVar1;
}

