/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_handle_sRGB(long param_1,undefined8 param_2,int param_3)

{
  ushort uVar1;
  code *pcVar2;
  int iVar3;
  undefined8 in_RAX;
  undefined *puVar4;
  undefined1 auStack_f8 [200];
  undefined *puStack_30;
  undefined1 uStack_21;
  
  uStack_21 = (undefined1)((ulong)in_RAX >> 0x38);
  if ((*(uint *)(param_1 + 0xc4) & 1) == 0) {
    puStack_30 = &UNK_001686fc;
    png_chunk_error(param_1,&UNK_00595c05);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if ((*(uint *)(param_1 + 0xc4) & 6) == 0) {
    if (param_3 == 1) {
      puStack_30 = &UNK_0016863f;
      png_read_data(param_1,&uStack_21,1);
      puStack_30 = &UNK_00168650;
      png_calculate_crc(param_1,&uStack_21,1);
      puStack_30 = &UNK_0016865a;
      iVar3 = png_crc_finish(param_1,0);
      if ((iVar3 == 0) && (uVar1 = *(ushort *)(param_1 + 0x482), -1 < (short)uVar1)) {
        if ((uVar1 & 4) == 0) {
          puStack_30 = &UNK_001686b1;
          png_colorspace_set_sRGB(param_1,param_1 + 0x438,uStack_21);
          puStack_30 = &UNK_001686bd;
          png_colorspace_sync(param_1,param_2);
        }
        else {
          *(ushort *)(param_1 + 0x482) = uVar1 | 0x8000;
          puStack_30 = &UNK_001686d7;
          png_colorspace_sync(param_1,param_2);
          puStack_30 = &UNK_001686e7;
          png_chunk_benign_error(param_1,&UNK_00595c25);
        }
      }
      return;
    }
    puStack_30 = &UNK_00168673;
    png_crc_finish(param_1,param_3);
    puVar4 = &UNK_005adc46;
  }
  else {
    puStack_30 = &UNK_00168619;
    png_crc_finish(param_1,param_3);
    puVar4 = &UNK_0058d33d;
  }
  if ((*(byte *)(param_1 + 0xca) & 0x10) != 0) {
    png_format_buffer(param_1,auStack_f8);
    png_warning(param_1,auStack_f8);
    return;
  }
  png_chunk_error(param_1,puVar4);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}

