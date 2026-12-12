/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

ulong tm_text(long param_1,ulong param_2,long param_3,ulong param_4)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  bool bVar10;
  bool bVar11;
  
  uVar6 = 0;
  for (; param_4 != 0; param_4 = param_4 - 1) {
    if (0x20 < *(byte *)(param_3 + -1 + param_4)) {
      uVar6 = 0;
      uVar9 = 0;
      goto code_r0x001361d0;
    }
  }
  goto code_r0x001363bb;
  while (uVar9 = uVar9 + 1, param_4 != uVar9) {
code_r0x001361d0:
    if (0x20 < *(byte *)(param_3 + uVar9)) {
      if (uVar9 < param_4) {
        uVar6 = 0;
        goto code_r0x00136219;
      }
      uVar6 = 0;
      break;
    }
  }
  goto code_r0x001363bb;
code_r0x00136219:
  do {
    bVar2 = *(byte *)(param_3 + uVar9);
    lVar1 = param_3 + uVar9;
    if ((char)bVar2 < '\0') {
      if ((byte)(bVar2 + 0x3e) < 0x1e) {
        uVar7 = 2;
        bVar5 = 0;
        bVar4 = 0;
      }
      else if ((bVar2 & 0xf0) == 0xe0) {
        uVar7 = 3;
        bVar5 = 1;
        bVar4 = 0;
      }
      else {
        bVar5 = 0;
        if (4 < (byte)(bVar2 + 0x10)) {
          uVar7 = 0;
          bVar10 = false;
          goto code_r0x00136234;
        }
        uVar7 = 4;
        bVar4 = 1;
      }
      if (param_4 < uVar7 + uVar9) {
        bVar10 = false;
      }
      else {
        uVar8 = 2;
        do {
          cVar3 = *(char *)(lVar1 + -1 + uVar8);
          bVar10 = cVar3 < -0x40;
          if (-0x41 < cVar3) break;
          bVar11 = uVar8 < uVar7;
          uVar8 = uVar8 + 1;
        } while (bVar11);
      }
      if ((bool)(bVar5 & bVar10)) {
        uVar7 = 3;
        if (bVar2 == 0xed) {
          bVar10 = *(byte *)(lVar1 + 1) < 0xa0;
        }
        else {
          bVar10 = true;
          if (bVar2 == 0xe0) {
            bVar10 = 0x9f < *(byte *)(lVar1 + 1);
          }
        }
      }
      else if ((bool)(bVar4 & bVar10)) {
        uVar7 = 4;
        if (bVar2 == 0xf4) {
          bVar10 = *(byte *)(lVar1 + 1) < 0x90;
        }
        else {
          bVar10 = true;
          if (bVar2 == 0xf0) {
            bVar10 = 0x8f < *(byte *)(lVar1 + 1);
          }
        }
      }
    }
    else {
      bVar10 = uVar9 < param_4;
      uVar7 = 1;
    }
code_r0x00136234:
    uVar8 = 1;
    if (bVar10) {
      uVar8 = uVar7;
    }
    if (param_2 <= uVar8 + uVar6) break;
    if (bVar10) {
      if (bVar2 < 0x20 || bVar2 == 0x7f) {
        *(undefined1 *)(param_1 + uVar6) = 0x20;
        goto code_r0x00136204;
      }
      (*(code *)PTR_memcpy_0058b460)(uVar6 + param_1,lVar1,uVar7);
      uVar6 = uVar8 + uVar6;
    }
    else {
      *(undefined1 *)(param_1 + uVar6) = 0x3f;
code_r0x00136204:
      uVar6 = uVar6 + 1;
    }
    uVar9 = uVar9 + uVar8;
  } while (uVar9 < param_4);
code_r0x001363bb:
  *(undefined1 *)(param_1 + uVar6) = 0;
  return uVar6;
}

