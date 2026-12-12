/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

int lj_skip(void)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  byte *pbVar5;
  long lVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte bVar10;
  
  pbVar9 = lj_end;
  pbVar5 = lj_p;
  if (lj_end <= lj_p) {
    return -1;
  }
  bVar1 = *lj_p;
  if (bVar1 == 0x22) {
    iVar3 = lj_str(lj_skip_tmp);
    return iVar3 >> 0x1f;
  }
  if ((bVar1 | 0x20) == 0x7b) {
    lj_p = lj_p + 1;
    if (lj_p < lj_end) {
      do {
        if ((0x20 < (ulong)*lj_p) || ((0x100002600U >> ((ulong)*lj_p & 0x3f) & 1) == 0)) break;
        lj_p = lj_p + 1;
      } while (lj_p != lj_end);
    }
    bVar10 = (bVar1 == 0x7b) << 5 | 0x5d;
    if ((lj_end <= lj_p) || (*lj_p != bVar10)) {
code_r0x001265b0:
      if (bVar1 == 0x7b) {
        iVar3 = lj_str(lj_skip_tmp);
        if (iVar3 < 0) {
          return -1;
        }
        if (lj_p < pbVar9) {
          do {
            if ((0x20 < (ulong)*lj_p) || ((0x100002600U >> ((ulong)*lj_p & 0x3f) & 1) == 0)) break;
            lj_p = lj_p + 1;
          } while (lj_p != pbVar9);
        }
        if (pbVar9 <= lj_p) {
          return -1;
        }
        pbVar5 = lj_p + 1;
        if (*lj_p != 0x3a) {
          lj_p = pbVar5;
          return -1;
        }
        lj_p = pbVar5;
        if (pbVar5 < pbVar9) {
          do {
            lj_p = pbVar5;
            if ((0x20 < (ulong)*pbVar5) || ((0x100002600U >> ((ulong)*pbVar5 & 0x3f) & 1) == 0))
            break;
            pbVar5 = pbVar5 + 1;
            lj_p = pbVar5;
          } while (pbVar5 != pbVar9);
        }
      }
      iVar3 = lj_skip();
      if (iVar3 != 0) {
        return -1;
      }
      if (lj_p < pbVar9) {
        do {
          if ((0x20 < (ulong)*lj_p) || ((0x100002600U >> ((ulong)*lj_p & 0x3f) & 1) == 0)) break;
          lj_p = lj_p + 1;
        } while (lj_p != pbVar9);
      }
      if (pbVar9 <= lj_p) {
        return -1;
      }
      if (*lj_p == 0x2c) {
        lj_p = lj_p + 1;
        if (lj_p < pbVar9) {
          do {
            if ((0x20 < (ulong)*lj_p) || ((0x100002600U >> ((ulong)*lj_p & 0x3f) & 1) == 0)) break;
            lj_p = lj_p + 1;
          } while (lj_p != pbVar9);
        }
        goto code_r0x001265b0;
      }
      if (*lj_p != bVar10) {
        return -1;
      }
    }
    lj_p = lj_p + 1;
    return 0;
  }
  if (3 < (ulong)((long)lj_end - (long)lj_p)) {
    lVar6 = 4;
    if (*(int *)lj_p == 0x65757274) {
code_r0x001267dd:
      lj_p = lj_p + lVar6;
      return 0;
    }
    if (((long)lj_end - (long)lj_p != 4) && (lj_p[4] == 0x65 && *(int *)lj_p == 0x736c6166)) {
      lVar6 = 5;
      goto code_r0x001267dd;
    }
    if (*(int *)lj_p == 0x6c6c756e) goto code_r0x001267dd;
  }
  if (bVar1 == 0x2d) {
    lj_p = lj_p + 1;
  }
  pbVar9 = lj_p;
  if (lj_end <= lj_p) {
    lj_p = pbVar5;
    return -1;
  }
  lVar6 = (long)lj_end - (long)lj_p;
  pbVar7 = lj_p + lVar6;
  do {
    if (9 < (byte)(*lj_p - 0x30)) {
      if (lj_p == pbVar9) {
        lj_p = pbVar5;
        return -1;
      }
      pbVar8 = lj_p;
      if (*lj_p == 0x2e) {
        if (lj_end <= lj_p + 1) {
          lj_p = lj_p + 1;
          return -1;
        }
        lVar4 = 1;
        goto code_r0x001267a9;
      }
      break;
    }
    lj_p = lj_p + 1;
    lVar6 = lVar6 + -1;
    pbVar8 = pbVar7;
  } while (lj_p != pbVar7);
  goto code_r0x001267fc;
  while (lVar2 = lVar4 + 1, lVar4 = lVar4 + 1, lj_p + lVar2 < lj_end) {
code_r0x001267a9:
    if (9 < (byte)(lj_p[lVar4] - 0x30)) {
      pbVar7 = lj_p + lVar4;
      lVar6 = lVar4;
      break;
    }
  }
  pbVar8 = pbVar7;
  lj_p = pbVar7;
  if (lVar6 == 1) {
    return -1;
  }
code_r0x001267fc:
  if ((pbVar8 < lj_end) && ((*pbVar8 & 0xdf) == 0x45)) {
    lj_p = pbVar8 + 1;
    if ((lj_p < lj_end) && ((*lj_p == 0x2d || (*lj_p == 0x2b)))) {
      lj_p = pbVar8 + 2;
    }
    pbVar5 = lj_p;
    if (lj_end <= lj_p) {
      return -1;
    }
    do {
      pbVar9 = lj_p;
      if (9 < (byte)(*lj_p - 0x30)) break;
      lj_p = lj_p + 1;
      pbVar9 = lj_end;
    } while (lj_p != lj_end);
    if (pbVar9 == pbVar5) {
      return -1;
    }
  }
  return 0;
}

