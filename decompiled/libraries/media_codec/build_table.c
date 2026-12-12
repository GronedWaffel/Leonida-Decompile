/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong build_table(byte *param_1,uint param_2,uint param_3,long param_4,uint param_5)

{
  undefined1 *puVar1;
  undefined1 auVar2 [32];
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  code *pcVar6;
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  uint uVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  int iVar19;
  uint uVar20;
  long lVar21;
  uint uVar22;
  ulong uVar23;
  ushort *puVar24;
  uint uVar25;
  uint uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  ulong uVar13;
  
  if (0x1e < (int)param_2) {
    return 0xffffffea;
  }
  uVar5 = *(uint *)(param_1 + 0x10);
  uVar11 = 1 << (param_2 & 0x1f);
  uVar13 = (ulong)uVar11;
  *(uint *)(param_1 + 0x10) = uVar11 + uVar5;
  if (*(int *)(param_1 + 0x14) < (int)(uVar11 + uVar5)) {
    if ((param_5 & 1) != 0) {
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    iVar12 = (1 << (*param_1 & 0x1f)) + *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar12;
    lVar10 = av_realloc_f(*(undefined8 *)(param_1 + 8),(long)iVar12,4);
    *(long *)(param_1 + 8) = lVar10;
    if (lVar10 == 0) {
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      return 0xfffffff4;
    }
    (*(code *)PTR_memset_0058b470)
              (lVar10 + (long)*(int *)(param_1 + 0x14) * 4 + (long)(1 << (*param_1 & 0x1f)) * -4,0,
               4L << ((ulong)*param_1 & 0x3f));
  }
  if ((int)uVar5 < 0) {
    return (ulong)uVar5;
  }
  lVar10 = (ulong)uVar5 * 4;
  lVar21 = *(long *)(param_1 + 8) + lVar10;
  if (0 < (int)param_3) {
    iVar12 = 0;
    uVar26 = 0x20 - param_2;
    do {
      lVar17 = (long)iVar12;
      bVar3 = *(byte *)(param_4 + lVar17 * 8);
      uVar22 = *(uint *)(param_4 + 4 + lVar17 * 8);
      if ((int)param_2 < (int)(uint)bVar3) {
        puVar1 = (undefined1 *)(param_4 + lVar17 * 8);
        uVar20 = bVar3 - param_2;
        uVar9 = uVar22 >> (uVar26 & 0x1f);
        uVar16 = iVar12 + 1;
        *puVar1 = (char)uVar20;
        *(uint *)(puVar1 + 4) = uVar22 << (param_2 & 0x1f);
        iVar19 = iVar12;
        if ((int)uVar16 < (int)param_3) {
          uVar23 = (ulong)(int)uVar16;
          uVar22 = (uint)*(byte *)(param_4 + uVar23 * 8);
          uVar25 = uVar22 - param_2;
          if (uVar25 == 0 || (int)uVar22 < (int)param_2) goto code_r0x00315340;
          do {
            uVar23 = uVar23 + 1;
            uVar22 = *(uint *)(param_4 + -4 + uVar23 * 8);
            if (uVar22 >> (uVar26 & 0x1f) != uVar9) break;
            *(char *)(param_4 + -8 + uVar23 * 8) = (char)uVar25;
            if ((int)uVar20 <= (int)uVar25) {
              uVar20 = uVar25;
            }
            *(uint *)(param_4 + -4 + uVar23 * 8) = uVar22 << (param_2 & 0x1f);
            if (param_3 == uVar23) {
              iVar19 = param_3 - 1;
              uVar16 = param_3;
              if ((int)param_2 <= (int)uVar20) {
                uVar20 = param_2;
              }
              goto joined_r0x0031549e;
            }
            iVar19 = iVar19 + 1;
            uVar22 = (uint)*(byte *)(param_4 + uVar23 * 8);
            uVar25 = uVar22 - param_2;
          } while (uVar25 != 0 && (int)param_2 <= (int)uVar22);
          uVar16 = iVar19 + 1;
          if ((int)param_2 <= (int)uVar20) {
            uVar20 = param_2;
          }
        }
        else {
code_r0x00315340:
          if ((int)param_2 <= (int)uVar20) {
            uVar20 = param_2;
          }
        }
joined_r0x0031549e:
        if ((param_5 & 8) != 0) {
          uVar9 = ((uint)(byte)ff_reverse[uVar9 >> 0x18] |
                  (uint)(byte)ff_reverse[uVar9 >> 0x10 & 0xff] << 8 |
                  (uint)(byte)ff_reverse[uVar9 >> 8 & 0xff] << 0x10 |
                  (uint)(byte)ff_reverse[uVar9 & 0xff] << 0x18) >> (uVar26 & 0x1f);
        }
        *(short *)(lVar21 + 2 + (ulong)uVar9 * 4) = -(short)uVar20;
        uVar23 = build_table(param_1,uVar20,uVar16 - iVar12,puVar1,param_5);
        if ((int)(uint)uVar23 < 0) {
          return uVar23;
        }
        lVar21 = *(long *)(param_1 + 8) + lVar10;
        *(short *)(lVar21 + (ulong)uVar9 * 4) = (short)uVar23;
        iVar12 = iVar19;
        if (0x7fff < (uint)uVar23) {
          avpriv_request_sample(0,&UNK_005afcc3);
          return 0xbaa8beb0;
        }
      }
      else {
        if ((param_5 & 8) == 0) {
          uVar22 = uVar22 >> (uVar26 & 0x1f);
          lVar14 = 1;
        }
        else {
          uVar22 = (uint)(byte)ff_reverse[uVar22 >> 0x18] |
                   (uint)(byte)ff_reverse[uVar22 >> 0x10 & 0xff] << 8 |
                   (uint)(byte)ff_reverse[uVar22 >> 8 & 0xff] << 0x10 |
                   (uint)(byte)ff_reverse[uVar22 & 0xff] << 0x18;
          lVar14 = 1L << ((ulong)bVar3 & 0x3f);
        }
        uVar4 = *(ushort *)(param_4 + 2 + lVar17 * 8);
        puVar24 = (ushort *)(lVar21 + 2 + (long)(int)uVar22 * 4);
        uVar22 = 1;
        do {
          if ((*puVar24 != 0 || puVar24[-1] != 0) &&
             (((int)(short)*puVar24 != (uint)bVar3 || (puVar24[-1] != uVar4)))) {
            av_log(0,0x10,&UNK_005ae6db);
            return 0xbebbb1b7;
          }
          *puVar24 = (ushort)bVar3;
          puVar24[-1] = uVar4;
          puVar24 = puVar24 + lVar14 * 2;
          uVar20 = uVar22 >> (param_2 - bVar3 & 0x1f);
          uVar22 = uVar22 + 1;
        } while (uVar20 == 0);
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)param_3);
  }
  auVar8 = _UNK_005e3ea0;
  if (param_2 < 4) {
    uVar15 = 0;
  }
  else {
    if (param_2 < 7) {
      uVar18 = 0;
    }
    else {
      uVar23 = 0x40;
      if ((uVar11 & 0x3f) != 0) {
        uVar23 = (ulong)(uVar11 & 0x3f);
      }
      uVar18 = 0;
      uVar15 = uVar13 - uVar23;
      do {
        auVar2 = *(undefined1 (*) [32])(lVar21 + 2 + uVar18 * 4);
        auVar28 = vpcmpeqw_avx(auVar2._0_16_,(undefined1  [16])0x0);
        if ((auVar28._0_4_ & 1) != 0) {
          *(undefined2 *)(lVar21 + uVar18 * 4) = 0xffff;
        }
        auVar2 = vpshufb_avx2(auVar2,auVar8);
        auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(lVar21 + 0x22 + uVar18 * 4),auVar8);
        auVar2 = vshufps_avx(auVar2,auVar7,0x88);
        auVar2 = vpermpd_avx2(auVar2,0xd8);
        auVar27 = auVar2._0_16_;
        auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
        if ((auVar28[2] & 1) == 0) {
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[4] & 1) != 0) goto code_r0x00315854;
code_r0x003155c3:
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[6] & 1) != 0) goto code_r0x003155d7;
code_r0x00315873:
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[8] & 1) != 0) goto code_r0x00315887;
code_r0x003155f6:
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[10] & 1) != 0) goto code_r0x0031560a;
code_r0x003158a6:
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[0xc] & 1) != 0) goto code_r0x003158ba;
code_r0x00315629:
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          bVar3 = auVar28[0xe];
        }
        else {
          *(undefined2 *)(lVar21 + 4 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[4] & 1) == 0) goto code_r0x003155c3;
