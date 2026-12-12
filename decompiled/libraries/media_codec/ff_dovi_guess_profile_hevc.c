/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

char ff_dovi_guess_profile_hevc(long param_1)

{
  char cVar1;
  
  if (*(char *)(param_1 + 4) == '\x01') {
    cVar1 = '\b';
    if ((*(char *)(param_1 + 0xf) != '\0') && (*(char *)(param_1 + 0x10) == '\0')) {
      return (*(char *)(param_1 + 0xd) == '\f') * '\x03' + '\x04';
    }
  }
  else if ((*(char *)(param_1 + 4) != '\0') || (cVar1 = '\x05', *(char *)(param_1 + 10) == '\0')) {
    return '\0';
  }
  return cVar1;
}

