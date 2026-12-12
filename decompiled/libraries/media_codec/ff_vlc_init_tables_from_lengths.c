/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long ff_vlc_init_tables_from_lengths(long *param_1)

{
  undefined8 uStack_38;
  long lStack_30;
  int iStack_28;
  undefined4 uStack_24;
  
  uStack_38 = 0;
  lStack_30 = *param_1;
  iStack_28 = 0;
  uStack_24 = (undefined4)param_1[1];
  ff_vlc_init_from_lengths(&uStack_38);
  *param_1 = *param_1 + (long)iStack_28 * 4;
  *(int *)(param_1 + 1) = (int)param_1[1] - iStack_28;
  return lStack_30;
}

