/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined1 * find_probe_decoder(undefined8 param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined8 uStack_30;
  
  if (param_3 == 0x1b) {
    puVar3 = ff_h264_decoder;
    if (((((((ff_h264_decoder[0x3b] & 1) == 0) ||
           (iVar1 = (*(code *)PTR_strcmp_0058b4c0)(&UNK_005aa53f,ff_h264_decoder._0_8_), iVar1 != 0)
           ) && ((puVar3 = ff_aac_decoder, (ff_aac_decoder[0x3b] & 1) == 0 ||
                 (iVar1 = (*(code *)PTR_strcmp_0058b4c0)(&UNK_005aa53f,ff_aac_decoder._0_8_),
                 iVar1 != 0)))) &&
         ((puVar3 = ff_aac_latm_decoder, (ff_aac_latm_decoder[0x3b] & 1) == 0 ||
          (iVar1 = (*(code *)PTR_strcmp_0058b4c0)(&UNK_005aa53f,ff_aac_latm_decoder._0_8_),
          iVar1 != 0)))) &&
        ((puVar3 = ff_ac3_decoder, (ff_ac3_decoder[0x3b] & 1) == 0 ||
         (iVar1 = (*(code *)PTR_strcmp_0058b4c0)(&UNK_005aa53f,ff_ac3_decoder._0_8_), iVar1 != 0))))
       && ((((puVar3 = ff_eac3_decoder, (ff_eac3_decoder[0x3b] & 1) == 0 ||
             (iVar1 = (*(code *)PTR_strcmp_0058b4c0)(&UNK_005aa53f,ff_eac3_decoder._0_8_),
             iVar1 != 0)) &&
            ((puVar3 = ff_mp2float_decoder, (ff_mp2float_decoder[0x3b] & 1) == 0 ||
             (iVar1 = (*(code *)PTR_strcmp_0058b4c0)(&UNK_005aa53f,ff_mp2float_decoder._0_8_),
             iVar1 != 0)))) &&
           ((puVar3 = ff_mp3float_decoder, (ff_mp3float_decoder[0x3b] & 1) == 0 ||
            (iVar1 = (*(code *)PTR_strcmp_0058b4c0)(&UNK_005aa53f,ff_mp3float_decoder._0_8_),
            iVar1 != 0)))))) {
      puVar3 = (undefined1 *)0x0;
    }
    return puVar3;
  }
  puVar3 = (undefined1 *)ff_find_decoder();
  if (puVar3 == (undefined1 *)0x0) {
    puVar3 = (undefined1 *)0x0;
  }
  else if ((puVar3[0x1a] & 2) != 0) {
    uStack_30 = 0;
    puVar2 = (undefined1 *)av_codec_iterate(&uStack_30);
    if (puVar2 != (undefined1 *)0x0) {
      do {
        if (((*(int *)(puVar2 + 0x14) == *(int *)(puVar3 + 0x14)) &&
            (iVar1 = av_codec_is_decoder(puVar2), iVar1 != 0)) &&
           ((*(ushort *)(puVar2 + 0x19) & 0x202) == 0)) {
          return puVar2;
        }
        puVar2 = (undefined1 *)av_codec_iterate(&uStack_30);
      } while (puVar2 != (undefined1 *)0x0);
    }
  }
  return puVar3;
}

