/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4 png_check_fp_string(long param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  long lStack_28;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  lStack_28 = 0;
  iVar1 = png_check_fp_number(param_1,param_2,&uStack_1c,&lStack_28);
  uVar2 = 0;
  if ((iVar1 != 0) && ((lStack_28 == param_2 || (*(char *)(param_1 + lStack_28) == '\0')))) {
    uVar2 = uStack_1c;
  }
  return uVar2;
}

