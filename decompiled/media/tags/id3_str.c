/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

void id3_str(byte *param_1,ulong param_2,char *param_3,long param_4)

{
  char cVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  byte bVar10;
  bool bVar11;
  
  if (param_4 == 0) {
    *param_1 = 0;
    return;
  }
  cVar1 = *param_3;
  bVar11 = cVar1 == '\x02';
  uVar3 = param_4 - 1;
  if (uVar3 < 2 || cVar1 != '\x01') {
joined_r0x0013f78e:
    uVar8 = 0;
    if (param_4 != 1) goto code_r0x0013f7ab;
  }
  else {
    cVar2 = param_3[1];
    if (cVar2 == -2) {
      if (param_3[2] != -1) goto code_r0x0013f79c;
    }
    else if ((cVar2 != -1) || (param_3[2] != -2)) {
code_r0x0013f79c:
      bVar11 = false;
      goto joined_r0x0013f78e;
    }
    bVar11 = cVar2 == -2;
    uVar8 = 2;
    if (2 < uVar3) {
code_r0x0013f7ab:
      uVar6 = 0;
      do {
        uVar9 = uVar8 + 1;
        if ((byte)(cVar1 - 1U) < 2) {
          if (uVar3 <= uVar9) goto code_r0x0013f948;
          uVar7 = (uint)(byte)param_3[uVar8 + 1];
          if (bVar11) {
            uVar5 = (uint)(byte)param_3[uVar8 + 2];
            uVar7 = (uint)(byte)param_3[uVar8 + 1] << 8;
          }
          else {
            uVar5 = (uint)(byte)param_3[uVar8 + 2] << 8;
          }
          uVar5 = uVar5 | uVar7;
          uVar9 = uVar8 + 2;
          bVar10 = 0x3f;
          if ((uVar5 & 0xf800) != 0xd800) goto code_r0x0013f83b;
code_r0x0013f893:
          if (param_2 <= uVar6 + 1) break;
          param_1[uVar6] = bVar10;
          uVar6 = uVar6 + 1;
        }
        else {
          uVar5 = (uint)(byte)param_3[uVar8 + 1];
code_r0x0013f83b:
          if (uVar5 == 0) break;
          bVar10 = (byte)uVar5;
          if ((cVar1 == '\x03') || (uVar5 < 0x80)) goto code_r0x0013f893;
          if (uVar5 < 0x800) {
            if (param_2 <= uVar6 + 2) goto code_r0x0013f948;
            param_1[uVar6] = (byte)(uVar5 >> 6) | 0xc0;
            param_1[uVar6 + 1] = bVar10 & 0x3f | 0x80;
            uVar6 = uVar6 + 2;
          }
          else {
            if (param_2 <= uVar6 + 3) goto code_r0x0013f948;
            param_1[uVar6] = (byte)(uVar5 >> 0xc) | 0xe0;
            param_1[uVar6 + 1] = (byte)(uVar5 >> 6) & 0x3f | 0x80;
            param_1[uVar6 + 2] = bVar10 & 0x3f | 0x80;
            uVar6 = uVar6 + 3;
          }
        }
        uVar8 = uVar9;
      } while (uVar9 < uVar3);
      if (cVar1 != '\x03') goto code_r0x0013f948;
      uVar3 = uVar6;
      if (uVar6 != 0) {
        do {
          uVar3 = uVar3 - 1;
          if (uVar3 == 0) {
            bVar10 = *param_1;
            break;
          }
          bVar10 = param_1[uVar3];
        } while ((char)bVar10 < -0x40);
        lVar4 = 1;
        if (((char)bVar10 < '\0') && (lVar4 = 4, bVar10 < 0xf0)) {
          lVar4 = 3 - (ulong)(bVar10 < 0xe0);
        }
        if (uVar6 < lVar4 + uVar3) {
          uVar6 = uVar3;
        }
        goto code_r0x0013f948;
      }
    }
  }
  uVar6 = 0;
code_r0x0013f948:
  param_1[uVar6] = 0;
  return;
}

