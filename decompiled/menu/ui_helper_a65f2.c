/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

void ui_helper_a65f2(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  
  uVar6 = *(uint *)(param_2 + 8);
  uVar1 = append_text(param_1,param_2 + 0xc);
  if ((*(uint *)(param_2 + 8) & 3) == 2) {
    return;
  }
  uVar6 = uVar6 >> 4 & 0xf;
  uVar1 = append_text(uVar1,0xddd49 /* " (" */);
  uVar2 = 0;
  if (uVar6 < 7) {
    uVar2 = (ulong)uVar6;
  }
  uVar3 = lookup_translation((long)*(int *)(uVar2 * 4 + 0x104ea0) + 0x104ea0);
  pcVar4 = (char *)append_text(uVar1,uVar3);
  for (pcVar5 = (char *)0xdc90f; *pcVar5 != '\0'; pcVar5 = pcVar5 + 1) {
    *pcVar4 = *pcVar5;
    pcVar4 = pcVar4 + 1;
  }
  *pcVar4 = '\0';
  return;
}

