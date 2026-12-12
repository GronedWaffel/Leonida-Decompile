/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint planar8ToP01xleWrapper
               (long param_1,undefined8 *param_2,uint *param_3,int param_4,uint param_5,
               long *param_6,uint *param_7)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  undefined1 auVar6 [16];
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  uint uVar14;
  ulong uVar16;
  byte *pbVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  byte *pbVar21;
  uint uVar22;
  int iVar23;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  ulong uVar29;
  int iVar30;
  long lVar31;
  uint uVar32;
  bool bVar33;
  bool bVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  undefined1 auVar39 [32];
  ulong uVar15;
  uint uVar24;
  
  uVar8 = *param_7;
  uVar2 = param_7[1];
  if (((uVar8 | uVar2) & 1) != 0) {
    av_log(0,0,&UNK_0058c017,&UNK_005a9d56,&UNK_0059e2eb,0x158);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  if (0 < (int)param_5) {
    pbVar7 = (byte *)*param_2;
    uVar3 = *(uint *)(param_1 + 0x38);
    uVar4 = *param_3;
    lVar28 = (long)(int)uVar4;
    lVar13 = (long)((int)uVar8 >> 1);
    pbVar21 = (byte *)(*param_6 + (long)(int)(uVar8 * param_4));
    if ((int)uVar3 < 2) {
      if (uVar3 == 1) {
        uVar8 = param_5;
        do {
          bVar1 = *pbVar7;
          pbVar7 = pbVar7 + lVar28;
          *(ushort *)pbVar21 = (ushort)bVar1 << 8;
          pbVar21 = pbVar21 + lVar13 * 2;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
    }
    else {
      uVar19 = param_2[1];
      uVar29 = param_2[2];
      uVar20 = (long)((int)(param_4 * uVar2) / 2) + param_6[1];
      iVar30 = (int)uVar3 / 2;
      uVar22 = iVar30 - 1;
      uVar25 = (ulong)uVar22 + 1;
      bVar33 = pbVar21 < pbVar7 + (ulong)(uVar3 - 1) + 1 + (ulong)(param_5 - 1) * lVar28;
      bVar34 = pbVar7 < (byte *)((long)(int)(uVar8 * param_4) + 2 +
                                *param_6 + (lVar13 * (ulong)(param_5 - 1) + (ulong)(uVar3 - 1)) * 2)
      ;
      uVar32 = uVar3 & 0x7ffffff8;
      uVar14 = uVar3 & 0x7fffffc0;
      uVar15 = (ulong)uVar14;
      uVar12 = uVar25 & 0xfffffffffffffff0;
      uVar16 = uVar25 & 0x1fffffffc;
      uVar11 = 0;
      do {
        pbVar9 = pbVar7;
        pbVar17 = pbVar21;
        uVar24 = uVar3;
        if (uVar3 < 8 || ((int)((int)uVar8 >> 1 | uVar4) < 0 || bVar34 && bVar33)) {
code_r0x003f1d46:
          iVar23 = uVar24 + 1;
          lVar31 = 0;
          do {
            iVar23 = iVar23 + -1;
            *(ushort *)(pbVar17 + lVar31 * 2) = (ushort)pbVar9[lVar31] << 8;
            lVar31 = lVar31 + 1;
          } while (1 < iVar23);
        }
        else if (uVar3 < 0x40) {
          uVar26 = 0;
code_r0x003f1d07:
          pbVar9 = pbVar7 + uVar32;
          pbVar17 = pbVar21 + uVar32 * 2;
          do {
            auVar35._8_8_ = 0;
            auVar35._0_8_ = *(ulong *)(pbVar7 + uVar26);
            auVar35 = vpmovzxbw_avx(auVar35);
            auVar35 = vpsllw_avx(auVar35,8);
            *(undefined1 (*) [16])(pbVar21 + uVar26 * 2) = auVar35;
            uVar26 = uVar26 + 8;
          } while (uVar32 != uVar26);
          uVar24 = uVar3 - uVar32;
          if (uVar32 != uVar3) goto code_r0x003f1d46;
        }
        else {
          uVar26 = 0;
          do {
            auVar36 = vpmovzxbw_avx2(*(undefined1 (*) [16])(pbVar7 + uVar26));
            auVar38 = vpmovzxbw_avx2(*(undefined1 (*) [16])(pbVar7 + uVar26 + 0x10));
            auVar37 = vpmovzxbw_avx2(*(undefined1 (*) [16])(pbVar7 + uVar26 + 0x20));
            auVar39 = vpmovzxbw_avx2(*(undefined1 (*) [16])(pbVar7 + uVar26 + 0x30));
            auVar36 = vpsllw_avx2(auVar36,8);
            auVar38 = vpsllw_avx2(auVar38,8);
            auVar37 = vpsllw_avx2(auVar37,8);
            auVar39 = vpsllw_avx2(auVar39,8);
            *(undefined1 (*) [32])(pbVar21 + uVar26 * 2) = auVar36;
            *(undefined1 (*) [32])(pbVar21 + uVar26 * 2 + 0x20) = auVar38;
            *(undefined1 (*) [32])(pbVar21 + uVar26 * 2 + 0x40) = auVar37;
            *(undefined1 (*) [32])(pbVar21 + uVar26 * 2 + 0x60) = auVar39;
            uVar26 = uVar26 + 0x40;
          } while (uVar15 != uVar26);
          if (uVar14 != uVar3) {
            uVar26 = uVar15;
            if ((uVar3 & 0x38) == 0) {
              pbVar9 = pbVar7 + uVar15;
              pbVar17 = pbVar21 + uVar14 * 2;
              uVar24 = uVar3 - uVar14;
              goto code_r0x003f1d46;
            }
            goto code_r0x003f1d07;
          }
        }
        if ((uVar11 & 1) == 0) {
          uVar10 = uVar20;
          uVar18 = uVar29;
          uVar26 = uVar19;
          iVar23 = iVar30;
          if (uVar22 < 3) {
code_r0x003f1d87:
            iVar23 = iVar23 + 1;
            lVar31 = 0;
            do {
              iVar23 = iVar23 + -1;
              *(ushort *)(uVar10 + lVar31 * 4) = (ushort)*(byte *)(uVar26 + lVar31) << 8;
              *(ushort *)(uVar10 + 2 + lVar31 * 4) = (ushort)*(byte *)(uVar18 + lVar31) << 8;
              lVar31 = lVar31 + 1;
            } while (1 < iVar23);
          }
          else {
            uVar27 = uVar20 + 4 + (ulong)uVar22 * 4;
            if ((uVar20 < uVar19 + uVar25 && uVar19 < uVar27) ||
               (uVar20 < uVar25 + uVar29 && uVar29 < uVar27)) goto code_r0x003f1d87;
            if (uVar22 < 0xf) {
              uVar27 = 0;
code_r0x003f1e98:
              uVar18 = uVar29 + uVar16;
              uVar26 = uVar19 + uVar16;
              uVar10 = uVar16 * 4 + uVar20;
              do {
                auVar35 = vpunpcklbw_avx((undefined1  [16])0x0,ZEXT416(*(uint *)(uVar19 + uVar27)));
                auVar6 = vpunpcklbw_avx((undefined1  [16])0x0,ZEXT416(*(uint *)(uVar29 + uVar27)));
                auVar35 = vpunpcklwd_avx(auVar35,auVar6);
                *(undefined1 (*) [16])(uVar20 + uVar27 * 4) = auVar35;
                uVar27 = uVar27 + 4;
              } while (uVar16 != uVar27);
              iVar23 = iVar30 - (int)uVar16;
              if (uVar25 != uVar16) goto code_r0x003f1d87;
            }
            else {
              uVar26 = 0;
              do {
                auVar36 = vpmovzxbw_avx2(*(undefined1 (*) [16])(uVar19 + uVar26));
                auVar38 = vpmovzxbw_avx2(*(undefined1 (*) [16])(uVar29 + uVar26));
                auVar37 = vpsllw_avx2(auVar36,8);
                auVar38 = vpsllw_avx2(auVar38,8);
                auVar36 = vpunpckhwd_avx2(auVar37,auVar38);
                auVar38 = vpunpcklwd_avx2(auVar37,auVar38);
                auVar37 = vperm2i128_avx2(auVar38,auVar36,0x20);
                auVar36 = vperm2i128_avx2(auVar38,auVar36,0x31);
                *(undefined1 (*) [32])(uVar20 + 0x20 + uVar26 * 4) = auVar36;
                *(undefined1 (*) [32])(uVar20 + uVar26 * 4) = auVar37;
                uVar26 = uVar26 + 0x10;
              } while (uVar12 != uVar26);
              if (uVar25 != uVar12) {
                uVar27 = uVar12;
                if ((uVar25 & 0xc) == 0) {
                  uVar18 = uVar29 + uVar12;
                  uVar26 = uVar19 + uVar12;
                  uVar10 = uVar12 * 4 + uVar20;
                  iVar23 = iVar30 - (int)uVar12;
                  goto code_r0x003f1d87;
                }
                goto code_r0x003f1e98;
              }
            }
          }
          uVar19 = uVar19 + (long)(int)param_3[1];
          uVar29 = uVar29 + (long)(int)param_3[2];
          uVar20 = uVar20 + (long)((int)uVar2 >> 1) * 2;
        }
        pbVar7 = pbVar7 + lVar28;
        uVar11 = uVar11 + 1;
        pbVar21 = pbVar21 + lVar13 * 2;
      } while (uVar11 != param_5);
    }
  }
  return param_5;
}

