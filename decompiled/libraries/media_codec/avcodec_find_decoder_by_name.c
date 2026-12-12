/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined1 * avcodec_find_decoder_by_name(long param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (((ff_h264_decoder[0x3b] & 1) != 0) &&
       (iVar1 = (*(code *)PTR_strcmp_0058b4c0)(param_1,ff_h264_decoder._0_8_), iVar1 == 0)) {
      return ff_h264_decoder;
    }
    if (((ff_aac_decoder[0x3b] & 1) != 0) &&
       (iVar1 = (*(code *)PTR_strcmp_0058b4c0)(param_1,ff_aac_decoder._0_8_), iVar1 == 0)) {
      return ff_aac_decoder;
    }
    if (((ff_aac_latm_decoder[0x3b] & 1) != 0) &&
       (iVar1 = (*(code *)PTR_strcmp_0058b4c0)(param_1,ff_aac_latm_decoder._0_8_), iVar1 == 0)) {
      return ff_aac_latm_decoder;
    }
    if (((ff_ac3_decoder[0x3b] & 1) != 0) &&
       (iVar1 = (*(code *)PTR_strcmp_0058b4c0)(param_1,ff_ac3_decoder._0_8_), iVar1 == 0)) {
      return ff_ac3_decoder;
    }
    if (((ff_eac3_decoder[0x3b] & 1) != 0) &&
       (iVar1 = (*(code *)PTR_strcmp_0058b4c0)(param_1,ff_eac3_decoder._0_8_), iVar1 == 0)) {
      return ff_eac3_decoder;
    }
    if (((ff_mp2float_decoder[0x3b] & 1) != 0) &&
       (iVar1 = (*(code *)PTR_strcmp_0058b4c0)(param_1,ff_mp2float_decoder._0_8_), iVar1 == 0)) {
      return ff_mp2float_decoder;
    }
    if (((ff_mp3float_decoder[0x3b] & 1) != 0) &&
       (iVar1 = (*(code *)PTR_strcmp_0058b4c0)(param_1,ff_mp3float_decoder._0_8_), iVar1 == 0)) {
      return ff_mp3float_decoder;
    }
  }
  return (undefined1 *)0x0;
}

