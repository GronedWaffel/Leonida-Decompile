/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void av_md5_sum(undefined8 param_1,long param_2,ulong param_3)

{
  ulong uStack_70;
  undefined1 auStack_68 [64];
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  uStack_28 = _UNK_005b09e0;
  uStack_20 = _UNK_005b09e8;
  uStack_70 = param_3;
  body(&uStack_28,param_2,param_3 >> 6);
  if ((param_3 & 0x3f) != 0) {
    (*(code *)PTR_memcpy_0058b460)(auStack_68,param_2 + (param_3 & 0xffffffffffffffc0));
  }
  av_md5_final(&uStack_70,param_1);
  return;
}