code_r0x00315854:
          *(undefined2 *)(lVar21 + 8 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[6] & 1) == 0) goto code_r0x00315873;
code_r0x003155d7:
          *(undefined2 *)(lVar21 + 0xc + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[8] & 1) == 0) goto code_r0x003155f6;
code_r0x00315887:
          *(undefined2 *)(lVar21 + 0x10 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[10] & 1) == 0) goto code_r0x003158a6;
code_r0x0031560a:
          *(undefined2 *)(lVar21 + 0x14 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[0xc] & 1) == 0) goto code_r0x00315629;
code_r0x003158ba:
          *(undefined2 *)(lVar21 + 0x18 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          bVar3 = auVar28[0xe];
        }
        if ((bVar3 & 1) != 0) {
          *(undefined2 *)(lVar21 + 0x1c + uVar18 * 4) = 0xffff;
        }
        auVar27 = auVar2._16_16_;
        auVar28._8_8_ = auVar2._16_8_;
        auVar28._0_8_ = auVar2._16_8_;
        auVar28 = vpcmpeqw_avx(auVar28,(undefined1  [16])0x0);
        if ((auVar28[8] & 1) != 0) {
          *(undefined2 *)(lVar21 + 0x20 + uVar18 * 4) = 0xffff;
        }
        auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
        if ((auVar28[2] & 1) != 0) {
          *(undefined2 *)(lVar21 + 0x24 + uVar18 * 4) = 0xffff;
        }
        if ((auVar28[4] & 1) != 0) {
          *(undefined2 *)(lVar21 + 0x28 + uVar18 * 4) = 0xffff;
        }
        if ((auVar28[6] & 1) != 0) {
          *(undefined2 *)(lVar21 + 0x2c + uVar18 * 4) = 0xffff;
        }
        auVar31 = vpshufd_avx(auVar27,0xaa);
        auVar31 = vpcmpeqw_avx(auVar31,(undefined1  [16])0x0);
        if ((auVar31[0xc] & 1) != 0) {
          *(undefined2 *)(lVar21 + 0x30 + uVar18 * 4) = 0xffff;
        }
        if ((auVar28[10] & 1) != 0) {
          *(undefined2 *)(lVar21 + 0x34 + uVar18 * 4) = 0xffff;
        }
        auVar27 = vpshufhw_avx(auVar27,0xaa);
        auVar27 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
        if ((auVar27[0xe] & 1) != 0) {
          *(undefined2 *)(lVar21 + 0x38 + uVar18 * 4) = 0xffff;
        }
        if ((auVar28[0xf] & 1) != 0) {
          *(undefined2 *)(lVar21 + 0x3c + uVar18 * 4) = 0xffff;
        }
        auVar2 = vpshufb_avx2(*(undefined1 (*) [32])(lVar21 + 0x62 + uVar18 * 4),auVar8);
        auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(lVar21 + 0x42 + uVar18 * 4),auVar8);
        auVar2 = vshufps_avx(auVar7,auVar2,0x88);
        auVar2 = vpermpd_avx2(auVar2,0xd8);
        auVar27 = auVar2._0_16_;
        auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
        if ((auVar28._0_4_ & 1) == 0) {
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[2] & 1) != 0) goto code_r0x003158f4;
code_r0x00315798:
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[4] & 1) != 0) goto code_r0x003157ac;
code_r0x00315913:
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[6] & 1) != 0) goto code_r0x00315927;
code_r0x003157cb:
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[8] & 1) != 0) goto code_r0x003157df;
code_r0x00315946:
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[10] & 1) != 0) goto code_r0x0031595a;
code_r0x003157fe:
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[0xc] & 1) != 0) goto code_r0x00315812;
code_r0x00315979:
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          bVar3 = auVar28[0xe];
        }
        else {
          *(undefined2 *)(lVar21 + 0x40 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[2] & 1) == 0) goto code_r0x00315798;
