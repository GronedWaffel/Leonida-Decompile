/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long av_gettime_relative(void)

{
  long lStack_10;
  long lStack_8;
  
  (*(code *)PTR_clock_gettime_0058b430)(4,&lStack_10);
  return lStack_8 / 1000 + lStack_10 * 1000000;
}

