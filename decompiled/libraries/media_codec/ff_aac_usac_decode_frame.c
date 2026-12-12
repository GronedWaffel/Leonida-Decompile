/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong ff_aac_usac_decode_frame
                (long param_1,long param_2,long *param_3,undefined4 *param_4,undefined8 param_5,
                undefined4 *param_6)

{
  uint *puVar1;
  int *piVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  undefined8 uVar6;
  code *pcVar7;
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  bool bVar10;
  undefined1 (*pauVar11) [32];
  uint uVar12;
  int iVar13;
  ulong uVar14;
  undefined1 *puVar15;
  long lVar16;
  uint uVar17;
  int iVar18;
  uint *puVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  undefined1 *puVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  uint *puVar28;
  int iVar29;
  ulong uVar30;
  uint uVar31;
  long *plVar32;
  long lVar33;
  bool bVar34;
  undefined4 uVar35;
  uint uStack_38c;
  long *plStack_388;
  int iStack_364;
  undefined4 uStack_35c;
  int iStack_310;
  undefined4 uStack_30c;
  ulong uStack_308;
  undefined4 *puStack_300;
  undefined4 *puStack_2f8;
  long lStack_2f0;
  undefined1 *puStack_2e8;
  long lStack_2e0;
  long lStack_2d8;
  long lStack_2c8;
  uint uStack_2c0;
  uint uStack_2bc;
  uint auStack_2b8 [2];
  ulong uStack_2b0;
  undefined1 (*pauStack_2a8) [32];
  long *plStack_2a0;
  long lStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined8 uStack_254;
  undefined8 uStack_24c;
  undefined1 auStack_238 [520];
  
  if (*(char *)(param_2 + 0x5e40) == '\x02') {
    uStack_38c = 3;
    iStack_364 = 8;
  }
  else if (*(char *)(param_2 + 0x5e40) == '\x03') {
    uStack_38c = 1;
    iStack_364 = 2;
  }
  else {
    iStack_364 = 1;
    uStack_38c = 1;
  }
  plVar32 = *(long **)(param_2 + 0xb8);
  puStack_2f8 = param_4;
  uVar14 = ff_aac_output_configure
                     (param_2,param_2 + 0x5b1c,*(undefined4 *)(param_2 + 0x5e1c),
                      *(undefined4 *)(param_2 + 0x5e38));
  if ((int)uVar14 < 0) {
    return uVar14;
  }
  *(undefined4 *)(*(long *)(param_2 + 8) + 0x2b0) = 0x29;
  uVar12 = *(uint *)(param_3 + 1);
  bVar3 = *(byte *)(*param_3 + (ulong)(uVar12 >> 3));
  *(uint *)(param_3 + 1) = ((int)uVar12 < (int)param_3[2]) + uVar12;
  uVar12 = ((uint)bVar3 << ((byte)uVar12 & 7)) >> 7 & 1;
  if (*(int *)(param_2 + 0x7048) < 1) {
    bVar34 = false;
  }
  else {
    lStack_2f0 = param_2 + 0x5e40;
    plStack_2a0 = plVar32;
    puVar1 = (uint *)(param_3 + 1);
    lVar33 = 0;
    iVar20 = 0;
    iVar29 = 0;
    iVar13 = 0;
    bVar10 = false;
    lStack_298 = param_2 + 0x5e48;
    pauStack_2a8 = (undefined1 (*) [32])(param_2 + 0x5ae8);
    do {
      piVar2 = (int *)(lStack_298 + lVar33 * 0x48);
      iVar26 = *(int *)(lStack_298 + lVar33 * 0x48);
      iVar22 = iVar13;
      if (iVar26 == 2) {
        iVar18 = iVar29 + 1;
        uStack_35c = 3;
        param_6 = (undefined4 *)ff_aac_get_che(param_2,3,iVar29);
        iStack_310 = iVar29;
code_r0x001b3ae4:
        iVar26 = *piVar2;
        iVar29 = iVar18;
        iVar13 = iVar22;
      }
      else {
        iVar18 = iVar29;
        if (iVar26 == 1) {
          uStack_35c = 1;
          param_6 = (undefined4 *)ff_aac_get_che(param_2,1,iVar20);
          iStack_310 = iVar20;
          iVar20 = iVar20 + 1;
          goto code_r0x001b3ae4;
        }
        if (iVar26 == 0) {
          uStack_35c = 0;
          param_6 = (undefined4 *)ff_aac_get_che(param_2,0,iVar13);
          iVar22 = iVar13 + 1;
          iStack_310 = iVar13;
          goto code_r0x001b3ae4;
        }
      }
      if ((iVar26 != 3) && (param_6 == (undefined4 *)0x0)) {
        av_log(*(undefined8 *)(param_2 + 8),0x10,&UNK_005981c7,uStack_35c,iStack_310);
        goto code_r0x001b4312;
      }
      switch(iVar26) {
      case 0:
      case 2:
        uVar14 = decode_usac_core_coder(param_2,lStack_2f0,piVar2,param_6,param_3,uVar12,1);
        if ((int)uVar14 < 0) {
          return uVar14;
        }
        *param_6 = 1;
        bVar10 = true;
        break;
      case 1:
        uVar14 = decode_usac_core_coder(param_2,lStack_2f0,piVar2,param_6,param_3,uVar12,2);
        if ((int)uVar14 < 0) {
          return uVar14;
        }
        *param_6 = 1;
        bVar10 = true;
        break;
      case 3:
        uVar17 = *(uint *)(param_3 + 1);
        lVar16 = *param_3;
        uVar23 = *(uint *)(param_3 + 2);
        cVar4 = *(char *)(lVar16 + (ulong)(uVar17 >> 3));
        uVar25 = ((int)uVar17 < (int)uVar23) + uVar17;
        *(uint *)(param_3 + 1) = uVar25;
        if ((char)(cVar4 << ((byte)uVar17 & 7)) < '\0') {
          cVar4 = *(char *)(lVar16 + (ulong)(uVar25 >> 3));
          uVar17 = ((int)uVar25 < (int)uVar23) + uVar25;
          uVar14 = (ulong)uVar17;
          *puVar1 = uVar17;
          if ((char)(cVar4 << ((byte)uVar25 & 7)) < '\0') {
            uVar30 = (ulong)(uint)piVar2[0xc];
          }
          else {
            iVar26 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar17 >> 3)));
            uVar21 = (uint)(iVar26 << (uVar17 & 7)) >> 0x18;
            uVar30 = (ulong)uVar21;
            uVar25 = uVar17 + 8;
            if (uVar23 < uVar17 + 8) {
              uVar25 = uVar23;
            }
            uVar14 = (ulong)uVar25;
            *puVar1 = uVar25;
            if (uVar21 == 0xff) {
              iVar26 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar25 >> 3)));
              uVar17 = uVar25 + 0x10;
              if (uVar23 < uVar25 + 0x10) {
                uVar17 = uVar23;
              }
              uVar14 = (ulong)uVar17;
              uVar30 = (ulong)(((uint)(iVar26 << (uVar25 & 7)) >> 0x10) + 0xfd);
              *puVar1 = uVar17;
            }
          }
          iVar26 = (int)uVar30;
          if (iVar26 != 0) {
            puStack_300 = param_6;
            if ((char)piVar2[0xb] == '\0') {
code_r0x001b3d46:
              piVar2[0xd] = iVar26;
              uVar14 = (ulong)*puVar1;
code_r0x001b3d4e:
              uVar17 = (uint)uVar14;
              puVar19 = puVar1;
              puVar28 = (uint *)(param_3 + 2);
              plStack_388 = param_3;
            }
            else {
              uVar25 = (uint)uVar14;
              bVar3 = *(byte *)(lVar16 + (uVar14 >> 3));
              uVar17 = ((int)uVar25 < (int)uVar23) + uVar25;
              *puVar1 = uVar17;
              bVar5 = *(byte *)(lVar16 + (ulong)(uVar17 >> 3));
              *puVar1 = ((int)uVar17 < (int)uVar23) + uVar17;
              uVar17 = 0x80U >> (uVar17 & 7) & (uint)bVar5;
              bVar34 = uVar17 != 0;
              uVar23 = 0x80U >> (uVar25 & 7) & (uint)bVar3;
              if (uVar23 == 0) {
                iVar22 = piVar2[0xd];
              }
              else {
                piVar2[0xd] = 0;
                if (uVar17 != 0) goto code_r0x001b3d46;
                iVar22 = 0;
                bVar34 = false;
              }
              lVar16 = av_refstruct_alloc_ext_c(iVar22 + iVar26,1,0,0);
              if (lVar16 == 0) {
                return 0xfffffff4;
              }
              if (*(long *)(piVar2 + 0xe) != 0) {
                (*(code *)PTR_memcpy_0058b460)(lVar16,*(long *)(piVar2 + 0xe),piVar2[0xd]);
              }
              av_refstruct_unref(piVar2 + 0xe);
              *(long *)(piVar2 + 0xe) = lVar16;
              iVar22 = 0;
              do {
                uVar17 = *(uint *)(param_3 + 1);
                iVar18 = swap_bytes(*(undefined4 *)(*param_3 + (ulong)(uVar17 >> 3)));
                uVar25 = uVar17 + 8;
                if (*(uint *)(param_3 + 2) < uVar17 + 8) {
                  uVar25 = *(uint *)(param_3 + 2);
                }
                *(uint *)(param_3 + 1) = uVar25;
                uVar25 = piVar2[0xd] + iVar22;
                iVar22 = iVar22 + 1;
                *(char *)(*(long *)(piVar2 + 0xe) + (ulong)uVar25) =
                     (char)((uint)(iVar18 << (uVar17 & 7)) >> 0x18);
              } while (iVar26 != iVar22);
              uVar17 = iVar26 + piVar2[0xd];
              uVar30 = (ulong)uVar17;
              piVar2[0xd] = uVar17;
              param_6 = puStack_300;
              if (!bVar34) break;
              uVar14 = (ulong)*puVar1;
              if (uVar23 != 0) goto code_r0x001b3d4e;
              lVar16 = *(long *)(piVar2 + 0xe);
              puVar19 = &uStack_2c0;
              puVar28 = auStack_2b8;
              uStack_2bc = uVar17 * 8;
              if (0xfffffff < uVar17) {
                uStack_2bc = 0xfffffff8;
              }
              uVar17 = 0;
              bVar34 = 0x7ffffdfe < uStack_2bc;
              lStack_2c8 = lVar16;
              if (bVar34) {
                lStack_2c8 = 0;
              }
              plStack_388 = &lStack_2c8;
              if (bVar34 || lVar16 == 0) {
                uStack_2bc = uVar17;
              }
              auStack_2b8[0] = uStack_2bc + 8;
              uStack_2c0 = 0;
              if (bVar34 || lVar16 == 0) goto code_r0x001b4312;
            }
            pauVar11 = pauStack_2a8;
            iVar26 = piVar2[10];
            if ((iVar26 != 0) && (iVar26 != 4)) {
              uStack_2b0 = uVar30;
              uStack_308 = uVar14;
              if (iVar26 != 3) {
                av_log(0,0,&UNK_0058c017,&UNK_005a5e5e,&UNK_005a8560,0x811);
                (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
                pcVar7 = (code *)invalidInstructionException();
                (*pcVar7)();
              }
              uStack_258 = (undefined4)((ulong)*(undefined8 *)(*pauStack_2a8 + 0x1c) >> 0x20);
              uStack_254 = *(undefined8 *)(pauStack_2a8[1] + 4);
              uStack_24c = *(undefined8 *)(pauStack_2a8[1] + 0xc);
              uStack_278 = *(undefined8 *)*pauStack_2a8;
              uStack_270 = *(undefined8 *)(*pauStack_2a8 + 8);
              uStack_268 = (undefined4)*(undefined8 *)(*pauStack_2a8 + 0x10);
              uStack_264 = (undefined4)((ulong)*(undefined8 *)(*pauStack_2a8 + 0x10) >> 0x20);
              uStack_260 = (undefined4)*(undefined8 *)(*pauStack_2a8 + 0x18);
              uStack_25c = (undefined4)((ulong)*(undefined8 *)(*pauStack_2a8 + 0x18) >> 0x20);
              lVar16 = *plStack_388;
              iVar26 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar17 >> 3)));
              uVar23 = *puVar28;
              uVar21 = (uint)(iVar26 << ((byte)uVar17 & 7)) >> 0x1c;
              uVar25 = uVar17 + 4;
              if (uVar23 < uVar17 + 4) {
                uVar25 = uVar23;
              }
              *puVar19 = uVar25;
              if (0xe < uVar21) {
                iVar26 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar25 >> 3)));
                uVar27 = (uint)(iVar26 << ((byte)uVar25 & 7)) >> 0x1c;
                uVar17 = uVar25 + 4;
                if (uVar23 < uVar25 + 4) {
                  uVar17 = uVar23;
                }
                uVar21 = uVar21 + uVar27;
                *puVar19 = uVar17;
                if (uVar27 == 0xf) {
                  iVar26 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar17 >> 3)));
                  uVar25 = uVar17 + 8;
                  if (uVar23 < uVar17 + 8) {
                    uVar25 = uVar23;
                  }
                  uVar21 = uVar21 + ((uint)(iVar26 << ((byte)uVar17 & 7)) >> 0x18);
                  *puVar19 = uVar25;
                }
              }
              lStack_2d8 = plStack_388[2];
              puStack_2e8 = (undefined1 *)*plStack_388;
              lStack_2e0 = plStack_388[1];
              uVar17 = ff_aac_usac_config_decode
                                 (param_2,*(undefined8 *)(param_2 + 8),&puStack_2e8,pauVar11);
              if ((int)uVar17 < 0) {
                uVar14 = (ulong)uVar17;
                *(ulong *)(*pauVar11 + 0x14) = CONCAT44(uStack_260,uStack_264);
                *(ulong *)(*pauVar11 + 0x1c) = CONCAT44(uStack_258,uStack_25c);
                *(undefined8 *)(pauVar11[1] + 4) = uStack_254;
                *(undefined8 *)(pauVar11[1] + 0xc) = uStack_24c;
                *(undefined8 *)*pauVar11 = uStack_278;
                *(undefined8 *)(*pauVar11 + 8) = uStack_270;
                *(ulong *)(*pauVar11 + 0x10) = CONCAT44(uStack_264,uStack_268);
                *(ulong *)(*pauVar11 + 0x18) = CONCAT44(uStack_25c,uStack_260);
code_r0x001b4457:
                av_refstruct_unref(piVar2 + 0xe);
                return uVar14;
              }
              auVar9._4_4_ = uStack_260;
              auVar9._0_4_ = uStack_264;
              auVar9._8_4_ = uStack_25c;
              auVar9._12_4_ = uStack_258;
              auVar9._16_8_ = uStack_254;
              auVar9._24_8_ = uStack_24c;
              auVar8._8_8_ = uStack_270;
              auVar8._0_8_ = uStack_278;
              auVar8._16_4_ = uStack_268;
              auVar8._20_4_ = uStack_264;
              auVar8._24_4_ = uStack_260;
              auVar8._28_4_ = uStack_25c;
              auVar8 = vpor_avx2(*pauVar11 ^ auVar8,
                                 *(undefined1 (*) [32])(*pauVar11 + 0x14) ^ auVar9);
              uVar30 = uStack_2b0;
              uVar14 = uStack_308;
              if (auVar8 != (undefined1  [32])0x0) {
                uVar17 = *puVar28;
                uVar23 = *puVar19;
                iVar22 = uVar21 * 8;
                iVar26 = uVar17 - uVar23;
                if (iVar22 < (int)(uVar17 - uVar23)) {
                  iVar26 = iVar22;
                }
                if (iVar22 < (int)-uVar23) {
                  iVar26 = -uVar23;
                }
                lVar16 = *plStack_388;
                uVar23 = ((int)(iVar26 + uVar23) < (int)uVar17) + 1 + iVar26 + uVar23;
                if (uVar17 < uVar23) {
                  uVar23 = uVar17;
                }
                *puVar19 = uVar23;
                iVar26 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar23 >> 3)));
                uVar21 = (uint)(iVar26 << ((byte)uVar23 & 7)) >> 0x1e;
                uVar25 = uVar23 + 2;
                if (uVar17 < uVar23 + 2) {
                  uVar25 = uVar17;
                }
                *puVar19 = uVar25;
                if (2 < uVar21) {
                  iVar26 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar25 >> 3)));
                  uVar23 = uVar25 + 4;
                  if (uVar17 < uVar25 + 4) {
                    uVar23 = uVar17;
                  }
                  uVar21 = uVar21 + ((uint)(iVar26 << ((byte)uVar25 & 7)) >> 0x1c);
                  *puVar19 = uVar23;
                }
                uVar30 = uStack_2b0;
                if (uVar21 != 0) {
                  uVar17 = 0;
                  puVar15 = auStack_238;
                  do {
                    uStack_30c = 0;
                    uVar23 = *puVar19;
                    lVar16 = *plStack_388;
                    uVar25 = *puVar28;
                    iVar26 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar23 >> 3)));
                    uVar31 = (uint)(iVar26 << ((byte)uVar23 & 7)) >> 0x10;
                    uVar27 = uVar23 + 0x10;
                    if (uVar25 < uVar23 + 0x10) {
                      uVar27 = uVar25;
                    }
                    *puVar19 = uVar27;
                    if (0xfffe < uVar31) {
                      iVar26 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar27 >> 3)));
                      uVar23 = uVar27 + 0x10;
                      if (uVar25 < uVar27 + 0x10) {
                        uVar23 = uVar25;
                      }
                      uVar31 = ((uint)(iVar26 << ((byte)uVar27 & 7)) >> 0x10) + uVar31;
                      *puVar19 = uVar23;
                    }
                    if (0x200 < uVar31 * 8) {
                      puVar24 = (undefined1 *)0x0;
                      if (puVar15 != auStack_238) {
                        puVar24 = puVar15;
                      }
                      puVar15 = (undefined1 *)av_realloc_array(puVar24,uVar31,8);
                      if (puVar15 == (undefined1 *)0x0) {
                        av_free(puVar24);
                        uVar14 = 0xfffffff4;
                        goto code_r0x001b4457;
                      }
                    }
                    if (uVar31 != 0) {
                      uVar14 = 0;
                      do {
                        uVar23 = *puVar19;
                        iVar26 = swap_bytes(*(undefined4 *)(*plStack_388 + (ulong)(uVar23 >> 3)));
                        uVar25 = uVar23 + 8;
                        if (*puVar28 < uVar23 + 8) {
                          uVar25 = *puVar28;
                        }
                        *puVar19 = uVar25;
                        puVar15[uVar14] = (char)((uint)(iVar26 << (uVar23 & 7)) >> 0x18);
                        uVar14 = uVar14 + 1;
                      } while (uVar31 != uVar14);
                    }
                    uVar23 = uVar31 * 8;
                    if (0xfffffff < uVar31) {
                      uVar23 = 0xfffffff8;
                    }
                    uVar25 = 0;
                    if (uVar23 < 0x7ffffdff) {
                      uVar25 = uVar23;
                    }
                    puStack_2e8 = (undefined1 *)0x0;
                    if (uVar23 < 0x7ffffdff) {
                      puStack_2e8 = puVar15;
                    }
                    lStack_2d8 = CONCAT44(lStack_2d8._4_4_,uVar25 + 8);
                    lStack_2e0 = (ulong)uVar25 << 0x20;
                  } while (((uVar23 < 0x7ffffdff) &&
                           (iVar26 = ff_aac_usac_decode_frame
                                               (*(undefined8 *)(param_2 + 8),param_2,&puStack_2e8,
                                                &uStack_30c), -1 < iVar26)) &&
                          (uVar17 = uVar17 + 1, uVar17 != uVar21));
                  uVar14 = uStack_308;
                  uVar30 = uStack_2b0;
                  if (puVar15 != auStack_238) {
                    av_free(puVar15);
                    uVar30 = uStack_2b0;
                  }
                }
              }
            }
            av_refstruct_unref(piVar2 + 0xe);
            uVar17 = *puVar1;
            iVar22 = ((int)uVar14 - uVar17) + (int)uVar30 * 8;
            iVar26 = *(uint *)(param_3 + 2) - uVar17;
            if (iVar22 < iVar26) {
              iVar26 = iVar22;
            }
            if (iVar22 < (int)-uVar17) {
              iVar26 = -uVar17;
            }
            *puVar1 = iVar26 + uVar17;
            param_6 = puStack_300;
          }
        }
      }
      lVar33 = lVar33 + 1;
    } while (lVar33 < *(int *)(param_2 + 0x7048));
    bVar34 = iVar13 == 2;
    plVar32 = plStack_2a0;
    if (bVar10) {
      uVar17 = ((uint)(*(int *)(param_2 + 0x5b14) == 0) * 0x100 + 0x300) * iStack_364;
      uVar23 = uVar17 / uStack_38c;
      if (*(int *)(param_2 + 0x5e38) != 0) {
        *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_2 + 0x5b04);
        *(uint *)(param_1 + 0x178) = uVar23;
        uVar25 = uVar23;
        if ((int)uVar23 < (int)*(uint *)(param_1 + 0x194)) {
          uVar25 = *(uint *)(param_1 + 0x194);
        }
        *(uint *)(param_1 + 0x194) = uVar25;
        *(undefined4 *)(param_2 + 0x5e38) = 4;
      }
      goto code_r0x001b37d9;
    }
  }
  uVar23 = 0;
  uVar17 = 0;
