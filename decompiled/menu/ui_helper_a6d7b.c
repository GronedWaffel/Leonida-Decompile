/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Possible PIC construction at 0x000a6e46: Changing call to branch */
/* WARNING: Possible PIC construction at 0x000a6f1e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x000a6e4b) */
/* WARNING: Removing unreachable block (ram,0x000a6f23) */
/* WARNING: Removing unreachable block (ram,0x0005baff) */

void ui_helper_a6d7b(undefined1 *param_1,int param_2,long param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 *puVar11;
  int iStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  
  uStack_38 = CONCAT44(uStack_38._4_4_,param_4);
  iStack_3c = func_0x0007023b(param_2);
  iVar2 = func_0x0007014f(iStack_3c,&iStack_40);
  uVar3 = 0;
  if (*(char *)(param_3 + 0x1b) == 'r') {
    uVar3 = func_0x00070409(param_2);
    uVar3 = uVar3 & 3;
  }
  *param_1 = 0;
  if (((iVar2 != 0) && (lVar7 = func_0x0005e695(iVar2), lVar7 == 0)) &&
     (iVar4 = func_0x0005e6f5(iVar2), iVar4 == 0)) {
    return;
  }
  if (uVar3 == 0) {
    lVar7 = func_0x0005e695(iVar2);
    if (lVar7 == 0) {
      puVar11 = param_1 + 0xc0;
      lVar7 = func_0x0007025d(param_1,puVar11,param_2);
      if (lVar7 == 0) {
        if ((int)uStack_38 == 0) {
          lVar7 = lookup_translation(0xe6c32 /* "Fitted" */);
        }
        else {
          puVar11 = param_1 + 0xb3;
          lVar7 = lookup_translation(*(undefined8 *)(param_3 + 0x10));
        }
        goto SUB_0005e10c;
      }
    }
    else {
      uStack_38 = append_text(param_1,lVar7);
      if (iStack_3c == param_2) {
        if (iStack_40 == 0) {
          if (*(char *)(param_3 + 0x1a) != '\x02') {
            return;
          }
          lVar7 = 0;
          uVar5 = func_0x00070052(0,0xe214a /* "weapondeco_material_" */);
          do {
            if (lVar7 == 0x18) {
              return;
            }
            uVar6 = func_0x00070052(uVar5,(long)*(int *)(lVar7 + 0x1051b0) + 0x1051b0);
            iVar2 = func_0x00070052(uVar6,0xd82fa /* "_finish_coatrez_metallic_satin" */);
            lVar7 = lVar7 + 4;
          } while (((uint)(iVar2 * 9) >> 0xb ^ iVar2 * 9) * 0x8001 != param_2);
          iStack_40 = 0x112431ec;
        }
        lVar7 = func_0x0005e695(iStack_40);
        if (lVar7 != 0) {
          uVar8 = append_text(uStack_38,0xddd49 /* " (" */);
          pcVar9 = (char *)append_text(uVar8,lVar7);
          for (pcVar10 = (char *)0xdc90f; *pcVar10 != '\0'; pcVar10 = pcVar10 + 1) {
            *pcVar9 = *pcVar10;
            pcVar9 = pcVar9 + 1;
          }
          *pcVar9 = '\0';
          return;
        }
      }
    }
    return;
  }
  uVar5 = *(undefined4 *)((ulong)(uVar3 - 1) * 4 + 0x105198);
  lVar7 = func_0x0005e695(uVar5);
  if (lVar7 == 0) {
    iVar2 = func_0x0005e6f5(uVar5);
    if (iVar2 == 0) {
      return;
    }
    lVar7 = lookup_translation((long)*(int *)((ulong)(uVar3 - 1) * 4 + 0x1051a4) + 0x1051a4);
  }
  puVar11 = param_1 + 0xbd;
SUB_0005e10c:
  pcVar1 = (code *)swi(3);
  (*pcVar1)(param_1,puVar11,lVar7);
  return;
}

