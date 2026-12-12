/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long av_div_q(long param_1,ulong param_2)

{
  undefined8 uStack_8;
  
  uStack_8 = param_1;
  av_reduce(&uStack_8,(long)&uStack_8 + 4,(long)(int)(param_2 >> 0x20) * (long)(int)param_1,
            ((long)(param_2 >> 0x20 | param_2 << 0x20) >> 0x20) * (param_1 >> 0x20),0x7fffffff);
  return uStack_8;
}

