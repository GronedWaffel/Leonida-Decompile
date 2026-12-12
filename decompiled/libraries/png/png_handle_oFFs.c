/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_handle_oFFs(long param_1,long param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  undefined1 auStack_f8 [184];
  undefined *puStack_40;
  byte bStack_29;
  byte bStack_28;
  byte bStack_27;
  byte bStack_26;
  byte bStack_25;
  byte bStack_24;
  byte bStack_23;
  byte bStack_22;
  undefined1 uStack_21;
  
  if ((*(uint *)(param_1 + 0xc4) & 1) == 0) {
    puStack_40 = &UNK_00169d54;
    png_chunk_error(param_1,&UNK_00595c05);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if ((*(uint *)(param_1 + 0xc4) & 4) == 0) {
    if ((param_2 == 0) || ((*(byte *)(param_2 + 9) & 1) == 0)) {
      if (param_3 == 9) {
        puStack_40 = &UNK_00169c1b;
        png_read_data(param_1,&bStack_29,9);
        puStack_40 = &UNK_00169c2c;
        png_calculate_crc(param_1,&bStack_29,9);
        puStack_40 = &UNK_00169c39;
        iVar2 = png_crc_finish(param_1,0);
        if (iVar2 == 0) {
          if ((char)bStack_29 < '\0') {
            uVar4 = -((uint)bStack_28 * 0x7fff0000 -
                      ((uint)bStack_26 | (uint)bStack_27 << 8 | (uint)bStack_29 << 0x18) &
                     0x7fffffff);
          }
          else {
            uVar4 = (uint)bStack_26 |
                    (uint)bStack_27 << 8 | (uint)bStack_28 << 0x10 | (uint)bStack_29 << 0x18;
          }
          if ((char)bStack_25 < '\0') {
            uVar3 = -((uint)bStack_24 * 0x7fff0000 -
                      ((uint)bStack_22 | (uint)bStack_23 << 8 | (uint)bStack_25 << 0x18) &
                     0x7fffffff);
          }
          else {
            uVar3 = (uint)bStack_22 |
                    (uint)bStack_23 << 8 | (uint)bStack_24 << 0x10 | (uint)bStack_25 << 0x18;
          }
          puStack_40 = &UNK_00169d3c;
          png_set_oFFs(param_1,param_2,uVar4,uVar3,uStack_21);
        }
        return;
      }
      puStack_40 = &UNK_00169c83;
      png_crc_finish(param_1,param_3);
      puVar5 = &UNK_005adc46;
    }
    else {
      puStack_40 = &UNK_00169c96;
      png_crc_finish(param_1,param_3);
      puVar5 = &UNK_005ac94f;
    }
  }
  else {
    puStack_40 = &UNK_00169c70;
    png_crc_finish(param_1,param_3);
    puVar5 = &UNK_0058d33d;
  }
  if ((*(byte *)(param_1 + 0xca) & 0x10) != 0) {
    png_format_buffer(param_1,auStack_f8);
    png_warning(param_1,auStack_f8);
    return;
  }
  png_chunk_error(param_1,puVar5);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

