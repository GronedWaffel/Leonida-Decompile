/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * ui_helper_a6164(uint param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined1 auStack_14 [4];
  
  if ((int)param_1 < 0) {
    return (undefined8 *)0x0;
  }
  if ((param_1 < *(ushort *)((long)_DAT_00185084 * 0x18 + 0xd0e02)) &&
     (puVar1 = (undefined8 *)
               func_0x0005bc3a(6,param_1 + *(ushort *)((long)_DAT_00185084 * 0x18 + 0xd0e00),
                               auStack_14), puVar1 != (undefined8 *)0x0)) {
    *param_2 = *puVar1;
    return puVar1;
  }
  return (undefined8 *)0x0;
}

