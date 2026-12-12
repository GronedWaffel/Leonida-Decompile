/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

long station_label(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (0xffff80000000ffff < *(long *)(param_3 + 0x368) - 0x800000000000U) {
    uVar3 = *(undefined4 *)(*(long *)(param_3 + 0x368) + 8);
  }
  lVar1 = func_0x0005e695(uVar3);
  if (lVar1 == 0) {
    lVar1 = param_1;
    if (param_4 == 0) {
      uVar2 = lookup_translation(0xe0c3b /* "Station " */);
      uVar2 = func_0x0005e10c(param_1,param_2 + -0xb,uVar2);
      func_0x0005e7c6(uVar2,uVar3);
    }
    else {
      uVar2 = lookup_translation(0xdbae4 /* "Hidden: " */);
      uVar2 = func_0x0005e10c(param_1,param_2 + -0x2c,uVar2);
      uVar2 = ui_helper_a70a8(uVar2,param_4 + 0xc,0x28);
      append_text(uVar2,0xdbcb2 /* "..." */);
    }
  }
  return lVar1;
}

