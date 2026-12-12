/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint av_get_sample_fmt(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strcmp_0058b4c0)(sample_fmt_info,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = (*(code *)PTR_strcmp_0058b4c0)(0xf20484,param_1);
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = (*(code *)PTR_strcmp_0058b4c0)(0xf20498,param_1);
  if (iVar1 == 0) {
    return 2;
  }
  iVar1 = (*(code *)PTR_strcmp_0058b4c0)(0xf204ac,param_1);
  if (iVar1 == 0) {
    return 3;
  }
  iVar1 = (*(code *)PTR_strcmp_0058b4c0)(0xf204c0,param_1);
  if (iVar1 == 0) {
    return 4;
  }
  iVar1 = (*(code *)PTR_strcmp_0058b4c0)(0xf204d4,param_1);
  if (iVar1 == 0) {
    return 5;
  }
  iVar1 = (*(code *)PTR_strcmp_0058b4c0)(0xf204e8,param_1);
  if (iVar1 == 0) {
    return 6;
  }
  iVar1 = (*(code *)PTR_strcmp_0058b4c0)(0xf204fc,param_1);
  if (iVar1 != 0) {
    iVar1 = (*(code *)PTR_strcmp_0058b4c0)(0xf20510,param_1);
    if (iVar1 == 0) {
      return 8;
    }
    iVar1 = (*(code *)PTR_strcmp_0058b4c0)(0xf20524,param_1);
    if (iVar1 == 0) {
      return 9;
    }
    iVar1 = (*(code *)PTR_strcmp_0058b4c0)(0xf20538,param_1);
    if (iVar1 == 0) {
      return 10;
    }
    iVar1 = (*(code *)PTR_strcmp_0058b4c0)(0xf2054c,param_1);
    if (iVar1 != 0) {
      iVar1 = (*(code *)PTR_strcmp_0058b4c0)(0xf20560,param_1);
      return -(uint)(iVar1 != 0) | 0xc;
    }
    return 0xb;
  }
  return 7;
}

