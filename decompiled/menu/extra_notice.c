/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 extra_notice(int param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uStack_8;
  
  if (param_1 == 0xd9) {
    if (_DAT_0013eb60 == _DAT_00118e44 + 1) {
      uVar1 = 0x11a210;
      _DAT_0011a228 = 0x13eb70;
      uStack_8 = 4;
      goto LAB_000a549e;
    }
  }
  else if (param_1 == 0xe5) {
    uVar1 = 0xd1850;
    uStack_8 = 0xb;
    goto LAB_000a549e;
  }
  uStack_8 = 0;
  uVar1 = 0;
LAB_000a549e:
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = uVar1;
  }
  return uStack_8;
}