code_r0x001b37d9:
  if ((*plVar32 == 0) && (uStack_38c <= uVar17)) {
    av_log(param_1,0x10,&UNK_005acbe8);
code_r0x001b4312:
    uVar14 = 0xbebbb1b7;
  }
  else {
    if (uVar17 < uStack_38c) {
      av_frame_unref(*(undefined8 *)(param_2 + 0xb8));
      *(uint *)((long)plVar32 + 0x114) = uVar12 * 2;
      *puStack_2f8 = 0;
    }
    else {
      *(uint *)(plVar32 + 0xe) = uVar23;
      *(undefined4 *)((long)plVar32 + 0xb4) = *(undefined4 *)(param_1 + 0x158);
      *(uint *)((long)plVar32 + 0x114) = uVar12 * 2;
      *puStack_2f8 = 1;
      if (*(int *)(param_2 + 0x276c) != 0) {
        if (*(int *)(param_2 + 0x8e50) < 0) {
          if (*(int *)(param_2 + 0x2770) == 0) {
            av_log(param_1,0x18,&UNK_00593c1e);
            *(undefined4 *)(param_2 + 0x2770) = 1;
          }
        }
        else {
          uVar35 = (*(code *)PTR_powf_0058b7e8)
                             (_UNK_005e485c,
                              ((float)*(int *)(param_2 + 0x276c) +
                              (-((float)*(int *)(param_2 + 0x8e50) * _UNK_005e498c) - _UNK_005e4d1c)
                              ) / _UNK_005e4a54);
          if (0 < *(int *)((long)plVar32 + 0x184)) {
            lVar33 = 0;
            do {
              uVar6 = *(undefined8 *)(plVar32[0xc] + lVar33 * 8);
              (**(code **)(*(long *)(param_2 + 0x2550) + 0x18))
                        (uVar35,uVar6,uVar6,(int)plVar32[0xe]);
              lVar33 = lVar33 + 1;
            } while (lVar33 < *(int *)((long)plVar32 + 0x184));
          }
        }
      }
    }
    uVar14 = 0;
    if ((bool)(*(int *)(param_2 + 0x2764) != 0 & bVar34)) {
      uStack_290 = 0x200000001;
      uStack_288 = 3;
      uStack_280 = 0;
      iVar13 = av_channel_layout_compare(param_2 + 0x5e20,&uStack_290);
      if (iVar13 == 0) {
        if (*(int *)(param_2 + 0x2764) != 2) {
          if (*(int *)(param_2 + 0x2764) != 1) {
            return 0;
          }
          plVar32[1] = *plVar32;
          return 0;
        }
        *plVar32 = plVar32[1];
      }
      uVar14 = 0;
    }
  }
  return uVar14;
}

