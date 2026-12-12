/* Embedded menu. Function name inferred. Ghidra pseudocode. Types and local names are inferred. */

void ui_helper_a6c35(undefined4 *param_1,long param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  
  lVar4 = (ulong)param_3 * 0x20;
  bVar1 = *(byte *)(lVar4 + 0x15934b);
  if (*(int *)(lVar4 + 0x159334) == 0) {
    uVar7 = lookup_translation(0xe377d /* "None" */);
    lVar8 = param_2;
LAB_000a6cd7:
    append_text(lVar8,uVar7);
  }
  else {
    ui_helper_a6d7b(param_2,*(int *)(lVar4 + 0x159334),lVar4 + 0x159330,0);
    iVar6 = 0;
    uVar5 = 0xffffffff;
    for (uVar9 = 0; cVar2 = *(char *)(param_2 + uVar9), cVar2 != '\0'; uVar9 = uVar9 + 1) {
      if (-0x41 < cVar2) {
        if (iVar6 == 0x18) {
          uVar7 = 0xdbcb2 /* "..." */;
          iVar6 = (int)uVar9;
          if (-1 < (int)uVar5) {
            iVar6 = (int)uVar5;
          }
          lVar8 = iVar6 + param_2;
          goto LAB_000a6cd7;
        }
        iVar6 = iVar6 + 1;
        if (cVar2 == ';') {
          uVar5 = 0xffffffff;
        }
        if (cVar2 == '&') {
          uVar5 = uVar9 & 0xffffffff;
        }
      }
    }
  }
  uVar7 = *(undefined8 *)(lVar4 + 0x159340);
  auVar10._0_12_ = ZEXT812(0);
  auVar10._12_4_ = 0;
  *param_1 = 0x6501;
  param_1[1] = param_3;
  *(undefined8 *)(param_1 + 2) = uVar7;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined1 (*) [16])(param_1 + 6) = auVar10;
  *(undefined8 *)(param_1 + 10) = 0;
  *(long *)(param_1 + 0xc) = param_2;
  param_1[0xf] = 0;
  cVar2 = *(char *)(lVar4 + 0x15934a);
  if (cVar2 == '\x02') {
    uVar3 = 0x9af6be37;
  }
  else if (cVar2 == '\x01') {
    uVar3 = 0x850dc90e;
  }
  else if (cVar2 == '\0') {
    uVar3 = *(undefined4 *)((ulong)*(byte *)(lVar4 + 0x15934d) * 4 + 0x105160);
  }
  else {
    lVar4 = 5;
    if ((byte)(bVar1 + 0x8e) < 3) {
      lVar4 = (ulong)bVar1 - 0x70;
    }
    if (bVar1 < 0x66) {
      lVar4 = (ulong)bVar1 - 100;
    }
    uVar3 = *(undefined4 *)(lVar4 * 4 + 0x105180);
  }
  param_1[0xe] = uVar3;
  return;
}

