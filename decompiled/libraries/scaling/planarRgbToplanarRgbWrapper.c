/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong planarRgbToplanarRgbWrapper
                (long param_1,long *param_2,int *param_3,int param_4,ulong param_5,long *param_6,
                int *param_7)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined *puVar6;
  uint uVar7;
  long lVar8;
  ushort uVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  
  iVar14 = (int)param_5;
  if (iVar14 != 0) {
    if (iVar14 < 1) {
      av_log(0,0,&UNK_0058c017,&UNK_005a5537,&UNK_0059e2eb,0x85);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    iVar2 = *param_3;
    lVar8 = *param_2;
    iVar13 = *(int *)(param_1 + 0x38);
    iVar3 = *param_7;
    lVar16 = (long)(iVar3 * param_4) + *param_6;
    if (iVar2 < 1 || iVar3 != iVar2) {
      uVar15 = param_5 & 0xffffffff;
      do {
        (*(code *)PTR_memcpy_0058b460)(lVar16,lVar8,(long)iVar13);
        lVar8 = lVar8 + iVar2;
        lVar16 = lVar16 + iVar3;
        uVar12 = (int)uVar15 - 1;
        uVar15 = (ulong)uVar12;
      } while (uVar12 != 0);
    }
    else {
      (*(code *)PTR_memcpy_0058b460)(lVar16,lVar8,(long)((iVar14 + -1) * iVar2 + iVar13));
    }
    lVar8 = param_2[1];
    iVar2 = param_3[1];
    iVar13 = *(int *)(param_1 + 0x38);
    iVar3 = param_7[1];
    lVar16 = (long)(iVar3 * param_4) + param_6[1];
    if (iVar2 < 1 || iVar3 != iVar2) {
      uVar15 = param_5 & 0xffffffff;
      do {
        (*(code *)PTR_memcpy_0058b460)(lVar16,lVar8,(long)iVar13);
        lVar8 = lVar8 + iVar2;
        lVar16 = lVar16 + iVar3;
        uVar12 = (int)uVar15 - 1;
        uVar15 = (ulong)uVar12;
      } while (uVar12 != 0);
    }
    else {
      (*(code *)PTR_memcpy_0058b460)(lVar16,lVar8,(long)((iVar14 + -1) * iVar2 + iVar13));
    }
    lVar8 = param_2[2];
    iVar2 = param_3[2];
    iVar13 = *(int *)(param_1 + 0x38);
    iVar3 = param_7[2];
    lVar16 = (long)(iVar3 * param_4) + param_6[2];
    if (iVar2 < 1 || iVar3 != iVar2) {
      uVar15 = param_5 & 0xffffffff;
      do {
        (*(code *)PTR_memcpy_0058b460)(lVar16,lVar8,(long)iVar13);
        lVar8 = lVar8 + iVar2;
        lVar16 = lVar16 + iVar3;
        uVar12 = (int)uVar15 - 1;
        uVar15 = (ulong)uVar12;
      } while (uVar12 != 0);
    }
    else {
      (*(code *)PTR_memcpy_0058b460)(lVar16,lVar8,(long)((iVar14 + -1) * iVar2 + iVar13));
    }
  }
  if (param_6[3] != 0) {
    lVar8 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
    if (lVar8 == 0) {
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x2ed);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    if (*(int *)(lVar8 + 0x28) != 0x10) {
      lVar8 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
      puVar6 = PTR_memset_0058b470;
      if (lVar8 == 0) {
        av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x2fb);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      if (*(int *)(lVar8 + 0x28) - 0xfU < 0xfffffffa) {
        if (iVar14 == 0) {
          return param_5;
        }
        iVar14 = param_7[3];
        iVar2 = *(int *)(param_1 + 0x38);
        lVar8 = (long)param_4 * (long)iVar14 + param_6[3];
        uVar15 = param_5 & 0xffffffff;
        do {
          (*(code *)puVar6)(lVar8,0xff,(long)iVar2);
          lVar8 = lVar8 + iVar14;
          uVar12 = (int)uVar15 - 1;
          uVar15 = (ulong)uVar12;
        } while (uVar12 != 0);
        return param_5;
      }
    }
    lVar8 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
    uVar12 = *(uint *)(param_1 + 0x38);
    uVar4 = *(undefined4 *)(lVar8 + 100);
    lVar8 = param_6[3];
    iVar2 = param_7[3];
    lVar16 = av_pix_fmt_desc_get();
    if (lVar16 == 0) {
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x302);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    if (iVar14 != 0) {
      uVar9 = (ushort)(0xffff >> ((byte)(0x10 - (char)uVar4) & 0x1f));
      uVar10 = uVar9 << 8 | uVar9 >> 8;
      if ((*(byte *)(lVar16 + 0x10) & 1) == 0) {
        uVar10 = uVar9;
      }
      if (0 < (int)uVar12) {
        iVar13 = 0;
        uVar11 = uVar12 & 0x7ffffff8;
        lVar8 = lVar8 + param_4 * iVar2;
        uVar7 = uVar12 & 0x7fffffc0;
        do {
          if (uVar12 < 8) {
            uVar15 = 0;
code_r0x003f39b0:
            do {
              *(ushort *)(lVar8 + uVar15 * 2) = uVar10;
              uVar15 = uVar15 + 1;
            } while (uVar12 != uVar15);
          }
          else if (uVar12 < 0x40) {
            uVar15 = 0;
code_r0x003f3990:
            do {
              puVar1 = (ushort *)(lVar8 + uVar15 * 2);
              *puVar1 = uVar10;
              puVar1[1] = uVar10;
              puVar1[2] = uVar10;
              puVar1[3] = uVar10;
              puVar1[4] = uVar10;
              puVar1[5] = uVar10;
              puVar1[6] = uVar10;
              puVar1[7] = uVar10;
              uVar15 = uVar15 + 8;
            } while (uVar11 != uVar15);
            uVar15 = (ulong)uVar11;
            if (uVar11 != uVar12) goto code_r0x003f39b0;
          }
          else {
            uVar15 = 0;
            do {
              puVar1 = (ushort *)(lVar8 + uVar15);
              *puVar1 = uVar10;
              puVar1[1] = uVar10;
              puVar1[2] = uVar10;
              puVar1[3] = uVar10;
              puVar1[4] = uVar10;
              puVar1[5] = uVar10;
              puVar1[6] = uVar10;
              puVar1[7] = uVar10;
              puVar1[8] = uVar10;
              puVar1[9] = uVar10;
              puVar1[10] = uVar10;
              puVar1[0xb] = uVar10;
              puVar1[0xc] = uVar10;
              puVar1[0xd] = uVar10;
              puVar1[0xe] = uVar10;
              puVar1[0xf] = uVar10;
              puVar1 = (ushort *)(lVar8 + 0x20 + uVar15);
              *puVar1 = uVar10;
              puVar1[1] = uVar10;
              puVar1[2] = uVar10;
              puVar1[3] = uVar10;
              puVar1[4] = uVar10;
              puVar1[5] = uVar10;
              puVar1[6] = uVar10;
              puVar1[7] = uVar10;
              puVar1[8] = uVar10;
              puVar1[9] = uVar10;
              puVar1[10] = uVar10;
              puVar1[0xb] = uVar10;
              puVar1[0xc] = uVar10;
              puVar1[0xd] = uVar10;
              puVar1[0xe] = uVar10;
              puVar1[0xf] = uVar10;
              puVar1 = (ushort *)(lVar8 + 0x40 + uVar15);
              *puVar1 = uVar10;
              puVar1[1] = uVar10;
              puVar1[2] = uVar10;
              puVar1[3] = uVar10;
              puVar1[4] = uVar10;
              puVar1[5] = uVar10;
              puVar1[6] = uVar10;
              puVar1[7] = uVar10;
              puVar1[8] = uVar10;
              puVar1[9] = uVar10;
              puVar1[10] = uVar10;
              puVar1[0xb] = uVar10;
              puVar1[0xc] = uVar10;
              puVar1[0xd] = uVar10;
              puVar1[0xe] = uVar10;
              puVar1[0xf] = uVar10;
              puVar1 = (ushort *)(lVar8 + 0x60 + uVar15);
              *puVar1 = uVar10;
              puVar1[1] = uVar10;
              puVar1[2] = uVar10;
              puVar1[3] = uVar10;
              puVar1[4] = uVar10;
              puVar1[5] = uVar10;
              puVar1[6] = uVar10;
              puVar1[7] = uVar10;
              puVar1[8] = uVar10;
              puVar1[9] = uVar10;
              puVar1[10] = uVar10;
              puVar1[0xb] = uVar10;
              puVar1[0xc] = uVar10;
              puVar1[0xd] = uVar10;
              puVar1[0xe] = uVar10;
              puVar1[0xf] = uVar10;
              uVar15 = uVar15 + 0x80;
            } while ((uVar12 >> 6) << 7 != uVar15);
            if (uVar7 != uVar12) {
              uVar15 = (ulong)uVar7;
              if ((uVar12 & 0x38) == 0) goto code_r0x003f39b0;
              goto code_r0x003f3990;
            }
          }
          lVar8 = lVar8 + iVar2;
          iVar13 = iVar13 + 1;
        } while (iVar13 != iVar14);
      }
    }
  }
  return param_5;
}

