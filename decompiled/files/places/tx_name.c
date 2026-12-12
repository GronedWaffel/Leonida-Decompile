/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

void tx_name(undefined1 (*param_1) [32],byte *param_2)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  bool bVar12;
  
  *param_1 = ZEXT1232(ZEXT812(0));
  bVar1 = *param_2;
  if (bVar1 != 0) {
    uVar2 = 0;
    do {
      if ((char)bVar1 < '\0') {
        uVar5 = 1;
        if ((0x1d < (byte)(bVar1 + 0x3e)) && (uVar5 = 2, (bVar1 & 0xf0) != 0xe0)) {
          uVar5 = (ulong)(4 - ((byte)(bVar1 + 0x10) < 5));
        }
        uVar7 = (uint)uVar5;
        uVar9 = 0x3fU >> (uVar7 & 0x1f) & (uint)bVar1;
        if (uVar7 == 4) {
          bVar12 = true;
          uVar5 = 0;
          uVar4 = uVar9;
        }
        else {
          uVar10 = 1;
          do {
            bVar6 = param_2[uVar10];
            if (bVar6 == 0) {
              return;
            }
            uVar4 = bVar6 & 0x3f | uVar9 << 6;
            bVar12 = (bVar6 & 0xffffffc0) != 0x80;
            if (bVar12) {
              uVar5 = 0;
              uVar4 = uVar9;
              break;
            }
            uVar10 = uVar10 + 1;
            uVar9 = uVar4;
          } while (uVar10 <= uVar7);
        }
        iVar8 = (int)uVar5;
        iVar3 = iVar8;
        if (!bVar12) {
          if (iVar8 == 3) {
            iVar3 = 3;
            if (0xffefffff < uVar4 - 0x110000) goto code_r0x0011fcb5;
          }
          else if ((iVar8 != 2) || (iVar3 = 2, (uVar4 & 0xfffff800) != 0xd800 && 0x7ff < uVar4)) {
code_r0x0011fcb5:
            uVar11 = uVar2 + 1 + uVar5;
            if (0x1f < uVar11) {
              return;
            }
            uVar5 = uVar5 + 1;
            if (iVar8 == 0) goto code_r0x0011fb80;
            (*(code *)PTR_memcpy_0058b460)(*param_1 + uVar2,param_2,uVar5);
            uVar2 = uVar11;
            goto code_r0x0011fb54;
          }
        }
        if (0x1f < uVar2 + 1) {
          return;
        }
        uVar5 = (ulong)(iVar3 + 1);
        (*param_1)[uVar2] = 0x3f;
        uVar2 = uVar2 + 1;
      }
      else {
        if (0x1e < uVar2) {
          return;
        }
        uVar11 = uVar2 + 1;
        uVar5 = 1;
code_r0x0011fb80:
        bVar6 = 0x20;
        if ((bVar1 != 0x7f) && (bVar6 = bVar1, bVar1 < 0x21)) {
          bVar6 = 0x20;
        }
        (*param_1)[uVar2] = bVar6;
        uVar2 = uVar11;
      }
code_r0x0011fb54:
      bVar1 = param_2[uVar5];
      param_2 = param_2 + uVar5;
    } while (bVar1 != 0);
  }
  return;
}