code_r0x003158f4:
          *(undefined2 *)(lVar21 + 0x44 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[4] & 1) == 0) goto code_r0x00315913;
code_r0x003157ac:
          *(undefined2 *)(lVar21 + 0x48 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[6] & 1) == 0) goto code_r0x003157cb;
code_r0x00315927:
          *(undefined2 *)(lVar21 + 0x4c + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[8] & 1) == 0) goto code_r0x00315946;
code_r0x003157df:
          *(undefined2 *)(lVar21 + 0x50 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[10] & 1) == 0) goto code_r0x003157fe;
code_r0x0031595a:
          *(undefined2 *)(lVar21 + 0x54 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[0xc] & 1) == 0) goto code_r0x00315979;
code_r0x00315812:
          *(undefined2 *)(lVar21 + 0x58 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          bVar3 = auVar28[0xe];
        }
        if ((bVar3 & 1) != 0) {
          *(undefined2 *)(lVar21 + 0x5c + uVar18 * 4) = 0xffff;
        }
        auVar27 = auVar2._16_16_;
        auVar31._8_8_ = auVar2._16_8_;
        auVar31._0_8_ = auVar2._16_8_;
        auVar28 = vpcmpeqw_avx(auVar31,(undefined1  [16])0x0);
        if ((auVar28[8] & 1) == 0) {
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[2] & 1) != 0) goto code_r0x00315a00;
code_r0x003159ca:
          if ((auVar28[4] & 1) != 0) goto code_r0x003159d6;
