/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

void ui_helper_a61e3(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined4 uStack_3c;
  long lStack_38;
  
  lVar4 = func_0x0005bc3a(param_2,param_3,&uStack_3c);
  if (lVar4 == 0) {
    for (pcVar6 = (char *)func_0x0005bf0b(uStack_3c); *pcVar6 != '\0'; pcVar6 = pcVar6 + 1) {
      *param_1 = *pcVar6;
      param_1 = param_1 + 1;
    }
    *param_1 = '\0';
    return;
  }
  iVar1 = *(int *)(lVar4 + 0x10);
  iVar2 = *(int *)(lVar4 + 0x14);
  lVar5 = func_0x0005e695(iVar1);
  lStack_38 = func_0x0005e695(iVar2);
  pcVar6 = (char *)func_0x0005bee5(param_2,lVar4,1);
  if (lVar5 != 0 && iVar1 != 0) {
    if (lStack_38 != 0 || iVar2 == 0) {
      uVar7 = append_text(param_1,lVar5);
      if (lStack_38 != 0) {
        uVar7 = append_text(uVar7,0xdbcc0 /* " - " */);
        uVar7 = append_text(uVar7,lStack_38);
      }
      if (*pcVar6 == '\0') {
        return;
      }
      param_1 = (char *)append_text(uVar7,0xd722b);
      goto SUB_0005bec6;
    }
  }
  pcVar6 = (char *)func_0x0005bee5(param_2,lVar4,0);
SUB_0005bec6:
  pcVar3 = (code *)swi(3);
  (*pcVar3)(param_1,pcVar6);
  return;
}

