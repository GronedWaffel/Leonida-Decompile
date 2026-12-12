/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_read_transform_info(long param_1,uint *param_2)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  long lVar4;
  code *pcVar5;
  byte bVar6;
  ulong uVar7;
  char cVar8;
  byte bVar9;
  
  uVar3 = *(uint *)(param_1 + 0xcc);
  if ((uVar3 & 0x1000) != 0) {
    if (*(byte *)((long)param_2 + 0x25) == 3) {
      lVar4 = *(long *)(param_1 + 0x1e8);
      *(byte *)((long)param_2 + 0x25) = (*(short *)(param_1 + 0x1f8) != 0) << 2 | 2;
      *(undefined1 *)(param_2 + 9) = 8;
      *(undefined2 *)((long)param_2 + 0x22) = 0;
      if (lVar4 == 0) {
        png_error(param_1,&UNK_005a3825);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
    }
    else {
      if (((uVar3 & 0x2000000) != 0) && (*(short *)(param_1 + 0x1f8) != 0)) {
        *(byte *)((long)param_2 + 0x25) = *(byte *)((long)param_2 + 0x25) | 4;
      }
      if ((byte)param_2[9] < 8) {
        *(undefined1 *)(param_2 + 9) = 8;
      }
      *(undefined2 *)((long)param_2 + 0x22) = 0;
    }
  }
  if ((char)uVar3 < '\0') {
    uVar2 = *(undefined2 *)(param_1 + 0x21c);
    *(undefined8 *)((long)param_2 + 0xca) = *(undefined8 *)(param_1 + 0x214);
    *(undefined2 *)((long)param_2 + 0xd2) = uVar2;
  }
  param_2[0xd] = *(uint *)(param_1 + 0x438);
  bVar6 = (byte)param_2[9];
  if (((uVar3 & 0x4000400) != 0) && (bVar6 == 0x10)) {
    bVar6 = 8;
    *(undefined1 *)(param_2 + 9) = 8;
  }
  if ((uVar3 & 0x4000) != 0) {
    *(byte *)((long)param_2 + 0x25) = *(byte *)((long)param_2 + 0x25) | 2;
  }
  if ((uVar3 & 0x600000) != 0) {
    *(byte *)((long)param_2 + 0x25) = *(byte *)((long)param_2 + 0x25) & 0xfd;
  }
  if (((((uVar3 & 0x40) == 0) || ((*(byte *)((long)param_2 + 0x25) | 4) != 6)) ||
      (*(long *)(param_1 + 0x310) == 0)) || (bVar6 != 8)) {
    if (((uVar3 & 0x200) == 0) || (bVar6 != 8)) goto code_r0x00163fe7;
  }
  else {
    bVar6 = 8;
    *(undefined1 *)((long)param_2 + 0x25) = 3;
    if ((uVar3 & 0x200) == 0) goto code_r0x00163fe7;
  }
  bVar6 = 8;
  if (*(char *)((long)param_2 + 0x25) != '\x03') {
    bVar6 = 0x10;
    *(undefined1 *)(param_2 + 9) = 0x10;
  }
code_r0x00163fe7:
  if (((uVar3 & 4) != 0) && (bVar6 < 8)) {
    bVar6 = 8;
    *(undefined1 *)(param_2 + 9) = 8;
  }
  bVar9 = *(byte *)((long)param_2 + 0x25);
  if ((bVar9 == 3) || ((bVar9 & 2) == 0)) {
    cVar8 = '\x01';
    *(undefined1 *)((long)param_2 + 0x29) = 1;
  }
  else {
    *(undefined1 *)((long)param_2 + 0x29) = 3;
    cVar8 = '\x03';
  }
  if ((uVar3 & 0x40000) != 0) {
    bVar9 = bVar9 & 0xfb;
    *(byte *)((long)param_2 + 0x25) = bVar9;
    *(undefined2 *)((long)param_2 + 0x22) = 0;
  }
  if ((bVar9 & 4) != 0) {
    cVar8 = cVar8 + '\x01';
    *(char *)((long)param_2 + 0x29) = cVar8;
  }
  if (((short)uVar3 < 0) && ((bVar9 & 0xfd) == 0)) {
    cVar8 = cVar8 + '\x01';
    *(char *)((long)param_2 + 0x29) = cVar8;
    if ((uVar3 & 0x1000000) != 0) {
      *(byte *)((long)param_2 + 0x25) = bVar9 | 4;
    }
  }
  if ((uVar3 & 0x100000) != 0) {
    bVar9 = *(byte *)(param_1 + 0xc0);
    if (bVar9 != 0) {
      *(byte *)(param_2 + 9) = bVar9;
      bVar6 = bVar9;
    }
    cVar1 = *(char *)(param_1 + 0xc1);
    if (cVar1 != '\0') {
      *(char *)((long)param_2 + 0x29) = cVar1;
      cVar8 = cVar1;
    }
  }
  bVar6 = bVar6 * cVar8;
  *(byte *)((long)param_2 + 0x2a) = bVar6;
  if (bVar6 < 8) {
    uVar7 = (ulong)*param_2 * (ulong)bVar6 + 7 >> 3;
  }
  else {
    uVar7 = (ulong)*param_2 * (ulong)(bVar6 >> 3);
  }
  *(ulong *)(param_2 + 4) = uVar7;
  *(ulong *)(param_1 + 0x1d8) = uVar7;
  return;
}