code_r0x00315a17:
          bVar3 = auVar28[6];
        }
        else {
          *(undefined2 *)(lVar21 + 0x60 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[2] & 1) == 0) goto code_r0x003159ca;
code_r0x00315a00:
          *(undefined2 *)(lVar21 + 100 + uVar18 * 4) = 0xffff;
          if ((auVar28[4] & 1) == 0) goto code_r0x00315a17;
code_r0x003159d6:
          *(undefined2 *)(lVar21 + 0x68 + uVar18 * 4) = 0xffff;
          bVar3 = auVar28[6];
        }
        if ((bVar3 & 1) != 0) {
          *(undefined2 *)(lVar21 + 0x6c + uVar18 * 4) = 0xffff;
        }
        auVar31 = vpshufd_avx(auVar27,0xaa);
        auVar31 = vpcmpeqw_avx(auVar31,(undefined1  [16])0x0);
        if ((auVar31[0xc] & 1) != 0) {
          *(undefined2 *)(lVar21 + 0x70 + uVar18 * 4) = 0xffff;
        }
        if ((auVar28[10] & 1) != 0) {
          *(undefined2 *)(lVar21 + 0x74 + uVar18 * 4) = 0xffff;
        }
        auVar27 = vpshufhw_avx(auVar27,0xaa);
        auVar27 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
        if ((auVar27[0xe] & 1) != 0) {
          *(undefined2 *)(lVar21 + 0x78 + uVar18 * 4) = 0xffff;
        }
        if ((auVar28[0xf] & 1) != 0) {
          *(undefined2 *)(lVar21 + 0x7c + uVar18 * 4) = 0xffff;
        }
        auVar2 = vpshufb_avx2(*(undefined1 (*) [32])(lVar21 + 0xa2 + uVar18 * 4),auVar8);
        auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(lVar21 + 0x82 + uVar18 * 4),auVar8);
        auVar2 = vshufps_avx(auVar7,auVar2,0x88);
        auVar2 = vpermpd_avx2(auVar2,0xd8);
        auVar27 = auVar2._0_16_;
        auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
        if ((auVar28._0_4_ & 1) == 0) {
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[2] & 1) != 0) goto code_r0x00315b94;
code_r0x00315add:
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[4] & 1) != 0) goto code_r0x00315af1;
code_r0x00315bb0:
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[6] & 1) != 0) goto code_r0x00315bc4;
code_r0x00315b0d:
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[8] & 1) != 0) goto code_r0x00315b21;
code_r0x00315be0:
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[10] & 1) != 0) goto code_r0x00315bf4;
code_r0x00315b3d:
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[0xc] & 1) != 0) goto code_r0x00315b51;
code_r0x00315c10:
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          bVar3 = auVar28[0xe];
        }
        else {
          *(undefined2 *)(lVar21 + 0x80 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[2] & 1) == 0) goto code_r0x00315add;
