/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

void entity_label(undefined8 param_1,int param_2,uint param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  char *pcVar3;
  long lVar4;
  ulong uVar5;
  char *pcVar6;
  long lVar7;
  int iVar8;
  ushort *puVar9;
  
  uVar5 = (ulong)param_3;
  if (param_2 == 3) {
    uVar2 = lookup_translation(0xde45f /* "Stash bag $" */);
    uVar2 = append_text(param_1,uVar2);
    iVar8 = *(int *)(uVar5 * 0x18 + 0x146e70);
LAB_000a6bfc:
    pcVar1 = (code *)swi(3);
    (*pcVar1)(uVar2,iVar8);
    return;
  }
  if (param_2 == 2) {
    uVar2 = lookup_translation(0xd9750 /* "Ped: " */);
    pcVar3 = (char *)append_text(param_1,uVar2);
    if (*(short *)(uVar5 * 2 + 0x14cfd0) < 0) {
      pcVar6 = (char *)0xd7b66;
    }
    else {
      pcVar6 = (char *)func_0x0005ba9e();
    }
  }
  else {
    if (param_2 != 1) {
      lVar4 = func_0x0005bae8(uVar5 * 0x10 + 0x146cc0);
      if (lVar4 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(ulong *)(lVar4 + 0x20);
      }
      if (((uVar5 & 7) == 0 && 0xffff80000000ffff < uVar5 - 0x800000000000) &&
         (lVar4 = *(long *)(uVar5 + 0x60), lVar4 != 0)) {
        puVar9 = (ushort *)0xf1e3e;
        pcVar3 = (char *)0x124340;
        for (lVar7 = 0; lVar7 != 0x147; lVar7 = lVar7 + 1) {
          if (*(long *)(puVar9 + -7) == lVar4) {
            if ((ulong)*puVar9 == 0) {
              pcVar6 = pcVar3;
              if ((*(char *)(lVar7 + 0x1241f0) == '\0') &&
                 (pcVar6 = (char *)func_0x0005e695(*(undefined4 *)(puVar9 + -3)),
                 pcVar6 == (char *)0x0)) goto LAB_000a6bd2;
            }
            else {
              pcVar6 = (char *)((ulong)*puVar9 + 0xf32a0);
            }
            if (*pcVar6 != '\0') {
              uVar2 = lookup_translation(0xddb38 /* "Vehicle: " */);
              pcVar3 = (char *)append_text(param_1,uVar2);
              goto LAB_0005bb7e;
            }
          }
LAB_000a6bd2:
          puVar9 = puVar9 + 8;
          pcVar3 = pcVar3 + 0x1c;
        }
      }
      uVar2 = lookup_translation(0xdb16d /* "Vehicle " */);
      uVar2 = append_text(param_1,uVar2);
      iVar8 = param_3 + 1;
      goto LAB_000a6bfc;
    }
    uVar2 = lookup_translation(0xdee2b /* "Prop: " */);
    pcVar3 = (char *)append_text(param_1,uVar2);
    pcVar6 = (char *)0xd7b66;
    if (*(char *)(uVar5 * 0x1c + 0x14c400) != '\0') {
      pcVar6 = (char *)(uVar5 * 0x1c + 0x14c400);
    }
  }
LAB_0005bb7e:
  for (; *pcVar6 != '\0'; pcVar6 = pcVar6 + 1) {
    *pcVar3 = *pcVar6;
    pcVar3 = pcVar3 + 1;
  }
  *pcVar3 = '\0';
  return;
}

