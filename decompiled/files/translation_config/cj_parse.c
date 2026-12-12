/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

undefined8
cj_parse(byte *param_1,ulong param_2,long param_3,uint *param_4,long param_5,int *param_6,
        int *param_7)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  pbVar1 = param_1 + param_2;
  *param_4 = 0;
  lj_p = param_1;
  if ((2 < param_2) && (param_1[2] == 0xbf && *(short *)param_1 == -0x4411)) {
    lj_p = param_1 + 3;
  }
  if (lj_p < pbVar1) {
    while (((ulong)*lj_p < 0x21 && ((0x100002600U >> ((ulong)*lj_p & 0x3f) & 1) != 0))) {
      lj_p = lj_p + 1;
      if (lj_p == pbVar1) {
        lj_end = pbVar1;
        return 0;
      }
    }
  }
  if (pbVar1 <= lj_p) {
    lj_end = pbVar1;
    return 0;
  }
  pbVar11 = lj_p + 1;
  bVar2 = *lj_p;
  lj_p = pbVar11;
  lj_end = pbVar1;
  if (bVar2 != 0x7b) goto code_r0x00126443;
  if (pbVar11 < pbVar1) {
    do {
      lj_p = pbVar11;
      if ((0x20 < (ulong)*pbVar11) || ((0x100002600U >> ((ulong)*pbVar11 & 0x3f) & 1) == 0))
      goto code_r0x00126234;
      pbVar11 = pbVar11 + 1;
      pbVar10 = pbVar1;
      lj_p = pbVar11;
    } while (pbVar11 != pbVar1);
code_r0x00126243:
    uVar9 = 0;
    do {
      if (pbVar10 < pbVar1) {
        do {
          if ((0x20 < (ulong)*pbVar10) || ((0x100002600U >> ((ulong)*pbVar10 & 0x3f) & 1) == 0))
          break;
          pbVar10 = pbVar10 + 1;
          lj_p = pbVar10;
        } while (pbVar10 != pbVar1);
      }
      iVar6 = lj_str();
      pbVar4 = lj_p;
      pbVar11 = lj_p;
      if (iVar6 < 0) goto code_r0x00126443;
      if (lj_p < pbVar1) {
        do {
          if ((0x20 < (ulong)*lj_p) || ((0x100002600U >> ((ulong)*lj_p & 0x3f) & 1) == 0)) break;
          lj_p = lj_p + 1;
        } while (lj_p != pbVar1);
      }
      pbVar11 = lj_p;
      if ((pbVar1 <= lj_p) || (pbVar11 = lj_p + 1, bVar2 = *lj_p, lj_p = pbVar11, bVar2 != 0x3a))
      goto code_r0x00126443;
      if (pbVar11 < pbVar1) {
        do {
          lj_p = pbVar11;
          if ((0x20 < (ulong)*pbVar11) || ((0x100002600U >> ((ulong)*pbVar11 & 0x3f) & 1) == 0))
          break;
          pbVar11 = pbVar11 + 1;
          lj_p = pbVar11;
        } while (pbVar11 != pbVar1);
      }
      pbVar5 = lj_p;
      iVar7 = lj_skip();
      pbVar11 = lj_p;
      if (iVar7 != 0) goto code_r0x00126443;
      uVar3 = *param_4;
      uVar8 = (ulong)uVar3;
      if (uVar8 < 0x200) {
        iVar7 = (int)lj_p;
        *(ulong *)(param_3 + uVar8 * 0x28) = uVar9 + param_5;
        *(byte **)(param_3 + 8 + uVar8 * 0x28) = pbVar10;
        *(byte **)(param_3 + 0x10 + uVar8 * 0x28) = pbVar5;
        *(int *)(param_3 + 0x18 + uVar8 * 0x28) = iVar6;
        *(int *)(param_3 + 0x1c + uVar8 * 0x28) = (int)pbVar4 - (int)pbVar10;
        *(int *)(param_3 + 0x20 + uVar8 * 0x28) = iVar7 - (int)pbVar5;
        *(uint *)(param_3 + 0x24 + uVar8 * 0x28) = uVar3;
        *param_4 = *param_4 + 1;
      }
      if (pbVar11 < pbVar1) {
        do {
          if ((0x20 < (ulong)*pbVar11) || ((0x100002600U >> ((ulong)*pbVar11 & 0x3f) & 1) == 0))
          break;
          pbVar11 = pbVar11 + 1;
          lj_p = pbVar11;
        } while (pbVar11 != pbVar1);
      }
      if (pbVar1 <= pbVar11) goto code_r0x00126443;
      if (*pbVar11 != 0x2c) goto code_r0x001263e7;
      pbVar10 = pbVar11 + 1;
      uVar9 = (ulong)(uint)((int)uVar9 + 1 + iVar6);
      lj_p = pbVar10;
    } while( true );
  }
code_r0x00126234:
  pbVar10 = lj_p;
  if ((pbVar1 <= lj_p) || (pbVar11 = lj_p, *lj_p != 0x7d)) goto code_r0x00126243;
code_r0x001263ec:
  lj_p = pbVar11 + 1;
  if (lj_p < pbVar1) {
    while (((ulong)*lj_p < 0x21 && ((0x100002600U >> ((ulong)*lj_p & 0x3f) & 1) != 0))) {
      lj_p = lj_p + 1;
      if (lj_p == pbVar1) {
        return 0;
      }
    }
  }
  pbVar11 = lj_p;
  if (pbVar1 <= lj_p) {
    return 0;
  }
code_r0x00126443:
  *param_6 = 1;
  *param_7 = 1;
  if ((param_2 != 0) && (param_1 < pbVar11)) {
    iVar6 = 1;
    do {
      pbVar10 = param_1 + 1;
      if (*param_1 == 10) {
        *param_6 = *param_6 + 1;
        iVar6 = 1;
      }
      else {
        iVar6 = iVar6 + 1;
      }
      *param_7 = iVar6;
    } while ((pbVar10 < pbVar11) && (param_1 = pbVar10, pbVar10 < pbVar1));
  }
  return 0xffffffaa;
code_r0x001263e7:
  if (*pbVar11 != 0x7d) goto code_r0x00126443;
  goto code_r0x001263ec;
}

