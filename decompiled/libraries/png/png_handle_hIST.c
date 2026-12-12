/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_handle_hIST(long param_1,long param_2,ulong param_3)

{
  undefined2 uVar1;
  code *pcVar2;
  int iVar3;
  ulong uVar4;
  undefined *puVar5;
  ulong uVar6;
  undefined2 auStack_248 [164];
  undefined *puStack_100;
  undefined1 auStack_f8 [184];
  long lStack_40;
  undefined2 uStack_32;
  
  if ((*(uint *)(param_1 + 0xc4) & 1) == 0) {
    png_chunk_error(param_1,&UNK_00595c05);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if ((*(uint *)(param_1 + 0xc4) & 6) == 2) {
    if ((param_2 == 0) || ((*(byte *)(param_2 + 8) & 0x40) == 0)) {
      if (((param_3 & 1) == 0) && ((uint)param_3 < 0x202)) {
        uVar4 = param_3 >> 1 & 0x7fffffff;
        if ((uint)uVar4 == (uint)*(ushort *)(param_1 + 0x1f0)) {
          lStack_40 = param_2;
          if (1 < (uint)param_3) {
            uVar6 = 0;
            do {
              png_read_data(param_1,&uStack_32,2);
              png_calculate_crc(param_1,&uStack_32,2);
              uVar1 = swap_bytes(uStack_32);
              auStack_248[uVar6] = uVar1;
              uVar6 = uVar6 + 1;
            } while (uVar4 != uVar6);
          }
          iVar3 = png_crc_finish(param_1,0);
          if (iVar3 == 0) {
            png_set_hIST(param_1,lStack_40,auStack_248);
          }
          return;
        }
      }
      png_crc_finish(param_1,param_3 & 0xffffffff);
      puVar5 = &UNK_005adc46;
    }
    else {
      png_crc_finish(param_1,param_3 & 0xffffffff);
      puVar5 = &UNK_005ac94f;
    }
  }
  else {
    png_crc_finish(param_1,param_3 & 0xffffffff);
    puVar5 = &UNK_0058d33d;
  }
  if ((*(byte *)(param_1 + 0xca) & 0x10) != 0) {
    puStack_100 = &UNK_0015d93c;
    png_format_buffer(param_1,auStack_f8);
    puStack_100 = &UNK_0015d947;
    png_warning(param_1,auStack_f8);
    return;
  }
  puStack_100 = &UNK_0015d95c;
  png_chunk_error(param_1,puVar5);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}

