/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 png_sig_cmp(long param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  uVar1 = 8;
  if (((8 < param_3) || (uVar1 = param_3, param_3 != 0)) && (param_2 < 8)) {
    uVar3 = 8 - param_2;
    if (uVar1 + param_2 < 9) {
      uVar3 = uVar1;
    }
    uVar2 = (*(code *)PTR_memcmp_0058b438)
                      (param_1 + param_2,(long)&png_sig_cmp_png_signature + param_2,uVar3);
    return uVar2;
  }
  return 0xffffffff;
}

