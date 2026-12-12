/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

void wh_sync(long *param_1,short *param_2)

{
  char cVar1;
  short sVar2;
  short sVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  bool bVar9;
  undefined1 auStack_48 [32];
  
  sVar2 = *(short *)((long)param_1 + 0x301c);
  sVar3 = *param_2;
  bVar9 = true;
  if ((sVar2 == sVar3) && ((int)param_1[0x604] == *(int *)(param_2 + 2))) {
    if ((*(char *)((long)param_1 + 0x301e) == '\0') != ((char)param_2[1] != '\0')) {
      if ((*(char *)((long)param_2 + 3) != '\0') != (*(char *)((long)param_1 + 0x301f) == '\0')) {
        return;
      }
      bVar9 = false;
    }
    bVar5 = false;
    cVar1 = *(char *)((long)param_1 + 0x301f);
  }
  else {
    bVar5 = true;
    cVar1 = *(char *)((long)param_1 + 0x301f);
  }
  if ((cVar1 != '\0') && ((int)param_1[0x606] == 0)) {
    lVar6 = *param_1;
    if ((ulong)*(uint *)(lVar6 + 0x30000) < 0x2ff9d) {
      *(undefined4 *)(lVar6 + (ulong)*(uint *)(lVar6 + 0x30000)) = 0x7d692f7b;
      uVar7 = *(int *)(lVar6 + 0x30000) + 4;
      *(uint *)(lVar6 + 0x30000) = uVar7;
      *(undefined1 *)(lVar6 + (ulong)uVar7) = 0;
    }
    else {
      *(undefined4 *)(lVar6 + 0x5a570) = 1;
      *(undefined4 *)(param_1 + 0x606) = 1;
    }
  }
  if (bVar9) {
    if ((*(char *)((long)param_1 + 0x301e) == '\0') || ((int)param_1[0x606] != 0)) {
joined_r0x0012fd68:
      if (!bVar5) goto code_r0x0012ffa9;
code_r0x0012fd6e:
      if (((int)param_1[0x604] != 0) && ((int)param_1[0x606] == 0)) {
        lVar6 = *param_1;
        if ((ulong)*(uint *)(lVar6 + 0x30000) < 0x2ff9d) {
          *(undefined4 *)(lVar6 + (ulong)*(uint *)(lVar6 + 0x30000)) = 0x7d632f7b;
          uVar7 = *(int *)(lVar6 + 0x30000) + 4;
          *(uint *)(lVar6 + 0x30000) = uVar7;
          *(undefined1 *)(lVar6 + (ulong)uVar7) = 0;
        }
        else {
          *(undefined4 *)(lVar6 + 0x5a570) = 1;
          *(undefined4 *)(param_1 + 0x606) = 1;
        }
      }
      if (sVar2 != sVar3) {
        if ((-1 < *(short *)((long)param_1 + 0x301c)) && ((int)param_1[0x606] == 0)) {
          lVar6 = *param_1;
          if ((ulong)*(uint *)(lVar6 + 0x30000) < 0x2ff9d) {
            *(undefined4 *)(lVar6 + (ulong)*(uint *)(lVar6 + 0x30000)) = 0x7d6c2f7b;
            uVar7 = *(int *)(lVar6 + 0x30000) + 4;
            *(uint *)(lVar6 + 0x30000) = uVar7;
            *(undefined1 *)(lVar6 + (ulong)uVar7) = 0;
          }
          else {
            *(undefined4 *)(lVar6 + 0x5a570) = 1;
            *(undefined4 *)(param_1 + 0x606) = 1;
          }
        }
        if (-1 < *param_2) {
          (*(code *)PTR_snprintf_0058b398)(auStack_48,0x20,&UNK_005a3571 /* "{l:%d}" */);
          lVar6 = (*(code *)PTR_strlen_0058b450)(auStack_48);
          if ((int)param_1[0x606] == 0) {
            lVar4 = *param_1;
            if (lVar6 + -0x2ffa1 + (ulong)*(uint *)(lVar4 + 0x30000) < 0xfffffffffffcffff) {
              *(undefined4 *)(lVar4 + 0x5a570) = 1;
              *(undefined4 *)(param_1 + 0x606) = 1;
            }
            else {
              (*(code *)PTR_memcpy_0058b460)
                        ((ulong)*(uint *)(lVar4 + 0x30000) + lVar4,auStack_48,lVar6);
              uVar7 = (int)lVar6 + *(int *)(lVar4 + 0x30000);
              *(uint *)(lVar4 + 0x30000) = uVar7;
              *(undefined1 *)(lVar4 + (ulong)uVar7) = 0;
            }
          }
        }
      }
      if (*(uint *)(param_2 + 2) == 0) goto code_r0x0012ffa9;
      (*(code *)PTR_snprintf_0058b398)
                (auStack_48,0x20,&UNK_0059d7ec /* "{c:%06X}" */,*(uint *)(param_2 + 2) & 0xffffff);
      lVar6 = (*(code *)PTR_strlen_0058b450)(auStack_48);
      if ((int)param_1[0x606] != 0) goto code_r0x0012ffa9;
      lVar4 = *param_1;
      if (lVar6 + -0x2ffa1 + (ulong)*(uint *)(lVar4 + 0x30000) < 0xfffffffffffcffff) {
        *(undefined4 *)(lVar4 + 0x5a570) = 1;
        *(undefined4 *)(param_1 + 0x606) = 1;
        goto code_r0x0012ffa9;
      }
      (*(code *)PTR_memcpy_0058b460)((ulong)*(uint *)(lVar4 + 0x30000) + lVar4,auStack_48,lVar6);
      uVar7 = (int)lVar6 + *(int *)(lVar4 + 0x30000);
      *(uint *)(lVar4 + 0x30000) = uVar7;
      *(undefined1 *)(lVar4 + (ulong)uVar7) = 0;
      cVar1 = (char)param_2[1];
    }
    else {
      lVar6 = *param_1;
      if ((ulong)*(uint *)(lVar6 + 0x30000) < 0x2ff9d) {
        *(undefined4 *)(lVar6 + (ulong)*(uint *)(lVar6 + 0x30000)) = 0x7d622f7b;
        uVar7 = *(int *)(lVar6 + 0x30000) + 4;
        *(uint *)(lVar6 + 0x30000) = uVar7;
        *(undefined1 *)(lVar6 + (ulong)uVar7) = 0;
        goto joined_r0x0012fd68;
      }
      *(undefined4 *)(lVar6 + 0x5a570) = 1;
      *(undefined4 *)(param_1 + 0x606) = 1;
      if (bVar5) goto code_r0x0012fd6e;
code_r0x0012ffa9:
      cVar1 = (char)param_2[1];
    }
    if ((cVar1 != '\0') && ((int)param_1[0x606] == 0)) {
      lVar6 = *param_1;
      uVar8 = (ulong)*(uint *)(lVar6 + 0x30000);
      if (uVar8 < 0x2ff9e) {
        *(undefined1 *)(lVar6 + 2 + uVar8) = 0x7d;
        *(undefined2 *)(lVar6 + uVar8) = 0x627b;
        uVar7 = *(int *)(lVar6 + 0x30000) + 3;
        *(uint *)(lVar6 + 0x30000) = uVar7;
        *(undefined1 *)(lVar6 + (ulong)uVar7) = 0;
        cVar1 = *(char *)((long)param_2 + 3);
        goto joined_r0x0012ffe6;
      }
      *(undefined4 *)(lVar6 + 0x5a570) = 1;
      *(undefined4 *)(param_1 + 0x606) = 1;
    }
  }
  cVar1 = *(char *)((long)param_2 + 3);
joined_r0x0012ffe6:
  if ((cVar1 != '\0') && ((int)param_1[0x606] == 0)) {
    lVar6 = *param_1;
    uVar8 = (ulong)*(uint *)(lVar6 + 0x30000);
    if (uVar8 < 0x2ff9e) {
      *(undefined1 *)(lVar6 + 2 + uVar8) = 0x7d;
      *(undefined2 *)(lVar6 + uVar8) = 0x697b;
      uVar7 = *(int *)(lVar6 + 0x30000) + 3;
      *(uint *)(lVar6 + 0x30000) = uVar7;
      *(undefined1 *)(lVar6 + (ulong)uVar7) = 0;
    }
    else {
      *(undefined4 *)(lVar6 + 0x5a570) = 1;
      *(undefined4 *)(param_1 + 0x606) = 1;
    }
  }
  *(undefined8 *)((long)param_1 + 0x301c) = *(undefined8 *)param_2;
  return;
}

