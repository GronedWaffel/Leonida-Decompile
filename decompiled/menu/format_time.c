/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Possible PIC construction at 0x000a71e2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x000a71e7) */
/* WARNING: Removing unreachable block (ram,0x000a71fb) */
/* WARNING: Removing unreachable block (ram,0x000a71ff) */

void format_time(undefined8 param_1,int param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)(param_1,(long)param_2 / 0x3c & 0xffffffff,(long)param_2 % 0x3c & 0xffffffff);
  return;
}

