/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2gbrpmsb_full_X_c
               (long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,ulong param_5,
               ulong param_6,undefined8 param_7,undefined4 param_8,long param_9,ulong *param_10,
               uint param_11)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  char cVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  code *pcVar15;
  undefined1 auVar16 [16];
  uint uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  uint7 uVar23;
  ulong uVar22;
  undefined2 uVar24;
  int iVar25;
  uint uVar26;
  ulong uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  
  lVar18 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
  cVar11 = *(char *)(lVar18 + 0x10);
  uVar17 = 0x10 - *(int *)(lVar18 + 0x28);
  uVar19 = (ulong)param_11;
  yuv2gbrp_full_X_c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10
                    ,uVar19);
  if (*(int *)(lVar18 + 0x28) < 9) {
    return;
  }
  lVar18 = av_pix_fmt_desc_get();
  auVar33 = _UNK_005e2040;
  if (lVar18 == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x302);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar15 = (code *)invalidInstructionException();
    (*pcVar15)();
  }
  bVar3 = param_9 != 0 && cVar11 < '\0';
  if ((*(byte *)(lVar18 + 0x10) & 1) != 0) {
    if ((int)param_11 < 1) {
      return;
    }
    uVar12 = *param_10;
    uVar13 = param_10[1];
    uVar14 = param_10[2];
    if (bVar3) {
      uVar22 = param_10[3];
      if (param_11 < 4) {
        uVar21 = 0;
      }
      else {
        uVar27 = uVar13 + uVar19 * 2;
        uVar1 = uVar12 + uVar19 * 2;
        uVar20 = uVar14 + uVar19 * 2;
        uVar2 = uVar22 + uVar19 * 2;
        uVar23 = (uint7)(param_6 >> 8);
        param_6 = CONCAT71(uVar23,uVar12 < uVar20);
        uVar21 = 0;
        if (((((uVar27 <= uVar12 || uVar1 <= uVar13) &&
              (param_6 = (ulong)uVar23 << 8, uVar12 >= uVar20 || uVar1 <= uVar14)) &&
             (uVar2 <= uVar12 || uVar1 <= uVar22)) &&
            ((uVar20 <= uVar13 || uVar27 <= uVar14 && (uVar2 <= uVar13 || uVar27 <= uVar22)))) &&
           (uVar21 = 0, param_6 = (ulong)param_11, uVar2 <= uVar14 || uVar20 <= uVar22)) {
          if (param_11 < 0x10) {
            uVar27 = 0;
          }
          else {
            uVar27 = 0;
            uVar21 = (ulong)(param_11 & 0x7ffffff0);
            param_6 = (ulong)((param_11 >> 4) << 5);
            auVar34._4_4_ = uVar17;
            auVar34._0_4_ = uVar17;
            auVar34._8_4_ = uVar17;
            auVar34._12_4_ = uVar17;
            auVar34._16_4_ = uVar17;
            auVar34._20_4_ = uVar17;
            auVar34._24_4_ = uVar17;
            auVar34._28_4_ = uVar17;
            do {
              auVar32 = vpshufb_avx2(*(undefined1 (*) [32])(uVar12 + uVar27),auVar33);
              auVar35 = vpmovzxwd_avx2(auVar32._0_16_);
              auVar32 = vpmovzxwd_avx2(auVar32._16_16_);
              auVar35 = vpsllvd_avx2(auVar35,auVar34);
              auVar32 = vpsllvd_avx2(auVar32,auVar34);
              auVar36 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
              auVar35 = vpblendw_avx2(auVar35,auVar36,0xaa);
              auVar32 = vpblendw_avx2(auVar32,auVar36,0xaa);
              auVar35 = vpackusdw_avx2(auVar35,auVar32);
              auVar35 = vpermq_avx2(auVar35,0xd8);
              auVar35 = vpshufb_avx2(auVar35,auVar33);
              *(undefined1 (*) [32])(uVar12 + uVar27) = auVar35;
              auVar32 = vpshufb_avx2(*(undefined1 (*) [32])(uVar13 + uVar27),auVar33);
              auVar35 = vpmovzxwd_avx2(auVar32._0_16_);
              auVar32 = vpmovzxwd_avx2(auVar32._16_16_);
              auVar35 = vpsllvd_avx2(auVar35,auVar34);
              auVar32 = vpsllvd_avx2(auVar32,auVar34);
              auVar35 = vpblendw_avx2(auVar35,auVar36,0xaa);
              auVar32 = vpblendw_avx2(auVar32,auVar36,0xaa);
              auVar35 = vpackusdw_avx2(auVar35,auVar32);
              auVar35 = vpermq_avx2(auVar35,0xd8);
              auVar35 = vpshufb_avx2(auVar35,auVar33);
              *(undefined1 (*) [32])(uVar13 + uVar27) = auVar35;
              auVar32 = vpshufb_avx2(*(undefined1 (*) [32])(uVar14 + uVar27),auVar33);
              auVar35 = vpmovzxwd_avx2(auVar32._0_16_);
              auVar32 = vpmovzxwd_avx2(auVar32._16_16_);
              auVar35 = vpsllvd_avx2(auVar35,auVar34);
              auVar32 = vpsllvd_avx2(auVar32,auVar34);
              auVar35 = vpblendw_avx2(auVar35,auVar36,0xaa);
              auVar32 = vpblendw_avx2(auVar32,auVar36,0xaa);
              auVar35 = vpackusdw_avx2(auVar35,auVar32);
              auVar35 = vpermq_avx2(auVar35,0xd8);
              auVar35 = vpshufb_avx2(auVar35,auVar33);
              *(undefined1 (*) [32])(uVar14 + uVar27) = auVar35;
              auVar32 = vpshufb_avx2(*(undefined1 (*) [32])(uVar22 + uVar27),auVar33);
              auVar35 = vpmovzxwd_avx2(auVar32._0_16_);
              auVar32 = vpmovzxwd_avx2(auVar32._16_16_);
              auVar35 = vpsllvd_avx2(auVar35,auVar34);
              auVar32 = vpsllvd_avx2(auVar32,auVar34);
              auVar35 = vpblendw_avx2(auVar35,auVar36,0xaa);
              auVar32 = vpblendw_avx2(auVar32,auVar36,0xaa);
              auVar35 = vpackusdw_avx2(auVar35,auVar32);
              auVar35 = vpermq_avx2(auVar35,0xd8);
              auVar35 = vpshufb_avx2(auVar35,auVar33);
              *(undefined1 (*) [32])(uVar22 + uVar27) = auVar35;
              uVar27 = uVar27 + 0x20;
            } while (param_6 != uVar27);
            if ((param_11 & 0x7ffffff0) == param_11) {
              return;
            }
            uVar27 = uVar21;
            if ((param_11 & 0xc) == 0) goto code_r0x00377960;
          }
          auVar30 = _UNK_005b1960;
          auVar16 = _UNK_005b1950;
          uVar21 = (ulong)(param_11 & 0x7ffffffc);
          auVar31._4_4_ = uVar17;
          auVar31._0_4_ = uVar17;
          auVar31._8_4_ = uVar17;
          auVar31._12_4_ = uVar17;
          do {
            auVar40._8_8_ = 0;
            auVar40._0_8_ = *(ulong *)(uVar12 + uVar27 * 2);
            auVar40 = vpshufb_avx(auVar40,auVar16);
            auVar40 = vpsllvd_avx2(auVar40,auVar31);
            auVar40 = vpshufb_avx(auVar40,auVar30);
            *(long *)(uVar12 + uVar27 * 2) = auVar40._0_8_;
            auVar41._8_8_ = 0;
            auVar41._0_8_ = *(ulong *)(uVar13 + uVar27 * 2);
            auVar40 = vpshufb_avx(auVar41,auVar16);
            auVar40 = vpsllvd_avx2(auVar40,auVar31);
            auVar40 = vpshufb_avx(auVar40,auVar30);
            *(long *)(uVar13 + uVar27 * 2) = auVar40._0_8_;
            auVar42._8_8_ = 0;
            auVar42._0_8_ = *(ulong *)(uVar14 + uVar27 * 2);
            auVar40 = vpshufb_avx(auVar42,auVar16);
            auVar40 = vpsllvd_avx2(auVar40,auVar31);
            auVar40 = vpshufb_avx(auVar40,auVar30);
            *(long *)(uVar14 + uVar27 * 2) = auVar40._0_8_;
            auVar43._8_8_ = 0;
            auVar43._0_8_ = *(ulong *)(uVar22 + uVar27 * 2);
            auVar40 = vpshufb_avx(auVar43,auVar16);
            auVar40 = vpsllvd_avx2(auVar40,auVar31);
            auVar40 = vpshufb_avx(auVar40,auVar30);
            *(long *)(uVar22 + uVar27 * 2) = auVar40._0_8_;
            uVar27 = uVar27 + 4;
          } while (uVar21 != uVar27);
          param_6 = uVar27;
          if ((param_11 & 0x7ffffffc) == param_11) {
            return;
          }
        }
      }
code_r0x00377960:
      do {
        uVar24 = swap_bytes(*(undefined2 *)(uVar12 + uVar21 * 2));
        iVar25 = (int)CONCAT62((int6)(param_6 >> 0x10),uVar24) << (uVar17 & 0x1f);
        uVar24 = swap_bytes((short)iVar25);
        *(undefined2 *)(uVar12 + uVar21 * 2) = uVar24;
        uVar24 = swap_bytes(*(undefined2 *)(uVar13 + uVar21 * 2));
        iVar25 = CONCAT22((short)((uint)iVar25 >> 0x10),uVar24) << (uVar17 & 0x1f);
        uVar24 = swap_bytes((short)iVar25);
        *(undefined2 *)(uVar13 + uVar21 * 2) = uVar24;
        uVar24 = swap_bytes(*(undefined2 *)(uVar14 + uVar21 * 2));
        iVar25 = CONCAT22((short)((uint)iVar25 >> 0x10),uVar24) << (uVar17 & 0x1f);
        uVar24 = swap_bytes((short)iVar25);
        *(undefined2 *)(uVar14 + uVar21 * 2) = uVar24;
        uVar24 = swap_bytes(*(undefined2 *)(uVar22 + uVar21 * 2));
        uVar26 = CONCAT22((short)((uint)iVar25 >> 0x10),uVar24) << (uVar17 & 0x1f);
        uVar24 = swap_bytes((short)uVar26);
        *(undefined2 *)(uVar22 + uVar21 * 2) = uVar24;
        uVar21 = uVar21 + 1;
        param_6 = (ulong)uVar26;
      } while (uVar19 != uVar21);
      return;
    }
    if (param_11 < 4) {
      uVar20 = 0;
    }
    else {
      uVar22 = uVar13 + uVar19 * 2;
      uVar27 = uVar12 + uVar19 * 2;
      uVar1 = uVar14 + uVar19 * 2;
      uVar23 = (uint7)(param_5 >> 8);
      uVar20 = 0;
      param_5 = CONCAT71(uVar23,uVar12 < uVar1);
      if (((uVar22 <= uVar12 || uVar27 <= uVar13) &&
          (param_5 = (ulong)uVar23 << 8, uVar12 >= uVar1 || uVar27 <= uVar14)) &&
         (uVar1 <= uVar13 || uVar22 <= uVar14)) {
        if (param_11 < 0x10) {
          uVar22 = 0;
        }
        else {
          auVar35._4_4_ = uVar17;
          auVar35._0_4_ = uVar17;
          auVar35._8_4_ = uVar17;
          auVar35._12_4_ = uVar17;
          auVar35._16_4_ = uVar17;
          auVar35._20_4_ = uVar17;
          auVar35._24_4_ = uVar17;
          auVar35._28_4_ = uVar17;
          uVar22 = 0;
          uVar20 = (ulong)(param_11 & 0x7ffffff0);
          param_5 = (ulong)((param_11 >> 4) << 5);
          do {
            auVar32 = vpshufb_avx2(*(undefined1 (*) [32])(uVar12 + uVar22),auVar33);
            auVar34 = vpmovzxwd_avx2(auVar32._0_16_);
            auVar32 = vpmovzxwd_avx2(auVar32._16_16_);
            auVar34 = vpsllvd_avx2(auVar34,auVar35);
            auVar32 = vpsllvd_avx2(auVar32,auVar35);
            auVar36 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
            auVar34 = vpblendw_avx2(auVar34,auVar36,0xaa);
            auVar32 = vpblendw_avx2(auVar32,auVar36,0xaa);
            auVar34 = vpackusdw_avx2(auVar34,auVar32);
            auVar34 = vpermq_avx2(auVar34,0xd8);
            auVar34 = vpshufb_avx2(auVar34,auVar33);
            *(undefined1 (*) [32])(uVar12 + uVar22) = auVar34;
            auVar32 = vpshufb_avx2(*(undefined1 (*) [32])(uVar13 + uVar22),auVar33);
            auVar34 = vpmovzxwd_avx2(auVar32._0_16_);
            auVar32 = vpmovzxwd_avx2(auVar32._16_16_);
            auVar34 = vpsllvd_avx2(auVar34,auVar35);
            auVar32 = vpsllvd_avx2(auVar32,auVar35);
            auVar34 = vpblendw_avx2(auVar34,auVar36,0xaa);
            auVar32 = vpblendw_avx2(auVar32,auVar36,0xaa);
            auVar34 = vpackusdw_avx2(auVar34,auVar32);
            auVar34 = vpermq_avx2(auVar34,0xd8);
            auVar34 = vpshufb_avx2(auVar34,auVar33);
            *(undefined1 (*) [32])(uVar13 + uVar22) = auVar34;
            auVar32 = vpshufb_avx2(*(undefined1 (*) [32])(uVar14 + uVar22),auVar33);
            auVar34 = vpmovzxwd_avx2(auVar32._0_16_);
            auVar32 = vpmovzxwd_avx2(auVar32._16_16_);
            auVar34 = vpsllvd_avx2(auVar34,auVar35);
            auVar32 = vpsllvd_avx2(auVar32,auVar35);
            auVar34 = vpblendw_avx2(auVar34,auVar36,0xaa);
            auVar32 = vpblendw_avx2(auVar32,auVar36,0xaa);
            auVar34 = vpackusdw_avx2(auVar34,auVar32);
            auVar34 = vpermq_avx2(auVar34,0xd8);
            auVar34 = vpshufb_avx2(auVar34,auVar33);
            *(undefined1 (*) [32])(uVar14 + uVar22) = auVar34;
            uVar22 = uVar22 + 0x20;
          } while (param_5 != uVar22);
          if ((param_11 & 0x7ffffff0) == param_11) {
            return;
          }
          uVar22 = uVar20;
          if ((param_11 & 0xc) == 0) goto code_r0x00377a20;
        }
        auVar30 = _UNK_005b1960;
        auVar16 = _UNK_005b1950;
        auVar29._4_4_ = uVar17;
        auVar29._0_4_ = uVar17;
        auVar29._8_4_ = uVar17;
        auVar29._12_4_ = uVar17;
        uVar20 = (ulong)(param_11 & 0x7ffffffc);
        do {
          auVar37._8_8_ = 0;
          auVar37._0_8_ = *(ulong *)(uVar12 + uVar22 * 2);
          auVar31 = vpshufb_avx(auVar37,auVar16);
          auVar31 = vpsllvd_avx2(auVar31,auVar29);
          auVar31 = vpshufb_avx(auVar31,auVar30);
          *(long *)(uVar12 + uVar22 * 2) = auVar31._0_8_;
          auVar38._8_8_ = 0;
          auVar38._0_8_ = *(ulong *)(uVar13 + uVar22 * 2);
          auVar31 = vpshufb_avx(auVar38,auVar16);
          auVar31 = vpsllvd_avx2(auVar31,auVar29);
          auVar31 = vpshufb_avx(auVar31,auVar30);
          *(long *)(uVar13 + uVar22 * 2) = auVar31._0_8_;
          auVar39._8_8_ = 0;
          auVar39._0_8_ = *(ulong *)(uVar14 + uVar22 * 2);
          auVar31 = vpshufb_avx(auVar39,auVar16);
          auVar31 = vpsllvd_avx2(auVar31,auVar29);
          auVar31 = vpshufb_avx(auVar31,auVar30);
          *(long *)(uVar14 + uVar22 * 2) = auVar31._0_8_;
          uVar22 = uVar22 + 4;
        } while (uVar20 != uVar22);
        param_5 = uVar22;
        if ((param_11 & 0x7ffffffc) == param_11) {
          return;
        }
      }
    }
code_r0x00377a20:
    do {
      uVar24 = swap_bytes(*(undefined2 *)(uVar12 + uVar20 * 2));
      iVar25 = (int)CONCAT62((int6)(param_5 >> 0x10),uVar24) << (uVar17 & 0x1f);
      uVar24 = swap_bytes((short)iVar25);
      *(undefined2 *)(uVar12 + uVar20 * 2) = uVar24;
      uVar24 = swap_bytes(*(undefined2 *)(uVar13 + uVar20 * 2));
      iVar25 = CONCAT22((short)((uint)iVar25 >> 0x10),uVar24) << (uVar17 & 0x1f);
      uVar24 = swap_bytes((short)iVar25);
      *(undefined2 *)(uVar13 + uVar20 * 2) = uVar24;
      uVar24 = swap_bytes(*(undefined2 *)(uVar14 + uVar20 * 2));
      uVar26 = CONCAT22((short)((uint)iVar25 >> 0x10),uVar24) << (uVar17 & 0x1f);
      uVar24 = swap_bytes((short)uVar26);
      *(undefined2 *)(uVar14 + uVar20 * 2) = uVar24;
      uVar20 = uVar20 + 1;
      param_5 = (ulong)uVar26;
    } while (uVar19 != uVar20);
    return;
  }
  if ((int)param_11 < 1) {
    return;
  }
  uVar12 = *param_10;
  uVar13 = param_10[1];
  uVar14 = param_10[2];
  if (bVar3) {
    uVar22 = param_10[3];
    if (param_11 < 4) {
      uVar21 = 0;
    }
    else {
      uVar27 = uVar13 + uVar19 * 2;
      uVar1 = uVar12 + uVar19 * 2;
      uVar20 = uVar14 + uVar19 * 2;
      uVar2 = uVar22 + uVar19 * 2;
      uVar21 = 0;
      if (((((uVar27 <= uVar12 || uVar1 <= uVar13) && (uVar20 <= uVar12 || uVar1 <= uVar14)) &&
           (uVar2 <= uVar12 || uVar1 <= uVar22)) &&
          ((uVar20 <= uVar13 || uVar27 <= uVar14 && (uVar2 <= uVar13 || uVar27 <= uVar22)))) &&
         (uVar21 = 0, uVar2 <= uVar14 || uVar20 <= uVar22)) {
        if (param_11 < 0x10) {
          uVar27 = 0;
        }
        else {
          uVar27 = 0;
          uVar21 = (ulong)(param_11 & 0x7ffffff0);
          auVar33._4_4_ = uVar17;
          auVar33._0_4_ = uVar17;
          auVar33._8_4_ = uVar17;
          auVar33._12_4_ = uVar17;
          auVar33._16_4_ = uVar17;
          auVar33._20_4_ = uVar17;
          auVar33._24_4_ = uVar17;
          auVar33._28_4_ = uVar17;
          do {
            auVar34 = vpmovzxwd_avx2(*(undefined1 (*) [16])(uVar12 + 0x10 + uVar27));
            auVar35 = vpmovzxwd_avx2(*(undefined1 (*) [16])(uVar12 + uVar27));
            auVar35 = vpsllvd_avx2(auVar35,auVar33);
            auVar34 = vpsllvd_avx2(auVar34,auVar33);
            auVar32 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
            auVar34 = vpblendw_avx2(auVar34,auVar32,0xaa);
            auVar35 = vpblendw_avx2(auVar35,auVar32,0xaa);
            auVar34 = vpackusdw_avx2(auVar35,auVar34);
            auVar34 = vpermq_avx2(auVar34,0xd8);
            *(undefined1 (*) [32])(uVar12 + uVar27) = auVar34;
            auVar34 = vpmovzxwd_avx2(*(undefined1 (*) [16])(uVar13 + 0x10 + uVar27));
            auVar35 = vpmovzxwd_avx2(*(undefined1 (*) [16])(uVar13 + uVar27));
            auVar35 = vpsllvd_avx2(auVar35,auVar33);
            auVar34 = vpsllvd_avx2(auVar34,auVar33);
            auVar34 = vpblendw_avx2(auVar34,auVar32,0xaa);
            auVar35 = vpblendw_avx2(auVar35,auVar32,0xaa);
            auVar34 = vpackusdw_avx2(auVar35,auVar34);
            auVar34 = vpermq_avx2(auVar34,0xd8);
            *(undefined1 (*) [32])(uVar13 + uVar27) = auVar34;
            auVar34 = vpmovzxwd_avx2(*(undefined1 (*) [16])(uVar14 + 0x10 + uVar27));
            auVar35 = vpmovzxwd_avx2(*(undefined1 (*) [16])(uVar14 + uVar27));
            auVar35 = vpsllvd_avx2(auVar35,auVar33);
            auVar34 = vpsllvd_avx2(auVar34,auVar33);
            auVar34 = vpblendw_avx2(auVar34,auVar32,0xaa);
            auVar35 = vpblendw_avx2(auVar35,auVar32,0xaa);
            auVar34 = vpackusdw_avx2(auVar35,auVar34);
            auVar34 = vpermq_avx2(auVar34,0xd8);
            *(undefined1 (*) [32])(uVar14 + uVar27) = auVar34;
            auVar34 = vpmovzxwd_avx2(*(undefined1 (*) [16])(uVar22 + 0x10 + uVar27));
            auVar35 = vpmovzxwd_avx2(*(undefined1 (*) [16])(uVar22 + uVar27));
            auVar35 = vpsllvd_avx2(auVar35,auVar33);
            auVar34 = vpsllvd_avx2(auVar34,auVar33);
            auVar34 = vpblendw_avx2(auVar34,auVar32,0xaa);
            auVar35 = vpblendw_avx2(auVar35,auVar32,0xaa);
            auVar34 = vpackusdw_avx2(auVar35,auVar34);
            auVar34 = vpermq_avx2(auVar34,0xd8);
            *(undefined1 (*) [32])(uVar22 + uVar27) = auVar34;
            uVar27 = uVar27 + 0x20;
          } while ((param_11 >> 4) << 5 != uVar27);
          if ((param_11 & 0x7ffffff0) == param_11) {
            return;
          }
          uVar27 = uVar21;
          if ((param_11 & 0xc) == 0) goto code_r0x003778e0;
        }
        auVar16 = _UNK_005b00e0;
        uVar21 = (ulong)(param_11 & 0x7ffffffc);
        auVar30._4_4_ = uVar17;
        auVar30._0_4_ = uVar17;
        auVar30._8_4_ = uVar17;
        auVar30._12_4_ = uVar17;
        do {
          auVar7._8_8_ = 0;
          auVar7._0_8_ = *(ulong *)(uVar12 + uVar27 * 2);
          auVar31 = vpmovzxwd_avx(auVar7);
          auVar31 = vpsllvd_avx2(auVar31,auVar30);
          auVar31 = vpshufb_avx(auVar31,auVar16);
          *(long *)(uVar12 + uVar27 * 2) = auVar31._0_8_;
          auVar8._8_8_ = 0;
          auVar8._0_8_ = *(ulong *)(uVar13 + uVar27 * 2);
          auVar31 = vpmovzxwd_avx(auVar8);
          auVar31 = vpsllvd_avx2(auVar31,auVar30);
          auVar31 = vpshufb_avx(auVar31,auVar16);
          *(long *)(uVar13 + uVar27 * 2) = auVar31._0_8_;
          auVar9._8_8_ = 0;
          auVar9._0_8_ = *(ulong *)(uVar14 + uVar27 * 2);
          auVar31 = vpmovzxwd_avx(auVar9);
          auVar31 = vpsllvd_avx2(auVar31,auVar30);
          auVar31 = vpshufb_avx(auVar31,auVar16);
          *(long *)(uVar14 + uVar27 * 2) = auVar31._0_8_;
          auVar10._8_8_ = 0;
          auVar10._0_8_ = *(ulong *)(uVar22 + uVar27 * 2);
          auVar31 = vpmovzxwd_avx(auVar10);
          auVar31 = vpsllvd_avx2(auVar31,auVar30);
          auVar31 = vpshufb_avx(auVar31,auVar16);
          *(long *)(uVar22 + uVar27 * 2) = auVar31._0_8_;
          uVar27 = uVar27 + 4;
        } while (uVar21 != uVar27);
        if ((param_11 & 0x7ffffffc) == param_11) {
          return;
        }
      }
    }
code_r0x003778e0:
    do {
      *(short *)(uVar12 + uVar21 * 2) = *(short *)(uVar12 + uVar21 * 2) << (uVar17 & 0x1f);
      *(short *)(uVar13 + uVar21 * 2) = *(short *)(uVar13 + uVar21 * 2) << (uVar17 & 0x1f);
      *(short *)(uVar14 + uVar21 * 2) = *(short *)(uVar14 + uVar21 * 2) << (uVar17 & 0x1f);
      *(short *)(uVar22 + uVar21 * 2) = *(short *)(uVar22 + uVar21 * 2) << (uVar17 & 0x1f);
      uVar21 = uVar21 + 1;
    } while (uVar19 != uVar21);
    return;
  }
  uVar19 = (ulong)param_11;
  if (param_11 < 4) {
    uVar20 = 0;
  }
  else {
    uVar22 = uVar13 + uVar19 * 2;
    uVar27 = uVar12 + uVar19 * 2;
    uVar1 = uVar14 + uVar19 * 2;
    uVar20 = 0;
    if (((uVar22 <= uVar12 || uVar27 <= uVar13) && (uVar1 <= uVar12 || uVar27 <= uVar14)) &&
       (uVar1 <= uVar13 || uVar22 <= uVar14)) {
      if (param_11 < 0x10) {
        uVar22 = 0;
      }
      else {
        uVar22 = 0;
        uVar20 = (ulong)(param_11 & 0x7ffffff0);
        auVar32._4_4_ = uVar17;
        auVar32._0_4_ = uVar17;
        auVar32._8_4_ = uVar17;
        auVar32._12_4_ = uVar17;
        auVar32._16_4_ = uVar17;
        auVar32._20_4_ = uVar17;
        auVar32._24_4_ = uVar17;
        auVar32._28_4_ = uVar17;
        do {
          auVar33 = vpmovzxwd_avx2(*(undefined1 (*) [16])(uVar12 + 0x10 + uVar22));
          auVar34 = vpmovzxwd_avx2(*(undefined1 (*) [16])(uVar12 + uVar22));
          auVar34 = vpsllvd_avx2(auVar34,auVar32);
          auVar33 = vpsllvd_avx2(auVar33,auVar32);
          auVar35 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
          auVar33 = vpblendw_avx2(auVar33,auVar35,0xaa);
          auVar34 = vpblendw_avx2(auVar34,auVar35,0xaa);
          auVar33 = vpackusdw_avx2(auVar34,auVar33);
          auVar33 = vpermq_avx2(auVar33,0xd8);
          *(undefined1 (*) [32])(uVar12 + uVar22) = auVar33;
          auVar33 = vpmovzxwd_avx2(*(undefined1 (*) [16])(uVar13 + 0x10 + uVar22));
          auVar34 = vpmovzxwd_avx2(*(undefined1 (*) [16])(uVar13 + uVar22));
          auVar34 = vpsllvd_avx2(auVar34,auVar32);
          auVar33 = vpsllvd_avx2(auVar33,auVar32);
          auVar33 = vpblendw_avx2(auVar33,auVar35,0xaa);
          auVar34 = vpblendw_avx2(auVar34,auVar35,0xaa);
          auVar33 = vpackusdw_avx2(auVar34,auVar33);
          auVar33 = vpermq_avx2(auVar33,0xd8);
          *(undefined1 (*) [32])(uVar13 + uVar22) = auVar33;
          auVar33 = vpmovzxwd_avx2(*(undefined1 (*) [16])(uVar14 + 0x10 + uVar22));
          auVar34 = vpmovzxwd_avx2(*(undefined1 (*) [16])(uVar14 + uVar22));
          auVar34 = vpsllvd_avx2(auVar34,auVar32);
          auVar33 = vpsllvd_avx2(auVar33,auVar32);
          auVar33 = vpblendw_avx2(auVar33,auVar35,0xaa);
          auVar34 = vpblendw_avx2(auVar34,auVar35,0xaa);
          auVar33 = vpackusdw_avx2(auVar34,auVar33);
          auVar33 = vpermq_avx2(auVar33,0xd8);
          *(undefined1 (*) [32])(uVar14 + uVar22) = auVar33;
          uVar22 = uVar22 + 0x20;
        } while ((param_11 >> 4) << 5 != uVar22);
        if ((param_11 & 0x7ffffff0) == param_11) {
          return;
        }
        uVar22 = uVar20;
        if ((param_11 & 0xc) == 0) goto code_r0x003779d0;
      }
      auVar16 = _UNK_005b00e0;
      uVar20 = (ulong)(param_11 & 0x7ffffffc);
      auVar28._4_4_ = uVar17;
      auVar28._0_4_ = uVar17;
      auVar28._8_4_ = uVar17;
      auVar28._12_4_ = uVar17;
      do {
        auVar4._8_8_ = 0;
        auVar4._0_8_ = *(ulong *)(uVar12 + uVar22 * 2);
        auVar30 = vpmovzxwd_avx(auVar4);
        auVar30 = vpsllvd_avx2(auVar30,auVar28);
        auVar30 = vpshufb_avx(auVar30,auVar16);
        *(long *)(uVar12 + uVar22 * 2) = auVar30._0_8_;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = *(ulong *)(uVar13 + uVar22 * 2);
        auVar30 = vpmovzxwd_avx(auVar5);
        auVar30 = vpsllvd_avx2(auVar30,auVar28);
        auVar30 = vpshufb_avx(auVar30,auVar16);
        *(long *)(uVar13 + uVar22 * 2) = auVar30._0_8_;
        auVar6._8_8_ = 0;
        auVar6._0_8_ = *(ulong *)(uVar14 + uVar22 * 2);
        auVar30 = vpmovzxwd_avx(auVar6);
        auVar30 = vpsllvd_avx2(auVar30,auVar28);
        auVar30 = vpshufb_avx(auVar30,auVar16);
        *(long *)(uVar14 + uVar22 * 2) = auVar30._0_8_;
        uVar22 = uVar22 + 4;
      } while (uVar20 != uVar22);
      if ((param_11 & 0x7ffffffc) == param_11) {
        return;
      }
    }
  }
code_r0x003779d0:
  do {
    *(short *)(uVar12 + uVar20 * 2) = *(short *)(uVar12 + uVar20 * 2) << (uVar17 & 0x1f);
    *(short *)(uVar13 + uVar20 * 2) = *(short *)(uVar13 + uVar20 * 2) << (uVar17 & 0x1f);
    *(short *)(uVar14 + uVar20 * 2) = *(short *)(uVar14 + uVar20 * 2) << (uVar17 & 0x1f);
    uVar20 = uVar20 + 1;
  } while (uVar19 != uVar20);
  return;
}

