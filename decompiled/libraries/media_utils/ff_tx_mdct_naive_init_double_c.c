/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_tx_mdct_naive_init_double_c(long param_1)

{
  double dVar1;
  double *in_stack_00000008;
  
  dVar1 = *in_stack_00000008;
  *(double *)(param_1 + 0x90) = dVar1;
  *(float *)(param_1 + 0x8c) = (float)dVar1;
  return 0;
}

