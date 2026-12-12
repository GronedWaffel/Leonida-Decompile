/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_handle_bKGD(long param_1,long param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  code *pcVar4;
  long lVar5;
  int iVar6;
  ushort uVar7;
  undefined *puVar8;
  undefined1 auStack_f8 [184];
  undefined *puStack_40;
  byte abStack_38 [2];
  undefined4 uStack_36;
  ushort uStack_32;
  ushort uStack_30;
  byte bStack_2e;
  byte bStack_2d;
  byte bStack_2c;
  byte bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  
  uVar2 = *(uint *)(param_1 + 0xc4);
  if ((uVar2 & 1) == 0) {
    puStack_40 = &UNK_0016974a;
    png_chunk_error(param_1,&UNK_00595c05);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  if (((uVar2 & 4) != 0) || ((bVar1 = *(byte *)(param_1 + 0x1ff), (uVar2 & 2) == 0 && (bVar1 == 3)))
     ) {
    puStack_40 = &UNK_0016950d;
    png_crc_finish(param_1,param_3);
    puVar8 = &UNK_0058d33d;
code_r0x0015d910:
    if ((*(byte *)(param_1 + 0xca) & 0x10) != 0) {
      png_format_buffer(param_1,auStack_f8);
      png_warning(param_1,auStack_f8);
      return;
    }
    png_chunk_error(param_1,puVar8);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  if ((param_2 != 0) && ((*(byte *)(param_2 + 8) & 0x20) != 0)) {
    puStack_40 = &UNK_0016961f;
    png_crc_finish(param_1,param_3);
    puVar8 = &UNK_005ac94f;
    goto code_r0x0015d910;
  }
  iVar6 = 1;
  if (bVar1 != 3) {
    iVar6 = (uint)((bVar1 & 2) >> 1) * 4 + 2;
  }
  if (iVar6 != param_3) {
    puStack_40 = &UNK_00169609;
    png_crc_finish(param_1,param_3);
    puVar8 = &UNK_005adc46;
    goto code_r0x0015d910;
  }
  puStack_40 = &UNK_00169573;
  png_read_data(param_1,&bStack_2e,param_3);
  puStack_40 = &UNK_00169582;
  png_calculate_crc(param_1,&bStack_2e,param_3);
  puStack_40 = &UNK_0016958f;
  iVar6 = png_crc_finish(param_1,0);
  if (iVar6 != 0) {
    return;
  }
  if (*(byte *)(param_1 + 0x1ff) == 3) {
    abStack_38[0] = bStack_2e;
    if ((param_2 == 0) || (*(ushort *)(param_2 + 0x20) == 0)) {
      uStack_32 = 0;
      uStack_36 = 0;
    }
    else {
      if (*(ushort *)(param_2 + 0x20) <= (ushort)bStack_2e) {
        puStack_40 = &UNK_0016972c;
        png_chunk_benign_error(param_1,&UNK_005a93c4);
        return;
      }
      lVar3 = *(long *)(param_1 + 0x1e8);
      lVar5 = (ulong)(ushort)bStack_2e * 3;
      uStack_36 = (uint)CONCAT12(*(undefined1 *)(lVar3 + 1 + lVar5),(ushort)*(byte *)(lVar3 + lVar5)
                                );
      uStack_32 = (ushort)*(byte *)(lVar3 + 2 + lVar5);
    }
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x200);
    if ((*(byte *)(param_1 + 0x1ff) & 2) == 0) {
      if ((bVar1 < 9) && ((bStack_2e != 0 || (bStack_2d >> (bVar1 & 0x1f) != 0)))) {
        puStack_40 = &UNK_00169660;
        png_chunk_benign_error(param_1,&UNK_005a5d77);
        return;
      }
      abStack_38[0] = 0;
      uStack_32 = CONCAT11(bStack_2e,bStack_2d);
      uStack_36 = CONCAT22(uStack_32,uStack_32);
      uStack_30 = uStack_32;
      goto code_r0x00169708;
    }
    if (bVar1 < 9) {
      if (((bStack_2e != 0) || (bStack_2c != 0)) || (bStack_2a != 0)) {
        puStack_40 = &UNK_0016973b;
        png_chunk_benign_error(param_1,&UNK_005a5d8a);
        return;
      }
      uStack_32 = 0;
      uVar7 = 0;
    }
    else {
      uVar7 = (ushort)bStack_2c << 8;
      uStack_32 = (ushort)bStack_2a << 8;
    }
    abStack_38[0] = 0;
    uStack_36 = CONCAT22(uVar7 | bStack_2b,CONCAT11(bStack_2e,bStack_2d));
    uStack_32 = uStack_32 | bStack_29;
  }
  uStack_30 = 0;
code_r0x00169708:
  puStack_40 = &UNK_00169712;
  png_set_bKGD(param_1,param_2,abStack_38);
  return;
}

