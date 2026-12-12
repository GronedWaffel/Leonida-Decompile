/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

byte * js_string(byte *param_1,byte *param_2,byte *param_3,ulong param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  byte *pbVar13;
  int iVar14;
  uint uVar15;
  byte abStack_34 [4];
  
  if (param_2 <= param_1) {
    return (byte *)0x0;
  }
  bVar2 = false;
  uVar9 = 0;
code_r0x0013f9b2:
  bVar4 = *param_1;
  uVar15 = (uint)bVar4;
  if (bVar4 == 0x22) {
    uVar7 = uVar9;
    if (uVar9 != 0) goto code_r0x0013fd40;
    uVar9 = 0;
    goto code_r0x0013fd84;
  }
  pbVar13 = param_1 + 1;
  if (bVar4 == 0x5c) {
    if (param_2 <= pbVar13) {
      return (byte *)0x0;
    }
    bVar4 = param_1[1];
    uVar15 = (uint)bVar4;
    if (0x53 < bVar4 - 0x22) {
      return (byte *)0x0;
    }
    pbVar13 = param_1 + 2;
    switch((uint)bVar4) {
    case 0x22:
    case 0x2f:
    case 0x5c:
      goto code_r0x0013fa25;
    default:
      return (byte *)0x0;
    case 0x62:
    case 0x66:
    case 0x6e:
    case 0x72:
    case 0x74:
      goto code_r0x0013fa39;
    case 0x75:
      goto code_r0x0013f9f2;
    }
  }
  if (-1 < (char)bVar4) goto code_r0x0013fa25;
code_r0x0013fa3f:
  lVar6 = 1;
  abStack_34[0] = (byte)uVar15;
code_r0x0013fa48:
  bVar3 = !bVar2;
  bVar2 = true;
  if ((bVar3) && (lVar6 + uVar9 < param_4)) {
    (*(code *)PTR_memcpy_0058b460)(param_3 + uVar9);
    uVar9 = lVar6 + uVar9;
    bVar2 = false;
  }
  param_1 = pbVar13;
  if (param_2 <= pbVar13) {
    return (byte *)0x0;
  }
  goto code_r0x0013f9b2;
code_r0x0013f9f2:
  if ((long)param_2 - (long)pbVar13 < 4) {
    return (byte *)0x0;
  }
  bVar4 = *pbVar13;
  if ((byte)(bVar4 - 0x30) < 10) {
    iVar5 = (int)(char)bVar4 - 0x30;
  }
  else {
    uVar15 = (int)(char)bVar4 | 0x20;
    if (5 < uVar15 - 0x61) {
      return (byte *)0x0;
    }
    iVar5 = uVar15 - 0x57;
  }
  bVar4 = param_1[3];
  if ((byte)(bVar4 - 0x30) < 10) {
    iVar14 = (int)(char)bVar4 - 0x30;
  }
  else {
    uVar15 = (int)(char)bVar4 | 0x20;
    if (5 < uVar15 - 0x61) {
      return (byte *)0x0;
    }
    iVar14 = uVar15 - 0x57;
  }
  bVar4 = param_1[4];
  if ((byte)(bVar4 - 0x30) < 10) {
    iVar8 = (int)(char)bVar4 - 0x30;
  }
  else {
    uVar15 = (int)(char)bVar4 | 0x20;
    if (5 < uVar15 - 0x61) {
      return (byte *)0x0;
    }
    iVar8 = uVar15 - 0x57;
  }
  bVar4 = param_1[5];
  if ((byte)(bVar4 - 0x30) < 10) {
    iVar11 = (int)(char)bVar4 - 0x30;
  }
  else {
    uVar15 = (int)(char)bVar4 | 0x20;
    if (5 < uVar15 - 0x61) {
      return (byte *)0x0;
    }
    iVar11 = uVar15 - 0x57;
  }
  pbVar13 = param_1 + 6;
  uVar15 = (iVar14 * 0x10 + iVar8 + iVar5 * 0x100) * 0x10 + iVar11;
  if (((((uVar15 & 0xfffffc00) == 0xd800) && (5 < (long)param_2 - (long)pbVar13)) &&
      (*pbVar13 == 0x5c)) && ((param_1[7] == 0x75 && (3 < (long)param_2 - (long)(param_1 + 8))))) {
    bVar4 = param_1[8];
    if ((byte)(bVar4 - 0x30) < 10) {
      iVar5 = (int)(char)bVar4 - 0x30;
    }
    else {
      uVar10 = (int)(char)bVar4 | 0x20;
      if (5 < uVar10 - 0x61) goto code_r0x0013fc23;
      iVar5 = uVar10 - 0x57;
    }
    bVar4 = param_1[9];
    if ((byte)(bVar4 - 0x30) < 10) {
      iVar14 = (int)(char)bVar4 - 0x30;
    }
    else {
      uVar10 = (int)(char)bVar4 | 0x20;
      if (5 < uVar10 - 0x61) goto code_r0x0013fc23;
      iVar14 = uVar10 - 0x57;
    }
    bVar4 = param_1[10];
    if ((byte)(bVar4 - 0x30) < 10) {
      iVar8 = (int)(char)bVar4 - 0x30;
    }
    else {
      uVar10 = (int)(char)bVar4 | 0x20;
      if (5 < uVar10 - 0x61) goto code_r0x0013fc23;
      iVar8 = uVar10 - 0x57;
    }
    bVar4 = param_1[0xb];
    if ((byte)(bVar4 - 0x30) < 10) {
      iVar11 = (int)(char)bVar4 - 0x30;
    }
    else {
      uVar10 = (int)(char)bVar4 | 0x20;
      if (5 < uVar10 - 0x61) goto code_r0x0013fc23;
      iVar11 = uVar10 - 0x57;
    }
    uVar10 = (iVar14 * 0x10 + iVar8 + iVar5 * 0x100) * 0x10 + iVar11;
    if ((uVar10 & 0xfffffc00) == 0xdc00) {
      pbVar13 = param_1 + 0xc;
      uVar15 = uVar15 * 0x400 + -0x35fdc00 + uVar10;
      goto code_r0x0013fa25;
    }
  }
code_r0x0013fc23:
  if ((uVar15 & 0xfffff800) == 0xd800) {
    uVar15 = 0x3f;
  }
code_r0x0013fa25:
  if (uVar15 == 0x7f || uVar15 < 0x20) {
code_r0x0013fa39:
    uVar15 = 0x20;
    goto code_r0x0013fa3f;
  }
  if (uVar15 < 0x80) goto code_r0x0013fa3f;
  lVar6 = 4 - (ulong)(uVar15 < 0x10000);
  iVar5 = 0x12;
  if (0xffff >= uVar15) {
    iVar5 = 0xc;
  }
  abStack_34[0] = (0xffff < uVar15) << 4 | 0xe0;
  if (uVar15 < 0x800) {
    iVar5 = 6;
    abStack_34[0] = 0xc0;
  }
  if (uVar15 < 0x800) {
    lVar6 = 2;
  }
  abStack_34[0] = (byte)(uVar15 >> iVar5) | abStack_34[0];
  lVar12 = 1;
  uVar10 = (int)lVar6 * 6 - 0xc;
  do {
    uVar1 = uVar10 & 0x1f;
    uVar10 = uVar10 - 6;
    abStack_34[lVar12] = (byte)(uVar15 >> uVar1) & 0x3f | 0x80;
    lVar12 = lVar12 + 1;
  } while (lVar6 != lVar12);
  goto code_r0x0013fa48;
  while (bVar4 = param_3[uVar7], (char)bVar4 < -0x40) {
code_r0x0013fd40:
    uVar7 = uVar7 - 1;
    if (uVar7 == 0) {
      bVar4 = *param_3;
      break;
    }
  }
  lVar6 = 1;
  if (((char)bVar4 < '\0') && (lVar6 = 4, bVar4 < 0xf0)) {
    lVar6 = 3 - (ulong)(bVar4 < 0xe0);
  }
  if (uVar9 < lVar6 + uVar7) {
    uVar9 = uVar7;
  }
code_r0x0013fd84:
  param_3[uVar9] = 0;
  return param_1 + 1;
}

