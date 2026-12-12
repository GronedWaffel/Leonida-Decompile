/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_read_start_row(long param_1)

{
  char cVar1;
  uint uVar2;
  code *pcVar3;
  byte bVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  undefined *puVar11;
  undefined1 auVar12 [16];
  
  png_init_read_transformations();
  if (*(char *)(param_1 + 0x1fc) == '\0') {
    *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_1 + 0x194);
    uVar2 = *(uint *)(param_1 + 0xcc);
    iVar5 = *(int *)(param_1 + 400);
    *(int *)(param_1 + 0x1a8) = iVar5;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0xcc);
    iVar5 = *(int *)(param_1 + 400);
    uVar9 = *(uint *)(param_1 + 0x194) + 7 >> 3;
    if ((uVar2 & 2) != 0) {
      uVar9 = *(uint *)(param_1 + 0x194);
    }
    *(uint *)(param_1 + 0x198) = uVar9;
    uVar9 = (uint)*(byte *)((long)&png_read_start_row_png_pass_inc +
                           (ulong)*(byte *)(param_1 + 0x1fd));
    *(uint *)(param_1 + 0x1a8) =
         (~(uint)*(byte *)((long)&png_read_start_row_png_pass_start +
                          (ulong)*(byte *)(param_1 + 0x1fd)) + iVar5 + uVar9) / uVar9;
  }
  bVar4 = *(byte *)(param_1 + 0x202);
  if (((uVar2 & 4) != 0) && (bVar4 = 8, 7 < *(byte *)(param_1 + 0x200))) {
    bVar4 = *(byte *)(param_1 + 0x202);
  }
  uVar9 = (uint)bVar4;
  if ((uVar2 & 0x1000) == 0) {
    if ((uVar2 & 0x200) != 0) {
      *(uint *)(param_1 + 0xcc) = uVar2 & 0xffffedff;
    }
  }
  else {
    cVar1 = *(char *)(param_1 + 0x1ff);
    if (cVar1 == '\0') {
      uVar10 = 8;
      if (8 < uVar9) {
        uVar10 = uVar9;
      }
      uVar9 = uVar10 << (*(short *)(param_1 + 0x1f8) != 0);
    }
    else if (cVar1 == '\x02') {
      if (*(short *)(param_1 + 0x1f8) != 0) {
        uVar9 = uVar9 * 0x15558 >> 0x10;
      }
    }
    else if (cVar1 == '\x03') {
      uVar9 = (uint)(*(short *)(param_1 + 0x1f8) != 0) * 8 + 0x18;
    }
    if ((uVar2 & 0x200) != 0) {
      uVar9 = uVar9 << (*(byte *)(param_1 + 0x200) < 0x10);
    }
  }
  uVar2 = *(uint *)(param_1 + 0xcc);
  if ((short)uVar2 < 0) {
    if (*(byte *)(param_1 + 0x1ff) - 2 < 2) {
      uVar9 = (uint)(0x20 < uVar9) * 0x20 + 0x20;
    }
    else if (*(byte *)(param_1 + 0x1ff) == 0) {
      uVar9 = (uint)(8 < uVar9) * 0x10 + 0x10;
    }
  }
  if ((uVar2 & 0x4000) != 0) {
    if ((((short)uVar2 < 0) || (((byte)(uVar2 >> 0xc) & *(short *)(param_1 + 0x1f8) != 0) != 0)) ||
       (cVar1 = *(char *)(param_1 + 0x1ff), cVar1 == '\x04')) {
      uVar9 = (uint)(0x10 < uVar9) * 0x20 + 0x20;
    }
    else if (uVar9 < 9) {
      uVar9 = (uint)(cVar1 == '\x06') * 8 + 0x18;
    }
    else {
      uVar9 = (uint)(cVar1 == '\x06') * 0x10 + 0x30;
    }
  }
  uVar10 = uVar9;
  if (((uVar2 & 0x100000) != 0) &&
     (uVar10 = (uint)*(byte *)(param_1 + 0xc1) * (uint)*(byte *)(param_1 + 0xc0), uVar10 <= uVar9))
  {
    uVar10 = uVar9;
  }
  *(char *)(param_1 + 0x206) = (char)uVar10;
  *(undefined1 *)(param_1 + 0x207) = 0;
  uVar8 = (ulong)(iVar5 + 7U & 0xfffffff8);
  if (uVar10 < 8) {
    uVar8 = uVar8 * uVar10 >> 3;
  }
  else {
    uVar8 = uVar8 * (uVar10 >> 3);
  }
  uVar8 = (ulong)(uVar10 + 7 >> 3) + 0x31 + uVar8;
  if (*(ulong *)(param_1 + 0x3f0) < uVar8) {
    png_free(param_1,*(undefined8 *)(param_1 + 0x398));
    png_free(param_1,*(undefined8 *)(param_1 + 0x410));
    if (*(char *)(param_1 + 0x1fc) == '\0') {
      uVar6 = png_malloc(param_1,uVar8);
    }
    else {
      uVar6 = png_calloc(param_1,uVar8);
    }
    *(undefined8 *)(param_1 + 0x398) = uVar6;
    lVar7 = png_malloc(param_1,uVar8);
    *(long *)(param_1 + 0x410) = lVar7;
    *(ulong *)(param_1 + 0x1c0) = (*(long *)(param_1 + 0x398) + 0x20U & 0xfffffffffffffff0) - 1;
    *(ulong *)(param_1 + 0x1b8) = (lVar7 + 0x20U & 0xfffffffffffffff0) - 1;
    *(ulong *)(param_1 + 0x3f0) = uVar8;
  }
  if (*(long *)(param_1 + 0x1a0) == -1) {
    puVar11 = &UNK_005ab6e9;
  }
  else {
    (*(code *)PTR_memset_0058b470)
              (*(undefined8 *)(param_1 + 0x1b8),0,*(long *)(param_1 + 0x1a0) + 1);
    if (*(long *)(param_1 + 0x3f8) != 0) {
      auVar12._0_12_ = ZEXT812(0);
      auVar12._12_4_ = 0;
      *(undefined1 (*) [16])(param_1 + 0x3f8) = auVar12;
      png_free(param_1);
    }
    iVar5 = png_inflate_claim(param_1,0x49444154);
    if (iVar5 == 0) {
      *(byte *)(param_1 + 200) = *(byte *)(param_1 + 200) | 0x40;
      return;
    }
    puVar11 = *(undefined **)(param_1 + 0x108);
  }
  png_error(param_1,puVar11);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}

