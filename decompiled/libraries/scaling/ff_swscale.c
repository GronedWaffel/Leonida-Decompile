/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x003393d3) */

int ff_swscale(long param_1,ulong *param_2,ulong *param_3,int param_4,int param_5,byte *param_6,
              byte *param_7,uint param_8,int param_9)

{
  uint *puVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  bool bVar7;
  bool bVar8;
  code *pcVar9;
  sbyte sVar10;
  bool bVar11;
  bool bVar12;
  undefined *puVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  ushort uVar21;
  ushort uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  byte bVar26;
  ulong uVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  bool bVar40;
  int iStack_1ac;
  uint uStack_194;
  char cStack_148;
  undefined8 uStack_138;
  ulong uStack_130;
  ulong uStack_120;
  long lStack_118;
  long lStack_110;
  ulong uStack_108;
  undefined8 uStack_100;
  ulong uStack_f8;
  ulong uStack_f0;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  long lStack_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  ulong uStack_b8;
  ulong uStack_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  ulong uStack_80;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  long lStack_60;
  ulong uStack_58;
  ulong uStack_50;
  ulong uStack_48;
  ulong uStack_40;
  
  uStack_194 = *(uint *)(param_1 + 0x44);
  iVar31 = *(int *)(param_1 + 0x4c);
  uVar3 = *(uint *)(param_1 + 0x40);
  uVar23 = *(uint *)(param_1 + 0x10);
  lStack_68 = *(long *)(param_1 + 0xe30);
  bVar7 = param_9 < (int)uStack_194;
  uStack_b8 = (ulong)*(uint *)(param_1 + 0xe40);
  lStack_60 = *(long *)(param_1 + 0xe28);
  uStack_c0 = (ulong)*(uint *)(param_1 + 0xe44);
  uStack_f0 = *(ulong *)(param_1 + 0xcef8);
  uStack_100 = *(undefined8 *)(param_1 + 0xcf00);
  uVar5 = *(undefined8 *)(param_1 + 53000);
  uVar6 = *(undefined8 *)(param_1 + 0xcf10);
  uStack_120 = *(ulong *)(param_1 + 0xcf18);
  uStack_f8 = *(ulong *)(param_1 + 0xcf20);
  uStack_108 = *(ulong *)(param_1 + 0xcf28);
  lStack_110 = CONCAT44(lStack_110._4_4_,(uint)*(byte *)(param_1 + 0xec));
  uStack_b0 = uStack_108;
  uStack_a8 = uStack_f8;
  uStack_a0 = uStack_120;
  uStack_98 = uVar6;
  uStack_90 = uVar5;
  uStack_88 = uStack_100;
  uStack_80 = uStack_f0;
  lVar17 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x48));
  if (lVar17 == 0) goto code_r0x0033980c;
  bVar40 = true;
  if (*(int *)(lVar17 + 0x28) - 0xfU < 0xfffffffa) {
    lVar17 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x48));
    if (lVar17 == 0) goto code_r0x00339899;
    bVar40 = *(int *)(lVar17 + 0x28) == 0x10;
  }
  uVar14 = *(uint *)(param_1 + 0xe68);
  uStack_c8 = (ulong)*(int *)(param_1 + 0x1c4);
  iVar36 = *(int *)(param_1 + 0x1c8);
  iVar29 = *(int *)(param_1 + 0x1c0);
  iVar15 = *(int *)(param_1 + 0x48);
  iStack_e8 = *(int *)(param_1 + 0xdf0);
  iVar34 = *(int *)(param_1 + 0xde0);
  lVar17 = *(long *)(param_1 + 0x1d0);
  iVar25 = *(int *)(param_1 + 0x1cc);
  iVar33 = *(int *)(param_1 + 0xde4);
  lStack_d0 = *(long *)(param_1 + 0x1d8);
  iStack_e4 = iVar31;
  lVar18 = av_pix_fmt_desc_get(iVar15);
  if (lVar18 == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x38d);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  if (*(byte *)(lVar18 + 8) < 2) {
    if (2 < iVar15 - 9U) goto code_r0x00338a1d;
code_r0x00338a53:
    uStack_58 = *param_2;
    uVar37 = (uint)*param_3;
    uStack_130 = (ulong)uVar37 << 0x20;
    uStack_138 = (ulong)uVar37;
    uVar28 = uVar37;
    uStack_50 = uStack_58;
    uStack_48 = uStack_58;
    uStack_40 = uStack_58;
  }
  else {
    if ((iVar15 - 9U < 3) || ((*(ulong *)(lVar18 + 0x10) & 0x10) == 0)) goto code_r0x00338a53;
code_r0x00338a1d:
    uStack_58 = *param_2;
    uStack_50 = param_2[1];
    uStack_48 = param_2[2];
    uStack_40 = param_2[3];
    uStack_130 = param_3[1];
    uStack_138._4_4_ = (uint)(*param_3 >> 0x20);
    uVar37 = uStack_138._4_4_;
    uVar28 = (uint)uStack_130;
    uStack_138 = *param_3;
  }
  uVar37 = uVar37 << (*(byte *)(param_1 + 0xf8) & 0x1f);
  uVar28 = uVar28 << (*(byte *)(param_1 + 0xf8) & 0x1f);
  uStack_138 = CONCAT44(uVar37,(undefined4)uStack_138);
  uStack_130 = CONCAT44(uStack_130._4_4_,uVar28);
  if ((((((*param_7 & 0xf) != 0) || ((param_7[4] & 0xf) != 0)) || ((param_7[8] & 0xf) != 0)) ||
      ((param_7[0xc] & 0xf) != 0)) && ((uVar23 & 0x1000) != 0)) {
    lVar18 = *(long *)(param_1 + 0x78);
    if (*(long *)(param_1 + 0x78) == 0) {
      lVar18 = param_1;
    }
    LOCK();
    iVar31 = *(int *)(lVar18 + 0xcfd8);
    *(int *)(lVar18 + 0xcfd8) = 1;
    UNLOCK();
    if (iVar31 == 0) {
      av_log(param_1,0x18,&UNK_005aaff8);
    }
  }
  if ((((((*param_6 & 0xf) != 0) || ((param_6[8] & 0xf) != 0)) ||
       (((param_6[0x10] & 0xf) != 0 || (((uStack_58 & 0xf) != 0 || ((uStack_50 & 0xf) != 0)))))) ||
      ((uStack_48 & 0xf) != 0)) ||
     (((((uStack_138 & 0xf) != 0 || ((uVar37 & 0xf) != 0)) || ((uVar28 & 0xf) != 0)) ||
      ((uStack_130 & 0xf00000000) != 0)))) {
    lVar18 = *(long *)(param_1 + 0x78);
    uVar19 = av_get_cpu_flags();
    if (((uVar23 & 0x1000) != 0) && ((uVar19 & 0x10) != 0)) {
      if (lVar18 == 0) {
        lVar18 = param_1;
      }
      LOCK();
      iVar31 = *(int *)(lVar18 + 0xcfd8);
      *(int *)(lVar18 + 0xcfd8) = 1;
      UNLOCK();
      if (iVar31 == 0) {
        av_log(param_1,0x18,&UNK_005a096f);
      }
    }
  }
  lVar18 = (long)iVar25 * 0x98;
  iVar31 = -param_5 >> ((uint)lStack_110 & 0x1f);
  if (0 < (int)param_8 || bVar7) {
    iVar34 = -1;
    uStack_194 = param_9 + param_8;
    iVar33 = -1;
    uVar14 = param_8;
  }
  else if (param_4 == 0) {
    uVar14 = 0;
    iVar33 = -1;
    iVar34 = -1;
  }
  iVar15 = param_4 >> ((uint)lStack_110 & 0x1f);
  lStack_118 = CONCAT44(lStack_118._4_4_,iVar31);
  if (!bVar40) {
    *(undefined8 **)(param_1 + 0xce88) = &sws_pb_64;
    *(undefined8 **)(param_1 + 0xce80) = &sws_pb_64;
  }
  lStack_110 = lVar17 + lVar18;
  ff_init_vscale_pfn(param_1,uStack_f0,uStack_100,uVar5,uVar6,uStack_120,uStack_f8,uStack_108,
                     *(undefined4 *)(param_1 + 0xce90));
  ff_init_slice_from_src
            (lVar17,&uStack_58,&uStack_138,*(undefined4 *)(param_1 + 0x38),param_4,param_5,iVar15,
             -iVar31,1);
  ff_init_slice_from_src
            (lVar17 + -0x98 + lVar18,param_6,param_7,*(undefined4 *)(param_1 + 0x40),uVar14,param_9,
             (int)uVar14 >> (*(byte *)(param_1 + 0xf4) & 0x1f),
             -(-param_9 >> (*(byte *)(param_1 + 0xf4) & 0x1f)),0 < (int)param_8 || bVar7);
  if (param_4 == 0) {
    lVar20 = lVar17 + lVar18;
    *(int *)(lVar20 + -0x114) = iVar34 + 1;
    *(int *)(lVar20 + -0xf4) = iVar33 + 1;
    *(int *)(lVar20 + -0xd4) = iVar33 + 1;
    *(int *)(lVar20 + -0xb4) = iVar34 + 1;
    *(undefined4 *)(lVar20 + -0xb0) = 0;
    *(undefined4 *)(lVar20 + -0xd0) = 0;
    *(undefined4 *)(lVar20 + -0xf0) = 0;
    *(undefined4 *)(lVar20 + -0x110) = 0;
    *(uint *)(lVar20 + -0x130) = uVar3;
    if ((int)uVar14 < (int)uStack_194) goto code_r0x00338d47;
code_r0x00339332:
    uVar19 = (ulong)uVar14;
  }
  else {
    if ((int)uStack_194 <= (int)uVar14) goto code_r0x00339332;
code_r0x00338d47:
    uVar37 = param_5 + param_4;
    uVar19 = (ulong)(int)uVar14;
    bVar7 = true;
    bVar11 = true;
    lStack_70 = lVar17 + -0x130 + lVar18;
    uStack_120 = uStack_c8 & 0xffffffff;
    iStack_d4 = 1 - (int)uStack_b8;
    iStack_d8 = 1 - (int)uStack_c0;
    uVar23 = iVar15 - (int)lStack_118;
    iStack_e0 = iVar29 - iVar36;
    lStack_78 = lStack_d0 + (long)iVar36 * 0x28;
    iStack_dc = iVar36 - (int)uStack_c8;
    lStack_118 = lStack_d0 + uStack_c8 * 0x28;
    do {
      uVar28 = *(uint *)(param_1 + 0x3c);
      iVar31 = *(int *)(lStack_60 + uVar19 * 4);
      uVar39 = (uint)uVar19;
      uVar38 = (int)uVar39 >> (*(byte *)(param_1 + 0xf4) & 0x1f);
      if (iVar31 < iStack_d4) {
        iVar31 = iStack_d4;
      }
      uVar16 = ~(-1 << (*(byte *)(param_1 + 0xf4) & 0x1f)) | uVar39;
      uVar24 = *(int *)(param_1 + 0x44) - 1;
      if ((int)uVar16 < (int)uVar24) {
        uVar24 = uVar16;
      }
      iVar15 = *(int *)(lStack_60 + (long)(int)uVar24 * 4);
      iVar25 = *(int *)(lStack_68 + (long)(int)uVar38 * 4);
      uVar24 = iVar31 + (int)uStack_b8;
      if (iVar15 < iStack_d4) {
        iVar15 = iStack_d4;
      }
      if (iVar25 < iStack_d8) {
        iVar25 = iStack_d8;
      }
      if ((int)uVar28 < (int)uVar24) {
        uVar24 = uVar28;
      }
      uVar16 = iVar15 + (int)uStack_b8;
      if ((int)uVar28 < (int)uVar16) {
        uVar16 = uVar28;
      }
      uVar28 = iVar25 + (int)uStack_c0;
      if ((int)*(uint *)(param_1 + 0xbc) < (int)uVar28) {
        uVar28 = *(uint *)(param_1 + 0xbc);
      }
      if ((iVar34 < iVar31) && (bVar7 = false, iVar34 != iVar31 + -1)) {
        *(int *)(lStack_110 + -0x114) = iVar31;
        *(int *)(lStack_110 + -0xb4) = iVar31;
        *(undefined4 *)(lStack_110 + -0xb0) = 0;
        *(undefined4 *)(lStack_110 + -0x110) = 0;
        bVar7 = true;
      }
      if ((iVar33 < iVar25) && (bVar11 = false, iVar33 != iVar25 + -1)) {
        *(int *)(lStack_110 + -0xf4) = iVar25;
        *(int *)(lStack_110 + -0xd4) = iVar25;
        *(undefined4 *)(lStack_110 + -0xd0) = 0;
        *(undefined4 *)(lStack_110 + -0xf0) = 0;
        bVar11 = true;
      }
      if (((int)uVar37 < (int)uVar16) ||
         (-((int)-uVar37 >> (*(byte *)(param_1 + 0xec) & 0x1f)) < (int)uVar28)) {
        bVar12 = false;
        uVar24 = uVar37;
        uVar28 = uVar23;
      }
      else {
        bVar12 = true;
      }
      iVar34 = uVar24 - 1;
      if (*(int *)(lStack_110 + -0x118) <= iVar34 - iVar31) {
        av_log(0,0,&UNK_0058c017,&UNK_005953a7,&UNK_005a1c9f,0x1da);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar9 = (code *)invalidInstructionException();
        (*pcVar9)();
      }
      iVar33 = uVar28 - 1;
      if (*(int *)(lStack_110 + -0xf8) <= iVar33 - iVar25) {
        av_log(0,0,&UNK_0058c017,&UNK_00597847,&UNK_005a1c9f,0x1db);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar9 = (code *)invalidInstructionException();
        (*pcVar9)();
      }
      iVar35 = *(int *)(lStack_110 + -0x110) + *(int *)(lStack_110 + -0x114);
      iVar15 = iVar35;
      iVar30 = iVar34;
      if (!bVar7 && iVar35 < (int)uVar24) {
        if (iVar35 < iVar31) {
          iVar15 = iVar31;
        }
        uVar16 = *(int *)(lStack_110 + -0x118) + iVar31;
        if ((int)uVar37 <= (int)uVar16) {
          uVar16 = uVar37;
        }
        iVar30 = uVar16 - 1;
      }
      iVar32 = *(int *)(lStack_110 + -0xf0) + *(int *)(lStack_110 + -0xf4);
      iVar31 = iVar33;
      iStack_1ac = iVar32;
      if (!bVar11 && iVar32 < (int)uVar28) {
        if (iVar32 < iVar25) {
          iStack_1ac = iVar25;
        }
        iVar25 = *(int *)(lStack_110 + -0xf8) + iVar25;
        iVar31 = -((int)-uVar37 >> (*(byte *)(param_1 + 0xec) & 0x1f));
        if (iVar25 <= iVar31) {
          iVar31 = iVar25;
        }
        iVar31 = iVar31 + -1;
      }
      uStack_100 = CONCAT44(uStack_100._4_4_,iVar32);
      bVar8 = 0 < (int)uStack_120;
      uStack_108 = (ulong)uVar38;
      uStack_f8 = (ulong)uVar24;
      uStack_f0 = (ulong)uVar28;
      ff_rotate_slice(lStack_70,iVar30,iVar31);
      if (iVar35 < (int)uStack_f8 && bVar8) {
        uVar27 = uStack_120;
        lVar17 = lStack_d0;
        do {
          (**(code **)(lVar17 + 0x20))(param_1,lVar17,iVar15,(iVar30 - iVar15) + 1);
          lVar17 = lVar17 + 0x28;
          uVar27 = uVar27 - 1;
        } while (uVar27 != 0);
      }
      if ((int)uStack_100 < (int)uStack_f0 && (int)uStack_c8 < iVar36) {
        lVar17 = lStack_118;
        iVar15 = iStack_dc;
        do {
          (**(code **)(lVar17 + 0x20))(param_1,lVar17,iStack_1ac,(iVar31 - iStack_1ac) + 1);
          lVar17 = lVar17 + 0x28;
          iVar15 = iVar15 + -1;
        } while (iVar15 != 0);
      }
      if (!bVar12) goto code_r0x00339345;
      ff_updateMMXDitherTables(param_1,uVar19 & 0xffffffff);
      *(undefined4 *)(param_1 + 0xbe10) = *(undefined4 *)(param_1 + 0x40);
      if (bVar40) {
        *(undefined1 **)(param_1 + 0xce80) = ff_dither_8x8_128 + (ulong)((uint)uStack_108 & 7) * 8;
        *(undefined1 **)(param_1 + 0xce88) = ff_dither_8x8_128 + (ulong)(uVar39 & 7) * 8;
        iVar31 = *(int *)(param_1 + 0x44);
      }
      else {
        iVar31 = *(int *)(param_1 + 0x44);
      }
      iVar15 = iStack_e0;
      lVar17 = lStack_78;
      if ((long)iVar31 + -2 <= (long)uVar19) {
        ff_sws_init_output_funcs
                  (param_1,&uStack_80,&uStack_88,&uStack_90,&uStack_98,&uStack_a0,&uStack_a8,
                   &uStack_b0);
        ff_init_vscale_pfn(param_1,uStack_80,uStack_88,uStack_90,uStack_98,uStack_a0,uStack_a8,
                           uStack_b0,0);
        iVar15 = iStack_e0;
        lVar17 = lStack_78;
      }
      iStack_e0 = iVar15;
      lStack_78 = lVar17;
      if (iVar36 < iVar29) {
        do {
          (**(code **)(lVar17 + 0x20))(param_1,lVar17,uVar19 & 0xffffffff,1);
          lVar17 = lVar17 + 0x28;
          iVar15 = iVar15 + -1;
        } while (iVar15 != 0);
      }
      uVar19 = uVar19 + 1;
    } while (uStack_194 != (uint)uVar19);
    uVar19 = (ulong)uStack_194;
  }
