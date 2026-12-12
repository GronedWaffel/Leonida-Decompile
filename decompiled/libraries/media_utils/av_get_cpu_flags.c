/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_get_cpu_flags(void)

{
  if (cpu_flags != -1) {
    return;
  }
  cpu_flags = ff_get_cpu_flags_x86();
  return;
}

