/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_handle_eXIf(long param_1,long param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined1 auStack_f8 [168];
  undefined *puStack_50;
  ulong uStack_40;
  uint uStack_38;
  byte bStack_31;
  
  if ((*(byte *)(param_1 + 0xc4) & 1) == 0) {
    puStack_50 = &UNK_00169973;
    png_chunk_error(param_1,&UNK_00595c05);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (param_3 < 2) {
    puStack_50 = &UNK_00169780;
    png_crc_finish(param_1,param_3);
    puVar4 = &UNK_005a486d;
  }
  else if ((param_2 == 0) || ((*(byte *)(param_2 + 10) & 1) != 0)) {
    puStack_50 = &UNK_001698e9;
    png_crc_finish(param_1,param_3);
    puVar4 = &UNK_005ac94f;
  }
  else {
    *(byte *)(param_2 + 0x12d) = *(byte *)(param_2 + 0x12d) | 0x80;
    puStack_50 = &UNK_001697bd;
    uStack_38 = param_3;
    lVar3 = png_malloc_warn(param_1,(ulong)param_3);
    *(long *)(param_2 + 0xf8) = lVar3;
    if (lVar3 != 0) {
      puStack_50 = &UNK_001697e2;
      png_read_data(param_1,&bStack_31,1);
      puStack_50 = &UNK_001697f7;
      png_calculate_crc(param_1,&bStack_31,1);
      **(byte **)(param_2 + 0xf8) = bStack_31;
      puStack_50 = &UNK_00169815;
      png_read_data(param_1,&bStack_31,1);
      puStack_50 = &UNK_00169823;
      png_calculate_crc(param_1,&bStack_31,1);
      *(byte *)(*(long *)(param_2 + 0xf8) + 1) = bStack_31;
      if (((bStack_31 & 0xfb) == 0x49) && (**(byte **)(param_2 + 0xf8) == bStack_31)) {
        if (uStack_38 != 2) {
          uVar5 = 2;
          uStack_40 = (ulong)param_3;
          do {
            puStack_50 = &UNK_00169887;
            png_read_data(param_1,&bStack_31,1);
            puStack_50 = &UNK_0016989b;
            png_calculate_crc(param_1,&bStack_31,1);
            *(byte *)(*(long *)(param_2 + 0xf8) + uVar5) = bStack_31;
            uVar5 = uVar5 + 1;
          } while (uStack_40 != uVar5);
        }
        puStack_50 = &UNK_001698c3;
        iVar2 = png_crc_finish(param_1,0);
        if (iVar2 == 0) {
          puStack_50 = &UNK_001698dd;
          png_set_eXIf_1(param_1,param_2,uStack_38,*(undefined8 *)(param_2 + 0xf8));
        }
      }
      else {
        puStack_50 = &UNK_00169915;
        png_crc_finish(param_1,uStack_38 - 2);
        puStack_50 = &UNK_00169925;
        png_chunk_benign_error(param_1,&UNK_0059ca99);
      }
      puStack_50 = &UNK_00169935;
      png_free(param_1,*(undefined8 *)(param_2 + 0xf8));
      *(undefined8 *)(param_2 + 0xf8) = 0;
      return;
    }
    puStack_50 = &UNK_0016995a;
    png_crc_finish(param_1,uStack_38);
    puVar4 = &UNK_005ab686;
  }
  if ((*(byte *)(param_1 + 0xca) & 0x10) != 0) {
    png_format_buffer(param_1,auStack_f8);
    png_warning(param_1,auStack_f8);
    return;
  }
  png_chunk_error(param_1,puVar4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

