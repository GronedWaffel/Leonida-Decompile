/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_handle_cHRM(long param_1,undefined8 param_2,int param_3)

{
  ushort uVar1;
  code *pcVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  int iVar10;
  undefined1 auStack_f8 [104];
  undefined *puStack_90;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  int iStack_40;
  int iStack_3c;
  long lStack_38;
  
  if ((*(uint *)(param_1 + 0xc4) & 1) == 0) {
    puStack_90 = &UNK_001685ee;
    png_chunk_error(param_1,&UNK_00595c05);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if ((*(uint *)(param_1 + 0xc4) & 6) == 0) {
    if (param_3 == 0x20) {
      puStack_90 = &UNK_0016840b;
      uStack_48 = param_2;
      png_read_data(param_1,&uStack_68,0x20);
      puStack_90 = &UNK_0016841c;
      png_calculate_crc(param_1,&uStack_68,0x20);
      puStack_90 = &UNK_0016842a;
      lStack_38 = param_1;
      iVar5 = png_crc_finish(param_1,0);
      lVar3 = lStack_38;
      if (iVar5 != 0) {
        return;
      }
      iVar5 = swap_bytes(uStack_64);
      iVar6 = swap_bytes(uStack_60);
      iVar7 = swap_bytes(uStack_5c);
      iVar8 = swap_bytes(uStack_58);
      iVar10 = swap_bytes(uStack_54);
      iStack_40 = swap_bytes(uStack_50);
      iStack_70 = swap_bytes(uStack_68);
      iStack_6c = -1;
      if (-1 < iVar5) {
        iStack_6c = iVar5;
      }
      iStack_88 = -1;
      if (-1 < iVar6) {
        iStack_88 = iVar6;
      }
      iStack_84 = -1;
      if (-1 < iVar7) {
        iStack_84 = iVar7;
      }
      iStack_80 = -1;
      if (-1 < iVar8) {
        iStack_80 = iVar8;
      }
      iStack_7c = -1;
      if (-1 < iVar10) {
        iStack_7c = iVar10;
      }
      iStack_78 = -1;
      if (-1 < iStack_40) {
        iStack_78 = iStack_40;
      }
      iStack_3c = swap_bytes(uStack_4c);
      iStack_74 = -1;
      if (-1 < iStack_3c) {
        iStack_74 = iStack_3c;
      }
      iVar4 = -1;
      if (((((iStack_70 < 0) || (iVar4 = iStack_70, iVar5 < 0)) || (iVar6 < 0)) ||
          ((iVar7 < 0 || (iVar8 < 0)))) || ((iVar10 < 0 || ((iStack_40 < 0 || (iStack_3c < 0)))))) {
        iStack_70 = iVar4;
        puVar9 = &UNK_005a71ca;
      }
      else {
        uVar1 = *(ushort *)(lStack_38 + 0x482);
        if ((short)uVar1 < 0) {
          return;
        }
        if ((uVar1 & 0x10) == 0) {
          *(ushort *)(lStack_38 + 0x482) = uVar1 | 0x10;
          puStack_90 = &UNK_00168560;
          png_colorspace_set_chromaticities(lStack_38,lStack_38 + 0x438,&iStack_88,1);
          puStack_90 = &UNK_0016856d;
          png_colorspace_sync(lVar3,uStack_48);
          return;
        }
        *(ushort *)(lStack_38 + 0x482) = uVar1 | 0x8000;
        puStack_90 = &UNK_001685c2;
        png_colorspace_sync(lStack_38,uStack_48);
        puVar9 = &UNK_005ac94f;
      }
      puStack_90 = &UNK_001685d2;
      png_chunk_benign_error(lVar3,puVar9);
      return;
    }
    puStack_90 = &UNK_00168579;
    png_crc_finish(param_1,param_3);
    puVar9 = &UNK_005adc46;
  }
  else {
    puStack_90 = &UNK_001683dd;
    png_crc_finish(param_1,param_3);
    puVar9 = &UNK_0058d33d;
  }
  if ((*(byte *)(param_1 + 0xca) & 0x10) != 0) {
    png_format_buffer(param_1,auStack_f8);
    png_warning(param_1,auStack_f8);
    return;
  }
  png_chunk_error(param_1,puVar9);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}

