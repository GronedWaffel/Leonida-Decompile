/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 png_handle_iTXt(long param_1,undefined8 param_2,ulong param_3)

{
  byte bVar1;
  code *pcVar2;
  undefined8 uVar3;
  long lVar4;
  char *pcVar5;
  int iVar6;
  char cVar7;
  undefined *puVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  undefined4 auStack_438 [206];
  undefined *puStack_100;
  undefined1 auStack_f8 [88];
  undefined *puStack_a0;
  int aiStack_90 [2];
  long lStack_88;
  long lStack_80;
  undefined8 uStack_78;
  ulong uStack_70;
  long lStack_68;
  long lStack_60;
  undefined1 (*pauStack_58) [16];
  ulong uStack_50;
  undefined8 uStack_48;
  ulong uStack_40;
  uint uStack_34;
  
  iVar6 = *(int *)(param_1 + 0x3c4);
  uVar14 = param_3 & 0xffffffff;
  uVar13 = (uint)param_3;
  if (iVar6 != 0) {
    if (iVar6 == 1) {
      if (uVar13 != 0) {
        do {
          uVar10 = 0x400;
          if (uVar13 < 0x400) {
            uVar10 = uVar13;
          }
          if (param_1 != 0) {
            png_read_data(param_1,auStack_438,uVar10);
            png_calculate_crc(param_1,auStack_438,uVar10);
          }
          uVar13 = uVar13 - uVar10;
        } while (uVar13 != 0);
      }
      uVar13 = *(uint *)(param_1 + 0x1b0);
      uVar10 = *(uint *)(param_1 + 200);
      *(undefined4 *)(param_1 + 0x40c) = 0x81;
      png_read_data(param_1,auStack_438,4);
      if ((uVar13 & 0x20000000) == 0) {
        if ((uVar10 & 0x800) != 0) {
          return 0;
        }
      }
      else if ((~uVar10 & 0x300) == 0) {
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
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
      }
      else if ((*(uint *)(param_1 + 200) & 0x200) != 0) goto code_r0x00167cb3;
      png_chunk_warning(param_1,&UNK_0059ff25);
      return 1;
    }
    *(int *)(param_1 + 0x3c4) = iVar6 + -1;
    if (iVar6 + -1 == 1) {
      puStack_a0 = &UNK_0016ab07;
      png_crc_finish(param_1,uVar14);
      puVar8 = &UNK_0059068a;
      goto code_r0x0015d910;
    }
  }
  uVar10 = *(uint *)(param_1 + 0xc4);
  if ((uVar10 & 1) == 0) {
    puStack_a0 = &UNK_0016adde;
    png_chunk_error(param_1,&UNK_00595c05);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if ((uVar10 & 4) != 0) {
    *(uint *)(param_1 + 0xc4) = uVar10 | 8;
  }
  lVar4 = *(long *)(param_1 + 0x3f8);
  uVar11 = (ulong)(uVar13 + 1);
  pauStack_58 = (undefined1 (*) [16])(param_1 + 0x3f8);
  uStack_48 = param_2;
  if (lVar4 == 0) {
code_r0x0016ab68:
    puStack_a0 = &UNK_0016ab74;
    lVar4 = png_malloc_base(param_1,uVar11);
    if (lVar4 == 0) {
      puStack_a0 = &UNK_0016ac36;
      png_chunk_warning(param_1,&UNK_005980a9);
      puStack_a0 = &UNK_0016ac41;
      png_crc_finish(param_1,uVar14);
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
    puStack_a0 = &UNK_0016ab92;
    (*(code *)PTR_memset_0058b470)(lVar4,0,uVar11);
    *(long *)(param_1 + 0x3f8) = lVar4;
    *(ulong *)(param_1 + 0x400) = uVar11;
  }
  else if (*(ulong *)(param_1 + 0x400) < uVar11) {
    auVar15._0_12_ = ZEXT812(0);
    auVar15._12_4_ = 0;
    *pauStack_58 = auVar15;
    puStack_a0 = &UNK_0016ab68;
    png_free(param_1,lVar4);
    goto code_r0x0016ab68;
  }
  puStack_a0 = &UNK_0016abb8;
  png_read_data(param_1,lVar4,uVar14);
  puStack_a0 = &UNK_0016abc7;
  png_calculate_crc(param_1,lVar4,uVar14);
  puStack_a0 = &UNK_0016abd1;
  uVar3 = png_crc_finish(param_1,0);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  puVar8 = &UNK_005ac9b6;
  if (uVar13 != 0) {
    uVar11 = 0;
    do {
      if (*(char *)(lVar4 + uVar11) == '\0') goto code_r0x0016ac02;
      uVar11 = uVar11 + 1;
    } while (uVar14 != uVar11);
    uVar11 = param_3 & 0xffffffff;
code_r0x0016ac02:
    iVar6 = (int)uVar11;
    if (0xffffffb0 < iVar6 - 0x50U) {
      if (uVar13 < iVar6 + 5U) {
        puVar8 = &UNK_0059fefb;
      }
      else {
        bVar1 = *(byte *)(lVar4 + 1 + (uVar11 & 0xffffffff));
        if ((bVar1 == 0) ||
           ((puVar8 = &UNK_00591647, bVar1 == 1 &&
            (*(char *)(lVar4 + 2 + (uVar11 & 0xffffffff)) == '\0')))) {
          uVar9 = iVar6 + 3;
          uVar11 = (ulong)uVar9;
          uVar10 = uVar9;
          if (uVar9 < uVar13) {
            pcVar5 = (char *)(lVar4 + uVar11);
            do {
              uVar10 = uVar9;
              if (*pcVar5 == '\0') break;
              uVar9 = uVar9 + 1;
              pcVar5 = pcVar5 + 1;
              uVar10 = uVar13;
            } while (uVar13 != uVar9);
          }
          uVar10 = uVar10 + 1;
          uVar12 = (ulong)uVar10;
          uVar9 = uVar10;
          if (uVar10 < uVar13) {
            pcVar5 = (char *)(lVar4 + uVar12);
            do {
              uVar9 = uVar10;
              if (*pcVar5 == '\0') break;
              uVar10 = uVar10 + 1;
              pcVar5 = pcVar5 + 1;
              uVar9 = uVar13;
            } while (uVar13 != uVar10);
          }
          uVar9 = uVar9 + 1;
          if ((bVar1 == 0) && (uVar9 <= uVar13)) {
            cVar7 = '\0';
            uStack_40 = (ulong)(uVar13 - uVar9);
          }
          else {
            puVar8 = &UNK_0059fefb;
            if ((bVar1 == 0) || (uVar13 <= uVar9)) goto code_r0x0016adb3;
            uStack_40 = 0xffffffffffffffff;
            puStack_a0 = &UNK_0016ad7c;
            uStack_50 = uVar11;
            uStack_34 = (uint)bVar1;
            iVar6 = png_decompress_chunk(param_1,uVar14,uVar9,&uStack_40);
            cVar7 = (char)uStack_34;
            uVar11 = uStack_50;
            if (iVar6 == 1) {
              lVar4 = *(long *)*pauStack_58;
            }
            else {
              puVar8 = *(undefined **)(param_1 + 0x108);
              if (puVar8 != (undefined *)0x0) goto code_r0x0016adb3;
            }
          }
          *(undefined1 *)(lVar4 + uStack_40 + uVar9) = 0;
          aiStack_90[0] = 2 - (uint)(cVar7 == '\0');
          lStack_68 = uVar11 + lVar4;
          lStack_60 = uVar12 + lVar4;
          lStack_80 = lVar4 + (ulong)uVar9;
          uStack_78 = 0;
          uStack_70 = uStack_40;
          puStack_a0 = &UNK_0016ad3e;
          lStack_88 = lVar4;
          uVar3 = png_set_text_2(param_1,uStack_48,aiStack_90,1);
          if ((int)uVar3 == 0) {
            return uVar3;
          }
          puVar8 = &UNK_005a483c;
        }
      }
    }
  }
code_r0x0016adb3:
  puStack_a0 = &UNK_0016adbf;
  uVar3 = png_chunk_benign_error(param_1,puVar8);
  return uVar3;
}

