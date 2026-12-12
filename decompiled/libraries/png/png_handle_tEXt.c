/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 png_handle_tEXt(long param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  code *pcVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  undefined *puVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined4 auStack_438 [206];
  undefined *puStack_100;
  undefined1 auStack_f8 [136];
  undefined *puStack_70;
  undefined4 auStack_68 [2];
  long lStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  
  iVar6 = *(int *)(param_1 + 0x3c4);
  uVar11 = (ulong)param_3;
  if (iVar6 != 0) {
    if (iVar6 == 1) {
      if (param_3 != 0) {
        do {
          uVar9 = 0x400;
          if (param_3 < 0x400) {
            uVar9 = param_3;
          }
          if (param_1 != 0) {
            png_read_data(param_1,auStack_438,uVar9);
            png_calculate_crc(param_1,auStack_438,uVar9);
          }
          param_3 = param_3 - uVar9;
        } while (param_3 != 0);
      }
      uVar9 = *(uint *)(param_1 + 0x1b0);
      uVar1 = *(uint *)(param_1 + 200);
      *(undefined4 *)(param_1 + 0x40c) = 0x81;
      png_read_data(param_1,auStack_438,4);
      if ((uVar9 & 0x20000000) == 0) {
        if ((uVar1 & 0x800) != 0) {
          return 0;
        }
      }
      else if ((~uVar1 & 0x300) == 0) {
        return 0;
      }
      iVar6 = swap_bytes(auStack_438[0]);
      if (iVar6 == *(int *)(param_1 + 0x1e4)) {
        return 0;
      }
      if ((*(byte *)(param_1 + 0x1b3) & 0x20) == 0) {
        if ((*(uint *)(param_1 + 200) & 0x400) == 0) {
code_r0x00167cb3:
          png_chunk_error(param_1,&UNK_0059ff25);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
      }
      else if ((*(uint *)(param_1 + 200) & 0x200) != 0) goto code_r0x00167cb3;
      png_chunk_warning(param_1,&UNK_0059ff25);
      return 1;
    }
    *(int *)(param_1 + 0x3c4) = iVar6 + -1;
    if (iVar6 + -1 == 1) {
      puStack_70 = &UNK_0016a487;
      png_crc_finish(param_1,uVar11);
      puVar7 = &UNK_0059068a;
      goto png_chunk_benign_error;
    }
  }
  uVar9 = *(uint *)(param_1 + 0xc4);
  if ((uVar9 & 1) == 0) {
    puStack_70 = &UNK_0016a615;
    png_chunk_error(param_1,&UNK_00595c05);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if ((uVar9 & 4) != 0) {
    *(uint *)(param_1 + 0xc4) = uVar9 | 8;
  }
  lVar5 = *(long *)(param_1 + 0x3f8);
  uVar10 = (ulong)(param_3 + 1);
  if (lVar5 != 0) {
    if (uVar10 <= *(ulong *)(param_1 + 0x400)) goto code_r0x0016a519;
    auVar13._0_12_ = ZEXT812(0);
    auVar13._12_4_ = 0;
    *(undefined1 (*) [16])(param_1 + 0x3f8) = auVar13;
    puStack_70 = &UNK_0016a4e5;
    png_free(param_1,lVar5);
  }
  puStack_70 = &UNK_0016a4f1;
  lVar5 = png_malloc_base(param_1,uVar10);
  if (lVar5 == 0) {
    puStack_70 = &UNK_0016a5e7;
    png_chunk_warning(param_1,&UNK_005980a9);
    puVar7 = &UNK_005ab686;
png_chunk_benign_error:
    if ((*(byte *)(param_1 + 0xca) & 0x10) != 0) {
      puStack_100 = &UNK_0015d93c;
      png_format_buffer(param_1,auStack_f8);
      puStack_100 = &UNK_0015d947;
      uVar4 = png_warning(param_1,auStack_f8);
      return uVar4;
    }
    puStack_100 = &UNK_0015d95c;
    png_chunk_error(param_1,puVar7);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  puStack_70 = &UNK_0016a50b;
  (*(code *)PTR_memset_0058b470)(lVar5,0,uVar10);
  *(long *)(param_1 + 0x3f8) = lVar5;
  *(ulong *)(param_1 + 0x400) = uVar10;
code_r0x0016a519:
  puStack_70 = &UNK_0016a52b;
  png_read_data(param_1,lVar5,uVar11);
  puStack_70 = &UNK_0016a53a;
  png_calculate_crc(param_1,lVar5,uVar11);
  puStack_70 = &UNK_0016a544;
  uVar4 = png_crc_finish(param_1,0);
  if ((int)uVar4 == 0) {
    *(undefined1 *)(lVar5 + uVar11) = 0;
    lVar12 = uVar11 + 1;
    lVar3 = lVar5 + -1;
    do {
      lVar8 = lVar3;
      lVar12 = lVar12 + -1;
      lVar3 = lVar8 + 1;
    } while (*(char *)(lVar8 + 1) != '\0');
    auStack_48._0_12_ = ZEXT812(0);
    auStack_48._12_4_ = 0;
    auStack_68[0] = 0xffffffff;
    uStack_38 = 0;
    lStack_58 = (lVar8 + 2) - (ulong)(lVar12 == 0);
    puStack_70 = &UNK_0016a59b;
    lStack_60 = lVar5;
    uStack_50 = (*(code *)PTR_strlen_0058b450)();
    puStack_70 = &UNK_0016a5b4;
    uVar4 = png_set_text_2(param_1,param_2,auStack_68,1);
    if ((int)uVar4 != 0) {
      puStack_70 = &UNK_0016a5c8;
      uVar4 = png_warning(param_1,&UNK_0058d35e);
    }
  }
  return uVar4;
}

