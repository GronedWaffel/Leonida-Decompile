/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_aac_ac_finish(long param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = param_3 / 2;
  if ((int)param_2 < (int)uVar1) {
    (*(code *)PTR_memset_0058b470)((int)param_2 + param_1,1,(ulong)(~param_2 + uVar1) + 1);
    param_2 = uVar1;
  }
  if (param_2 < 0x201) {
    (*(code *)PTR_memset_0058b470)(param_1 + (ulong)param_2,0,0x201 - param_2);
    return;
  }
  return;
}

