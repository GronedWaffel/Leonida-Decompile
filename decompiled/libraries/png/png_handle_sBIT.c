/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 png_handle_sBIT(long param_1,long param_2,uint param_3)

{
  undefined1 uVar1;
  uint uVar2;
  code *pcVar3;
  undefined8 uVar4;
  ulong uVar5;
  int iVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined *puVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  byte bVar12;
  uint uVar13;
  undefined4 auStack_438 [206];
  undefined *puStack_100;
  undefined1 auStack_f8 [168];
  undefined *puStack_50;
  long lStack_40;
  undefined4 uStack_34;
  
  if ((*(uint *)(param_1 + 0xc4) & 1) == 0) {
    puStack_50 = &UNK_001683ac;
    png_chunk_error(param_1,&UNK_00595c05);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if ((*(uint *)(param_1 + 0xc4) & 6) == 0) {
    if ((param_2 == 0) || ((*(byte *)(param_2 + 8) & 2) == 0)) {
      if (*(char *)(param_1 + 0x1ff) == '\x03') {
        bVar12 = 8;
        uVar13 = 3;
      }
      else {
        uVar13 = (uint)*(byte *)(param_1 + 0x203);
        bVar12 = *(byte *)(param_1 + 0x200);
      }
      if ((param_3 < 5) && (uVar13 == param_3)) {
        uVar8 = (ulong)param_3;
        uStack_34 = (uint)bVar12 * 0x1010101;
        puStack_50 = &UNK_0016829e;
        lStack_40 = param_2;
        png_read_data(param_1,&uStack_34,uVar8);
        puStack_50 = &UNK_001682ad;
        png_calculate_crc(param_1,&uStack_34,uVar8);
        puStack_50 = &UNK_001682ba;
        uVar4 = png_crc_finish(param_1,0);
        if ((int)uVar4 == 0) {
          if (param_3 != 0) {
            uVar5 = 0;
            do {
              if (bVar12 <= (byte)(*(char *)((long)&uStack_34 + uVar5) - 1U)) {
                puStack_50 = &UNK_00168390;
                uVar4 = png_chunk_benign_error(param_1,&UNK_005adc46);
                return uVar4;
              }
              uVar5 = uVar5 + 1;
            } while (uVar8 != uVar5);
          }
          if ((*(byte *)(param_1 + 0x1ff) & 2) == 0) {
            puVar7 = (undefined1 *)((long)&uStack_34 + 1);
            *(undefined1 *)(param_1 + 0x273) = (undefined1)uStack_34;
            uVar10 = (undefined1)uStack_34;
            uVar11 = (undefined1)uStack_34;
          }
          else {
            uVar10 = (undefined1)((uint)uStack_34 >> 8);
            uVar11 = (undefined1)((uint)uStack_34 >> 0x10);
            puVar7 = (undefined1 *)((long)&uStack_34 + 3);
          }
          uVar1 = *puVar7;
          *(undefined1 *)(param_1 + 0x270) = (undefined1)uStack_34;
          *(undefined1 *)(param_1 + 0x271) = uVar10;
          *(undefined1 *)(param_1 + 0x272) = uVar11;
          *(undefined1 *)(param_1 + 0x274) = uVar1;
          puStack_50 = &UNK_00168381;
          uVar4 = png_set_sBIT(param_1,lStack_40,param_1 + 0x270);
        }
        return uVar4;
      }
      puStack_50 = &UNK_0016831a;
      png_chunk_benign_error(param_1,&UNK_005adc46);
      if (param_3 != 0) {
        do {
          uVar13 = 0x400;
          if (param_3 < 0x400) {
            uVar13 = param_3;
          }
          if (param_1 != 0) {
            png_read_data(param_1,auStack_438,uVar13);
            png_calculate_crc(param_1,auStack_438,uVar13);
          }
          param_3 = param_3 - uVar13;
        } while (param_3 != 0);
      }
      uVar13 = *(uint *)(param_1 + 0x1b0);
      uVar2 = *(uint *)(param_1 + 200);
      *(undefined4 *)(param_1 + 0x40c) = 0x81;
      png_read_data(param_1,auStack_438,4);
      if ((uVar13 & 0x20000000) == 0) {
        if ((uVar2 & 0x800) != 0) {
          return 0;
        }
      }
      else if ((~uVar2 & 0x300) == 0) {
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
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
      }
      else if ((*(uint *)(param_1 + 200) & 0x200) != 0) goto code_r0x00167cb3;
      png_chunk_warning(param_1,&UNK_0059ff25);
      return 1;
    }
    puStack_50 = &UNK_0016833d;
    png_crc_finish(param_1,param_3);
    puVar9 = &UNK_005ac94f;
  }
  else {
    puStack_50 = &UNK_0016820d;
    png_crc_finish(param_1,param_3);
    puVar9 = &UNK_0058d33d;
  }
  if ((*(byte *)(param_1 + 0xca) & 0x10) != 0) {
    puStack_100 = &UNK_0015d93c;
    png_format_buffer(param_1,auStack_f8);
    puStack_100 = &UNK_0015d947;
    uVar4 = png_warning(param_1,auStack_f8);
    return uVar4;
  }
  puStack_100 = &UNK_0015d95c;
  png_chunk_error(param_1,puVar9);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}

