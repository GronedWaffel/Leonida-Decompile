/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 swri_audio_convert(uint *param_1,long param_2,long param_3,uint param_4)

{
  int iVar1;
  code *pcVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [64];
  undefined1 auVar19 [16];
  undefined1 auVar20 [64];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  uint uStack_48;
  
  uVar5 = *(uint *)(param_2 + 0x208);
  uVar7 = 1;
  uVar16 = uVar5;
  if (*(int *)(param_2 + 0x214) == 0) {
    uVar16 = 1;
    uVar7 = uVar5;
  }
  if (*param_1 != uVar5) {
    av_log(0,0,&UNK_0058c017,&UNK_005a571c,&UNK_0058dc16,0xda);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  uVar15 = 0;
  if (param_1[1] != 0) {
    if (*(int *)(param_3 + 0x214) == 0) {
      uVar10 = 1;
code_r0x004a3b66:
      uVar9 = 0;
      uVar15 = 0;
code_r0x004a3ca0:
      do {
        uVar15 = uVar15 | *(uint *)(param_3 + uVar9 * 8);
        uVar9 = uVar9 + 1;
      } while (uVar10 != uVar9);
    }
    else {
      uVar11 = *(uint *)(param_3 + 0x208);
      uVar10 = (ulong)uVar11;
      uVar15 = 0;
      if ((int)uVar11 < 1) goto code_r0x004a3cb0;
      if (uVar11 < 4) goto code_r0x004a3b66;
      if (uVar11 < 0x10) {
        uVar15 = 0;
        uVar12 = 0;
code_r0x004a3c48:
        auVar18 = ZEXT464(uVar15);
        uVar9 = (ulong)(uVar11 & 0x7ffffffc);
        do {
          auVar17 = vshufps_avx(*(undefined1 (*) [16])(param_3 + uVar12 * 8),
                                *(undefined1 (*) [16])(param_3 + 0x10 + uVar12 * 8),0x88);
          uVar12 = uVar12 + 4;
          auVar17 = vpor_avx(auVar18._0_16_,auVar17);
          auVar18 = ZEXT1664(auVar17);
        } while (uVar9 != uVar12);
        auVar19 = vpshufd_avx(auVar17,0xee);
        auVar17 = vpor_avx(auVar17,auVar19);
        auVar19 = vpshufd_avx(auVar17,0x55);
        auVar17 = vpor_avx(auVar17,auVar19);
        uVar15 = auVar17._0_4_;
        if ((uVar11 & 0x7ffffffc) != uVar11) goto code_r0x004a3ca0;
      }
      else {
        auVar17._0_12_ = ZEXT812(0);
        auVar17._12_4_ = 0;
        lVar6 = 0;
        auVar19._0_12_ = ZEXT812(0);
        auVar19._12_4_ = 0;
        auVar18 = ZEXT1264(ZEXT812(0));
        auVar20 = ZEXT1264(ZEXT812(0));
        uVar9 = (ulong)(uVar11 & 0x7ffffff0);
        do {
          auVar24 = vshufps_avx(*(undefined1 (*) [16])(param_3 + 0x20 + lVar6),
                                *(undefined1 (*) [16])(param_3 + 0x30 + lVar6),0x88);
          auVar22 = vshufps_avx(*(undefined1 (*) [16])(param_3 + lVar6),
                                *(undefined1 (*) [16])(param_3 + 0x10 + lVar6),0x88);
          auVar21 = vshufps_avx(*(undefined1 (*) [16])(param_3 + 0x40 + lVar6),
                                *(undefined1 (*) [16])(param_3 + 0x50 + lVar6),0x88);
          auVar23 = vshufps_avx(*(undefined1 (*) [16])(param_3 + 0x60 + lVar6),
                                *(undefined1 (*) [16])(param_3 + 0x70 + lVar6),0x88);
          lVar6 = lVar6 + 0x80;
          auVar17 = auVar17 | auVar22;
          auVar19 = auVar24 | auVar19;
          auVar21 = auVar18._0_16_ | auVar21;
          auVar18 = ZEXT1664(auVar21);
          auVar23 = auVar20._0_16_ | auVar23;
          auVar20 = ZEXT1664(auVar23);
        } while ((ulong)(uVar11 >> 4) << 7 != lVar6);
        auVar23 = auVar23 | auVar21 | auVar19 | auVar17;
        auVar17 = vshufps_avx(auVar23,auVar23,0xee);
        auVar23 = auVar23 | auVar17;
        auVar17 = vshufps_avx(auVar23,auVar23,0x55);
        uVar15 = auVar23._0_4_ | auVar17._0_4_;
        if ((uVar11 & 0x7ffffff0) != uVar11) {
          uVar12 = uVar9;
          if ((uVar11 & 0xc) != 0) goto code_r0x004a3c48;
          goto code_r0x004a3ca0;
        }
      }
    }
    uVar15 = uVar15 & param_1[1];
  }
code_r0x004a3cb0:
  if ((int)uVar16 < 1 || param_1[2] == 0) goto code_r0x004a3e17;
  if (uVar16 < 4) {
    uVar10 = 0;
    uVar11 = 0;
code_r0x004a3e00:
    do {
      uVar11 = uVar11 | *(uint *)(param_2 + uVar10 * 8);
      uVar10 = uVar10 + 1;
    } while (uVar16 != uVar10);
  }
  else if (uVar16 < 0x10) {
    uVar11 = 0;
    uVar9 = 0;
code_r0x004a3da2:
    auVar18 = ZEXT464(uVar11);
    uVar10 = (ulong)(uVar16 & 0x7ffffffc);
    do {
      auVar17 = vshufps_avx(*(undefined1 (*) [16])(param_2 + uVar9 * 8),
                            *(undefined1 (*) [16])(param_2 + 0x10 + uVar9 * 8),0x88);
      uVar9 = uVar9 + 4;
      auVar17 = vpor_avx(auVar18._0_16_,auVar17);
      auVar18 = ZEXT1664(auVar17);
    } while (uVar10 != uVar9);
    auVar19 = vpshufd_avx(auVar17,0xee);
    auVar17 = vpor_avx(auVar17,auVar19);
    auVar19 = vpshufd_avx(auVar17,0x55);
    auVar17 = vpor_avx(auVar17,auVar19);
    uVar11 = auVar17._0_4_;
    if ((uVar16 & 0x7ffffffc) != uVar16) goto code_r0x004a3e00;
  }
  else {
    auVar18 = ZEXT1664((undefined1  [16])0x0);
    lVar6 = 0;
    auVar20 = ZEXT1664((undefined1  [16])0x0);
    auVar22._0_12_ = ZEXT812(0);
    auVar22._12_4_ = 0;
    auVar24._0_12_ = ZEXT812(0);
    auVar24._12_4_ = 0;
    uVar10 = (ulong)(uVar16 & 0x7ffffff0);
    do {
      auVar19 = vshufps_avx(*(undefined1 (*) [16])(param_2 + 0x20 + lVar6),
                            *(undefined1 (*) [16])(param_2 + 0x30 + lVar6),0x88);
      auVar17 = vshufps_avx(*(undefined1 (*) [16])(param_2 + lVar6),
                            *(undefined1 (*) [16])(param_2 + 0x10 + lVar6),0x88);
      auVar21 = vshufps_avx(*(undefined1 (*) [16])(param_2 + 0x40 + lVar6),
                            *(undefined1 (*) [16])(param_2 + 0x50 + lVar6),0x88);
      auVar23 = vshufps_avx(*(undefined1 (*) [16])(param_2 + 0x60 + lVar6),
                            *(undefined1 (*) [16])(param_2 + 0x70 + lVar6),0x88);
      lVar6 = lVar6 + 0x80;
      auVar17 = vpor_avx(auVar18._0_16_,auVar17);
      auVar18 = ZEXT1664(auVar17);
      auVar19 = vpor_avx(auVar19,auVar20._0_16_);
      auVar20 = ZEXT1664(auVar19);
      auVar22 = auVar22 | auVar21;
      auVar24 = auVar24 | auVar23;
    } while ((ulong)(uVar16 >> 4 & 0x7ffffff) << 7 != lVar6);
    auVar17 = vpor_avx(auVar19,auVar17);
    auVar24 = auVar24 | auVar22 | auVar17;
    auVar17 = vshufps_avx(auVar24,auVar24,0xee);
    auVar24 = auVar24 | auVar17;
    auVar17 = vshufps_avx(auVar24,auVar24,0x55);
    uVar11 = auVar24._0_4_ | auVar17._0_4_;
    if ((uVar16 & 0x7ffffff0) != uVar16) {
      uVar9 = uVar10;
      if ((uVar16 & 0xc) == 0) goto code_r0x004a3e00;
      goto code_r0x004a3da2;
    }
  }
  uVar15 = uVar15 | uVar11 & param_1[2];
code_r0x004a3e17:
  iVar8 = uVar7 * *(int *)(param_2 + 0x20c);
  uStack_48 = 0;
  if (((*(code **)(param_1 + 6) != (code *)0x0) && (*(long *)(param_1 + 8) == 0)) && (uVar15 == 0))
  {
    uStack_48 = param_4 & 0xfffffff0;
    if (0xf < (int)param_4) {
      if (*(int *)(param_2 + 0x214) == *(int *)(param_3 + 0x214)) {
        if (0 < (int)uVar16) {
          uVar10 = (ulong)uVar16;
          lVar6 = param_3;
          lVar13 = param_2;
          do {
            uVar5 = uStack_48;
            if (*(int *)(param_2 + 0x214) == 0) {
              uVar5 = *(int *)(param_2 + 0x208) * uStack_48;
            }
            (**(code **)(param_1 + 6))(lVar13,lVar6,uVar5);
            lVar6 = lVar6 + 8;
            lVar13 = lVar13 + 8;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
      }
      else {
        (**(code **)(param_1 + 6))(param_2,param_3,uStack_48);
      }
    }
    if (uStack_48 == param_4) {
      return 0;
    }
    uVar5 = *param_1;
  }
  if (0 < (int)uVar5) {
    puVar14 = param_1 + 0xc;
    lVar6 = 0;
    do {
      if (*(long *)(param_1 + 8) == 0) {
        uVar16 = (uint)lVar6;
        iVar1 = *(int *)(param_3 + 0x214);
joined_r0x004a3f6f:
        iVar4 = 1;
        if (iVar1 == 0) {
          iVar4 = *(int *)(param_3 + 0x208);
        }
        iVar4 = iVar4 * *(int *)(param_3 + 0x20c);
        lVar13 = *(long *)(param_2 + lVar6 * 8);
        puVar3 = *(uint **)(param_3 + (ulong)uVar16 * 8);
      }
      else {
        uVar16 = *(uint *)(*(long *)(param_1 + 8) + lVar6 * 4);
        if (-1 < (int)uVar16) {
          iVar1 = *(int *)(param_3 + 0x214);
          goto joined_r0x004a3f6f;
        }
        iVar4 = 0;
        lVar13 = *(long *)(param_2 + lVar6 * 8);
        puVar3 = param_1 + 10;
      }
      if (lVar13 != 0) {
        (**(code **)(param_1 + 4))
                  (puVar14,lVar13 + (int)(uStack_48 * iVar8),
                   (long)puVar3 + (long)(int)(iVar4 * uStack_48),iVar4,iVar8,
                   lVar13 + (int)(param_4 * iVar8));
        uVar5 = *param_1;
      }
      lVar6 = lVar6 + 1;
      puVar14 = puVar14 + 5;
    } while (lVar6 < (int)uVar5);
  }
  return 0;
}

