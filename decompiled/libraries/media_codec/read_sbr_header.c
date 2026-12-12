/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int read_sbr_header(long param_1,long *param_2,int param_3)

{
  char cVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  ulong uVar9;
  
  uVar4 = *(uint *)(param_2 + 1);
  uVar5 = *(uint *)(param_1 + 0x2c);
  *(undefined8 *)(param_1 + 4) = 1;
  *(int *)(param_1 + 0x10) = param_3;
  sVar3 = *(short *)(param_1 + 0x20);
  iVar14 = *(int *)(param_1 + 0x1c);
  if (param_3 == 0) {
    lVar10 = *param_2;
    uVar6 = *(uint *)(param_2 + 2);
    bVar11 = *(byte *)(lVar10 + (ulong)(uVar4 >> 3));
    uVar13 = uVar4 + ((int)uVar4 < (int)uVar6);
    *(uint *)(param_2 + 1) = uVar13;
    *(uint *)(param_1 + 0x24) = ((uint)bVar11 << ((byte)uVar4 & 7)) >> 7 & 1;
    iVar7 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar13 >> 3)));
    uVar15 = uVar4 + 4 + (uint)((int)uVar4 < (int)uVar6);
    if (uVar6 < uVar15) {
      uVar15 = uVar6;
    }
    *(uint *)(param_2 + 1) = uVar15;
    *(byte *)(param_1 + 0x1c) = (byte)((uint)(iVar7 << ((byte)uVar13 & 7)) >> 0x1c);
    iVar7 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar15 >> 3)));
    uVar13 = uVar15 + 4;
    if (uVar6 < uVar15 + 4) {
      uVar13 = uVar6;
    }
    *(uint *)(param_2 + 1) = uVar13;
    *(byte *)(param_1 + 0x1d) = (byte)((uint)(iVar7 << ((byte)uVar15 & 7)) >> 0x1c);
    uVar15 = uVar13 + 3;
    iVar7 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar13 >> 3)));
    bVar16 = uVar6 < uVar15;
    *(byte *)(param_1 + 0x1e) = (byte)((uint)(iVar7 << (uVar13 & 7)) >> 0x1d);
  }
  else {
    lVar10 = *param_2;
    uVar6 = *(uint *)(param_2 + 2);
    iVar7 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar4 >> 3)));
    uVar13 = uVar4 + 4;
    if (uVar6 < uVar4 + 4) {
      uVar13 = uVar6;
    }
    *(uint *)(param_2 + 1) = uVar13;
    *(byte *)(param_1 + 0x1c) = (byte)((uint)(iVar7 << ((byte)uVar4 & 7)) >> 0x1c);
    uVar15 = uVar13 + 4;
    iVar7 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar13 >> 3)));
    bVar16 = uVar6 < uVar15;
    *(byte *)(param_1 + 0x1d) = (byte)((uint)(iVar7 << (uVar13 & 7)) >> 0x1c);
  }
  if (bVar16) {
    uVar15 = uVar6;
  }
  uVar9 = (ulong)(uVar15 + 2);
  if (uVar6 < uVar15 + 2) {
    uVar9 = (ulong)uVar6;
  }
  iVar7 = (int)uVar9;
  *(int *)(param_2 + 1) = iVar7;
  cVar1 = *(char *)(lVar10 + (uVar9 >> 3));
  uVar13 = (uint)(iVar7 < (int)uVar6) + iVar7;
  *(uint *)(param_2 + 1) = uVar13;
  cVar2 = *(char *)(lVar10 + (ulong)(uVar13 >> 3));
  uVar15 = ((int)uVar13 < (int)uVar6) + uVar13;
  *(uint *)(param_2 + 1) = uVar15;
  if ((char)(cVar1 << ((byte)uVar9 & 7)) < '\0') {
    iVar7 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar15 >> 3)));
    uVar9 = (ulong)(uVar15 + 2);
    if (uVar6 < uVar15 + 2) {
      uVar9 = (ulong)uVar6;
    }
    iVar8 = (int)uVar9;
    *(int *)(param_2 + 1) = iVar8;
    *(byte *)(param_1 + 0x1f) = (byte)((uint)(iVar7 << ((byte)uVar15 & 7)) >> 0x1e);
    cVar1 = *(char *)(lVar10 + (uVar9 >> 3));
    uVar12 = iVar8 + (uint)(iVar8 < (int)uVar6);
    uVar15 = iVar8 + 2 + (uint)(iVar8 < (int)uVar6);
    *(uint *)(param_2 + 1) = uVar12;
    *(byte *)(param_1 + 0x20) = (byte)(cVar1 << ((byte)uVar9 & 7)) >> 7;
    iVar7 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar12 >> 3)));
    bVar11 = (byte)((uint)(iVar7 << ((byte)uVar12 & 7)) >> 0x1e);
    if (uVar6 < uVar15) {
      uVar15 = uVar6;
    }
    *(uint *)(param_2 + 1) = uVar15;
  }
  else {
    bVar11 = 2;
    *(undefined2 *)(param_1 + 0x1f) = 0x102;
  }
  *(byte *)(param_1 + 0x21) = bVar11;
  if (sVar3 != *(short *)(param_1 + 0x20) || iVar14 != *(int *)(param_1 + 0x1c)) {
    *(undefined4 *)(param_1 + 0x18) = 1;
  }
  if ((char)(cVar2 << (uVar13 & 7)) < '\0') {
    iVar14 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar15 >> 3)));
    uVar12 = (uint)(iVar14 << ((byte)uVar15 & 7)) >> 0x1e;
    uVar13 = uVar15 + 2;
    if (uVar6 < uVar15 + 2) {
      uVar13 = uVar6;
    }
    *(uint *)(param_2 + 1) = uVar13;
    *(uint *)(param_1 + 0x2c) = uVar12;
    iVar14 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar13 >> 3)));
    uVar15 = uVar13 + 2;
    if (uVar6 < uVar13 + 2) {
      uVar15 = uVar6;
    }
    *(uint *)(param_2 + 1) = uVar15;
    *(uint *)(param_1 + 0x30) = (uint)(iVar14 << ((byte)uVar13 & 7)) >> 0x1e;
    bVar11 = *(byte *)(lVar10 + (ulong)(uVar15 >> 3));
    uVar13 = ((int)uVar15 < (int)uVar6) + uVar15;
    *(uint *)(param_2 + 1) = uVar13;
    *(uint *)(param_1 + 0x34) = ((uint)bVar11 << ((byte)uVar15 & 7)) >> 7 & 1;
    bVar11 = *(byte *)(lVar10 + (ulong)(uVar13 >> 3));
    uVar15 = ((int)uVar13 < (int)uVar6) + uVar13;
    *(uint *)(param_2 + 1) = uVar15;
    *(uint *)(param_1 + 0x38) = ((uint)bVar11 << ((byte)uVar13 & 7)) >> 7 & 1;
    if (uVar12 == uVar5) goto code_r0x001a2b6a;
  }
  else {
    *(undefined8 *)(param_1 + 0x2c) = 0x200000002;
    *(undefined4 *)(param_1 + 0x34) = 1;
    *(undefined4 *)(param_1 + 0x38) = 1;
    if (uVar5 == 2) goto code_r0x001a2b6a;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    sbr_make_f_tablelim();
    uVar15 = *(uint *)(param_2 + 1);
  }
code_r0x001a2b6a:
  return uVar15 - uVar4;
}