code_r0x00339345:
  iVar31 = iStack_e4;
  lVar17 = av_pix_fmt_desc_get(iStack_e4);
  if (lVar17 == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x396);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  iVar36 = (int)uVar19;
  if ((1 < *(byte *)(lVar17 + 8)) && ((*(byte *)(lVar17 + 0x10) & 0x10) != 0)) {
    lVar17 = av_pix_fmt_desc_get(iVar31);
    if (lVar17 == 0) {
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,900);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar9 = (code *)invalidInstructionException();
      (*pcVar9)();
    }
    if (((iVar31 != 0xb) && ((*(byte *)(lVar17 + 0x10) & 0x80) == 0)) || (iStack_e8 != 0))
    goto code_r0x00339369;
    lVar17 = av_pix_fmt_desc_get(iVar31);
    if (lVar17 == 0) {
code_r0x00339899:
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x2ed);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar9 = (code *)invalidInstructionException();
      (*pcVar9)();
    }
    iVar15 = uVar14 - param_8;
    iVar29 = iVar36 - uVar14;
    if (*(int *)(lVar17 + 0x28) != 0x10) {
      lVar17 = av_pix_fmt_desc_get(iVar31);
      if (lVar17 == 0) {
code_r0x0033980c:
        av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x2fb);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar9 = (code *)invalidInstructionException();
        (*pcVar9)();
      }
      if (*(int *)(lVar17 + 0x28) - 0xfU < 0xfffffffa) {
        lVar17 = av_pix_fmt_desc_get(iVar31);
        puVar13 = PTR_memset_0058b470;
        if (lVar17 == 0) {
          av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x2f4);
          (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
          pcVar9 = (code *)invalidInstructionException();
          (*pcVar9)();
        }
        if (*(int *)(lVar17 + 0x28) != 0x20) {
          if (0 < iVar29) {
            iVar31 = *(int *)(param_7 + 0xc);
            lVar17 = (long)iVar15 * (long)iVar31 + *(long *)(param_6 + 0x18);
            do {
              (*(code *)puVar13)(lVar17,0xff,(long)(int)uVar3);
              lVar17 = lVar17 + iVar31;
              iVar29 = iVar29 + -1;
            } while (iVar29 != 0);
          }
          goto code_r0x00339369;
        }
        lVar18 = av_pix_fmt_desc_get(iVar31);
        uVar4 = *(undefined4 *)(lVar18 + 100);
        lVar17 = *(long *)(param_6 + 0x18);
        iVar25 = *(int *)(param_7 + 0xc);
        lVar20 = av_pix_fmt_desc_get(iVar31);
        if (lVar20 != 0) {
          bVar26 = (byte)uVar4;
          sVar10 = (bVar26 < 0x21) * (' ' - bVar26);
          uVar23 = 0x3f800000;
          if ((*(byte *)(lVar18 + 0x11) & 2) == 0) {
            uVar23 = (uint)(-1 << sVar10) >> sVar10;
          }
          uVar37 = uVar23 >> 0x18 | (uVar23 & 0xff0000) >> 8 | (uVar23 & 0xff00) << 8 |
                   uVar23 << 0x18;
          if ((*(byte *)(lVar20 + 0x10) & 1) == 0) {
            uVar37 = uVar23;
          }
          if ((0 < iVar29) && (0 < (int)uVar3)) {
            uVar28 = uVar3 & 0x7ffffffc;
            lVar17 = lVar17 + iVar15 * iVar25;
            iVar31 = 0;
            uVar23 = uVar3 & 0x7fffffe0;
            do {
              if (uVar3 < 4) {
                uVar19 = 0;
code_r0x003395a0:
                do {
                  *(uint *)(lVar17 + uVar19 * 4) = uVar37;
                  uVar19 = uVar19 + 1;
                } while (uVar3 != uVar19);
              }
              else if (uVar3 < 0x20) {
                uVar19 = 0;
code_r0x00339580:
                do {
                  puVar1 = (uint *)(lVar17 + uVar19 * 4);
                  *puVar1 = uVar37;
                  puVar1[1] = uVar37;
                  puVar1[2] = uVar37;
                  puVar1[3] = uVar37;
                  uVar19 = uVar19 + 4;
                } while (uVar28 != uVar19);
                uVar19 = (ulong)uVar28;
                if (uVar28 != uVar3) goto code_r0x003395a0;
              }
              else {
                lVar18 = 0;
                do {
                  puVar1 = (uint *)(lVar17 + lVar18);
                  *puVar1 = uVar37;
                  puVar1[1] = uVar37;
                  puVar1[2] = uVar37;
                  puVar1[3] = uVar37;
                  puVar1[4] = uVar37;
                  puVar1[5] = uVar37;
                  puVar1[6] = uVar37;
                  puVar1[7] = uVar37;
                  puVar1 = (uint *)(lVar17 + 0x20 + lVar18);
                  *puVar1 = uVar37;
                  puVar1[1] = uVar37;
                  puVar1[2] = uVar37;
                  puVar1[3] = uVar37;
                  puVar1[4] = uVar37;
                  puVar1[5] = uVar37;
                  puVar1[6] = uVar37;
                  puVar1[7] = uVar37;
                  puVar1 = (uint *)(lVar17 + 0x40 + lVar18);
                  *puVar1 = uVar37;
                  puVar1[1] = uVar37;
                  puVar1[2] = uVar37;
                  puVar1[3] = uVar37;
                  puVar1[4] = uVar37;
                  puVar1[5] = uVar37;
                  puVar1[6] = uVar37;
                  puVar1[7] = uVar37;
                  puVar1 = (uint *)(lVar17 + 0x60 + lVar18);
                  *puVar1 = uVar37;
                  puVar1[1] = uVar37;
                  puVar1[2] = uVar37;
                  puVar1[3] = uVar37;
                  puVar1[4] = uVar37;
                  puVar1[5] = uVar37;
                  puVar1[6] = uVar37;
                  puVar1[7] = uVar37;
                  lVar18 = lVar18 + 0x80;
                } while ((ulong)(uVar3 >> 5 & 0x3ffffff) << 7 != lVar18);
                if (uVar23 != uVar3) {
                  uVar19 = (ulong)uVar23;
                  if ((uVar3 & 0x1c) == 0) goto code_r0x003395a0;
                  goto code_r0x00339580;
                }
              }
              lVar17 = lVar17 + iVar25;
              iVar31 = iVar31 + 1;
            } while (iVar31 != iVar29);
          }
          goto code_r0x00339369;
        }
        goto code_r0x003398f7;
      }
    }
    lVar17 = av_pix_fmt_desc_get(iVar31);
    uVar4 = *(undefined4 *)(lVar17 + 100);
    lVar17 = *(long *)(param_6 + 0x18);
    iVar31 = *(int *)(param_7 + 0xc);
    lVar18 = av_pix_fmt_desc_get();
    if (lVar18 == 0) {
code_r0x003398f7:
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x302);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar9 = (code *)invalidInstructionException();
      (*pcVar9)();
    }
    if (0 < iVar29) {
      cStack_148 = (char)uVar4;
      uVar21 = (ushort)(0xffff >> ((byte)(0x10 - cStack_148) & 0x1f));
      uVar22 = uVar21 << 8 | uVar21 >> 8;
      if ((*(byte *)(lVar18 + 0x10) & 1) == 0) {
        uVar22 = uVar21;
      }
      if (0 < (int)uVar3) {
        iVar25 = 0;
        uVar37 = uVar3 & 0x7ffffff8;
        lVar17 = lVar17 + iVar15 * iVar31;
        uVar23 = uVar3 & 0x7fffffc0;
        do {
          if (uVar3 < 8) {
            uVar19 = 0;
code_r0x003396f0:
            do {
              *(ushort *)(lVar17 + uVar19 * 2) = uVar22;
              uVar19 = uVar19 + 1;
            } while (uVar3 != uVar19);
          }
          else if (uVar3 < 0x40) {
            uVar19 = 0;
code_r0x003396d0:
            do {
              puVar2 = (ushort *)(lVar17 + uVar19 * 2);
              *puVar2 = uVar22;
              puVar2[1] = uVar22;
              puVar2[2] = uVar22;
              puVar2[3] = uVar22;
              puVar2[4] = uVar22;
              puVar2[5] = uVar22;
              puVar2[6] = uVar22;
              puVar2[7] = uVar22;
              uVar19 = uVar19 + 8;
            } while (uVar37 != uVar19);
            uVar19 = (ulong)uVar37;
            if (uVar37 != uVar3) goto code_r0x003396f0;
          }
          else {
            uVar19 = 0;
            do {
              puVar2 = (ushort *)(lVar17 + uVar19);
              *puVar2 = uVar22;
              puVar2[1] = uVar22;
              puVar2[2] = uVar22;
              puVar2[3] = uVar22;
              puVar2[4] = uVar22;
              puVar2[5] = uVar22;
              puVar2[6] = uVar22;
              puVar2[7] = uVar22;
              puVar2[8] = uVar22;
              puVar2[9] = uVar22;
              puVar2[10] = uVar22;
              puVar2[0xb] = uVar22;
              puVar2[0xc] = uVar22;
              puVar2[0xd] = uVar22;
              puVar2[0xe] = uVar22;
              puVar2[0xf] = uVar22;
              puVar2 = (ushort *)(lVar17 + 0x20 + uVar19);
              *puVar2 = uVar22;
              puVar2[1] = uVar22;
              puVar2[2] = uVar22;
              puVar2[3] = uVar22;
              puVar2[4] = uVar22;
              puVar2[5] = uVar22;
              puVar2[6] = uVar22;
              puVar2[7] = uVar22;
              puVar2[8] = uVar22;
              puVar2[9] = uVar22;
              puVar2[10] = uVar22;
              puVar2[0xb] = uVar22;
              puVar2[0xc] = uVar22;
              puVar2[0xd] = uVar22;
              puVar2[0xe] = uVar22;
              puVar2[0xf] = uVar22;
              puVar2 = (ushort *)(lVar17 + 0x40 + uVar19);
              *puVar2 = uVar22;
              puVar2[1] = uVar22;
              puVar2[2] = uVar22;
              puVar2[3] = uVar22;
              puVar2[4] = uVar22;
              puVar2[5] = uVar22;
              puVar2[6] = uVar22;
              puVar2[7] = uVar22;
              puVar2[8] = uVar22;
              puVar2[9] = uVar22;
              puVar2[10] = uVar22;
              puVar2[0xb] = uVar22;
              puVar2[0xc] = uVar22;
              puVar2[0xd] = uVar22;
              puVar2[0xe] = uVar22;
              puVar2[0xf] = uVar22;
              puVar2 = (ushort *)(lVar17 + 0x60 + uVar19);
              *puVar2 = uVar22;
              puVar2[1] = uVar22;
              puVar2[2] = uVar22;
              puVar2[3] = uVar22;
              puVar2[4] = uVar22;
              puVar2[5] = uVar22;
              puVar2[6] = uVar22;
              puVar2[7] = uVar22;
              puVar2[8] = uVar22;
              puVar2[9] = uVar22;
              puVar2[10] = uVar22;
              puVar2[0xb] = uVar22;
              puVar2[0xc] = uVar22;
              puVar2[0xd] = uVar22;
              puVar2[0xe] = uVar22;
              puVar2[0xf] = uVar22;
              uVar19 = uVar19 + 0x80;
            } while ((uVar3 >> 6) << 7 != uVar19);
            if (uVar23 != uVar3) {
              uVar19 = (ulong)uVar23;
              if ((uVar3 & 0x38) == 0) goto code_r0x003396f0;
              goto code_r0x003396d0;
            }
          }
          lVar17 = lVar17 + iVar31;
          iVar25 = iVar25 + 1;
        } while (iVar25 != iVar29);
      }
    }
  }
code_r0x00339369:
  av_get_cpu_flags();
  *(int *)(param_1 + 0xe68) = iVar36;
  *(int *)(param_1 + 0xde0) = iVar34;
  *(int *)(param_1 + 0xde4) = iVar33;
  return iVar36 - uVar14;
}

