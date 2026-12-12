/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

void ui_helper_a640f(undefined4 param_1,undefined8 param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)(5,param_1,param_2);
  return;
}

