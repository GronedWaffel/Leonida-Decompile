/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long av_gettime(void)

{
  long lStack_10;
  long lStack_8;
  
  (*(code *)PTR_gettimeofday_0058b9b0)(&lStack_10,0);
  return lStack_10 * 1000000 + lStack_8;
}

