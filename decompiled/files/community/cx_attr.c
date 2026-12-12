/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

undefined8
cx_attr(ulong param_1,ulong *param_2,ulong *param_3,long *param_4,undefined8 param_5,
       undefined4 *param_6)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 *puVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  
  uVar9 = *param_2;
  if (param_1 <= uVar9) {
    return 0xffffffff;
  }
  puVar6 = cx_scan_t;
  while( true ) {
    bVar1 = cx_scan_t[uVar9];
    if ((((ulong)bVar1 == 0) || (0x3f < bVar1)) ||
       ((1L << ((ulong)bVar1 & 0x3f) & 0x100002601U) == 0)) break;
    uVar9 = uVar9 + 1;
    if (param_1 == uVar9) {
      return 0xffffffff;
    }
  }
  if ((1 < param_1 - uVar9) && (*(short *)(cx_scan_t + uVar9) == 0x3e2f)) {
    *param_2 = uVar9 + 2;
    *param_6 = 1;
    return 0;
  }
  if (bVar1 == 0x3e) {
    *param_2 = uVar9 + 1;
    *param_6 = 0;
    return 0;
  }
  *param_3 = uVar9;
  uVar7 = uVar9;
  if (uVar9 <= param_1 && param_1 - uVar9 != 0) {
    while( true ) {
      bVar1 = cx_scan_t[uVar7];
      iVar3 = (*(code *)PTR_isalnum_0058b5f8)(bVar1);
      if ((iVar3 == 0) &&
         ((uVar8 = bVar1 - 0x2d, 0x32 < uVar8 ||
          ((0x4000000002001U >> ((ulong)uVar8 & 0x3f) & 1) == 0)))) break;
      uVar7 = uVar7 + 1;
      if (param_1 <= uVar7) {
        *param_4 = param_1 - uVar9;
        return 0xffffffff;
      }
    }
  }
  uVar4 = 0xffffffff;
  *param_4 = uVar7 - uVar9;
  if (param_1 <= uVar7) {
    return 0xffffffff;
  }
  lVar5 = 0;
  while ((cVar2 = puVar6[uVar7], cVar2 == ' ' || (cVar2 == '\t'))) {
    lVar5 = lVar5 + -1;
    puVar6 = puVar6 + 1;
    if (uVar7 - param_1 == lVar5) {
      return 0xffffffff;
    }
  }
  if (uVar7 == uVar9) {
    return 0xffffffff;
  }
  if (cVar2 != '=') {
    return 0xffffffff;
  }
  if (param_1 <= (uVar7 - lVar5) + 1) {
    return 0xffffffff;
  }
  lVar5 = (uVar7 + 3) - lVar5;
code_r0x00124b95:
  switch(g_sxIo[lVar5 + 0x3b1e]) {
  case 9:
  case 0x20:
    break;
  default:
    return uVar4;
  case 0x22:
  case 0x27:
    if (param_1 <= lVar5 - 1U) {
      return uVar4;
    }
    lVar10 = 2;
    do {
      if (*(char *)(lVar5 + lVar10 + 0x132837d) == g_sxIo[lVar5 + 0x3b1e]) {
        tx_unesc(lVar5 + 0x132837f,lVar10 + -2,param_5);
        *param_2 = lVar5 + -2 + lVar10;
        return 1;
      }
      uVar9 = lVar5 + -2 + lVar10;
      lVar10 = lVar10 + 1;
    } while (uVar9 < param_1);
    return uVar4;
  }
  uVar9 = lVar5 - 1;
  lVar5 = lVar5 + 1;
  if (param_1 <= uVar9) {
    return 0xffffffff;
  }
  goto code_r0x00124b95;
}

