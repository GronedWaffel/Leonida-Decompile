/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_thread_progress_init(uint *param_1,uint param_2)

{
  *param_1 = (uint)(param_2 != 0) << 0x1f | 0x7fffffff;
  param_1[1] = param_2;
  return 0;
}

