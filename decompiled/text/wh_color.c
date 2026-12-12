/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

uint wh_color(char *param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  
  for (; *param_1 == ' '; param_1 = param_1 + 1) {
  }
  if (*param_1 == '#') {
    uVar5 = (int)param_1[1] - 0x30;
    if (9 < uVar5) {
      uVar5 = (int)param_1[1] | 0x20;
      if (5 < uVar5 - 0x61) goto code_r0x00130bef;
      uVar5 = uVar5 - 0x57;
    }
    uVar6 = (int)param_1[2] - 0x30;
    if (9 < uVar6) {
      uVar6 = (int)param_1[2] | 0x20;
      if (5 < uVar6 - 0x61) goto code_r0x00130bef;
      uVar6 = uVar6 - 0x57;
    }
    uVar7 = (int)param_1[3] - 0x30;
    if (9 < uVar7) {
      uVar7 = (int)param_1[3] | 0x20;
      if (5 < uVar7 - 0x61) goto code_r0x00130bef;
      uVar7 = uVar7 - 0x57;
    }
    uVar8 = (int)param_1[4] - 0x30;
    if (uVar8 < 10) {
code_r0x00130a86:
      uVar9 = (int)param_1[5] - 0x30;
      if (9 < uVar9) {
        uVar9 = (int)param_1[5] | 0x20;
        if (5 < uVar9 - 0x61) goto code_r0x00130bef;
        uVar9 = uVar9 - 0x57;
      }
      uVar10 = (int)param_1[6] - 0x30;
      if (9 < uVar10) {
        uVar10 = (int)param_1[6] | 0x20;
        if (5 < uVar10 - 0x61) goto code_r0x00130bef;
        uVar10 = uVar10 - 0x57;
      }
      uVar5 = uVar9 << 4 | uVar10 | uVar8 << 8 | uVar7 << 0xc | uVar6 << 0x10 | uVar5 << 0x14;
    }
    else {
      uVar8 = (int)param_1[4] | 0x20;
      if (uVar8 - 0x61 < 6) {
        uVar8 = uVar8 - 0x57;
        goto code_r0x00130a86;
      }
      uVar5 = uVar7 * 0x11 | uVar6 * 0x1100 | uVar5 * 0x110000;
    }
code_r0x00130c0a:
    uVar6 = 0;
    if ((uVar5 & 0xff) * 0x72 + (uVar5 >> 0x10) * 299 + (uVar5 >> 8 & 0xff) * 0x24b < 0x2ea18) {
      uVar6 = uVar5 | 0x1000000;
    }
  }
  else {
    iVar3 = (*(code *)PTR_strncasecmp_0058b618)(param_1,&UNK_00592506 /* "rgb" */,3);
    puVar2 = PTR_strncasecmp_0058b618;
    if (iVar3 == 0) {
      lVar11 = (*(code *)PTR_strchr_0058b3c8)(param_1,0x28);
      uVar5 = 0xffffffff;
      if (lVar11 != 0) {
        iVar3 = (*(code *)PTR_sscanf_0058b420)
                          (lVar11 + 1,&UNK_0058f5fd /* "%d ,%d ,%d" */,&uStack_3c,&uStack_38,&uStack_34);
        if ((((iVar3 == 3) && ((int)uStack_34 < 0x100)) && ((int)uStack_38 < 0x100)) &&
           (((int)uStack_3c < 0x100 && (-1 < (int)(uStack_38 | uStack_3c | uStack_34))))) {
          uVar5 = uStack_38 << 8 | uStack_3c << 0x10 | uStack_34;
        }
      }
code_r0x00130be7:
      if (uVar5 < 0x1000000) goto code_r0x00130c0a;
    }
    else {
      lVar11 = 0;
      do {
        uVar1 = *(undefined8 *)(wh_color_N + lVar11);
        lVar4 = (*(code *)PTR_strlen_0058b450)(uVar1);
        iVar3 = (*(code *)puVar2)(param_1,uVar1,lVar4);
        if (iVar3 == 0) {
          iVar3 = (*(code *)PTR_isalpha_0058b640)(param_1[lVar4]);
          if (iVar3 == 0) {
            uVar5 = *(uint *)(wh_color_N + lVar11 + 8);
            goto code_r0x00130be7;
          }
        }
        lVar11 = lVar11 + 0x10;
      } while (lVar11 != 0x100);
    }
code_r0x00130bef:
    uVar6 = 0;
  }
  return uVar6;
}

