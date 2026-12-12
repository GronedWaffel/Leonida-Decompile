/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ff_tx_init_subtx(long param_1,int param_2,ulong param_3,int *param_4,uint param_5,int param_6,
                    undefined8 param_7)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined *puVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  undefined8 *puVar24;
  ulong uVar25;
  long lVar26;
  int iVar27;
  undefined8 *puVar28;
  undefined8 *puVar29;
  uint uVar30;
  long lVar31;
  undefined8 *puVar32;
  undefined8 *puVar33;
  long lVar34;
  long *plVar35;
  int iVar36;
  bool bVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 in_ZMM5 [64];
  undefined1 auVar41 [32];
  long lStack_8a0;
  undefined8 uStack_898;
  undefined8 uStack_890;
  uint auStack_848 [2];
  ulong auStack_840 [130];
  undefined8 auStack_430 [128];
  
  uVar25 = (ulong)param_5;
  auStack_848[1] = 0;
  uVar15 = av_get_cpu_flags();
  lStack_8a0 = 0;
  lVar26 = 4;
  uVar20 = param_3 & 0x7ffffffffffffffe;
  if ((~param_3 & 0x8000000000000001) != 0) {
    uVar20 = param_3;
  }
  uVar17 = (uint)(param_3 >> 0x3d) & 2 | uVar20;
  uVar20 = uVar20 & 0xbffffffffffffffd;
  if ((~uVar17 & 0x4000000000000002) != 0) {
    uVar20 = uVar17;
  }
  uVar30 = uVar15 & 0x81ffffff;
  uVar17 = 0;
  do {
    plVar35 = *(long **)(codelet_list + lVar26 * 8);
    lVar22 = *plVar35;
    if (lVar22 != 0) {
      uVar17 = (long)(int)uVar17;
      do {
        while( true ) {
          plVar35 = plVar35 + 1;
          if ((((((*(int *)(lVar22 + 0x10) == 0x7fffffff) || (param_2 == *(int *)(lVar22 + 0x10)))
                && ((uVar18 = *(ulong *)(lVar22 + 0x18), param_6 == 0 ||
                    ((uVar18 & 0x800000000000000) == 0)))) &&
               ((param_6 != 0 || ((uVar18 & 0x1000000000000004) == 0)))) &&
              ((param_6 == 0 || ((uVar18 & 0x800000000000008) == 0)))) &&
             (((((param_6 == 0 || (uVar18 & 0x800000000000010) == 0 && ((uVar18 & uVar20) == uVar20)
                 ) && (((uVar18 ^ uVar20) & 0x240000000000001c) == 0)) &&
               ((*(int *)(lVar22 + 100) <= (int)param_5 &&
                (*(int *)(lVar22 + 0x68) == -1 || (int)param_5 <= *(int *)(lVar22 + 0x68))))) &&
              ((*(uint *)(lVar22 + 0x80) == 0 || ((*(uint *)(lVar22 + 0x80) & uVar30) != 0))))))
          break;
code_r0x004d53db:
          lVar22 = *plVar35;
          if (lVar22 == 0) goto code_r0x004d553a;
        }
        iVar27 = 0;
        lVar31 = 0;
        bVar37 = false;
        uVar18 = uVar25;
        do {
          uVar16 = (uint)uVar18;
          iVar36 = *(int *)(lVar22 + 0x20 + lVar31 * 4);
          if (iVar36 == -1) {
            iVar27 = iVar27 + 1;
            bVar37 = true;
          }
          else {
            if (((int)uVar16 < 2) || (iVar36 == 0)) break;
            if (iVar36 == 2) {
              uVar9 = 0;
              for (uVar10 = uVar16; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
                uVar9 = uVar9 + 1;
              }
              uVar18 = (ulong)(uVar16 >> (uVar9 & 0x1f));
              iVar27 = (iVar27 + 1) - (uint)(uVar9 == 0);
            }
            else if ((int)uVar16 % iVar36 == 0) {
              do {
                uVar2 = (long)(int)uVar18 / (long)iVar36;
                uVar18 = uVar2 & 0xffffffff;
              } while ((int)((long)((ulong)(uint)((int)uVar2 >> 0x1f) << 0x20 | uVar2 & 0xffffffff)
                            % (long)iVar36) == 0);
              iVar27 = iVar27 + 1;
            }
          }
          uVar16 = (uint)uVar18;
          lVar31 = lVar31 + 1;
        } while (lVar31 != 0x10);
        if ((iVar27 < *(int *)(lVar22 + 0x60)) || (!bVar37 && uVar16 != 1)) goto code_r0x004d53db;
        auStack_840[0] = uVar17 + 1;
        auStack_848[0] = uVar15;
        lVar31 = av_fast_realloc(lStack_8a0,auStack_848 + 1,auStack_840[0] * 0x10);
        if (lVar31 == 0) goto code_r0x004d5a96;
        *(long *)(lVar31 + uVar17 * 0x10) = lVar22;
        uVar15 = *(uint *)(lVar22 + 0x80) & auStack_848[0];
        iVar27 = *(int *)(lVar22 + 0x84) + -0x41;
        if ((uVar15 >> 0x1e & 1) == 0) {
          iVar27 = *(int *)(lVar22 + 0x84);
        }
        iVar36 = iVar27 + -0x41;
        if ((uVar15 >> 0x1d & 1) == 0) {
          iVar36 = iVar27;
        }
        iVar27 = iVar36 + -0x41;
        if ((uVar15 >> 0x1a & 1) == 0) {
          iVar27 = iVar36;
        }
        iVar36 = iVar27 + -0x81;
        if ((uVar15 >> 0x1c & 1) == 0) {
          iVar36 = iVar27;
        }
        iVar27 = iVar36 + -0x81;
        if ((uVar15 >> 0x1b & 1) == 0) {
          iVar27 = iVar36;
        }
        iVar36 = iVar27 + -0x21;
        if ((uVar15 >> 0x19 & 1) == 0) {
          iVar36 = iVar27;
        }
        iVar27 = iVar36 + 0x40;
        if ((*(ulong *)(lVar22 + 0x18) & 0x4000000000000002) != 0x4000000000000000) {
          iVar27 = iVar36;
        }
        iVar36 = iVar27;
        if ((param_5 == *(uint *)(lVar22 + 100)) &&
           (iVar36 = iVar27 + 0x40, param_5 != *(uint *)(lVar22 + 0x68))) {
          iVar36 = iVar27;
        }
        auVar38._8_8_ = *(undefined8 *)(lVar22 + 0x28);
        auVar38._0_8_ = *(undefined8 *)(lVar22 + 0x28);
        auVar38 = vpmaxsd_avx(auVar38,*(undefined1 (*) [16])(lVar22 + 0x20));
        auVar1 = vpshufd_avx(auVar38,0x55);
        auVar38 = vpmaxsd_avx(auVar38,auVar1);
        iVar27 = iVar36 + 0x40;
        if ((*(ulong *)(lVar22 + 0x18) & 0x1800000000000000) == 0) {
          iVar27 = iVar36;
        }
        *(uint *)(lVar31 + uVar17 * 0x10 + 8) =
             (~((int)auVar38._0_4_ >> 0x1f) & auVar38._0_4_) * 0x10 + iVar27;
        lVar22 = *plVar35;
        uVar17 = auStack_840[0];
        lStack_8a0 = lVar31;
        uVar15 = auStack_848[0];
      } while (lVar22 != 0);
    }
code_r0x004d553a:
    bVar37 = lVar26 != 0;
    lVar26 = lVar26 + -1;
  } while (bVar37);
  av_bprint_init(auStack_430,0,1);
  puVar19 = &UNK_005a41f7;
  if (param_6 == 0) {
    puVar19 = &UNK_005a5881;
  }
  av_bprintf(auStack_430,&UNK_0059d55e,uVar25,puVar19);
  switch(param_2) {
  case 0:
    puVar19 = &UNK_0059fa20;
    break;
  case 1:
    puVar19 = &UNK_00598b0d;
    break;
  case 2:
    puVar19 = &UNK_005a3193;
    break;
  case 3:
    puVar19 = &UNK_0059fa2a;
    break;
  case 4:
    puVar19 = &UNK_005aa091;
    break;
  case 5:
    puVar19 = &UNK_005ae9b1;
    break;
  case 6:
    puVar19 = &UNK_005a1ed7;
    break;
  case 7:
    puVar19 = &UNK_005ae9a5;
    break;
  case 8:
    puVar19 = &UNK_0059695f;
    break;
  case 9:
  case 10:
  case 0xb:
code_r0x004d55d0:
    puVar19 = &UNK_0059369c;
    break;
  case 0xc:
    puVar19 = &UNK_005a1ee2;
    break;
  case 0xd:
    puVar19 = &UNK_00593425;
    break;
  case 0xe:
    puVar19 = &UNK_0059562c;
    break;
  case 0xf:
    puVar19 = &UNK_005ad576;
    break;
  case 0x10:
    puVar19 = &UNK_00593431;
    break;
  case 0x11:
    puVar19 = &UNK_00595637;
    break;
  default:
    if (param_2 != 0x7fffffff) goto code_r0x004d55d0;
    puVar19 = &UNK_0059695b;
  }
  av_bprintf(auStack_430,&UNK_0059a28b,puVar19);
  av_bprintf(auStack_430,&UNK_005918d0);
  print_flags(auStack_430,param_3);
  puVar19 = &UNK_0059dd57;
  iVar27 = (int)uVar17;
  if (iVar27 == 0) {
    puVar19 = &UNK_0059445f;
  }
  av_bprintf(auStack_430,&UNK_00593410,uVar17 & 0xffffffff,puVar19);
  if (iVar27 == 0) {
    return -0x4e;
  }
  auStack_840[1] = lStack_8a0;
  uVar20 = 1;
  auStack_840[2] = lStack_8a0 + -0x10 + (long)iVar27 * 0x10;
  do {
    lVar26 = (long)(int)uVar20;
    puVar24 = *(undefined8 **)(auStack_848 + lVar26 * 4);
    if (puVar24 < (undefined8 *)auStack_840[lVar26 * 2]) {
      uVar20 = lVar26 - 1;
      puVar28 = (undefined8 *)auStack_840[lVar26 * 2];
      do {
        puVar14 = puVar28 + -2;
        if (puVar14 <= puVar24) {
          if (*(int *)(puVar24 + 1) < *(int *)(puVar28 + 1)) {
            uVar11 = *puVar28;
            uVar12 = puVar28[1];
            uVar13 = puVar24[1];
            *puVar28 = *puVar24;
            puVar28[1] = uVar13;
            *puVar24 = uVar11;
            puVar24[1] = uVar12;
          }
          break;
        }
        lVar26 = (long)puVar28 - (long)puVar24 >> 5;
        puVar32 = puVar24 + lVar26 * 2;
        if (*(int *)(puVar24 + 1) < *(int *)(puVar28 + 1)) {
          if (*(int *)(puVar28 + 1) < *(int *)(puVar24 + lVar26 * 2 + 1)) {
code_r0x004d575c:
            uStack_898 = *puVar32;
            uStack_890 = puVar32[1];
            uVar11 = puVar24[1];
            *puVar32 = *puVar24;
            puVar32[1] = uVar11;
          }
          else {
            uStack_898 = *puVar28;
            uStack_890 = puVar28[1];
            uVar11 = puVar24[1];
            *puVar28 = *puVar24;
            puVar28[1] = uVar11;
          }
          bVar37 = false;
          *puVar24 = uStack_898;
          puVar24[1] = uStack_890;
        }
        else {
          bVar37 = true;
          if (*(int *)(puVar24 + 1) < *(int *)(puVar24 + lVar26 * 2 + 1)) goto code_r0x004d575c;
        }
        if (*(int *)(puVar32 + 1) < *(int *)(puVar28 + 1)) {
          uVar11 = *puVar28;
          uVar12 = puVar28[1];
          bVar37 = false;
          uVar13 = puVar32[1];
          *puVar28 = *puVar32;
          puVar28[1] = uVar13;
          *puVar32 = uVar11;
          puVar32[1] = uVar12;
        }
        puVar29 = puVar28 + -4;
        if (puVar24 == puVar29) break;
        uVar11 = *puVar32;
        uVar12 = puVar32[1];
        puVar33 = puVar24 + 2;
        uVar13 = puVar28[-1];
        *puVar32 = *puVar14;
        puVar32[1] = uVar13;
        *puVar14 = uVar11;
        puVar28[-1] = uVar12;
code_r0x004d57d7:
        if (puVar33 <= puVar29) {
          do {
            if (*(int *)(puVar33 + 1) <= *(int *)(puVar28 + -1)) break;
            puVar33 = puVar33 + 2;
          } while (puVar33 <= puVar29);
          do {
            if (puVar29 < puVar33) goto code_r0x004d57d7;
            if (*(int *)(puVar28 + -1) <= *(int *)(puVar29 + 1)) {
              uVar11 = *puVar29;
              uVar12 = puVar29[1];
              uVar13 = puVar33[1];
              *puVar29 = *puVar33;
              puVar29[1] = uVar13;
              puVar29 = puVar29 + -2;
              *puVar33 = uVar11;
              puVar33[1] = uVar12;
              puVar33 = puVar33 + 2;
              goto code_r0x004d57d7;
            }
            puVar29 = puVar29 + -2;
          } while( true );
        }
        uVar11 = *puVar33;
        uVar12 = puVar33[1];
        uVar13 = puVar28[-1];
        *puVar33 = *puVar14;
        puVar33[1] = uVar13;
        *puVar14 = uVar11;
        puVar28[-1] = uVar12;
        if ((bVar37) && ((puVar14 = puVar24, puVar32 == puVar33 || (puVar32 == puVar33 + -2)))) {
          do {
            puVar32 = puVar14;
            if (puVar28 <= puVar32) break;
            puVar14 = puVar32 + 2;
          } while (*(int *)(puVar32 + 3) <= *(int *)(puVar32 + 1));
          if (puVar32 == puVar28) break;
        }
        if ((long)puVar28 - (long)puVar33 < (long)puVar33 - (long)puVar24) {
          auStack_840[uVar20 * 2 + 1] = (ulong)puVar24;
          auStack_840[uVar20 * 2 + 2] = (ulong)puVar29;
          puVar24 = puVar33 + 2;
          puVar29 = puVar28;
        }
        else {
          auStack_840[uVar20 * 2 + 1] = (ulong)(puVar33 + 2);
          auStack_840[uVar20 * 2 + 2] = (ulong)puVar28;
        }
        uVar20 = uVar20 + 1;
        puVar28 = puVar29;
      } while (puVar24 < puVar29);
    }
    else {
      uVar20 = (ulong)((int)uVar20 - 1);
    }
  } while ((int)uVar20 != 0);
  av_log(0,0x38,&UNK_005911e5,auStack_430[0]);
  if (0 < iVar27) {
    iVar36 = 1;
    lVar26 = 0;
    do {
      av_log(0,0x38,&UNK_005a8deb,iVar36);
      print_cd_info(*(undefined8 *)(lStack_8a0 + lVar26),*(undefined4 *)(lStack_8a0 + 8 + lVar26),0,
                    1,0x38);
      lVar26 = lVar26 + 0x10;
      iVar36 = iVar36 + 1;
    } while ((uVar17 & 0xffffffff) << 4 != lVar26);
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    lVar26 = av_mallocz(0x280);
    *(long *)(param_1 + 0x20) = lVar26;
    if (lVar26 == 0) {
code_r0x004d5a96:
      iVar27 = -0xc;
      goto code_r0x004d5c29;
    }
  }
  if (iVar27 < 1) {
    iVar27 = 0;
  }
  else {
    lVar26 = 0;
    do {
      lVar21 = (long)*(int *)(param_1 + 0x48);
      lVar31 = *(long *)(lStack_8a0 + lVar26);
      lVar23 = *(long *)(param_1 + 0x20);
      lVar34 = lVar21 * 0xa0;
      *(uint *)(lVar23 + lVar34) = param_5;
      *(int *)(lVar23 + 4 + lVar34) = param_6;
      *(int *)(lVar23 + 0x78 + lVar34) = param_2;
      lVar22 = lVar23 + lVar34;
      *(ulong *)(lVar23 + 0x80 + lVar34) = *(ulong *)(lVar31 + 0x18) | param_3;
      *(long *)(lVar23 + 0x70 + lVar34) = lVar31;
      *(undefined8 *)(param_1 + 0x28 + lVar21 * 8) = *(undefined8 *)(lVar31 + 8);
      *(long *)(param_1 + 0x50 + lVar21 * 8) = lVar31;
      if (*(code **)(lVar31 + 0x70) == (code *)0x0) {
        iVar27 = 0;
code_r0x004d5aa4:
        if (param_4 == (int *)0x0) goto code_r0x004d5c21;
        if ((*param_4 == 0) || (*(int *)(lVar22 + 0x88) != 0)) {
          if (*param_4 == *(int *)(lVar22 + 0x88)) goto code_r0x004d5c21;
          lVar26 = av_malloc((long)(int)param_5 << 2);
          if (lVar26 != 0) {
            lVar22 = *(long *)(lVar22 + 8);
            (*(code *)PTR_memcpy_0058b460)(lVar26,lVar22,(long)(int)param_5 << 2);
            if (0 < (int)param_5) {
              uVar20 = 0;
              do {
                *(int *)(lVar22 + (long)*(int *)(lVar26 + uVar20 * 4) * 4) = (int)uVar20;
                uVar20 = uVar20 + 1;
              } while (uVar25 != uVar20);
            }
            av_free(lVar26);
code_r0x004d5c21:
            *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
            goto code_r0x004d5c29;
          }
        }
        else {
          lVar31 = av_malloc((long)(int)param_5 << 2);
          *(long *)(lVar22 + 8) = lVar31;
          iVar36 = _UNK_005e4bec;
          lVar26 = _UNK_005e3fe8;
          if (lVar31 != 0) {
            if (0 < (int)param_5) {
              auVar39._8_8_ = _UNK_005e43e0;
              auVar39._0_8_ = _UNK_005e43e0;
              auVar39._16_8_ = _UNK_005e43e0;
              auVar39._24_8_ = _UNK_005e43e0;
              auVar41 = vpmovsxbq_avx2(ZEXT416(_UNK_005e4b9c));
              auVar1._8_8_ = 0;
              auVar1._0_8_ = _UNK_005e4440;
              auVar7 = vpmovsxbd_avx2(auVar1);
              auVar6 = vpcmpeqd_avx2(in_ZMM5._0_32_,in_ZMM5._0_32_);
              lVar22 = uVar25 - 1;
              lVar23 = 0;
              auVar40._8_8_ = lVar22;
              auVar40._0_8_ = lVar22;
              auVar40._16_8_ = lVar22;
              auVar40._24_8_ = lVar22;
              auVar8 = vpmovsxbq_avx2(ZEXT416(_UNK_005e4840));
              do {
                auVar4._0_8_ = auVar41._0_8_ + lVar26;
                auVar4._8_8_ = auVar41._8_8_ + lVar26;
                auVar4._16_8_ = auVar41._16_8_ + lVar26;
                auVar4._24_8_ = auVar41._24_8_ + lVar26;
                auVar5._0_8_ = auVar8._0_8_ + lVar26;
                auVar5._8_8_ = auVar8._8_8_ + lVar26;
                auVar5._16_8_ = auVar8._16_8_ + lVar26;
                auVar5._24_8_ = auVar8._24_8_ + lVar26;
                auVar41 = vpcmpgtq_avx2(auVar41 ^ auVar39,auVar40 ^ auVar39);
                auVar8 = vpcmpgtq_avx2(auVar8 ^ auVar39,auVar40 ^ auVar39);
                auVar41 = vpackssdw_avx2(auVar41,auVar8);
                auVar38 = vpackssdw_avx(SUB3216(auVar41 ^ auVar6,0),SUB3216(auVar41 ^ auVar6,0x10));
                auVar38 = vpshufd_avx(auVar38,0xd8);
                auVar41 = vpmovzxwd_avx2(auVar38);
                auVar41 = vpslld_avx2(auVar41,0x1f);
                auVar41 = vpmaskmovd_avx2(auVar41,auVar7);
                *(undefined1 (*) [32])(lVar31 + lVar23) = auVar41;
                auVar3._0_4_ = auVar7._0_4_ + iVar36;
                auVar3._4_4_ = auVar7._4_4_ + iVar36;
                auVar3._8_4_ = auVar7._8_4_ + iVar36;
                auVar3._12_4_ = auVar7._12_4_ + iVar36;
                auVar3._16_4_ = auVar7._16_4_ + iVar36;
                auVar3._20_4_ = auVar7._20_4_ + iVar36;
                auVar3._24_4_ = auVar7._24_4_ + iVar36;
                auVar3._28_4_ = auVar7._28_4_ + iVar36;
                lVar23 = lVar23 + 0x20;
                auVar8 = auVar5;
                auVar41 = auVar4;
                auVar7 = auVar3;
              } while ((ulong)(param_5 + 7 >> 3) << 5 != lVar23);
            }
            goto code_r0x004d5c21;
          }
        }
        iVar27 = -0xc;
        goto code_r0x004d5c29;
      }
      iVar27 = (**(code **)(lVar31 + 0x70))(lVar22,lVar31,param_3,param_4,uVar25,param_6,param_7);
      if (-1 < iVar27) goto code_r0x004d5aa4;
      iVar36 = *(int *)(param_1 + 0x48);
      *(undefined8 *)(param_1 + 0x28 + (long)iVar36 * 8) = 0;
      *(undefined8 *)(param_1 + 0x50 + (long)iVar36 * 8) = 0;
      reset_ctx(lVar22,0);
      if (iVar27 == -0xc) {
        iVar27 = -0xc;
        break;
      }
      lVar26 = lVar26 + 0x10;
    } while ((uVar17 & 0xffffffff) << 4 != lVar26);
  }
  if (*(int *)(param_1 + 0x48) == 0) {
    av_freep((long *)(param_1 + 0x20));
  }
code_r0x004d5c29:
  av_free(lStack_8a0);
  return iVar27;
}

