/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 * avpriv_float_dsp_alloc(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)av_mallocz(0x60);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = vector_fmul_c;
    puVar1[10] = vector_dmul_c;
    puVar1[1] = vector_fmac_scalar_c;
    puVar1[3] = vector_fmul_scalar_c;
    puVar1[2] = vector_dmac_scalar_c;
    puVar1[4] = vector_dmul_scalar_c;
    puVar1[5] = vector_fmul_window_c;
    puVar1[6] = vector_fmul_add_c;
    puVar1[7] = vector_fmul_reverse_c;
    puVar1[8] = butterflies_float_c;
    puVar1[9] = ff_scalarproduct_float_c;
    puVar1[0xb] = ff_scalarproduct_double_c;
    ff_float_dsp_init_x86(puVar1);
  }
  return puVar1;
}

