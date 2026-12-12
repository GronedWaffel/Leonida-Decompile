/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_combine_row(long param_1,long param_2,int param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  byte bVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  uint uVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  char cVar24;
  uint *puVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  byte bVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  uint uVar32;
  ulong uVar33;
  long lVar34;
  ulong uVar35;
  uint uVar36;
  ulong uVar37;
  byte bVar38;
  uint uVar39;
  ulong uVar40;
  byte *pbVar41;
  ulong uVar42;
  byte bVar43;
  bool bVar44;
  ulong uStack_38;
  
  bVar4 = *(byte *)(param_1 + 0x207);
  if (bVar4 == 0) {
    png_error(param_1,&UNK_0058d388);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  lVar26 = *(long *)(param_1 + 0x1c0);
  uVar39 = *(uint *)(param_1 + 400);
  uVar40 = (ulong)uVar39;
  bVar29 = *(byte *)(param_1 + 0x1fd);
  if (*(ulong *)(param_1 + 0x1d8) != 0) {
    if (bVar4 < 8) {
      uVar33 = uVar40 * bVar4 + 7 >> 3;
    }
    else {
      uVar33 = (bVar4 >> 3) * uVar40;
    }
    if (*(ulong *)(param_1 + 0x1d8) != uVar33) {
      png_error(param_1,&UNK_0058e230);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
  }
  if (uVar40 == 0) {
    png_error(param_1,&UNK_0058bfeb);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  uVar33 = uVar40 * bVar4;
  uVar32 = (uint)uVar33 & 7;
  if ((uVar33 & 7) == 0) {
    bVar43 = 0;
    bVar38 = 0;
    pbVar41 = (byte *)0x0;
  }
  else {
    if (bVar4 < 8) {
      uVar37 = uVar33 + 7 >> 3;
    }
    else {
      uVar37 = (bVar4 >> 3) * uVar40;
    }
    bVar43 = *(byte *)(param_2 + -1 + uVar37);
    pbVar41 = (byte *)(param_2 + -1 + uVar37);
    if ((*(byte *)(param_1 + 0xce) & 1) == 0) {
      bVar38 = (byte)(0xff >> uVar32);
    }
    else {
      bVar38 = (byte)(0xff << uVar32);
    }
  }
  lVar1 = lVar26 + 1;
  if (((*(char *)(param_1 + 0x1fc) == '\0') || ((*(uint *)(param_1 + 0xcc) & 2) == 0)) ||
     (5 < bVar29)) {
code_r0x0016b1b6:
    if (bVar4 < 8) {
      uVar40 = uVar33 + 7 >> 3;
    }
    else {
      uVar40 = (bVar4 >> 3) * uVar40;
    }
    (*(code *)PTR_memcpy_0058b460)(param_2,lVar1,uVar40);
  }
  else {
    uVar32 = (uint)bVar29;
    if (param_3 == 1) {
      uVar36 = 1;
      if ((bVar29 & 1) == 0) goto code_r0x0016b1b6;
    }
    else {
      if (param_3 != 0) goto code_r0x0016b1b6;
      uVar36 = uVar32 & 1;
    }
    uVar36 = uVar36 << ((byte)(3 - (char)(bVar29 + 1 >> 1)) & 0x1f) & 7;
    if (uVar39 <= uVar36) {
      return;
    }
    if (7 < bVar4) {
      if ((bVar4 & 7) != 0) {
        png_error(param_1,&UNK_0058f6ef);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      bVar4 = bVar4 >> 3;
      lVar34 = uVar40 * bVar4;
      uVar36 = uVar36 * bVar4;
      uVar40 = (ulong)uVar36;
      uVar33 = (ulong)(uint)bVar4;
      uStack_38 = lVar34 - uVar40;
      if (param_3 != 0) {
        uVar33 = uStack_38 & 0xffffffff;
        uVar21 = (uint)bVar4 << (6 - uVar32 >> 1 & 0x1f);
        if (uVar21 <= uStack_38) {
          uVar33 = (ulong)uVar21;
        }
      }
      puVar31 = (undefined1 *)(param_2 + uVar40);
      uVar21 = (uint)bVar4 << (7 - uVar32 >> 1 & 0x1f);
      uVar37 = (ulong)uVar21;
      puVar22 = (undefined1 *)(lVar1 + uVar40);
      uVar32 = (uint)uVar33;
      if (uVar32 == 1) {
        *puVar31 = *puVar22;
        for (; uVar37 < uStack_38; uStack_38 = uStack_38 - uVar37) {
          uVar40 = uVar40 + uVar37;
          *(undefined1 *)(param_2 + uVar40) = *(undefined1 *)(lVar1 + uVar40);
        }
        return;
      }
      if (uVar32 == 2) {
        do {
          bVar44 = uStack_38 < uVar37;
          uStack_38 = uStack_38 - uVar37;
          *(undefined1 *)(param_2 + uVar40) = *(undefined1 *)(lVar26 + 1 + uVar40);
          *(undefined1 *)(param_2 + 1 + uVar40) = *(undefined1 *)(lVar26 + 2 + uVar40);
          if (bVar44 || uStack_38 == 0) {
            return;
          }
          uVar40 = uVar40 + uVar37;
        } while (1 < uStack_38);
        *(undefined1 *)(param_2 + uVar40) = *(undefined1 *)(lVar26 + 1 + uVar40);
        return;
      }
      if (uVar32 == 3) {
        *puVar31 = *puVar22;
        puVar31[1] = puVar22[1];
        puVar31[2] = puVar22[2];
        for (; uVar37 < uStack_38; uStack_38 = uStack_38 - uVar37) {
          uVar40 = uVar40 + uVar37;
          *(undefined1 *)(param_2 + uVar40) = *(undefined1 *)(lVar26 + 1 + uVar40);
          *(undefined1 *)(param_2 + 1 + uVar40) = *(undefined1 *)(lVar26 + 2 + uVar40);
          *(undefined1 *)(param_2 + 2 + uVar40) = *(undefined1 *)(lVar26 + 3 + uVar40);
        }
        return;
      }
      if (((0xf < uVar32) || (((ulong)puVar31 & 1) != 0)) ||
         ((((ulong)puVar22 & 1) != 0 || (((uVar33 & 1) != 0 || ((uVar21 & 1) != 0)))))) {
        (*(code *)PTR_memcpy_0058b460)(puVar31,puVar22,uVar33);
        if (uStack_38 <= uVar37) {
          return;
        }
        uVar39 = (uVar39 * bVar4 - uVar36) - uVar21;
        do {
          uVar40 = uVar40 + uVar37;
          uVar42 = uStack_38 - uVar37;
          uStack_38 = uStack_38 - uVar37;
          if (uVar42 < uVar33) {
            uVar33 = (ulong)uVar39;
          }
          (*(code *)PTR_memcpy_0058b460)(param_2 + uVar40,lVar1 + uVar40,uVar33);
          uVar39 = uVar39 - uVar21;
        } while (uVar37 < uStack_38);
        return;
      }
      if (((uVar32 | (uint)puVar31 | (uint)puVar22 | uVar21) & 2) != 0) {
        uVar42 = (ulong)(uVar21 - uVar32 & 0xfffffffe);
        uVar40 = (lVar34 - uVar37) - uVar40;
        do {
          uVar35 = uVar40;
          puVar30 = puVar31;
          puVar23 = puVar22;
          uVar27 = 0;
          do {
            uVar28 = uVar27;
            *(undefined2 *)(puVar30 + uVar28) = *(undefined2 *)(puVar23 + uVar28);
            uVar27 = uVar28 + 2;
          } while (uVar33 != uVar27);
          bVar44 = uStack_38 < uVar37;
          uStack_38 = uStack_38 - uVar37;
          if (bVar44 || uStack_38 == 0) {
            return;
          }
          puVar22 = puVar23 + uVar27 + uVar42;
          puVar31 = puVar30 + uVar27 + uVar42;
          uVar40 = uVar35 - uVar37;
        } while (uVar33 <= uStack_38);
        puVar31 = puVar30 + uVar27 + uVar42;
        puVar22 = puVar23 + uVar27 + uVar42;
        uVar40 = uStack_38;
        if ((0xf < uStack_38) && (0x7f < (ulong)((long)puVar30 - (long)puVar23))) {
          if (uStack_38 < 0x80) {
            uVar33 = 0;
          }
          else {
            uVar40 = 0;
            uVar33 = uStack_38 & 0xffffffffffffff80;
            do {
              lVar1 = uVar40 + uVar42;
              lVar26 = uVar40 + uVar42;
              uVar40 = uVar40 + 0x80;
              puVar2 = (undefined8 *)(puVar23 + uVar27 + lVar1);
              uVar6 = puVar2[1];
              uVar7 = puVar2[2];
              uVar8 = puVar2[3];
              puVar3 = (undefined8 *)(puVar23 + uVar28 + 0x22 + lVar1);
              uVar9 = *puVar3;
              uVar10 = puVar3[1];
              uVar11 = puVar3[2];
              uVar12 = puVar3[3];
              puVar3 = (undefined8 *)(puVar23 + uVar28 + 0x42 + lVar1);
              uVar13 = *puVar3;
              uVar14 = puVar3[1];
              uVar15 = puVar3[2];
              uVar16 = puVar3[3];
              puVar3 = (undefined8 *)(puVar23 + uVar28 + 0x62 + lVar1);
              uVar17 = *puVar3;
              uVar18 = puVar3[1];
              uVar19 = puVar3[2];
              uVar20 = puVar3[3];
              puVar3 = (undefined8 *)(puVar30 + uVar27 + lVar26);
              *puVar3 = *puVar2;
              puVar3[1] = uVar6;
              puVar3[2] = uVar7;
              puVar3[3] = uVar8;
              puVar2 = (undefined8 *)(puVar30 + uVar28 + 0x22 + lVar26);
              *puVar2 = uVar9;
              puVar2[1] = uVar10;
              puVar2[2] = uVar11;
              puVar2[3] = uVar12;
              puVar2 = (undefined8 *)(puVar30 + uVar28 + 0x42 + lVar26);
              *puVar2 = uVar13;
              puVar2[1] = uVar14;
              puVar2[2] = uVar15;
              puVar2[3] = uVar16;
              puVar2 = (undefined8 *)(puVar30 + uVar28 + 0x62 + lVar26);
              *puVar2 = uVar17;
              puVar2[1] = uVar18;
              puVar2[2] = uVar19;
              puVar2[3] = uVar20;
            } while ((uVar35 & 0xffffffffffffff80) != uVar40);
            if (uStack_38 == uVar33) {
              return;
            }
            if ((uStack_38 & 0x70) == 0) {
              puVar31 = puVar30 + uVar27 + (uStack_38 & 0xffffffffffffff80) + uVar42;
              puVar22 = puVar23 + uVar27 + (uStack_38 & 0xffffffffffffff80) + uVar42;
              uVar40 = (ulong)((uint)uStack_38 & 0x7f);
              goto code_r0x0016b87a;
            }
          }
          uVar40 = (ulong)((uint)uStack_38 & 0xf);
          uVar37 = uStack_38 & 0xfffffffffffffff0;
          lVar26 = 0;
          puVar22 = puVar23 + uVar27 + uVar37 + uVar42;
          puVar31 = puVar30 + uVar27 + uVar37 + uVar42;
          do {
            lVar1 = lVar26 + uVar33 + uVar42;
            lVar34 = lVar26 + uVar33 + uVar42;
            lVar26 = lVar26 + 0x10;
            uVar6 = *(undefined8 *)((long)(puVar23 + uVar27 + lVar1) + 8);
            *(undefined8 *)(puVar30 + uVar27 + lVar34) = *(undefined8 *)(puVar23 + uVar27 + lVar1);
            *(undefined8 *)((long)(puVar30 + uVar27 + lVar34) + 8) = uVar6;
          } while ((uVar35 & 0xfffffffffffffff0) - uVar33 != lVar26);
          if (uStack_38 == uVar37) {
            return;
          }
        }
code_r0x0016b87a:
        uVar33 = 0;
        do {
          puVar31[uVar33] = puVar22[uVar33];
          uVar33 = uVar33 + 1;
        } while (uVar40 != uVar33);
        return;
      }
      uVar42 = (ulong)(uVar21 - uVar32 & 0xfffffffc);
      uVar40 = (lVar34 - uVar37) - uVar40;
      do {
        uVar35 = uVar40;
        puVar30 = puVar31;
        puVar23 = puVar22;
        uVar27 = 0;
        do {
          uVar28 = uVar27;
          *(undefined4 *)(puVar30 + uVar28) = *(undefined4 *)(puVar23 + uVar28);
          uVar27 = uVar28 + 4;
        } while (uVar33 != uVar27);
        bVar44 = uStack_38 < uVar37;
        uStack_38 = uStack_38 - uVar37;
        if (bVar44 || uStack_38 == 0) {
          return;
        }
        puVar22 = puVar23 + uVar27 + uVar42;
        puVar31 = puVar30 + uVar27 + uVar42;
        uVar40 = uVar35 - uVar37;
      } while (uVar33 <= uStack_38);
      puVar31 = puVar30 + uVar27 + uVar42;
      puVar22 = puVar23 + uVar27 + uVar42;
      uVar40 = uStack_38;
      if ((0xf < uStack_38) && (0x7f < (ulong)((long)puVar30 - (long)puVar23))) {
        if (uStack_38 < 0x80) {
          uVar33 = 0;
        }
        else {
          uVar40 = 0;
          uVar33 = uStack_38 & 0xffffffffffffff80;
          do {
            lVar1 = uVar40 + uVar42;
            lVar26 = uVar40 + uVar42;
            uVar40 = uVar40 + 0x80;
            puVar2 = (undefined8 *)(puVar23 + uVar27 + lVar1);
            uVar6 = puVar2[1];
            uVar7 = puVar2[2];
            uVar8 = puVar2[3];
            puVar3 = (undefined8 *)(puVar23 + uVar28 + 0x24 + lVar1);
            uVar9 = *puVar3;
            uVar10 = puVar3[1];
            uVar11 = puVar3[2];
            uVar12 = puVar3[3];
            puVar3 = (undefined8 *)(puVar23 + uVar28 + 0x44 + lVar1);
            uVar13 = *puVar3;
            uVar14 = puVar3[1];
            uVar15 = puVar3[2];
            uVar16 = puVar3[3];
            puVar3 = (undefined8 *)(puVar23 + uVar28 + 100 + lVar1);
            uVar17 = *puVar3;
            uVar18 = puVar3[1];
            uVar19 = puVar3[2];
            uVar20 = puVar3[3];
            puVar3 = (undefined8 *)(puVar30 + uVar27 + lVar26);
            *puVar3 = *puVar2;
            puVar3[1] = uVar6;
            puVar3[2] = uVar7;
            puVar3[3] = uVar8;
            puVar2 = (undefined8 *)(puVar30 + uVar28 + 0x24 + lVar26);
            *puVar2 = uVar9;
            puVar2[1] = uVar10;
            puVar2[2] = uVar11;
            puVar2[3] = uVar12;
            puVar2 = (undefined8 *)(puVar30 + uVar28 + 0x44 + lVar26);
            *puVar2 = uVar13;
            puVar2[1] = uVar14;
            puVar2[2] = uVar15;
            puVar2[3] = uVar16;
            puVar2 = (undefined8 *)(puVar30 + uVar28 + 100 + lVar26);
            *puVar2 = uVar17;
            puVar2[1] = uVar18;
            puVar2[2] = uVar19;
            puVar2[3] = uVar20;
          } while ((uVar35 & 0xffffffffffffff80) != uVar40);
          if (uStack_38 == uVar33) {
            return;
          }
          if ((uStack_38 & 0x70) == 0) {
            puVar31 = puVar30 + uVar27 + (uStack_38 & 0xffffffffffffff80) + uVar42;
            puVar22 = puVar23 + uVar27 + (uStack_38 & 0xffffffffffffff80) + uVar42;
            uVar40 = (ulong)((uint)uStack_38 & 0x7f);
            goto code_r0x0016b843;
          }
        }
        uVar40 = (ulong)((uint)uStack_38 & 0xf);
        uVar37 = uStack_38 & 0xfffffffffffffff0;
        lVar26 = 0;
        puVar22 = puVar23 + uVar27 + uVar37 + uVar42;
        puVar31 = puVar30 + uVar27 + uVar37 + uVar42;
        do {
          lVar1 = lVar26 + uVar33 + uVar42;
          lVar34 = lVar26 + uVar33 + uVar42;
          lVar26 = lVar26 + 0x10;
          uVar6 = *(undefined8 *)((long)(puVar23 + uVar27 + lVar1) + 8);
          *(undefined8 *)(puVar30 + uVar27 + lVar34) = *(undefined8 *)(puVar23 + uVar27 + lVar1);
          *(undefined8 *)((long)(puVar30 + uVar27 + lVar34) + 8) = uVar6;
        } while ((uVar35 & 0xfffffffffffffff0) - uVar33 != lVar26);
        if (uStack_38 == uVar37) {
          return;
        }
      }
code_r0x0016b843:
      uVar33 = 0;
      do {
        puVar31[uVar33] = puVar22[uVar33];
        uVar33 = uVar33 + 1;
      } while (uVar40 != uVar33);
      return;
    }
    lVar26 = 0;
    if (bVar4 != 1) {
      lVar26 = (ulong)(bVar4 != 2) + 1;
    }
    if ((*(uint *)(param_1 + 0xcc) & 0x10000) == 0) {
      if (param_3 == 0) {
        puVar25 = (uint *)(lVar26 * 0x18 + 0xef77f8 + (ulong)bVar29 * 4);
      }
      else {
        puVar25 = (uint *)(lVar26 * 0xc + 0xef7864 + (ulong)(bVar29 >> 1) * 4);
      }
    }
    else if (param_3 == 0) {
      puVar25 = (uint *)(png_combine_row_row_mask + (ulong)uVar32 * 4 + lVar26 * 0x18);
    }
    else {
      puVar25 = (uint *)(png_combine_row_display_mask + (ulong)(bVar29 >> 1) * 4 + lVar26 * 0xc);
    }
    lVar26 = 0;
    cVar24 = (char)*puVar25;
    uVar39 = *puVar25;
    while( true ) {
      if (cVar24 != '\0') {
        if ((uVar39 & 0xff) == 0xff) {
          bVar29 = *(byte *)(lVar1 + lVar26);
        }
        else {
          bVar29 = *(byte *)(lVar1 + lVar26) & (byte)uVar39 |
                   ~(byte)uVar39 & *(byte *)(param_2 + lVar26);
        }
        *(byte *)(param_2 + lVar26) = bVar29;
      }
      bVar44 = uVar40 < 8 / bVar4;
      uVar40 = uVar40 - 8 / bVar4;
      if (bVar44 || uVar40 == 0) break;
      lVar26 = lVar26 + 1;
      cVar24 = (char)(uVar39 >> 8);
      uVar39 = uVar39 >> 8 | uVar39 << 0x18;
    }
  }
  if (pbVar41 != (byte *)0x0) {
    *pbVar41 = ~bVar38 & *pbVar41 | bVar43 & bVar38;
  }
  return;
}

