/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_read_IDAT_data(long param_1,long param_2,ulong param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  undefined1 auVar8 [16];
  undefined1 auStack_448 [1032];
  undefined8 *puStack_40;
  undefined1 (*pauStack_38) [16];
  
  puVar7 = (undefined8 *)(param_1 + 0xd8);
  pauStack_38 = (undefined1 (*) [16])(param_1 + 0x3f8);
  *(long *)(param_1 + 0xf0) = param_2;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  puStack_40 = puVar7;
  if (param_2 == 0) {
    param_3 = 0;
  }
  do {
    uVar2 = *(uint *)(param_1 + 0xe0);
    if (uVar2 == 0) {
      uVar2 = *(uint *)(param_1 + 0x1e0);
      while (uVar2 == 0) {
        png_crc_finish(param_1,0);
        uVar2 = png_read_chunk_header(param_1);
        *(uint *)(param_1 + 0x1e0) = uVar2;
        if (*(int *)(param_1 + 0x1b0) != 0x49444154) goto code_r0x0016c024;
      }
      lVar4 = *(long *)(param_1 + 0x3f8);
      if (*(uint *)(param_1 + 0x408) < uVar2) {
        uVar2 = *(uint *)(param_1 + 0x408);
      }
      uVar5 = (ulong)uVar2;
      if (lVar4 == 0) {
code_r0x0016be9a:
        lVar4 = png_malloc_base(param_1,uVar5);
        if (lVar4 == 0) {
          puVar6 = &UNK_005980a9;
          goto code_r0x0016c03d;
        }
        (*(code *)PTR_memset_0058b470)(lVar4,0,uVar5);
        *(long *)(param_1 + 0x3f8) = lVar4;
        *(ulong *)(param_1 + 0x400) = uVar5;
      }
      else if (*(ulong *)(param_1 + 0x400) < uVar5) {
        auVar8._0_12_ = ZEXT812(0);
        auVar8._12_4_ = 0;
        *pauStack_38 = auVar8;
        png_free(param_1,lVar4);
        goto code_r0x0016be9a;
      }
      png_read_data(param_1,lVar4,uVar5);
      png_calculate_crc(param_1,lVar4,uVar5);
      *(int *)(param_1 + 0x1e0) = *(int *)(param_1 + 0x1e0) - uVar2;
      *(long *)(param_1 + 0xd8) = lVar4;
      *(uint *)(param_1 + 0xe0) = uVar2;
      puVar7 = puStack_40;
      if (param_2 == 0) goto code_r0x0016bf0e;
code_r0x0016bdf5:
      uVar5 = 0xffffffff;
      if (param_3 < 0xffffffff) {
        uVar5 = param_3;
      }
      param_3 = param_3 - uVar5;
    }
    else {
      if (param_2 != 0) goto code_r0x0016bdf5;
code_r0x0016bf0e:
      *(undefined1 **)(param_1 + 0xf0) = auStack_448;
      uVar5 = 0x400;
    }
    *(int *)(param_1 + 0xf8) = (int)uVar5;
    if ((*(char *)(param_1 + 0x208) == '\0') || (uVar2 == 0)) {
code_r0x0016bf45:
      iVar3 = inflate(puVar7);
    }
    else {
      if (-1 < *(char *)*puVar7) {
        *(undefined1 *)(param_1 + 0x208) = 0;
        goto code_r0x0016bf45;
      }
      *(undefined **)(param_1 + 0x108) = &UNK_005a5d5a;
      iVar3 = -3;
    }
    uVar2 = *(uint *)(param_1 + 0xf8);
    *(undefined4 *)(param_1 + 0xf8) = 0;
    uVar5 = param_3 + uVar2;
    param_3 = (param_3 - uVar2) + 0x400;
    if (param_2 != 0) {
      param_3 = uVar5;
    }
    if (iVar3 != 0) {
      if (iVar3 == 1) {
        *(undefined8 *)(param_1 + 0xf0) = 0;
        *(ulong *)(param_1 + 0xc4) = *(ulong *)(param_1 + 0xc4) | 0x800000008;
        if ((*(int *)(param_1 + 0xe0) != 0) || (*(int *)(param_1 + 0x1e0) != 0)) {
          png_chunk_benign_error(param_1,&UNK_005ab6d3);
        }
        if (param_3 == 0) {
          return;
        }
        if (param_2 != 0) {
code_r0x0016c024:
          png_error(param_1,&UNK_0059cab8);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        puVar6 = &UNK_0059daeb;
      }
      else {
        png_zstream_error(param_1,iVar3);
        puVar6 = *(undefined **)(param_1 + 0x108);
        if (param_2 != 0) {
code_r0x0016c03d:
          png_chunk_error(param_1,puVar6);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
      }
      png_chunk_benign_error(param_1,puVar6);
      return;
    }
    if (param_3 == 0) {
      return;
    }
  } while( true );
}

