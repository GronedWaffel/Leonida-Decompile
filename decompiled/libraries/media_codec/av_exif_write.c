/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int av_exif_write(undefined8 param_1,long *param_2,long *param_3,int param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  long *plVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  undefined *puVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  long *plVar15;
  undefined8 uVar16;
  undefined1 *puVar17;
  long *plVar18;
  bool bVar19;
  undefined1 auVar20 [16];
  long lStack_258;
  undefined8 uStack_250;
  undefined4 uStack_244;
  undefined8 uStack_240;
  ulong uStack_238;
  undefined4 *puStack_230;
  long lStack_228;
  undefined4 *puStack_220;
  uint uStack_218;
  uint uStack_20c;
  long *plStack_208;
  long *plStack_200;
  undefined1 auStack_1f8 [32];
  undefined1 auStack_1d8 [32];
  undefined1 auStack_1b8 [32];
  undefined1 auStack_198 [32];
  undefined1 auStack_178 [32];
  undefined1 auStack_158 [32];
  undefined1 auStack_138 [32];
  undefined1 auStack_118 [32];
  undefined1 auStack_f8 [32];
  undefined1 auStack_d8 [32];
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [32];
  
  auVar20._0_12_ = ZEXT812(0);
  auVar20._12_4_ = 0;
  lStack_258 = 0;
  plStack_208 = (long *)0x0;
  auStack_138 = ZEXT1632(auVar20);
  auStack_1b8 = ZEXT1632(auVar20);
  auStack_1f8 = ZEXT1632(auVar20);
  auStack_1d8 = auStack_1f8;
  auStack_198 = auStack_1b8;
  auStack_178 = auStack_1b8;
  auStack_158 = auStack_1b8;
  auStack_118 = auStack_138;
  if (*param_3 != 0) {
    iVar5 = -0x16;
    plVar18 = (long *)0x0;
    goto code_r0x001d0da8;
  }
  plStack_200 = param_3;
  exif_get_ifd_size(param_2);
  uStack_244 = 1;
  if (3 < param_4 - 1U) {
code_r0x001d0ad0:
    lVar10 = 0;
    goto code_r0x001d0ae0;
  }
  switch(param_4) {
  case 1:
    goto code_r0x001d0ad0;
  case 2:
    uStack_250 = CONCAT71((int7)((ulong)(&UNK_00f0dce0 +
                                        *(int *)(&UNK_00f0dce0 + (ulong)(param_4 - 1U) * 4)) >> 8),1
                         );
    lVar10 = 0;
    uStack_244 = 0;
    goto code_r0x001d0ae9;
  case 3:
    lVar10 = 4;
    break;
  case 4:
    lVar10 = 6;
  }
code_r0x001d0ae0:
  uStack_250 = 0;
code_r0x001d0ae9:
  iVar5 = av_buffer_realloc(&lStack_258);
  if (iVar5 < 0) {
    plVar18 = (long *)0x0;
    goto code_r0x001d0da8;
  }
  if (param_4 == 3) {
    **(undefined4 **)(lStack_258 + 8) = 0;
  }
  else if (param_4 == 4) {
    **(undefined4 **)(lStack_258 + 8) = 0x66697845;
    *(undefined2 *)(*(long *)(lStack_258 + 8) + 4) = 0;
  }
  if ((*(long *)(lStack_258 + 8) == 0) ||
     (uVar8 = (int)*(undefined8 *)(lStack_258 + 0x10) - (int)lVar10, (uVar8 & 0x80000000) != 0)) {
    av_log(0,0,&UNK_0058c017,&UNK_0059519e,&UNK_005af754,0x97);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  puStack_220 = (undefined4 *)(*(long *)(lStack_258 + 8) + lVar10);
  uVar8 = uVar8 & 0x7fffffff;
  lStack_228 = (long)puStack_220 + (ulong)uVar8;
  uStack_218 = 0;
  puStack_230 = puStack_220;
  if (param_4 - 3U < 0xfffffffe) {
    if (uVar8 < 4) {
code_r0x001d0bd9:
      uStack_218 = 1;
    }
    else {
      *puStack_220 = 0x2a4949;
      puStack_230 = puStack_220 + 1;
      if ((char)uStack_250 == '\0') {
        if (uVar8 < 8) goto code_r0x001d0bd9;
        puStack_220[1] = 8;
      }
      else {
        if (uVar8 < 8) goto code_r0x001d0bd9;
        puStack_220[1] = 0x8000000;
      }
      puStack_230 = puStack_220 + 2;
    }
  }
  plVar15 = (long *)0x0;
  iVar12 = 0;
  uStack_238 = 0;
  plVar18 = (long *)0x0;
  uStack_240 = param_1;
code_r0x001d0c10:
  do {
    iVar5 = -0x16;
    if (param_2 == (long *)0x0) {
code_r0x001d0d5a:
      puVar17 = auStack_78;
      auStack_78 = ZEXT1232(ZEXT812(0));
      auStack_58 = auStack_78;
      av_strerror(iVar5,puVar17,0x40);
      puVar11 = &UNK_005a0472;
      uVar16 = uStack_240;
      goto code_r0x001d0d98;
    }
    if ((ulong)*(uint *)(param_2 + 1) != 0) {
      if (*param_2 == 0) goto code_r0x001d0d5a;
      lVar14 = *param_2 + 0x18;
      iVar5 = 1;
      lVar10 = 0;
      do {
        if (*(short *)(lVar14 + -0x18) == (short)(-iVar12 - 4U)) {
          iVar9 = (int)lVar10;
          if (iVar5 - iVar9 < 0) {
            iVar5 = iVar5 - iVar9;
            goto code_r0x001d0d5a;
          }
          if (iVar5 != iVar9) {
            uStack_20c = -iVar12 - 4U & 0xffff;
            av_log(uStack_240,0x30,&UNK_005a182f);
            bVar19 = plVar15 == (long *)0x0;
            plVar4 = param_2;
            plVar15 = plVar18;
            if ((bVar19) &&
               (plStack_208 = (long *)av_exif_clone_ifd(param_2), plVar4 = plStack_208,
               plVar15 = plStack_208, plStack_208 == (long *)0x0)) {
              plVar18 = (long *)0x0;
              goto code_r0x001d0eb1;
            }
            param_2 = plVar4;
            puVar7 = (undefined8 *)av_exif_clone_ifd(lVar14);
            plVar18 = plVar15;
            if (puVar7 == (undefined8 *)0x0) goto code_r0x001d0eb1;
            uVar16 = puVar7[1];
            iVar9 = (int)uStack_238;
            lVar10 = (long)iVar9 * 0x10;
            *(undefined8 *)(auStack_1f8 + lVar10) = *puVar7;
            *(undefined8 *)(auStack_1f8 + lVar10 + 8) = uVar16;
            av_free(puVar7);
            iVar5 = exif_remove_entry(plVar15,uStack_20c,0x7fffffff);
            if (iVar5 < 0) goto code_r0x001d0d5a;
            uStack_238 = (ulong)(iVar9 + 1);
            iVar12 = iVar12 + 1;
            if (iVar12 == 0x10) goto code_r0x001d0eb1;
            goto code_r0x001d0c10;
          }
          break;
        }
        if (*(int *)(lVar14 + -0x14) == 0xd) {
          iVar5 = iVar5 + *(int *)(lVar14 + 8);
        }
        lVar10 = lVar10 + -1;
        lVar14 = lVar14 + 0x28;
      } while (-lVar10 != (ulong)*(uint *)(param_2 + 1));
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 != 0x10);
code_r0x001d0eb1:
  puVar3 = puStack_220;
  puVar2 = puStack_230;
  uVar16 = uStack_240;
  iVar5 = exif_write_ifd(uStack_240,&puStack_230,uStack_244,0,param_2);
  if (iVar5 < 0) {
    puVar17 = auStack_b8;
    auStack_b8 = ZEXT1232(ZEXT812(0));
    auStack_98 = auStack_b8;
    av_strerror(iVar5,puVar17,0x40);
    puVar11 = &UNK_0059bfe8;
code_r0x001d0d98:
    av_log(uVar16,0x10,puVar11,puVar17);
  }
  else {
    if (0 < (int)uStack_238) {
      puVar17 = auStack_1f8;
      uVar8 = iVar5 + ((int)puVar2 - (int)puVar3);
      uVar13 = uStack_238 & 0xffffffff;
      do {
        av_log(uStack_240,0x30,&UNK_005a63e4,uVar8);
        lVar10 = lStack_228 - (long)puStack_230;
        iVar12 = (int)puStack_220 - (int)puStack_230;
        iVar5 = (int)lVar10;
        if (-5 < iVar5) {
          iVar5 = -4;
        }
        if (-4 < iVar12) {
          iVar5 = iVar12;
        }
        bVar19 = 3 < lStack_228 - ((long)iVar5 + (long)puStack_230);
        if ((char)uStack_250 == '\0') {
          uVar6 = uVar8;
          if (bVar19 && -5 < lVar10) goto code_r0x001d0f87;
        }
        else if (bVar19 && -5 < lVar10) {
          uVar6 = uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 << 0x18;
code_r0x001d0f87:
          *(uint *)((long)iVar5 + (long)puStack_230) = uVar6;
        }
        uVar6 = (uint)(lStack_228 - (long)puStack_220);
        if ((int)uVar8 < (int)uVar6) {
          uVar6 = uVar8;
        }
        uStack_218 = (uint)(lStack_228 - (long)puStack_220 < (long)(int)uVar8);
        if ((int)uVar8 < 0) {
          uVar6 = 0;
        }
        puStack_230 = (undefined4 *)((long)(int)uVar6 + (long)puStack_220);
        iVar5 = exif_write_ifd(uStack_240,&puStack_230,uStack_244,0,puVar17);
        if (iVar5 < 0) {
          auStack_f8 = ZEXT1232(ZEXT812(0));
          auStack_d8 = auStack_f8;
          av_strerror(iVar5,auStack_f8,0x40);
          av_log(uStack_240,0x10,&UNK_005962ab,auStack_f8);
          goto code_r0x001d0da8;
        }
        uVar8 = uVar8 + iVar5;
        puVar17 = puVar17 + 0x10;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
    iVar5 = av_buffer_realloc(&lStack_258,
                              *(long *)(lStack_258 + 0x10) - (long)((int)uStack_238 * 0xc));
    if (-1 < iVar5) {
      iVar5 = 0;
      *plStack_200 = lStack_258;
    }
  }
code_r0x001d0da8:
  av_exif_free(plVar18);
  av_freep(&plStack_208);
  av_exif_free(auStack_1f8);
  av_exif_free(auStack_1f8 + 0x10);
  av_exif_free(auStack_1d8);
  av_exif_free(auStack_1d8 + 0x10);
  av_exif_free(auStack_1b8);
  av_exif_free(auStack_1b8 + 0x10);
  av_exif_free(auStack_198);
  av_exif_free(auStack_198 + 0x10);
  av_exif_free(auStack_178);
  av_exif_free(auStack_178 + 0x10);
  av_exif_free(auStack_158);
  av_exif_free(auStack_158 + 0x10);
  av_exif_free(auStack_138);
  av_exif_free(auStack_138 + 0x10);
  av_exif_free(auStack_118);
  av_exif_free(auStack_118 + 0x10);
  if (iVar5 < 0) {
    av_buffer_unref(&lStack_258);
  }
  return iVar5;
}

