/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 png_handle_sCAL(long param_1,long param_2,uint param_3)

{
  char *pcVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined *puVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined4 auStack_438 [206];
  undefined *puStack_100;
  undefined1 auStack_f8 [168];
  undefined *puStack_50;
  ulong uStack_40;
  uint uStack_34;
  
  if ((*(uint *)(param_1 + 0xc4) & 1) == 0) {
    puStack_50 = &UNK_0016a329;
    png_chunk_error(param_1,&UNK_00595c05);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  uVar8 = (ulong)param_3;
  if ((*(uint *)(param_1 + 0xc4) & 4) != 0) {
    puStack_50 = &UNK_0016a120;
    png_crc_finish(param_1,uVar8);
    puVar7 = &UNK_0058d33d;
    goto code_r0x0015d910;
  }
  if ((param_2 != 0) && ((*(byte *)(param_2 + 9) & 0x40) != 0)) {
    puStack_50 = &UNK_0016a243;
    png_crc_finish(param_1,uVar8);
    puVar7 = &UNK_005ac94f;
    goto code_r0x0015d910;
  }
  if (param_3 < 4) {
    puStack_50 = &UNK_0016a109;
    png_crc_finish(param_1,uVar8);
    puVar7 = &UNK_005adc46;
    goto code_r0x0015d910;
  }
  pcVar6 = *(char **)(param_1 + 0x3f8);
  uVar10 = (ulong)(param_3 + 1);
  if (pcVar6 == (char *)0x0) {
code_r0x0016a164:
    puStack_50 = &UNK_0016a170;
    pcVar6 = (char *)png_malloc_base(param_1,uVar10);
    if (pcVar6 == (char *)0x0) {
      puStack_50 = &UNK_0016a271;
      png_chunk_benign_error(param_1,&UNK_005ab686);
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
      uVar2 = *(uint *)(param_1 + 200);
      *(undefined4 *)(param_1 + 0x40c) = 0x81;
      png_read_data(param_1,auStack_438,4);
      if ((uVar9 & 0x20000000) == 0) {
        if ((uVar2 & 0x800) != 0) {
          return 0;
        }
      }
      else if ((~uVar2 & 0x300) == 0) {
        return 0;
      }
      iVar4 = swap_bytes(auStack_438[0]);
      if (iVar4 == *(int *)(param_1 + 0x1e4)) {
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
    puStack_50 = &UNK_0016a18a;
    (*(code *)PTR_memset_0058b470)(pcVar6,0,uVar10);
    *(char **)(param_1 + 0x3f8) = pcVar6;
    *(ulong *)(param_1 + 0x400) = uVar10;
  }
  else if (*(ulong *)(param_1 + 0x400) < uVar10) {
    auVar11._0_12_ = ZEXT812(0);
    auVar11._12_4_ = 0;
    *(undefined1 (*) [16])(param_1 + 0x3f8) = auVar11;
    puStack_50 = &UNK_0016a164;
    png_free(param_1,pcVar6);
    goto code_r0x0016a164;
  }
  puStack_50 = &UNK_0016a1aa;
  png_read_data(param_1,pcVar6,uVar8);
  puStack_50 = &UNK_0016a1b9;
  png_calculate_crc(param_1,pcVar6,uVar8);
  pcVar6[uVar8] = '\0';
  puStack_50 = &UNK_0016a1c8;
  uVar5 = png_crc_finish(param_1,0);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  if ((byte)(*pcVar6 - 1U) < 2) {
    uStack_40 = 1;
    uStack_34 = 0;
    puStack_50 = &UNK_0016a1fd;
    iVar4 = png_check_fp_number(pcVar6,uVar8,&uStack_34,&uStack_40);
    if (((iVar4 == 0) || (uVar8 <= uStack_40)) ||
       (uVar10 = uStack_40 + 1, pcVar1 = pcVar6 + uStack_40, uStack_40 = uVar10, *pcVar1 != '\0')) {
      puVar7 = &UNK_00590679;
    }
    else if ((uStack_34 & 0x188) == 0x108) {
      uStack_34 = 0;
      puStack_50 = &UNK_0016a2bd;
      iVar4 = png_check_fp_number(pcVar6,uVar8,&uStack_34,&uStack_40);
      if ((iVar4 == 0) || (uStack_40 != uVar8)) {
        puVar7 = &UNK_00597074;
      }
      else {
        if ((uStack_34 & 0x188) == 0x108) {
          puStack_50 = &UNK_0016a2f0;
          uVar5 = png_set_sCAL_s(param_1,param_2,*pcVar6,pcVar6 + 1,pcVar6 + uVar10);
          return uVar5;
        }
        puVar7 = &UNK_0058d34a;
      }
    }
    else {
      puVar7 = &UNK_00597061;
    }
    puStack_50 = &UNK_0016a229;
    uVar5 = png_chunk_benign_error(param_1,puVar7);
    return uVar5;
  }
  puVar7 = &UNK_005a48f0;
code_r0x0015d910:
  if ((*(byte *)(param_1 + 0xca) & 0x10) != 0) {
    puStack_100 = &UNK_0015d93c;
    png_format_buffer(param_1,auStack_f8);
    puStack_100 = &UNK_0015d947;
    uVar5 = png_warning(param_1,auStack_f8);
    return uVar5;
  }
  puStack_100 = &UNK_0015d95c;
  png_chunk_error(param_1,puVar7);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}