code_r0x00315b94:
          *(undefined2 *)(lVar21 + 0x84 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[4] & 1) == 0) goto code_r0x00315bb0;
code_r0x00315af1:
          *(undefined2 *)(lVar21 + 0x88 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[6] & 1) == 0) goto code_r0x00315b0d;
code_r0x00315bc4:
          *(undefined2 *)(lVar21 + 0x8c + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[8] & 1) == 0) goto code_r0x00315be0;
code_r0x00315b21:
          *(undefined2 *)(lVar21 + 0x90 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[10] & 1) == 0) goto code_r0x00315b3d;
code_r0x00315bf4:
          *(undefined2 *)(lVar21 + 0x94 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[0xc] & 1) == 0) goto code_r0x00315c10;
code_r0x00315b51:
          *(undefined2 *)(lVar21 + 0x98 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          bVar3 = auVar28[0xe];
        }
        if ((bVar3 & 1) != 0) {
          *(undefined2 *)(lVar21 + 0x9c + uVar18 * 4) = 0xffff;
        }
        auVar27 = auVar2._16_16_;
        auVar30._8_8_ = auVar2._16_8_;
        auVar30._0_8_ = auVar2._16_8_;
        auVar28 = vpcmpeqw_avx(auVar30,(undefined1  [16])0x0);
        if ((auVar28[8] & 1) == 0) {
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[2] & 1) != 0) goto code_r0x00315c90;
code_r0x00315c5b:
          if ((auVar28[4] & 1) != 0) goto code_r0x00315c67;
code_r0x00315ca4:
          bVar3 = auVar28[6];
        }
        else {
          *(undefined2 *)(lVar21 + 0xa0 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[2] & 1) == 0) goto code_r0x00315c5b;
code_r0x00315c90:
          *(undefined2 *)(lVar21 + 0xa4 + uVar18 * 4) = 0xffff;
          if ((auVar28[4] & 1) == 0) goto code_r0x00315ca4;
