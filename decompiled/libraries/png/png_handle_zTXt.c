/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 png_handle_zTXt(long param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  code *pcVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  undefined *puVar8;
  uint uVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined4 auStack_438 [206];
  undefined *puStack_100;
  undefined1 auStack_f8 [120];
  undefined *puStack_80;
  undefined4 auStack_78 [2];
  long lStack_70;
  long lStack_68;
  long lStack_60;
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  iVar7 = *(int *)(param_1 + 0x3c4);
  uVar10 = (ulong)param_3;
  if (iVar7 != 0) {
    if (iVar7 == 1) {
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
      iVar7 = swap_bytes(auStack_438[0]);
      if (iVar7 == *(int *)(param_1 + 0x1e4)) {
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
    *(int *)(param_1 + 0x3c4) = iVar7 + -1;
    if (iVar7 + -1 == 1) {
      puStack_80 = &UNK_0016a677;
      png_crc_finish(param_1,uVar10);
      puVar8 = &UNK_0059068a;
      goto code_r0x0015d910;
    }
  }
  uVar9 = *(uint *)(param_1 + 0xc4);
  if ((uVar9 & 1) == 0) {
    puStack_80 = &UNK_0016a88c;
    png_chunk_error(param_1,&UNK_00595c05);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if ((uVar9 & 4) != 0) {
    *(uint *)(param_1 + 0xc4) = uVar9 | 8;
  }
  lVar4 = *(long *)(param_1 + 0x3f8);
  uStack_40 = param_2;
  if (lVar4 != 0) {
    if (uVar10 <= *(ulong *)(param_1 + 0x400)) goto code_r0x0016a70a;
    auVar11._0_12_ = ZEXT812(0);
    auVar11._12_4_ = 0;
    *(undefined1 (*) [16])(param_1 + 0x3f8) = auVar11;
    puStack_80 = &UNK_0016a6d6;
    png_free(param_1,lVar4);
  }
  puStack_80 = &UNK_0016a6e2;
  lVar4 = png_malloc_base(param_1,uVar10);
  if (lVar4 == 0) {
    puStack_80 = &UNK_0016a78e;
    png_crc_finish(param_1,param_3);
    puVar8 = &UNK_005ab686;
code_r0x0015d910:
    if ((*(byte *)(param_1 + 0xca) & 0x10) == 0) {
      puStack_100 = &UNK_0015d95c;
      png_chunk_error(param_1,puVar8);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    puStack_100 = &UNK_0015d93c;
    png_format_buffer(param_1,auStack_f8);
    puStack_100 = &UNK_0015d947;
    uVar3 = png_warning(param_1,auStack_f8);
    return uVar3;
  }
  puStack_80 = &UNK_0016a6fc;
  (*(code *)PTR_memset_0058b470)(lVar4,0,uVar10);
  *(long *)(param_1 + 0x3f8) = lVar4;
  *(ulong *)(param_1 + 0x400) = uVar10;
code_r0x0016a70a:
  puStack_80 = &UNK_0016a719;
  png_read_data(param_1,lVar4,uVar10);
  puStack_80 = &UNK_0016a728;
  png_calculate_crc(param_1,lVar4,uVar10);
  puStack_80 = &UNK_0016a732;
  uVar3 = png_crc_finish(param_1,0);
  if ((int)uVar3 == 0) {
    puVar8 = &UNK_005ac9b6;
    if (param_3 != 0) {
      uVar5 = 0;
      do {
        uVar6 = uVar5;
        if (*(char *)(lVar4 + uVar5) == '\0') break;
        uVar5 = uVar5 + 1;
        uVar6 = uVar10;
      } while (uVar10 != uVar5);
      if (0xffffffb0 < (int)uVar6 - 0x50U) {
        if (param_3 < (int)uVar6 + 3U) {
          puVar8 = &UNK_0059fefb;
        }
        else {
          uVar6 = uVar6 & 0xffffffff;
          if (*(char *)(lVar4 + 1 + uVar6) == '\0') {
            lStack_38 = -1;
            puStack_80 = &UNK_0016a7e4;
            uVar3 = png_decompress_chunk(param_1,uVar10,uVar6 + 2 & 0xffffffff,&lStack_38);
            if ((int)uVar3 == 1) {
              lVar4 = *(long *)*(undefined1 (*) [16])(param_1 + 0x3f8);
              if (lVar4 == 0) {
                puVar8 = &UNK_0058f6b6;
                uVar3 = 0;
              }
              else {
                auStack_58._0_12_ = ZEXT812(0);
                auStack_58._12_4_ = 0;
                *(undefined1 *)(uVar6 + 2 + lVar4 + lStack_38) = 0;
                auStack_78[0] = 0;
                lStack_68 = lVar4 + 2 + uVar6;
                lStack_60 = lStack_38;
                uStack_48 = 0;
                puStack_80 = &UNK_0016a83e;
                lStack_70 = lVar4;
                uVar3 = png_set_text_2(param_1,uStack_40,auStack_78,1);
                puVar8 = (undefined *)0x0;
                if ((int)uVar3 != 0) {
                  puVar8 = &UNK_005a483c;
                }
              }
            }
            else {
              puVar8 = *(undefined **)(param_1 + 0x108);
            }
            if (puVar8 == (undefined *)0x0) {
              return uVar3;
            }
          }
          else {
            puVar8 = &UNK_00598090;
          }
        }
      }
    }
    puStack_80 = &UNK_0016a86d;
    uVar3 = png_chunk_benign_error(param_1,puVar8);
  }
  return uVar3;
}

