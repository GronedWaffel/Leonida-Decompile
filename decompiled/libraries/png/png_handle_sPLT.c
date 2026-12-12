/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 png_handle_sPLT(long param_1,undefined8 param_2,uint param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  code *pcVar4;
  char *pcVar5;
  undefined8 uVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  ushort uVar11;
  undefined *puVar12;
  ulong uVar13;
  char *pcVar14;
  undefined1 auVar15 [16];
  undefined4 auStack_438 [206];
  undefined *puStack_100;
  undefined1 auStack_f8 [136];
  undefined *puStack_70;
  char *pcStack_60;
  char cStack_58;
  ushort *puStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  uint uStack_34;
  
  iVar8 = *(int *)(param_1 + 0x3c4);
  uVar7 = (ulong)param_3;
  if (iVar8 != 0) {
    if (iVar8 != 1) {
      *(int *)(param_1 + 0x3c4) = iVar8 + -1;
      if (iVar8 + -1 != 1) goto code_r0x00168fec;
      puStack_70 = &UNK_00168fd3;
      png_warning(param_1,&UNK_00594ab0);
    }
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
    uVar3 = *(uint *)(param_1 + 200);
    *(undefined4 *)(param_1 + 0x40c) = 0x81;
    png_read_data(param_1,auStack_438,4);
    if ((uVar9 & 0x20000000) == 0) {
      if ((uVar3 & 0x800) != 0) {
        return 0;
      }
    }
    else if ((~uVar3 & 0x300) == 0) {
      return 0;
    }
    iVar8 = swap_bytes(auStack_438[0]);
    if (iVar8 == *(int *)(param_1 + 0x1e4)) {
      return 0;
    }
    if ((*(byte *)(param_1 + 0x1b3) & 0x20) == 0) {
      if ((*(uint *)(param_1 + 200) & 0x400) == 0) {
code_r0x00167cb3:
        png_chunk_error(param_1,&UNK_0059ff25);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
    }
    else if ((*(uint *)(param_1 + 200) & 0x200) != 0) goto code_r0x00167cb3;
    png_chunk_warning(param_1,&UNK_0059ff25);
    return 1;
  }
code_r0x00168fec:
  if ((*(uint *)(param_1 + 0xc4) & 1) == 0) {
    puStack_70 = &UNK_00169268;
    png_chunk_error(param_1,&UNK_00595c05);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  if ((*(uint *)(param_1 + 0xc4) & 4) == 0) {
    pcVar5 = *(char **)(param_1 + 0x3f8);
    uVar13 = (ulong)(param_3 + 1);
    uStack_40 = param_2;
    if (pcVar5 != (char *)0x0) {
      if (uVar13 <= *(ulong *)(param_1 + 0x400)) goto code_r0x0016906e;
      auVar15._0_12_ = ZEXT812(0);
      auVar15._12_4_ = 0;
      *(undefined1 (*) [16])(param_1 + 0x3f8) = auVar15;
      puStack_70 = &UNK_0016903a;
      png_free(param_1,pcVar5);
    }
    puStack_70 = &UNK_00169046;
    pcVar5 = (char *)png_malloc_base(param_1,uVar13);
    if (pcVar5 != (char *)0x0) {
      puStack_70 = &UNK_00169060;
      (*(code *)PTR_memset_0058b470)(pcVar5,0,uVar13);
      *(char **)(param_1 + 0x3f8) = pcVar5;
      *(ulong *)(param_1 + 0x400) = uVar13;
code_r0x0016906e:
      puStack_70 = &UNK_00169080;
      png_read_data(param_1,pcVar5,uVar7);
      puStack_70 = &UNK_0016908f;
      png_calculate_crc(param_1,pcVar5,uVar7);
      puStack_70 = &UNK_00169099;
      uVar6 = png_crc_finish(param_1,0);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      pcVar5[uVar7] = '\0';
      iVar8 = 1;
      pcVar1 = pcVar5;
      do {
        pcVar14 = pcVar1;
        iVar8 = iVar8 + 1;
        pcVar1 = pcVar14 + 1;
      } while (*pcVar14 != '\0');
      if ((param_3 < 2) || (pcVar5 + (param_3 - 2) < pcVar1)) {
        pcVar5 = "malformed sPLT chunk";
      }
      else {
        cVar2 = *pcVar1;
        param_3 = param_3 - iVar8;
        uVar9 = (uint)(cVar2 != '\b') * 4 + 6;
        cStack_58 = cVar2;
        if (param_3 % uVar9 == 0) {
          uStack_48 = (undefined4)((ulong)param_3 / (ulong)uVar9);
          puStack_70 = &UNK_0016917d;
          uStack_34 = uVar9;
          puStack_50 = (ushort *)png_malloc_warn(param_1,((ulong)param_3 / (ulong)uVar9) * 10);
          if (puStack_50 != (ushort *)0x0) {
            if (uStack_34 <= param_3) {
              uVar7 = (ulong)param_3 / (ulong)uStack_34;
              puVar10 = puStack_50;
              do {
                if (cVar2 == '\b') {
                  *puVar10 = (ushort)(byte)pcVar14[2];
                  puVar10[1] = (ushort)(byte)pcVar14[3];
                  puVar10[2] = (ushort)(byte)pcVar14[4];
                  uVar11 = (ushort)(byte)pcVar14[5];
                  pcVar14 = pcVar14 + 6;
                }
                else {
                  uVar11 = swap_bytes(*(undefined2 *)(pcVar14 + 2));
                  *puVar10 = uVar11;
                  uVar11 = swap_bytes(*(undefined2 *)(pcVar14 + 4));
                  puVar10[1] = uVar11;
                  uVar11 = swap_bytes(*(undefined2 *)(pcVar14 + 6));
                  puVar10[2] = uVar11;
                  uVar11 = swap_bytes(*(undefined2 *)(pcVar14 + 8));
                  pcVar14 = pcVar14 + 10;
                }
                puVar10[3] = uVar11;
                uVar11 = swap_bytes(*(undefined2 *)pcVar14);
                puVar10[4] = uVar11;
                puVar10 = puVar10 + 5;
                uVar7 = uVar7 - 1;
              } while (uVar7 != 0);
            }
            puStack_70 = &UNK_001691a8;
            pcStack_60 = pcVar5;
            png_set_sPLT(param_1,uStack_40,&pcStack_60,1);
            puStack_70 = &UNK_001691b5;
            uVar6 = png_free(param_1,puStack_50);
            return uVar6;
          }
          pcVar5 = "sPLT chunk requires too much memory";
          puStack_50 = (ushort *)0x0;
        }
        else {
          pcVar5 = "sPLT chunk has bad length";
        }
      }
      puVar12 = PTR___stderrp_0058b740;
      uVar9 = 0;
      if (param_1 != 0) {
        if (((((*pcVar5 == '#') && (uVar9 = 1, pcVar5[1] != ' ')) && (uVar9 = 2, pcVar5[2] != ' '))
            && ((((uVar9 = 3, pcVar5[3] != ' ' && (uVar9 = 4, pcVar5[4] != ' ')) &&
                 ((uVar9 = 5, pcVar5[5] != ' ' &&
                  ((uVar9 = 6, pcVar5[6] != ' ' && (uVar9 = 7, pcVar5[7] != ' ')))))) &&
                (uVar9 = 8, pcVar5[8] != ' ')))) &&
           ((((uVar9 = 9, pcVar5[9] != ' ' && (uVar9 = 10, pcVar5[10] != ' ')) &&
             (uVar9 = 0xb, pcVar5[0xb] != ' ')) &&
            ((uVar9 = 0xc, pcVar5[0xc] != ' ' && (uVar9 = 0xd, pcVar5[0xd] != ' ')))))) {
          uVar9 = pcVar5[0xe] == ' ' ^ 0xf;
        }
        if (*(code **)(param_1 + 0x80) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0015d55a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar6 = (**(code **)(param_1 + 0x80))(param_1,pcVar5 + uVar9);
          return uVar6;
        }
      }
      (*(code *)PTR_fprintf_0058b498)
                (*(undefined8 *)PTR___stderrp_0058b740,&UNK_0058bf98,pcVar5 + uVar9);
      uVar6 = (*(code *)PTR_fputc_0058b748)(10,*(undefined8 *)puVar12);
      return uVar6;
    }
    puStack_70 = &UNK_00169129;
    png_crc_finish(param_1,uVar7);
    puVar12 = &UNK_005ab686;
  }
  else {
    puStack_70 = &UNK_001690b7;
    png_crc_finish(param_1,uVar7);
    puVar12 = &UNK_0058d33d;
  }
  if ((*(byte *)(param_1 + 0xca) & 0x10) != 0) {
    puStack_100 = &UNK_0015d93c;
    png_format_buffer(param_1,auStack_f8);
    puStack_100 = &UNK_0015d947;
    uVar6 = png_warning(param_1,auStack_f8);
    return uVar6;
  }
  puStack_100 = &UNK_0015d95c;
  png_chunk_error(param_1,puVar12);
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}