code_r0x00315c67:
          *(undefined2 *)(lVar21 + 0xa8 + uVar18 * 4) = 0xffff;
          bVar3 = auVar28[6];
        }
        if ((bVar3 & 1) != 0) {
          *(undefined2 *)(lVar21 + 0xac + uVar18 * 4) = 0xffff;
        }
        auVar31 = vpshufd_avx(auVar27,0xaa);
        auVar31 = vpcmpeqw_avx(auVar31,(undefined1  [16])0x0);
        if ((auVar31[0xc] & 1) != 0) {
          *(undefined2 *)(lVar21 + 0xb0 + uVar18 * 4) = 0xffff;
        }
        if ((auVar28[10] & 1) != 0) {
          *(undefined2 *)(lVar21 + 0xb4 + uVar18 * 4) = 0xffff;
        }
        auVar27 = vpshufhw_avx(auVar27,0xaa);
        auVar27 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
        if ((auVar27[0xe] & 1) != 0) {
          *(undefined2 *)(lVar21 + 0xb8 + uVar18 * 4) = 0xffff;
        }
        if ((auVar28[0xf] & 1) != 0) {
          *(undefined2 *)(lVar21 + 0xbc + uVar18 * 4) = 0xffff;
        }
        auVar2 = vpshufb_avx2(*(undefined1 (*) [32])(lVar21 + 0xe2 + uVar18 * 4),auVar8);
        auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(lVar21 + 0xc2 + uVar18 * 4),auVar8);
        auVar2 = vshufps_avx(auVar7,auVar2,0x88);
        auVar2 = vpermpd_avx2(auVar2,0xd8);
        auVar27 = auVar2._0_16_;
        auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
        if ((auVar28._0_4_ & 1) == 0) {
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[2] & 1) != 0) goto code_r0x00315e14;
code_r0x00315d5e:
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[4] & 1) != 0) goto code_r0x00315d72;
code_r0x00315e30:
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[6] & 1) != 0) goto code_r0x00315e44;
code_r0x00315d8e:
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[8] & 1) != 0) goto code_r0x00315da2;
code_r0x00315e60:
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[10] & 1) != 0) goto code_r0x00315e74;
code_r0x00315dbe:
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[0xc] & 1) != 0) goto code_r0x00315dd2;
code_r0x00315e90:
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          bVar3 = auVar28[0xe];
        }
        else {
          *(undefined2 *)(lVar21 + 0xc0 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[2] & 1) == 0) goto code_r0x00315d5e;
code_r0x00315e14:
          *(undefined2 *)(lVar21 + 0xc4 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[4] & 1) == 0) goto code_r0x00315e30;
code_r0x00315d72:
          *(undefined2 *)(lVar21 + 200 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[6] & 1) == 0) goto code_r0x00315d8e;
code_r0x00315e44:
          *(undefined2 *)(lVar21 + 0xcc + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[8] & 1) == 0) goto code_r0x00315e60;
code_r0x00315da2:
          *(undefined2 *)(lVar21 + 0xd0 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[10] & 1) == 0) goto code_r0x00315dbe;
code_r0x00315e74:
          *(undefined2 *)(lVar21 + 0xd4 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[0xc] & 1) == 0) goto code_r0x00315e90;
code_r0x00315dd2:
          *(undefined2 *)(lVar21 + 0xd8 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          bVar3 = auVar28[0xe];
        }
        if ((bVar3 & 1) != 0) {
          *(undefined2 *)(lVar21 + 0xdc + uVar18 * 4) = 0xffff;
        }
        auVar27 = auVar2._16_16_;
        auVar29._8_8_ = auVar2._16_8_;
        auVar29._0_8_ = auVar2._16_8_;
        auVar28 = vpcmpeqw_avx(auVar29,(undefined1  [16])0x0);
        if ((auVar28[8] & 1) == 0) {
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[2] & 1) != 0) goto code_r0x00315f10;
code_r0x00315edb:
          if ((auVar28[4] & 1) != 0) goto code_r0x00315ee7;
