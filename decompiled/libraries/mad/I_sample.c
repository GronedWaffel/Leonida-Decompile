/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong I_sample(undefined8 param_1,uint param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  undefined1 auStack_38 [16];
  
  mad_bit_init(auStack_38,*(undefined8 *)(param_3 + 0x30));
  uVar1 = mad_bit_length(param_1,auStack_38);
  if (uVar1 < param_2) {
    *(undefined4 *)(param_3 + 0x70) = 0x101;
    *(undefined4 *)(param_3 + 0x18) = 0;
    uVar3 = 0;
  }
  else {
    uVar2 = mad_bit_read(param_1,param_2);
    uVar1 = param_2 - 1;
    uVar2 = uVar2 ^ 1 << (uVar1 & 0x1f);
    uVar3 = (long)*(int *)(linear_table + (ulong)(param_2 - 2) * 4) *
            (long)(int)((0x10000000U >> (uVar1 & 0x1f)) +
                       ((-(1 << (uVar1 & 0x1f) & uVar2) | uVar2) <<
                       ((byte)(0x1d - (char)param_2) & 0x1f))) + 0x8000000U >> 0x1c;
  }
  return uVar3;
}

