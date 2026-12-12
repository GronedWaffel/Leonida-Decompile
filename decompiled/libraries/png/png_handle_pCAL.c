/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_handle_pCAL(long param_1,long param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  undefined *puVar8;
  uint uVar9;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 auStack_f8 [120];
  undefined *puStack_80;
  ulong uStack_78;
  byte *pbStack_70;
  long lStack_68;
  undefined *puStack_60;
  long lStack_58;
  byte *pbStack_50;
  ulong uStack_48;
  byte *pbStack_40;
  ulong uStack_38;
  
  if ((*(uint *)(param_1 + 0xc4) & 1) == 0) {
    puStack_60 = &UNK_0016a0b3;
    png_chunk_error(param_1,&UNK_00595c05);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  uVar7 = (ulong)param_3;
  if ((*(uint *)(param_1 + 0xc4) & 4) != 0) {
    puStack_60 = &UNK_00169e51;
    png_crc_finish(param_1,uVar7);
    puVar8 = &UNK_0058d33d;
    goto code_r0x0015d910;
  }
  if ((param_2 != 0) && ((*(byte *)(param_2 + 9) & 4) != 0)) {
    puStack_60 = &UNK_00169e68;
    png_crc_finish(param_1,uVar7);
    puVar8 = &UNK_005ac94f;
    goto code_r0x0015d910;
  }
  lVar6 = *(long *)(param_1 + 0x3f8);
  uVar10 = (ulong)(param_3 + 1);
  lStack_58 = param_2;
  if (lVar6 == 0) {
code_r0x00169dd4:
    puStack_60 = &UNK_00169de0;
    lVar6 = png_malloc_base(param_1,uVar10);
    if (lVar6 != 0) {
      puStack_60 = &UNK_00169dfa;
      (*(code *)PTR_memset_0058b470)(lVar6,0,uVar10);
      *(long *)(param_1 + 0x3f8) = lVar6;
      *(ulong *)(param_1 + 0x400) = uVar10;
      goto code_r0x00169e08;
    }
    puStack_60 = &UNK_00169ebb;
    png_crc_finish(param_1,uVar7);
code_r0x00169ebb:
    puVar8 = &UNK_005ab686;
  }
  else {
    if (*(ulong *)(param_1 + 0x400) < uVar10) {
      auVar15._0_12_ = ZEXT812(0);
      auVar15._12_4_ = 0;
      *(undefined1 (*) [16])(param_1 + 0x3f8) = auVar15;
      puStack_60 = &UNK_00169dd4;
      png_free(param_1,lVar6);
      goto code_r0x00169dd4;
    }
code_r0x00169e08:
    puStack_60 = &UNK_00169e1a;
    png_read_data(param_1,lVar6,uVar7);
    puStack_60 = &UNK_00169e29;
    png_calculate_crc(param_1,lVar6,uVar7);
    puStack_60 = &UNK_00169e33;
    iVar4 = png_crc_finish(param_1,0);
    if (iVar4 != 0) {
      return;
    }
    *(undefined1 *)(lVar6 + uVar7) = 0;
    lVar14 = uVar7 + 1;
    pbVar12 = (byte *)(lVar6 + 9);
    do {
      pbVar11 = pbVar12;
      lVar14 = lVar14 + -1;
      pbVar12 = pbVar11 + 1;
    } while (pbVar11[-9] != 0);
    if (lVar14 < 0xd) {
      puVar8 = &UNK_005adc46;
      goto code_r0x0015d910;
    }
    bVar1 = pbVar11[-8];
    if ((char)bVar1 < '\0') {
      uVar13 = -((uint)pbVar11[-7] * 0x7fff0000 -
                 ((uint)pbVar11[-5] | (uint)pbVar11[-6] << 8 | (uint)bVar1 << 0x18) & 0x7fffffff);
    }
    else {
      uVar13 = (uint)pbVar11[-5] |
               (uint)pbVar11[-6] << 8 | (uint)pbVar11[-7] << 0x10 | (uint)bVar1 << 0x18;
    }
    bVar1 = pbVar11[-4];
    if ((char)bVar1 < '\0') {
      uVar9 = -((uint)pbVar11[-3] * 0x7fff0000 -
                ((uint)pbVar11[-1] | (uint)pbVar11[-2] << 8 | (uint)bVar1 << 0x18) & 0x7fffffff);
    }
    else {
      uVar9 = (uint)pbVar11[-1] |
              (uint)pbVar11[-2] << 8 | (uint)pbVar11[-3] << 0x10 | (uint)bVar1 << 0x18;
    }
    bVar1 = *pbVar11;
    bVar2 = *pbVar12;
    if (((bVar1 != 0) || (bVar2 == 2)) && ((1 < (byte)(bVar1 - 1) || (bVar2 == 3)))) {
      uVar5 = (uint)bVar2;
      if ((bVar1 != 3) || (bVar2 == 4)) {
        pbStack_50 = (byte *)(lVar6 + uVar7);
        uStack_48 = (ulong)bVar1;
        uStack_38 = (ulong)bVar2;
        if (3 < bVar1) {
          puStack_60 = &UNK_00169fdf;
          png_chunk_benign_error(param_1,&UNK_0059a717);
          uVar5 = (uint)uStack_38;
        }
        pbStack_40 = pbVar11 + 2;
        do {
          pbVar11 = pbVar12 + 1;
          pbVar12 = pbVar12 + 1;
        } while (*pbVar11 != 0);
        puStack_60 = &UNK_0016a006;
        lVar14 = png_malloc_warn(param_1,uVar5 * 8);
        if (lVar14 != 0) {
          if (uStack_38 != 0) {
            uVar7 = 0;
            do {
              pbVar12 = pbVar12 + 1;
              *(byte **)(lVar14 + uVar7 * 8) = pbVar12;
              while( true ) {
                if (pbStack_50 < pbVar12) {
                  puStack_60 = &UNK_0016a097;
                  png_free(param_1,lVar14);
                  puVar8 = &UNK_005a71d9;
                  goto code_r0x0015d910;
                }
                if (*pbVar12 == 0) break;
                pbVar12 = pbVar12 + 1;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 != (uStack_38 & 0xffffffff));
          }
          pbStack_70 = pbStack_40;
          uStack_78 = uStack_38;
          puStack_80 = &UNK_0016a06d;
          lStack_68 = lVar14;
          png_set_pCAL(param_1,lStack_58,lVar6,uVar13,uVar9,uStack_48);
          if ((param_1 != 0) && (lVar14 != 0)) {
            if (*(code **)(param_1 + 0x390) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0015dd16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(param_1 + 0x390))();
              return;
            }
            (*(code *)PTR_free_0058b468)(lVar14);
            return;
          }
          return;
        }
        goto code_r0x00169ebb;
      }
    }
    puVar8 = &UNK_0058bfd3;
  }
code_r0x0015d910:
  if ((*(byte *)(param_1 + 0xca) & 0x10) != 0) {
    png_format_buffer(param_1,auStack_f8);
    png_warning(param_1,auStack_f8);
    return;
  }
  png_chunk_error(param_1,puVar8);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}

