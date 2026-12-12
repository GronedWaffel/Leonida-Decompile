/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

uint ui_helper_a65d0(int param_1,long param_2)

{
  uint uVar1;
  
  uVar1 = text_hash(*(undefined8 *)(param_2 + 8));
  return uVar1 & 0xffffff | param_1 << 0x18;
}

