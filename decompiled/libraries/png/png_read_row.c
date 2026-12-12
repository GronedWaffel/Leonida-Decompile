/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong png_read_row(long param_1,long param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  byte bVar4;
  ulong in_RAX;
  char *pcVar5;
  undefined1 *puVar6;
  ulong uVar7;
  ulong uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  int iVar12;
  byte *pbVar13;
  undefined8 uVar14;
  uint uVar15;
  undefined *puVar16;
  ulong uVar17;
  uint uVar18;
  long lVar19;
  undefined4 auStack_438 [250];
  undefined *puStack_50;
  uint auStack_40 [2];
  ulong uStack_38;
  undefined8 uStack_30;
  
  if (param_1 == 0) {
    return in_RAX;
  }
  if ((*(byte *)(param_1 + 200) & 0x40) == 0) {
    puStack_50 = &UNK_0015e4c3;
    png_read_start_row(param_1);
  }
  auStack_40[0] = *(uint *)(param_1 + 0x1a8);
  bVar4 = *(byte *)(param_1 + 0x202);
  uStack_30._0_4_ =
       CONCAT13(bVar4,CONCAT12(*(undefined1 *)(param_1 + 0x203),*(undefined2 *)(param_1 + 0x1ff)));
  if ((ulong)bVar4 < 8) {
    uStack_38 = (ulong)bVar4 * (ulong)auStack_40[0] + 7 >> 3;
  }
  else {
    uStack_38 = (ulong)(bVar4 >> 3) * (ulong)auStack_40[0];
  }
  if ((*(char *)(param_1 + 0x1fc) != '\0') && ((*(byte *)(param_1 + 0xcc) & 2) != 0)) {
    uVar18 = *(uint *)(param_1 + 0x1ac);
    switch(*(undefined1 *)(param_1 + 0x1fd)) {
    case 0:
      if ((uVar18 & 7) != 0) {
code_r0x0015e6ae:
        if (param_3 != 0) goto code_r0x0015e6b3;
code_r0x0015e6c4:
        uVar18 = *(int *)(param_1 + 0x1ac) + 1;
        uVar7 = (ulong)uVar18;
        *(uint *)(param_1 + 0x1ac) = uVar18;
        if (uVar18 < *(uint *)(param_1 + 0x198)) {
          return uVar7;
        }
        if (*(char *)(param_1 + 0x1fc) != '\0') {
          *(undefined4 *)(param_1 + 0x1ac) = 0;
          uStack_30 = &UNK_0016c0a7;
          (*(code *)PTR_memset_0058b470)
                    (*(undefined8 *)(param_1 + 0x1b8),0,*(long *)(param_1 + 0x1a0) + 1);
          uVar7 = (ulong)(byte)(*(char *)(param_1 + 0x1fd) + 1);
          do {
            bVar4 = (byte)uVar7;
            if (6 < bVar4) {
              *(byte *)(param_1 + 0x1fd) = bVar4;
              goto code_r0x0016c14d;
            }
            uVar17 = uVar7 & 0xff;
            bVar1 = *(byte *)((long)&png_read_start_row_png_pass_inc + uVar17);
            uVar18 = ~(uint)*(byte *)((long)&png_read_start_row_png_pass_start + uVar17) +
                     *(int *)(param_1 + 400) + (uint)bVar1;
            uVar8 = (ulong)uVar18 / (ulong)(uint)bVar1;
            *(int *)(param_1 + 0x1a8) = (int)uVar8;
            if ((*(byte *)(param_1 + 0xcc) & 2) != 0) break;
            bVar2 = *(byte *)((long)&png_read_finish_row_png_pass_yinc + uVar17);
            uVar15 = ~(uint)*(byte *)((long)&png_read_finish_row_png_pass_ystart + uVar17) +
                     *(int *)(param_1 + 0x194) + (uint)bVar2;
            *(uint *)(param_1 + 0x198) = uVar15 / bVar2;
            uVar7 = (ulong)((int)uVar7 + 1);
          } while ((uVar15 < bVar2) || (uVar8 = uVar7, uVar18 < bVar1));
          *(byte *)(param_1 + 0x1fd) = bVar4;
          return uVar8;
        }
code_r0x0016c14d:
        if ((*(byte *)(param_1 + 200) & 8) == 0) {
          uStack_30 = &UNK_0016c162;
          png_read_IDAT_data(param_1,0,0);
          *(undefined8 *)(param_1 + 0xf0) = 0;
          uVar18 = *(uint *)(param_1 + 200);
          uVar7 = (ulong)uVar18;
          if ((uVar18 & 8) == 0) {
            *(byte *)(param_1 + 0xc4) = *(byte *)(param_1 + 0xc4) | 8;
            uVar7 = (ulong)(uVar18 | 8);
            *(uint *)(param_1 + 200) = uVar18 | 8;
          }
        }
        if (*(int *)(param_1 + 0xd0) != 0x49444154) {
          return uVar7;
        }
        *(undefined8 *)(param_1 + 0xd8) = 0;
        *(undefined4 *)(param_1 + 0xe0) = 0;
        *(undefined4 *)(param_1 + 0xd0) = 0;
        uVar18 = *(uint *)(param_1 + 0x1e0);
        if (uVar18 != 0) {
          do {
            uVar15 = 0x400;
            if (uVar18 < 0x400) {
              uVar15 = uVar18;
            }
            if (param_1 != 0) {
              png_read_data(param_1,auStack_438,uVar15);
              png_calculate_crc(param_1,auStack_438,uVar15);
            }
            uVar18 = uVar18 - uVar15;
          } while (uVar18 != 0);
        }
        uVar18 = *(uint *)(param_1 + 0x1b0);
        uVar15 = *(uint *)(param_1 + 200);
        *(undefined4 *)(param_1 + 0x40c) = 0x81;
        png_read_data(param_1,auStack_438,4);
        if ((uVar18 & 0x20000000) == 0) {
          if ((uVar15 & 0x800) != 0) {
            return 0;
          }
        }
        else if ((~uVar15 & 0x300) == 0) {
          return 0;
        }
        iVar12 = swap_bytes(auStack_438[0]);
        if (iVar12 == *(int *)(param_1 + 0x1e4)) {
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
      break;
    case 1:
      if (((uVar18 & 7) != 0) || (*(uint *)(param_1 + 400) < 5)) goto code_r0x0015e6ae;
      break;
    case 2:
      if ((uVar18 & 7) != 4) {
        if ((param_3 == 0) || ((uVar18 & 4) == 0)) goto code_r0x0015e6c4;
code_r0x0015e6b3:
        puStack_50 = &UNK_0015e6c4;
        png_combine_row(param_1,param_3,1);
        goto code_r0x0015e6c4;
      }
      break;
    case 3:
      if (((uVar18 & 3) != 0) || (*(uint *)(param_1 + 400) < 3)) goto code_r0x0015e6ae;
      break;
    case 4:
      if ((uVar18 & 3) != 2) {
        if ((param_3 != 0) && ((uVar18 & 2) != 0)) goto code_r0x0015e6b3;
        goto code_r0x0015e6c4;
      }
      break;
    case 5:
      if (((uVar18 & 1) != 0) || (*(uint *)(param_1 + 400) < 2)) goto code_r0x0015e6ae;
      break;
    default:
      if ((uVar18 & 1) == 0) goto code_r0x0015e6c4;
    }
  }
  if ((*(byte *)(param_1 + 0xc4) & 4) == 0) {
    puVar16 = &UNK_00594a29;
    goto code_r0x0015e886;
  }
  **(undefined1 **)(param_1 + 0x1c0) = 0xff;
  lVar19 = uStack_38 + 1;
  puStack_50 = &UNK_0015e55b;
  png_read_IDAT_data(param_1,*(undefined8 *)(param_1 + 0x1c0),lVar19);
  pbVar13 = *(byte **)(param_1 + 0x1c0);
  if (*pbVar13 != 0) {
    if (4 < *pbVar13) {
      puVar16 = &UNK_005a5cf3;
      goto code_r0x0015e886;
    }
    puStack_50 = &UNK_0015e58f;
    png_read_filter_row(param_1,auStack_40,pbVar13 + 1,*(long *)(param_1 + 0x1b8) + 1);
    pbVar13 = *(byte **)(param_1 + 0x1c0);
    lVar19 = uStack_38 + 1;
  }
  puStack_50 = &UNK_0015e5b0;
  (*(code *)PTR_memcpy_0058b460)(*(undefined8 *)(param_1 + 0x1b8),pbVar13,lVar19);
  if ((((*(byte *)(param_1 + 0x378) & 4) != 0) && (*(char *)(param_1 + 0x37c) == '@')) &&
     (((ulong)uStack_30 & 2) != 0)) {
    if (uStack_30._1_1_ == '\x10') {
      if ((char)uStack_30 == '\x02') {
        lVar19 = 6;
      }
      else {
        if ((char)uStack_30 != '\x06') goto code_r0x0015e764;
        lVar19 = 8;
      }
      if (auStack_40[0] != 0) {
        puVar6 = (undefined1 *)(*(long *)(param_1 + 0x1c0) + 6);
        uVar18 = auStack_40[0];
        do {
          uVar9 = swap_bytes(*(undefined2 *)(puVar6 + -5));
          uVar10 = swap_bytes(*(undefined2 *)(puVar6 + -3));
          uVar11 = swap_bytes(*(undefined2 *)(puVar6 + -1));
          iVar12 = (uint)uVar9 + (uint)uVar10;
          puVar6[-5] = (char)((uint)iVar12 >> 8);
          puVar6[-4] = (char)iVar12;
          iVar12 = (uint)uVar11 + (uint)uVar10;
          puVar6[-1] = (char)((uint)iVar12 >> 8);
          *puVar6 = (char)iVar12;
          puVar6 = puVar6 + lVar19;
          uVar18 = uVar18 - 1;
        } while (uVar18 != 0);
      }
    }
    else if (uStack_30._1_1_ == '\b') {
      if ((char)uStack_30 == '\x02') {
        lVar19 = 3;
      }
      else {
        if ((char)uStack_30 != '\x06') goto code_r0x0015e764;
        lVar19 = 4;
      }
      if (auStack_40[0] != 0) {
        pcVar5 = (char *)(*(long *)(param_1 + 0x1c0) + 3);
        uVar18 = auStack_40[0];
        do {
          pcVar5[-2] = pcVar5[-2] + pcVar5[-1];
          *pcVar5 = *pcVar5 + pcVar5[-1];
          pcVar5 = pcVar5 + lVar19;
          uVar18 = uVar18 - 1;
        } while (uVar18 != 0);
      }
    }
  }
code_r0x0015e764:
  if ((*(int *)(param_1 + 0xcc) != 0) || (-1 < *(int *)(param_1 + 500))) {
    puStack_50 = &UNK_0015e783;
    png_do_read_transformations(param_1,auStack_40);
  }
  if (*(byte *)(param_1 + 0x207) == 0) {
    *(byte *)(param_1 + 0x207) = uStack_30._3_1_;
    if (*(byte *)(param_1 + 0x206) < uStack_30._3_1_) {
      puVar16 = &UNK_005af046;
      goto code_r0x0015e886;
    }
  }
  else if (*(byte *)(param_1 + 0x207) != uStack_30._3_1_) {
    puVar16 = &UNK_005915f7;
code_r0x0015e886:
    puStack_50 = &UNK_0015e88f;
    png_error(param_1,puVar16);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if ((*(char *)(param_1 + 0x1fc) == '\0') || ((*(uint *)(param_1 + 0xcc) & 2) == 0)) {
    if (param_2 != 0) {
      puStack_50 = &UNK_0015e7de;
      png_combine_row(param_1,param_2,0xffffffff);
    }
    if (param_3 == 0) goto code_r0x0015e839;
    uVar14 = 0xffffffff;
    param_2 = param_3;
  }
  else {
    if (*(byte *)(param_1 + 0x1fd) < 6) {
      puStack_50 = &UNK_0015e810;
      png_do_read_interlace(auStack_40,*(long *)(param_1 + 0x1c0) + 1);
    }
    if (param_3 != 0) {
      puStack_50 = &UNK_0015e826;
      png_combine_row(param_1,param_3,1);
    }
    if (param_2 == 0) goto code_r0x0015e839;
    uVar14 = 0;
  }
  puStack_50 = &UNK_0015e839;
  png_combine_row(param_1,param_2,uVar14);
code_r0x0015e839:
  puStack_50 = &UNK_0015e842;
  png_read_finish_row(param_1);
  uVar7 = 0;
  if (*(code **)(param_1 + 0x298) != (code *)0x0) {
    puStack_50 = &UNK_0015e860;
    uVar7 = (**(code **)(param_1 + 0x298))
                      (param_1,*(undefined4 *)(param_1 + 0x1ac),*(undefined1 *)(param_1 + 0x1fd));
  }
  return uVar7;
}

