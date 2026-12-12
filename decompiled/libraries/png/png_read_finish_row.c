/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong png_read_finish_row(long param_1)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  byte bVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  undefined4 auStack_438 [258];
  undefined *puStack_30;
  
  uVar5 = *(int *)(param_1 + 0x1ac) + 1;
  uVar6 = (ulong)uVar5;
  *(uint *)(param_1 + 0x1ac) = uVar5;
  if (uVar5 < *(uint *)(param_1 + 0x198)) {
    return uVar6;
  }
  if (*(char *)(param_1 + 0x1fc) != '\0') {
    *(undefined4 *)(param_1 + 0x1ac) = 0;
    puStack_30 = &UNK_0016c0a7;
    (*(code *)PTR_memset_0058b470)
              (*(undefined8 *)(param_1 + 0x1b8),0,*(long *)(param_1 + 0x1a0) + 1);
    uVar6 = (ulong)(byte)(*(char *)(param_1 + 0x1fd) + 1);
    do {
      bVar4 = (byte)uVar6;
      if (6 < bVar4) {
        *(byte *)(param_1 + 0x1fd) = bVar4;
        goto code_r0x0016c14d;
      }
      uVar10 = uVar6 & 0xff;
      bVar1 = *(byte *)((long)&png_read_start_row_png_pass_inc + uVar10);
      uVar5 = ~(uint)*(byte *)((long)&png_read_start_row_png_pass_start + uVar10) +
              *(int *)(param_1 + 400) + (uint)bVar1;
      uVar7 = (ulong)uVar5 / (ulong)(uint)bVar1;
      *(int *)(param_1 + 0x1a8) = (int)uVar7;
      if ((*(byte *)(param_1 + 0xcc) & 2) != 0) break;
      bVar2 = *(byte *)((long)&png_read_finish_row_png_pass_yinc + uVar10);
      uVar9 = ~(uint)*(byte *)((long)&png_read_finish_row_png_pass_ystart + uVar10) +
              *(int *)(param_1 + 0x194) + (uint)bVar2;
      *(uint *)(param_1 + 0x198) = uVar9 / bVar2;
      uVar6 = (ulong)((int)uVar6 + 1);
    } while ((uVar9 < bVar2) || (uVar7 = uVar6, uVar5 < bVar1));
    *(byte *)(param_1 + 0x1fd) = bVar4;
    return uVar7;
  }
code_r0x0016c14d:
  if ((*(byte *)(param_1 + 200) & 8) == 0) {
    puStack_30 = &UNK_0016c162;
    png_read_IDAT_data(param_1,0,0);
    *(undefined8 *)(param_1 + 0xf0) = 0;
    uVar5 = *(uint *)(param_1 + 200);
    uVar6 = (ulong)uVar5;
    if ((uVar5 & 8) == 0) {
      *(byte *)(param_1 + 0xc4) = *(byte *)(param_1 + 0xc4) | 8;
      uVar6 = (ulong)(uVar5 | 8);
      *(uint *)(param_1 + 200) = uVar5 | 8;
    }
  }
  if (*(int *)(param_1 + 0xd0) != 0x49444154) {
    return uVar6;
  }
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  uVar5 = *(uint *)(param_1 + 0x1e0);
  if (uVar5 != 0) {
    do {
      uVar9 = 0x400;
      if (uVar5 < 0x400) {
        uVar9 = uVar5;
      }
      if (param_1 != 0) {
        png_read_data(param_1,auStack_438,uVar9);
        png_calculate_crc(param_1,auStack_438,uVar9);
      }
      uVar5 = uVar5 - uVar9;
    } while (uVar5 != 0);
  }
  uVar5 = *(uint *)(param_1 + 0x1b0);
  uVar9 = *(uint *)(param_1 + 200);
  *(undefined4 *)(param_1 + 0x40c) = 0x81;
  png_read_data(param_1,auStack_438,4);
  if ((uVar5 & 0x20000000) == 0) {
    if ((uVar9 & 0x800) != 0) {
      return 0;
    }
  }
  else if ((~uVar9 & 0x300) == 0) {
    return 0;
  }
  iVar8 = swap_bytes(auStack_438[0]);
  if (iVar8 == *(int *)(param_1 + 0x1e4)) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x1b3) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 200) & 0x400) == 0) {
code_r0x00167cb3:
      png_chunk_error(param_1,&UNK_0059ff25);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
  }
  else if ((*(uint *)(param_1 + 200) & 0x200) != 0) goto code_r0x00167cb3;
  png_chunk_warning(param_1,&UNK_0059ff25);
  return 1;
}

