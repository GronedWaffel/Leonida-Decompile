/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long ff_vlc_init_tables_sparse(long *param_1)

{
  undefined8 uStack_48;
  long lStack_40;
  int iStack_38;
  undefined4 uStack_34;
  
  uStack_48 = 0;
  lStack_40 = *param_1;
  iStack_38 = 0;
  uStack_34 = (undefined4)param_1[1];
  ff_vlc_init_sparse(&uStack_48);
  *param_1 = *param_1 + (long)iStack_38 * 4;
  *(int *)(param_1 + 1) = (int)param_1[1] - iStack_38;
  return lStack_40;
}

