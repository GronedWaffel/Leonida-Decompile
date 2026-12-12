/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_tx_mdct_naive_init_float_c(long param_1)

{
  float fVar1;
  float *in_stack_00000008;
  
  fVar1 = *in_stack_00000008;
  *(double *)(param_1 + 0x90) = (double)fVar1;
  *(float *)(param_1 + 0x8c) = fVar1;
  return 0;
}

