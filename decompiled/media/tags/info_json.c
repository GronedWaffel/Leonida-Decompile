/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

void info_json(byte *param_1,long param_2,undefined8 *param_3,undefined8 *param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  ulong uVar4;
  undefined8 *puVar5;
  byte bVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  char cStack_c8;
  undefined7 uStack_c7;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 *puStack_40;
  char cStack_38;
  undefined2 uStack_37;
  undefined1 uStack_35;
  short sStack_34;
  undefined1 uStack_32;
  
  if (param_2 != 0) {
    iVar8 = 0;
    pbVar9 = param_1 + param_2;
    puStack_40 = param_4;
    do {
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      bVar6 = bVar1 & 0xdf;
      if (bVar6 == 0x5d) {
        iVar8 = iVar8 + -1;
      }
      else if (bVar6 == 0x5b) {
        iVar8 = iVar8 + 1;
      }
      else if (bVar1 == 0x22) {
        param_1 = (byte *)js_string(param_1,pbVar9,&cStack_38,8);
        pbVar7 = param_1;
        if (param_1 == (byte *)0x0) {
          return;
        }
        for (; pbVar7 < pbVar9; pbVar7 = pbVar7 + 1) {
          bVar1 = *pbVar7;
          if ((0x20 < (ulong)bVar1) || ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) {
            if (((iVar8 == 1) && (iVar8 = 1, bVar1 == 0x3a)) &&
               (((sStack_34 == 0x65 &&
                  CONCAT13(uStack_35,CONCAT21(uStack_37,cStack_38)) == 0x6c746974 ||
                 (CONCAT13(uStack_32,CONCAT21(sStack_34,uStack_35)) == 0x747369 &&
                  CONCAT13(uStack_35,CONCAT21(uStack_37,cStack_38)) == 0x69747261)) &&
                (pbVar2 = pbVar7 + 1, pbVar7 + 1 < pbVar9)))) goto code_r0x0013f670;
            break;
          }
        }
      }
code_r0x0013f5a3:
    } while (param_1 < pbVar9);
  }
  return;
code_r0x0013f670:
  pbVar3 = pbVar2;
  uVar4 = (ulong)*pbVar3;
  if (0x22 < uVar4) goto code_r0x0013f5a3;
  if ((0x100002600U >> (uVar4 & 0x3f) & 1) == 0) {
    if (uVar4 == 0x22) {
      param_1 = (byte *)js_string(pbVar7 + 2,pbVar9,&cStack_c8,0x80);
      if (param_1 == (byte *)0x0) {
        return;
      }
      if (cStack_c8 != '\0') {
        puVar5 = puStack_40;
        if (cStack_38 == 't') {
          puVar5 = param_3;
        }
        puVar5[0xc] = uStack_68;
        puVar5[0xd] = uStack_60;
        puVar5[0xe] = uStack_58;
        puVar5[0xf] = uStack_50;
        puVar5[8] = uStack_88;
        puVar5[9] = uStack_80;
        puVar5[10] = uStack_78;
        puVar5[0xb] = uStack_70;
        puVar5[4] = uStack_a8;
        puVar5[5] = uStack_a0;
        puVar5[6] = uStack_98;
        puVar5[7] = uStack_90;
        *puVar5 = CONCAT71(uStack_c7,cStack_c8);
        puVar5[1] = uStack_c0;
        puVar5[2] = uStack_b8;
        puVar5[3] = uStack_b0;
      }
    }
    goto code_r0x0013f5a3;
  }
  pbVar2 = pbVar3 + 1;
  pbVar7 = pbVar3;
  if (pbVar9 <= pbVar3 + 1) goto code_r0x0013f5a3;
  goto code_r0x0013f670;
}

