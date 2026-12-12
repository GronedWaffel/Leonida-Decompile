/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_bsf_free(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if ((param_1 != (long *)0x0) && (lVar1 = *param_1, lVar1 != 0)) {
    if (*(long *)(lVar1 + 0x10) != 0) {
      lVar2 = *(long *)(lVar1 + 8);
      if (*(code **)(lVar2 + 0x30) != (code *)0x0) {
        (**(code **)(lVar2 + 0x30))(lVar1);
        lVar2 = *(long *)(lVar1 + 8);
      }
      if (*(long *)(lVar2 + 0x10) != 0) {
        av_opt_free(*(undefined8 *)(lVar1 + 0x10));
      }
      av_freep((undefined8 *)(lVar1 + 0x10));
    }
    av_packet_free(lVar1 + 0x38);
    avcodec_parameters_free(lVar1 + 0x18);
    avcodec_parameters_free(lVar1 + 0x20);
    lVar1 = *param_1;
    *param_1 = 0;
    (*(code *)PTR_free_0058b468)(lVar1);
    return;
  }
  return;
}

