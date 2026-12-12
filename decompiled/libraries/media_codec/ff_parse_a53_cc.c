/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong ff_parse_a53_cc(long *param_1,char *param_2,int param_3)

{
  byte bVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  
  if (*param_1 == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = *(long *)(*param_1 + 0x10);
  }
  if (2 < param_3) {
    if (*param_2 != '\x03') {
      return 0;
    }
    bVar1 = param_2[1];
    if ((bVar1 & 0x40) == 0) {
      return 0;
    }
    if ((bVar1 & 0x1f) == 0) {
      return 0;
    }
    lVar2 = (ulong)(bVar1 & 0x1f) * 3;
    if ((uint)lVar2 < param_3 - 3U) {
      if (0x7fffffff < (ulong)(lVar4 + lVar2)) {
        return 0xbebbb1b7;
      }
      uVar3 = av_buffer_realloc(param_1,lVar4 + lVar2);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      (*(code *)PTR_memcpy_0058b460)(lVar4 + *(long *)(*param_1 + 8),param_2 + 3,lVar2);
      return (ulong)(bVar1 & 0x1f);
    }
  }
  return 0xbebbb1b7;
}

