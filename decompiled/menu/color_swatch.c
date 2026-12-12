/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

void color_swatch(undefined8 param_1,uint param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  char *pcVar4;
  long lVar5;
  char *pcVar6;
  
  uVar2 = 0x14;
  for (lVar5 = 0; lVar5 != 6; lVar5 = lVar5 + 1) {
    uVar1 = uVar2 & 0x1f;
    uVar2 = uVar2 - 4;
    *(undefined1 *)(param_3 + lVar5) = *(undefined1 *)((ulong)(param_2 >> uVar1 & 0xf) + 0xd7b68 /* "0123456789ABCDEF" */);
  }
  *(undefined1 *)(param_3 + 6) = 0;
  uVar3 = append_text(param_1,0xddba6 /* "<font color=\"#" */);
  pcVar4 = (char *)append_text(uVar3,param_3);
  for (pcVar6 = (char *)0xe987e /* "\">███</font> " */; *pcVar6 != '\0'; pcVar6 = pcVar6 + 1) {
    *pcVar4 = *pcVar6;
    pcVar4 = pcVar4 + 1;
  }
  *pcVar4 = '\0';
  return;
}

