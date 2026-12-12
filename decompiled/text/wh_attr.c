/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

undefined8 wh_attr(long param_1,ulong param_2,undefined8 param_3,long param_4,long param_5)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  byte *pbVar6;
  undefined *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  bool bVar13;
  
  lVar3 = (*(code *)PTR_strlen_0058b450)(param_3);
  if (param_2 == 0) {
    return 0;
  }
  uVar9 = 0;
code_r0x001307b0:
  uVar10 = uVar9 + 1;
  if (uVar9 + 1 < param_2) {
    uVar10 = param_2;
  }
  do {
    if ((0x2f < (ulong)*(byte *)(param_1 + uVar9)) ||
       ((0x800100002600U >> ((ulong)*(byte *)(param_1 + uVar9) & 0x3f) & 1) == 0)) {
      uVar4 = uVar9;
      if (uVar9 < param_2) goto code_r0x0013080c;
      goto code_r0x0013081e;
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < param_2);
  goto code_r0x001307da;
  while (uVar4 = uVar4 + 1, uVar12 = param_2, uVar10 = param_2, param_2 != uVar4) {
code_r0x0013080c:
    if (((ulong)*(byte *)(param_1 + uVar4) < 0x3e) &&
       ((0x2000800100002600U >> ((ulong)*(byte *)(param_1 + uVar4) & 0x3f) & 1) != 0))
    goto code_r0x0013081e;
  }
  goto code_r0x00130858;
code_r0x0013081e:
  uVar12 = uVar4;
  uVar10 = uVar4;
  if (uVar4 < param_2) {
    uVar5 = uVar4 + 2;
    pbVar6 = (byte *)(param_1 + 2 + uVar4);
    uVar11 = uVar4;
    do {
      uVar8 = (ulong)*(byte *)(param_1 + uVar11);
      uVar10 = uVar11;
      if (0x3d < uVar8) break;
      if ((0x100002600U >> (uVar8 & 0x3f) & 1) == 0) {
        if (uVar8 == 0x3d) {
          uVar11 = uVar11 + 1;
          if (uVar11 < param_2) goto code_r0x001308d0;
          goto code_r0x0013094c;
        }
        break;
      }
      uVar11 = uVar11 + 1;
      uVar5 = uVar5 + 1;
      pbVar6 = pbVar6 + 1;
      uVar10 = param_2;
    } while (param_2 != uVar11);
  }
code_r0x00130858:
  if (uVar12 == uVar9) {
code_r0x001307da:
    uVar10 = uVar10 + 1;
  }
  else {
    puVar7 = &UNK_00593546;
    uVar11 = 0;
    uVar4 = uVar12;
code_r0x00130866:
    if (((lVar3 - uVar4) + uVar9 == 0) &&
       (iVar2 = (*(code *)PTR_strncasecmp_0058b618)(uVar9 + param_1,param_3,lVar3), iVar2 == 0)) {
      uVar9 = param_5 - 1U;
      if (uVar11 < param_5 - 1U) {
        uVar9 = uVar11;
      }
      lVar3 = wh_ent(puVar7,uVar9,param_4);
      *(undefined1 *)(param_4 + lVar3) = 0;
      return 1;
    }
  }
  uVar9 = uVar10;
  if (param_2 <= uVar10) {
    return 0;
  }
  goto code_r0x001307b0;
code_r0x001308d0:
  bVar1 = *(byte *)(param_1 + -1 + uVar5);
  uVar10 = (ulong)bVar1;
  if (0x27 < uVar10) {
code_r0x00130946:
    uVar11 = uVar5 - 1;
code_r0x0013094c:
    uVar12 = uVar11;
    uVar10 = uVar11;
    if (uVar11 < param_2) {
      do {
        if (((ulong)*(byte *)(param_1 + uVar12) < 0x21) &&
           (uVar10 = uVar12, (0x100002600U >> ((ulong)*(byte *)(param_1 + uVar12) & 0x3f) & 1) != 0)
           ) break;
        uVar12 = uVar12 + 1;
        uVar10 = param_2;
      } while (param_2 != uVar12);
    }
code_r0x0013097a:
    puVar7 = (undefined *)(param_1 + uVar11);
    uVar11 = uVar10 - uVar11;
    goto code_r0x00130866;
  }
  if ((0x100002600U >> (uVar10 & 0x3f) & 1) != 0) goto code_r0x001308e2;
  uVar12 = uVar5;
  uVar11 = uVar5;
  if ((0x8400000000U >> (uVar10 & 0x3f) & 1) == 0) goto code_r0x00130946;
  for (; (uVar12 < param_2 && (uVar11 = uVar12, *pbVar6 != bVar1)); pbVar6 = pbVar6 + 1) {
    uVar12 = uVar12 + 1;
    uVar11 = param_2;
  }
  puVar7 = (undefined *)(param_1 + uVar5);
  uVar10 = uVar11 + 1;
  uVar11 = uVar11 - uVar5;
  goto code_r0x00130866;
code_r0x001308e2:
  pbVar6 = pbVar6 + 1;
  bVar13 = param_2 <= uVar5;
  uVar5 = uVar5 + 1;
  uVar11 = param_2;
  uVar10 = param_2;
  if (bVar13) goto code_r0x0013097a;
  goto code_r0x001308d0;
}