code_r0x00315f24:
          bVar3 = auVar28[6];
        }
        else {
          *(undefined2 *)(lVar21 + 0xe0 + uVar18 * 4) = 0xffff;
          auVar28 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
          if ((auVar28[2] & 1) == 0) goto code_r0x00315edb;
code_r0x00315f10:
          *(undefined2 *)(lVar21 + 0xe4 + uVar18 * 4) = 0xffff;
          if ((auVar28[4] & 1) == 0) goto code_r0x00315f24;
code_r0x00315ee7:
          *(undefined2 *)(lVar21 + 0xe8 + uVar18 * 4) = 0xffff;
          bVar3 = auVar28[6];
        }
        if ((bVar3 & 1) != 0) {
          *(undefined2 *)(lVar21 + 0xec + uVar18 * 4) = 0xffff;
        }
        auVar31 = vpshufd_avx(auVar27,0xaa);
        auVar31 = vpcmpeqw_avx(auVar31,(undefined1  [16])0x0);
        if ((auVar31[0xc] & 1) != 0) {
          *(undefined2 *)(lVar21 + 0xf0 + uVar18 * 4) = 0xffff;
        }
        if ((auVar28[10] & 1) != 0) {
          *(undefined2 *)(lVar21 + 0xf4 + uVar18 * 4) = 0xffff;
        }
        auVar27 = vpshufhw_avx(auVar27,0xaa);
        auVar27 = vpcmpeqw_avx(auVar27,(undefined1  [16])0x0);
        if ((auVar27[0xe] & 1) != 0) {
          *(undefined2 *)(lVar21 + 0xf8 + uVar18 * 4) = 0xffff;
        }
        if ((auVar28[0xf] & 1) != 0) {
          *(undefined2 *)(lVar21 + 0xfc + uVar18 * 4) = 0xffff;
        }
        uVar18 = uVar18 + 0x40;
      } while (uVar15 != uVar18);
      uVar18 = uVar15;
      if ((uint)uVar23 < 9) goto code_r0x00316168;
    }
    uVar15 = 8;
    if ((uVar11 & 7) != 0) {
      uVar15 = (ulong)(uVar11 & 7);
    }
    uVar15 = uVar13 - uVar15;
    do {
      auVar28 = vpblendw_avx((undefined1  [16])0x0,
                             *(undefined1 (*) [16])(lVar21 + 0x12 + uVar18 * 4),0x55);
      auVar27 = vpblendw_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(lVar21 + 2 + uVar18 * 4),
                             0x55);
      auVar28 = vpackusdw_avx(auVar27,auVar28);
      auVar28 = vpcmpeqw_avx(auVar28,(undefined1  [16])0x0);
      if ((auVar28._0_4_ & 1) != 0) {
        *(undefined2 *)(lVar21 + uVar18 * 4) = 0xffff;
      }
      if ((auVar28[2] & 1) != 0) {
        *(undefined2 *)(lVar21 + 4 + uVar18 * 4) = 0xffff;
      }
      if ((auVar28[4] & 1) != 0) {
        *(undefined2 *)(lVar21 + 8 + uVar18 * 4) = 0xffff;
      }
      if ((auVar28[6] & 1) != 0) {
        *(undefined2 *)(lVar21 + 0xc + uVar18 * 4) = 0xffff;
      }
      if ((auVar28[8] & 1) != 0) {
        *(undefined2 *)(lVar21 + 0x10 + uVar18 * 4) = 0xffff;
      }
      if ((auVar28[10] & 1) != 0) {
        *(undefined2 *)(lVar21 + 0x14 + uVar18 * 4) = 0xffff;
      }
      if ((auVar28[0xc] & 1) != 0) {
        *(undefined2 *)(lVar21 + 0x18 + uVar18 * 4) = 0xffff;
      }
      if ((auVar28[0xe] & 1) != 0) {
        *(undefined2 *)(lVar21 + 0x1c + uVar18 * 4) = 0xffff;
      }
      uVar18 = uVar18 + 8;
    } while (uVar15 != uVar18);
  }
code_r0x00316168:
  do {
    if (*(short *)(lVar21 + 2 + uVar15 * 4) == 0) {
      *(undefined2 *)(lVar21 + uVar15 * 4) = 0xffff;
    }
    uVar15 = uVar15 + 1;
  } while (uVar13 != uVar15);
  return (ulong)uVar5;
}

