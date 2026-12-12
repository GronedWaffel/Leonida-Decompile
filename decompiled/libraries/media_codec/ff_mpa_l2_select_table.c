/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

byte ff_mpa_l2_select_table(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  
  param_1 = param_1 / param_2;
  bVar1 = 4;
  if (((param_4 == 0) && (bVar1 = 0, 0x18 < param_1 - 0x38U && (param_1 < 0x38 || param_3 != 48000))
      ) && (bVar1 = 1, param_3 == 48000 || param_1 < 0x60)) {
    return (param_1 < 0x31 && param_3 != 32000) ^ 3;
  }
  return bVar1;
}

