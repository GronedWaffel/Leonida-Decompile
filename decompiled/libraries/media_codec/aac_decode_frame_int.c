/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x00199ff1) */
/* WARNING: Type propagation algorithm not settling */

ulong aac_decode_frame_int(long param_1,undefined8 param_2,undefined4 *param_3,long *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  ulong uVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  byte bVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  undefined *puVar17;
  uint uVar18;
  ulong uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined4 *puVar29;
  undefined8 *puVar30;
  undefined8 *puVar31;
  long lVar32;
  undefined1 auVar33 [16];
  uint uStack_49c;
  int iStack_484;
  undefined4 *puStack_478;
  undefined1 auStack_458 [4];
  undefined1 auStack_454 [4];
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined1 auStack_438 [32];
  undefined1 auStack_418 [32];
  undefined1 auStack_3f8 [32];
  undefined1 auStack_3d8 [32];
  undefined1 auStack_3b8 [32];
  undefined1 auStack_398 [32];
  undefined1 auStack_378 [32];
  undefined1 auStack_358 [32];
  undefined4 uStack_338;
  undefined2 uStack_334;
  undefined1 uStack_330;
  
  lVar4 = *(long *)(param_1 + 0x20);
  *(undefined8 *)(lVar4 + 0xb8) = param_2;
  *param_3 = 0;
  iVar7 = swap_bytes(*(undefined4 *)(*param_4 + (ulong)(*(uint *)(param_4 + 1) >> 3)));
  if (((uint)(iVar7 << (*(uint *)(param_4 + 1) & 7)) >> 0x14 != 0xfff) ||
     (*(int *)(lVar4 + 0x5ae8) == 0x2a)) goto code_r0x001994cd;
  uVar10 = ff_adts_header_parse(param_4,auStack_438);
  if ((int)uVar10 < 1) {
    if ((int)uVar10 < 0) goto code_r0x0019a59d;
    if (*(int *)(lVar4 + 0x5aec) < 0xd) goto code_r0x001994cd;
    goto code_r0x0019a6e7;
  }
  if ((*(int *)(lVar4 + 0x8e58) == 0) && (auStack_438[0x10] != '\x01')) {
    avpriv_report_missing_feature(*(undefined8 *)(lVar4 + 8),&UNK_005972a6);
    *(undefined4 *)(lVar4 + 0x8e58) = 1;
  }
  if ((*(int *)(lVar4 + 0x5e38) == 4) || (*(int *)(lVar4 + 0x2ac8) == 0)) {
    if (*(int *)(lVar4 + 0x7048) < 1) {
      uVar10 = 0;
      if (0 < *(int *)(lVar4 + 0x3cd8)) goto code_r0x0019a491;
    }
    else {
      puVar30 = (undefined8 *)(lVar4 + 0x5e80);
      uVar10 = 0;
      do {
        av_refstruct_replace(puVar30 + -0x66e,*puVar30);
        uVar10 = uVar10 + 1;
        puVar30 = puVar30 + 9;
      } while ((long)uVar10 < (long)*(int *)(lVar4 + 0x7048));
      if ((int)uVar10 < *(int *)(lVar4 + 0x3cd8)) {
code_r0x0019a491:
        lVar32 = lVar4 + 0x2b10 + (uVar10 & 0xffffffff) * 0x48;
        do {
          av_refstruct_unref(lVar32);
          uVar18 = (int)uVar10 + 1;
          uVar10 = (ulong)uVar18;
          lVar32 = lVar32 + 0x48;
        } while ((int)uVar18 < *(int *)(lVar4 + 0x3cd8));
      }
    }
    (*(code *)PTR_memcpy_0058b460)(lVar4 + 0x2778,lVar4 + 0x5ae8,0x3370);
  }
  *(undefined4 *)(lVar4 + 0x5e38) = 0;
  if (auStack_438[0xf] == 0) {
    *(undefined4 *)(lVar4 + 0x5af4) = 0;
    if ((*(int *)(lVar4 + 0x2764) != 0) && (*(int *)(lVar4 + 0x2ac8) == 0)) {
      uStack_338 = 0x10000;
      uStack_334 = 0x101;
      iVar7 = ff_aac_output_configure(lVar4,&uStack_338,2,2);
      uVar10 = 0xfffffff9;
      if (iVar7 != 0) goto code_r0x0019a59d;
    }
code_r0x0019a67b:
    *(undefined4 *)(lVar4 + 0x5af0) = auStack_438._0_4_;
    *(uint *)(lVar4 + 0x5aec) = (uint)auStack_438[0xe];
    *(uint *)(lVar4 + 0x5ae8) = (uint)auStack_438[0xd];
    *(undefined4 *)(lVar4 + 0x5b14) = 0;
    if (((*(int *)(lVar4 + 0x2ac8) != 4) || (*(uint *)(lVar4 + 0x2784) != (uint)auStack_438[0xf]))
       || (*(int *)(lVar4 + 0x2780) != auStack_438._0_4_)) {
      *(undefined4 *)(lVar4 + 0x5af8) = 0xffffffff;
      *(undefined4 *)(lVar4 + 0x5b10) = 0xffffffff;
    }
    if (auStack_438[0xc] == '\0') {
      uVar18 = (int)param_4[1] + 0x10;
      if (*(uint *)(param_4 + 2) < uVar18) {
        uVar18 = *(uint *)(param_4 + 2);
      }
      *(uint *)(param_4 + 1) = uVar18;
      if (auStack_438[0xe] < 0xd) goto code_r0x001994cd;
code_r0x0019a6e7:
      av_log(*(undefined8 *)(lVar4 + 8),0x10,&UNK_0059dc69);
      iVar7 = *(int *)(lVar4 + 0x5e38);
    }
    else {
      if (0xc < auStack_438[0xe]) goto code_r0x0019a6e7;
code_r0x001994cd:
      uVar10 = frame_configure_elements(param_1);
      if ((int)uVar10 < 0) {
code_r0x0019a8a0:
        iVar7 = *(int *)(lVar4 + 0x5e38);
        goto joined_r0x0019aa21;
      }
      iVar7 = *(int *)(lVar4 + 0x5ae8);
      lVar32 = *(long *)(lVar4 + 8);
      *(int *)(lVar32 + 0x2b0) = iVar7 + -1;
      *(undefined4 *)(lVar4 + 0x12a0) = 0;
      if (iVar7 == 0x2a) {
        if (*(int *)(lVar4 + 0x8e68) != 0) {
          avpriv_report_missing_feature(lVar32,&UNK_005a6077);
          return 0xbaa8beb0;
        }
        uVar10 = ff_aac_usac_decode_frame(param_1,lVar4,param_4,param_3);
        iVar20 = (int)uVar10;
joined_r0x0019a475:
        if (-1 < iVar20) {
          return uVar10;
        }
        goto code_r0x0019a8a0;
      }
      auVar33._0_12_ = ZEXT812(0);
      auVar33._12_4_ = 0;
      puVar29 = (undefined4 *)0x0;
      uStack_49c = 7;
      iVar7 = 0;
      bVar6 = false;
      bVar23 = false;
      iStack_484 = 0;
      puStack_478 = (undefined4 *)0x0;
      auStack_358 = ZEXT1632(auVar33);
      auStack_378 = ZEXT1632(auVar33);
      auStack_398 = ZEXT1632(auVar33);
      auStack_3b8 = auStack_398;
      auStack_3d8 = auStack_398;
      auStack_3f8 = auStack_398;
      auStack_418 = ZEXT1632(auVar33);
      auStack_438 = ZEXT1632(auVar33);
      puVar30 = *(undefined8 **)(lVar4 + 0xb8);
      uVar18 = *(uint *)(param_4 + 1);
      do {
        uVar27 = *(uint *)(param_4 + 2);
        iVar20 = swap_bytes(*(undefined4 *)(*param_4 + (ulong)(uVar18 >> 3)));
        uVar21 = (uint)(iVar20 << ((byte)uVar18 & 7)) >> 0x1d;
        uVar28 = uVar18 + 3;
        if (uVar27 < uVar18 + 3) {
          uVar28 = uVar27;
        }
        *(uint *)(param_4 + 1) = uVar28;
        if (uVar21 == 7) {
          if (*(int *)(param_1 + 0x164) != 0) {
            bVar23 = false;
            if (*(int *)(lVar4 + 0x5af8) == 1) {
              bVar23 = *(int *)(lVar4 + 0x5af0) < *(int *)(lVar4 + 0x5b04);
            }
            iVar20 = iVar7 << bVar23;
            spectral_to_sample(lVar4,iVar20);
            if (bVar6 && *(int *)(lVar4 + 0x5e38) != 0) {
              iVar14 = *(int *)(lVar4 + 0x5af0);
              *(int *)(param_1 + 0x158) = iVar14 << bVar23;
              *(int *)(param_1 + 0x178) = iVar20;
              iVar8 = *(int *)(lVar4 + 0x5b14);
              iVar2 = *(int *)(lVar4 + 0x5af8);
              bVar23 = false;
              if (iVar2 == 1) {
                bVar23 = iVar14 < *(int *)(lVar4 + 0x5b04);
              }
              iVar24 = *(int *)(param_1 + 0x194);
              uVar18 = (uint)(iVar8 == 0) * 0x40 + 0x3c0;
              iVar3 = *(int *)(lVar4 + 0x5ae8);
              if ((iVar3 == 0x17) || (iVar3 == 0x27)) {
                uVar27 = uVar18 >> 1;
              }
              else {
                uVar27 = uVar18;
                if (iVar3 == 0x2a) {
                  uVar27 = (uint)(iVar8 == 0) * 0x100 + 0x300;
                }
              }
              iVar25 = (iVar2 == 1) + 1 + (uint)(iVar3 == 0x27) * 2;
              if (iVar24 <= (int)(uVar27 * iVar25 << bVar23)) {
                uVar27 = 0;
                if (iVar2 == 1) {
                  uVar27 = (uint)(iVar14 < *(int *)(lVar4 + 0x5b04));
                }
                if ((iVar3 == 0x17) || (iVar3 == 0x27)) {
                  uVar18 = uVar18 >> 1;
                }
                else if (iVar3 == 0x2a) {
                  uVar18 = (uint)(iVar8 == 0) * 0x100 + 0x300;
                }
                iVar24 = uVar18 * iVar25 << uVar27;
              }
              *(int *)(param_1 + 0x194) = iVar24;
              *(undefined4 *)(lVar4 + 0x5e38) = 4;
            }
            if (iVar7 == 0) {
              av_frame_unref(*(undefined8 *)(lVar4 + 0xb8));
              uVar9 = 0;
            }
            else {
              iVar7 = *(int *)(param_1 + 0x158);
              if (iVar7 < 1) {
                puVar17 = &UNK_005a96ac;
                goto code_r0x0019a850;
              }
              plVar5 = *(long **)(lVar4 + 0xb8);
              if (*plVar5 == 0) {
                puVar17 = &UNK_005acbe8;
                goto code_r0x0019a850;
              }
              *(int *)(plVar5 + 0xe) = iVar20;
              *(int *)((long)plVar5 + 0xb4) = iVar7;
              *(byte *)((long)plVar5 + 0x114) = *(byte *)((long)plVar5 + 0x114) | 2;
              uVar9 = 1;
            }
            *param_3 = uVar9;
            if ((*(int *)(lVar4 + 0x2764) != 0) && (iStack_484 == 2)) {
              uStack_450 = 0x200000001;
              uStack_448 = 3;
              uStack_440 = 0;
              iVar7 = av_channel_layout_compare(lVar4 + 0x5e20,&uStack_450);
              if (iVar7 == 0) {
                if (*(int *)(lVar4 + 0x2764) == 2) {
                  *puVar30 = puVar30[1];
                }
                else if (*(int *)(lVar4 + 0x2764) == 1) {
                  puVar30[1] = *puVar30;
                }
              }
            }
          }
          return 0;
        }
        iVar20 = swap_bytes(*(undefined4 *)(*param_4 + (ulong)(uVar28 >> 3)));
        uVar26 = (uint)(iVar20 << (uVar28 & 7)) >> 0x1c;
        uVar18 = uVar28 + 4;
        if (uVar27 < uVar28 + 4) {
          uVar18 = uVar27;
        }
        *(uint *)(param_4 + 1) = uVar18;
        if ((*(byte *)(param_1 + 0x20d) & 1) != 0) {
          av_log(param_1,0x30,&UNK_00593bf9,uVar21);
        }
        uVar10 = 0xbebbb1b7;
        if ((uVar21 != 5) && (*(int *)(param_1 + 0x164) == 0)) goto code_r0x0019a8a0;
        puVar11 = puStack_478;
        if (uVar21 < 4) {
          lVar32 = (ulong)uVar21 * 0x40 + -0x438;
          cVar1 = auStack_438[(int)uVar26 + lVar32 + 0x438];
          if ((cVar1 == '\0') ||
             (av_log(*(undefined8 *)(lVar4 + 8),(uint)(cVar1 == '\x01') << 5 | 0x10,&UNK_005adf0d),
             cVar1 == '\x01')) {
            auStack_438[(int)uVar26 + lVar32 + 0x438] = cVar1 + '\x01';
            puVar11 = (undefined4 *)ff_aac_get_che(lVar4,uVar21,uVar26);
            if (puVar11 != (undefined4 *)0x0) {
              iVar7 = *(int *)(lVar4 + 0x5b14);
              *puVar11 = 1;
              iVar7 = (uint)(iVar7 == 0) * 0x40 + 0x3c0;
              puVar29 = puVar11;
              goto code_r0x0019973b;
            }
            av_log(*(undefined8 *)(lVar4 + 8),0x10,&UNK_005981c7,uVar21,uVar26);
          }
code_r0x0019a89b:
          uVar10 = 0xbebbb1b7;
          goto code_r0x0019a8a0;
        }
code_r0x0019973b:
        switch((ulong)uVar21) {
        case 0:
          uVar10 = ff_aac_decode_ics(lVar4,puVar29 + 0x28,param_4,0);
          iStack_484 = iStack_484 + 1;
          break;
        case 1:
          uVar10 = decode_cpe(lVar4,param_4,puVar29);
          break;
        case 2:
          uVar10 = (**(code **)(lVar4 + 0x90))(lVar4,param_4,puVar29);
          goto code_r0x001998aa;
        case 3:
          uVar10 = ff_aac_decode_ics(lVar4,puVar29 + 0x28,param_4,0);
          break;
        case 4:
          uVar27 = *(uint *)(param_4 + 1);
          lVar32 = *param_4;
          cVar1 = *(char *)(lVar32 + (ulong)(uVar27 >> 3));
          uVar28 = *(uint *)(param_4 + 2);
          uVar21 = uVar27 + ((int)uVar27 < (int)uVar28);
          uVar18 = uVar27 + 8 + (uint)((int)uVar27 < (int)uVar28);
          *(uint *)(param_4 + 1) = uVar21;
          iVar20 = swap_bytes(*(undefined4 *)(lVar32 + (ulong)(uVar21 >> 3)));
          uVar21 = (uint)(iVar20 << ((byte)uVar21 & 7)) >> 0x18;
          if (uVar28 < uVar18) {
            uVar18 = uVar28;
          }
          *(uint *)(param_4 + 1) = uVar18;
          if (uVar21 == 0xff) {
            iVar20 = swap_bytes(*(undefined4 *)(lVar32 + (ulong)(uVar18 >> 3)));
            uVar26 = uVar18 + 8;
            uVar21 = uVar18 & 7;
            uVar18 = uVar26;
            if (uVar28 < uVar26) {
              uVar18 = uVar28;
            }
            uVar21 = ((uint)(iVar20 << uVar21) >> 0x18) + 0xff;
            *(uint *)(param_4 + 1) = uVar18;
          }
          if (((char)(cVar1 << (uVar27 & 7)) < '\0') && ((-uVar18 & 7) != 0)) {
            uVar18 = (-uVar18 & 7) + uVar18;
            if (uVar28 < uVar18) {
              uVar18 = uVar28;
            }
            *(uint *)(param_4 + 1) = uVar18;
          }
          iVar20 = *(int *)((long)param_4 + 0xc);
          iVar14 = uVar21 * 8;
          if (iVar14 <= (int)(iVar20 - uVar18)) {
            iVar8 = uVar28 - uVar18;
            if (iVar14 < (int)(uVar28 - uVar18)) {
              iVar8 = iVar14;
            }
            if (iVar14 < (int)-uVar18) {
              iVar8 = -uVar18;
            }
            uVar18 = iVar8 + uVar18;
            *(uint *)(param_4 + 1) = uVar18;
            goto code_r0x001998ca;
          }
          param_1 = *(long *)(lVar4 + 8);
          puVar17 = &UNK_00595edd;
          goto code_r0x0019a850;
        case 5:
          (*(code *)PTR_memset_0058b470)(&uStack_338,0,0x300);
          if ((*(int *)(lVar4 + 0x5e38) == 4) || (*(int *)(lVar4 + 0x2ac8) == 0)) {
            if (*(int *)(lVar4 + 0x7048) < 1) {
              uVar10 = 0;
              if (0 < *(int *)(lVar4 + 0x3cd8)) goto code_r0x0019a262;
            }
            else {
              puVar31 = (undefined8 *)(lVar4 + 0x5e80);
              uVar10 = 0;
              do {
                av_refstruct_replace(puVar31 + -0x66e,*puVar31);
                uVar10 = uVar10 + 1;
                puVar31 = puVar31 + 9;
              } while ((long)uVar10 < (long)*(int *)(lVar4 + 0x7048));
              if ((int)uVar10 < *(int *)(lVar4 + 0x3cd8)) {
code_r0x0019a262:
                lVar32 = lVar4 + 0x2b10 + (uVar10 & 0xffffffff) * 0x48;
                do {
                  av_refstruct_unref(lVar32);
                  uVar18 = (int)uVar10 + 1;
                  uVar10 = (ulong)uVar18;
                  lVar32 = lVar32 + 0x48;
                } while ((int)uVar18 < *(int *)(lVar4 + 0x3cd8));
              }
            }
            (*(code *)PTR_memcpy_0058b460)(lVar4 + 0x2778,lVar4 + 0x5ae8,0x3370);
            *(undefined4 *)(lVar4 + 0x5e38) = 0;
            uVar10 = decode_pce(param_1,lVar4 + 0x5ae8,&uStack_338,param_4);
            if (-1 < (int)uVar10) {
              if (!bVar23) goto code_r0x0019a324;
              av_log(param_1,0x10,&UNK_005acbfd);
              if (*(int *)(lVar4 + 0x5e38) == 4) {
                bVar23 = true;
                uVar10 = 0;
              }
              else if (*(int *)(lVar4 + 0x2ac8) == 0) {
                bVar23 = true;
                uVar10 = 0;
              }
              else {
                bVar23 = true;
                if (*(int *)(lVar4 + 0x3cd8) < 1) {
                  uVar10 = 0;
                }
                else {
                  lVar32 = lVar4 + 0x5e80;
                  uVar10 = 0;
                  do {
                    av_refstruct_replace(lVar32,*(undefined8 *)(lVar32 + -0x3370));
                    uVar10 = uVar10 + 1;
                    lVar32 = lVar32 + 0x48;
                  } while ((long)uVar10 < (long)*(int *)(lVar4 + 0x3cd8));
                }
                if ((int)uVar10 < *(int *)(lVar4 + 0x7048)) {
                  lVar32 = lVar4 + 0x5e80 + (uVar10 & 0xffffffff) * 0x48;
                  do {
                    av_refstruct_unref(lVar32);
                    uVar18 = (int)uVar10 + 1;
                    uVar10 = (ulong)uVar18;
                    lVar32 = lVar32 + 0x48;
                  } while ((int)uVar18 < *(int *)(lVar4 + 0x7048));
                }
                (*(code *)PTR_memcpy_0058b460)(lVar4 + 0x5ae8,lVar4 + 0x2778,0x3370);
                ff_aac_output_configure
                          (lVar4,lVar4 + 0x5b1c,*(undefined4 *)(lVar4 + 0x5e1c),
                           *(undefined4 *)(lVar4 + 0x5e38));
                uVar10 = 0;
              }
            }
          }
          else {
            *(undefined4 *)(lVar4 + 0x5e38) = 0;
            if (bVar23) goto code_r0x0019a89b;
            uVar10 = decode_pce(param_1,lVar4 + 0x5ae8,&uStack_338,param_4);
            if ((int)uVar10 < 0) {
              bVar23 = false;
              goto code_r0x001998aa;
            }
code_r0x0019a324:
            bVar23 = true;
            uVar10 = ff_aac_output_configure(lVar4,&uStack_338,uVar10 & 0xffffffff,1);
            if ((int)uVar10 == 0) {
              *(undefined4 *)(lVar4 + 0x5af4) = 0;
              uVar10 = 0;
            }
          }
          goto code_r0x001998aa;
        case 6:
          uVar18 = *(uint *)(param_4 + 1);
          if (uVar26 == 0xf) {
            iVar20 = swap_bytes(*(undefined4 *)(*param_4 + (ulong)(uVar18 >> 3)));
            uVar27 = uVar18 + 8;
            bVar13 = (byte)uVar18;
            uVar18 = uVar27;
            if (*(uint *)(param_4 + 2) < uVar27) {
              uVar18 = *(uint *)(param_4 + 2);
            }
            uVar26 = ((uint)(iVar20 << (bVar13 & 7)) >> 0x18) + 0xe;
            *(uint *)(param_4 + 1) = uVar18;
          }
          if ((int)(uVar26 * 8) <= (int)(*(int *)((long)param_4 + 0xc) - uVar18)) {
            while (0 < (int)uVar26) {
              uVar18 = *(uint *)(param_4 + 1);
              iVar20 = swap_bytes(*(undefined4 *)(*param_4 + (ulong)(uVar18 >> 3)));
              uVar28 = (uint)(iVar20 << ((byte)uVar18 & 7)) >> 0x1c;
              uVar27 = uVar18 + 4;
              if (*(uint *)(param_4 + 2) < uVar18 + 4) {
                uVar27 = *(uint *)(param_4 + 2);
              }
              *(uint *)(param_4 + 1) = uVar27;
              if ((*(byte *)(*(long *)(lVar4 + 8) + 0x20d) & 1) != 0) {
                av_log(*(long *)(lVar4 + 8),0x30,&UNK_0059a8dd,uVar28);
              }
              switch(uVar28) {
              case 0:
                if (uVar26 < 10) {
                  iVar20 = uVar26 * 8 + -4;
                }
                else {
                  uVar18 = *(uint *)(param_4 + 2);
                  lVar32 = *param_4;
                  iVar20 = uVar26 * 8 + -0x11;
                  uVar27 = (int)param_4[1] + 0xd;
                  if (uVar18 < uVar27) {
                    uVar27 = uVar18;
                  }
                  uVar28 = uVar26 * 8 - 0x19 >> 3;
                  *(uint *)(param_4 + 1) = uVar27;
                  uVar10 = (ulong)uVar28;
                  if (0xfd < uVar28) {
                    uVar10 = 0xfe;
                  }
                  lVar15 = 0;
                  do {
                    uVar22 = uVar27 + 8;
                    iVar14 = swap_bytes(*(undefined4 *)(lVar32 + (ulong)(uVar27 >> 3)));
                    uVar28 = uVar27 & 7;
                    uVar27 = uVar22;
                    if (uVar18 < uVar22) {
                      uVar27 = uVar18;
                    }
                    iVar20 = iVar20 + -8;
                    *(uint *)(param_4 + 1) = uVar27;
                    *(char *)((long)&uStack_338 + lVar15) = (char)((uint)(iVar14 << uVar28) >> 0x18)
                    ;
                    lVar15 = lVar15 + 1;
                  } while (uVar10 + 1 != lVar15);
                  *(undefined1 *)((long)&uStack_338 + uVar10 + 1) = 0;
                  if ((*(byte *)(*(long *)(lVar4 + 8) + 0x20c) & 1) != 0) {
                    av_log(*(long *)(lVar4 + 8),0x30,&UNK_005972cb,&uStack_338);
                  }
                  iVar14 = (*(code *)PTR_sscanf_0058b420)
                                     (&uStack_338,&UNK_005aba29,auStack_454,auStack_458);
                  if (iVar14 == 2) {
                    *(undefined4 *)(*(long *)(*(long *)(lVar4 + 8) + 0x28) + 0x6c) = 0x400;
                  }
                }
                iVar14 = (int)param_4[1];
                iVar8 = (int)param_4[2] - iVar14;
                if (iVar20 < iVar8) {
                  iVar8 = iVar20;
                }
                if (iVar20 < -iVar14) {
                  iVar8 = -iVar14;
                }
                *(int *)(param_4 + 1) = iVar8 + iVar14;
                break;
              default:
                goto code_r0x00199ca0;
              case 0xb:
                uVar18 = *(uint *)(param_4 + 1);
                lVar32 = *param_4;
                uVar27 = *(uint *)(param_4 + 2);
                cVar1 = *(char *)(lVar32 + (ulong)(uVar18 >> 3));
                uVar28 = ((int)uVar18 < (int)uVar27) + uVar18;
                *(uint *)(param_4 + 1) = uVar28;
                if ((char)(cVar1 << ((byte)uVar18 & 7)) < '\0') {
                  uVar10 = 2;
                  iVar20 = swap_bytes(*(undefined4 *)(lVar32 + (ulong)(uVar28 >> 3)));
                  *(uint *)(lVar4 + 0xc4) = (uint)(iVar20 << ((byte)uVar28 & 7)) >> 0x1c;
                  uVar18 = uVar28 + 4;
                  if (uVar27 < uVar28 + 4) {
                    uVar18 = uVar27;
                  }
                  uVar28 = uVar18 + 4;
                  if (uVar27 < uVar18 + 4) {
                    uVar28 = uVar27;
                  }
                  *(uint *)(param_4 + 1) = uVar28;
                }
                else {
                  uVar10 = 1;
                }
                cVar1 = *(char *)(lVar32 + (ulong)(uVar28 >> 3));
                uVar18 = ((int)uVar28 < (int)uVar27) + uVar28;
                uVar19 = (ulong)uVar18;
                bVar13 = (byte)uVar28 & 7;
                *(uint *)(param_4 + 1) = uVar18;
                if ((char)(cVar1 << bVar13) < '\0') {
                  uVar16 = (ulong)(uint)(0 << bVar13);
                  do {
                    lVar15 = (long)(int)uVar16;
                    bVar13 = *(byte *)(lVar32 + (uVar19 >> 3));
                    *(uint *)(param_4 + 1) = (uint)((int)uVar19 < (int)uVar27) + (int)uVar19;
                    *(uint *)(lVar4 + 0x150 + lVar15 * 4) =
                         ((uint)bVar13 << ((byte)uVar19 & 7)) >> 7 & 1;
                    uVar18 = *(uint *)(param_4 + 1);
                    bVar13 = *(byte *)(lVar32 + (ulong)(uVar18 >> 3));
                    *(uint *)(param_4 + 1) = ((int)uVar18 < (int)param_4[2]) + uVar18;
                    *(uint *)(lVar4 + 0x154 + lVar15 * 4) =
                         ((uint)bVar13 << ((byte)uVar18 & 7)) >> 7 & 1;
                    uVar18 = *(uint *)(param_4 + 1);
                    bVar13 = *(byte *)(lVar32 + (ulong)(uVar18 >> 3));
                    *(uint *)(param_4 + 1) = ((int)uVar18 < (int)param_4[2]) + uVar18;
                    *(uint *)(lVar4 + 0x158 + lVar15 * 4) =
                         ((uint)bVar13 << ((byte)uVar18 & 7)) >> 7 & 1;
                    uVar18 = *(uint *)(param_4 + 1);
                    bVar13 = *(byte *)(lVar32 + (ulong)(uVar18 >> 3));
                    *(uint *)(param_4 + 1) = ((int)uVar18 < (int)param_4[2]) + uVar18;
                    *(uint *)(lVar4 + 0x15c + lVar15 * 4) =
                         ((uint)bVar13 << ((byte)uVar18 & 7)) >> 7 & 1;
                    uVar18 = *(uint *)(param_4 + 1);
                    bVar13 = *(byte *)(lVar32 + (ulong)(uVar18 >> 3));
                    *(uint *)(param_4 + 1) = ((int)uVar18 < (int)param_4[2]) + uVar18;
                    *(uint *)(lVar4 + 0x160 + lVar15 * 4) =
                         ((uint)bVar13 << ((byte)uVar18 & 7)) >> 7 & 1;
                    uVar18 = *(uint *)(param_4 + 1);
                    bVar13 = *(byte *)(lVar32 + (ulong)(uVar18 >> 3));
                    *(uint *)(param_4 + 1) = ((int)uVar18 < (int)param_4[2]) + uVar18;
                    *(uint *)(lVar4 + 0x164 + lVar15 * 4) =
                         ((uint)bVar13 << ((byte)uVar18 & 7)) >> 7 & 1;
                    uVar18 = *(uint *)(param_4 + 1);
                    bVar13 = *(byte *)(lVar32 + (ulong)(uVar18 >> 3));
                    *(uint *)(param_4 + 1) = ((int)uVar18 < (int)param_4[2]) + uVar18;
                    *(uint *)(lVar4 + 0x168 + lVar15 * 4) =
                         ((uint)bVar13 << ((byte)uVar18 & 7)) >> 7 & 1;
                    if (0x31 < lVar15) {
                      uVar19 = (ulong)*(uint *)(param_4 + 1);
                      uVar27 = *(uint *)(param_4 + 2);
                      iVar20 = 9;
                      goto code_r0x00199efa;
                    }
                    uVar18 = *(uint *)(param_4 + 1);
                    uVar27 = *(uint *)(param_4 + 2);
                    uVar16 = lVar15 + 7;
                    cVar1 = *(char *)(lVar32 + (ulong)(uVar18 >> 3));
                    uVar28 = ((int)uVar18 < (int)uVar27) + uVar18;
                    uVar19 = (ulong)uVar28;
                    *(uint *)(param_4 + 1) = uVar28;
                  } while ((char)(cVar1 << ((byte)uVar18 & 7)) < '\0');
                  iVar20 = (int)(uVar16 * -0x6db6db6d >> 0x20) + (int)uVar16;
                  iVar20 = (iVar20 >> 2) - (iVar20 >> 0x1f);
code_r0x00199efa:
                  uVar10 = (ulong)(uint)((int)uVar10 + iVar20);
                }
                uVar28 = (uint)uVar19;
                cVar1 = *(char *)(lVar32 + (uVar19 >> 3));
                uVar18 = ((int)uVar28 < (int)uVar27) + uVar28;
                *(uint *)(param_4 + 1) = uVar18;
                if ((char)(cVar1 << (uVar28 & 7)) < '\0') {
                  iVar20 = swap_bytes(*(undefined4 *)(lVar32 + (ulong)(uVar18 >> 3)));
                  uVar22 = (uint)(iVar20 << ((byte)uVar18 & 7)) >> 0x1c;
                  uVar28 = uVar18 + 4;
                  if (uVar27 < uVar18 + 4) {
                    uVar28 = uVar27;
                  }
                  *(uint *)(param_4 + 1) = uVar28;
                  *(uint *)(lVar4 + 0x250) = uVar22;
                  iVar20 = swap_bytes(*(undefined4 *)(lVar32 + (ulong)(uVar28 >> 3)));
                  uVar18 = uVar28 + 4;
                  if (uVar27 < uVar28 + 4) {
                    uVar18 = uVar27;
                  }
                  *(uint *)(param_4 + 1) = uVar18;
                  *(uint *)(lVar4 + 0x254) = (uint)(iVar20 << ((byte)uVar28 & 7)) >> 0x1c;
                  uVar19 = (ulong)(uVar22 + 1);
                  uVar16 = 0;
                  do {
                    uVar18 = *(uint *)(param_4 + 1);
                    iVar20 = swap_bytes(*(undefined4 *)(lVar32 + (ulong)(uVar18 >> 3)));
                    uVar27 = uVar18 + 8;
                    if (*(uint *)(param_4 + 2) < uVar18 + 8) {
                      uVar27 = *(uint *)(param_4 + 2);
                    }
                    *(uint *)(param_4 + 1) = uVar27;
                    *(uint *)(lVar4 + 600 + uVar16 * 4) =
                         (uint)(iVar20 << ((byte)uVar18 & 7)) >> 0x18;
                    uVar16 = uVar16 + 1;
                  } while (uVar19 != uVar16);
                  uVar18 = *(uint *)(param_4 + 1);
                  uVar27 = *(uint *)(param_4 + 2);
                  uVar10 = (ulong)((int)uVar10 + 2 + uVar22);
                }
                else {
                  uVar19 = 1;
                }
                cVar1 = *(char *)(lVar32 + (ulong)(uVar18 >> 3));
                uVar28 = ((int)uVar18 < (int)uVar27) + uVar18;
                *(uint *)(param_4 + 1) = uVar28;
                if ((char)(cVar1 << ((byte)uVar18 & 7)) < '\0') {
                  iVar20 = swap_bytes(*(undefined4 *)(lVar32 + (ulong)(uVar28 >> 3)));
                  *(uint *)(lVar4 + 0x29c) = (uint)(iVar20 << (uVar28 & 7)) >> 0x19;
                  uVar18 = uVar28 + 7;
                  if (uVar27 < uVar28 + 7) {
                    uVar18 = uVar27;
                  }
                  uVar28 = uVar18 + 1;
                  if (uVar27 < uVar18 + 1) {
                    uVar28 = uVar27;
                  }
                  uVar10 = (ulong)((int)uVar10 + 1);
                  *(uint *)(param_4 + 1) = uVar28;
                }
                if ((int)uVar19 != 0) {
                  uVar16 = 0;
                  do {
                    uVar18 = *(uint *)(param_4 + 1);
                    bVar13 = *(byte *)(lVar32 + (ulong)(uVar18 >> 3));
                    *(uint *)(param_4 + 1) = ((int)uVar18 < (int)param_4[2]) + uVar18;
                    *(uint *)(lVar4 + 200 + uVar16 * 4) =
                         ((uint)bVar13 << ((byte)uVar18 & 7)) >> 7 & 1;
                    uVar18 = *(uint *)(param_4 + 1);
                    iVar20 = swap_bytes(*(undefined4 *)(lVar32 + (ulong)(uVar18 >> 3)));
                    uVar27 = uVar18 + 7;
                    if (*(uint *)(param_4 + 2) < uVar18 + 7) {
                      uVar27 = *(uint *)(param_4 + 2);
                    }
                    *(uint *)(param_4 + 1) = uVar27;
                    *(uint *)(lVar4 + 0x10c + uVar16 * 4) = (uint)(iVar20 << (uVar18 & 7)) >> 0x19;
                    uVar16 = uVar16 + 1;
                  } while (uVar19 != uVar16);
                  uVar10 = (ulong)(uint)((int)uVar10 + (int)uVar19);
                }
                goto code_r0x001999e1;
              case 0xd:
                uVar12 = 0;
                if (puStack_478 == (undefined4 *)0x0) goto code_r0x001999c1;
code_r0x00199b23:
                if (*(int *)(lVar4 + 0x5af8) == -1) {
                  if (*(int *)(lVar4 + 0x5e38) != 4) goto code_r0x00199cc6;
                  uVar12 = *(undefined8 *)(lVar4 + 8);
                  puVar17 = &UNK_0058e5d0;
                }
                else {
                  if (*(int *)(lVar4 + 0x5af8) != 0) {
code_r0x00199cc6:
                    if (*(int *)(lVar4 + 0x5b10) == -1) {
                      uVar18 = *(uint *)(lVar4 + 0x5e38);
                      lVar32 = *(long *)(lVar4 + 8);
                      if ((3 < uVar18) || (*(int *)(lVar32 + 0x164) != 1)) goto code_r0x0019a15f;
                      *(undefined4 *)(lVar4 + 0x5af8) = 1;
                      *(undefined4 *)(lVar4 + 0x5b10) = 1;
                      *(undefined4 *)(lVar32 + 0x2b0) = 0x1c;
                      ff_aac_output_configure
                                (lVar4,lVar4 + 0x5b1c,*(undefined4 *)(lVar4 + 0x5e1c),uVar18,1);
                    }
                    else {
                      lVar32 = *(long *)(lVar4 + 8);
code_r0x0019a15f:
                      *(undefined4 *)(lVar4 + 0x5af8) = 1;
                      *(undefined4 *)(lVar32 + 0x2b0) = 4;
                    }
                    (**(code **)(lVar4 + 0xa0))
                              (lVar4,puStack_478,param_4,uVar12,uVar26,uStack_49c,
                               *(undefined4 *)(lVar4 + 0x5b14));
                    uVar10 = (ulong)uVar26;
                    if ((*(int *)(lVar4 + 0x5b10) == 1) &&
                       (uVar10 = (ulong)uVar26, *(int *)(lVar4 + 0x8e64) == 0)) {
                      av_log(*(undefined8 *)(lVar4 + 8),0x28,&UNK_0058c268);
                      *(undefined4 *)(lVar4 + 0x8e64) = 1;
                      break;
                    }
                    goto code_r0x001999e1;
                  }
                  uVar12 = *(undefined8 *)(lVar4 + 8);
                  puVar17 = &UNK_005a01ab;
                }
                av_log(uVar12,0x10,puVar17);
code_r0x00199ca0:
                iVar8 = uVar26 * 8 + -4;
                iVar20 = (int)param_4[1];
                iVar14 = (int)param_4[2] - iVar20;
                if (iVar8 < iVar14) {
                  iVar14 = iVar8;
                }
                if (iVar8 < -iVar20) {
                  iVar14 = -iVar20;
                }
                *(int *)(param_4 + 1) = iVar14 + iVar20;
                break;
              case 0xe:
                uVar12 = 1;
                if (puStack_478 != (undefined4 *)0x0) goto code_r0x00199b23;
code_r0x001999c1:
                av_log(*(undefined8 *)(lVar4 + 8),0x10,&UNK_005a017a);
              }
              uVar10 = (ulong)uVar26;
code_r0x001999e1:
              uVar26 = uVar26 - (int)uVar10;
              if ((int)uVar10 < 0) goto code_r0x0019a8a0;
            }
            goto code_r0x001998b2;
          }
          puVar17 = &UNK_005a145b;
          goto code_r0x0019a850;
        default:
          uVar10 = 0xdeb8aabe;
          iVar7 = *(int *)(lVar4 + 0x5e38);
          goto joined_r0x0019aa21;
        }
        bVar6 = true;
code_r0x001998aa:
        iVar20 = (int)uVar10;
        if (iVar20 != 0) goto joined_r0x0019a475;
code_r0x001998b2:
        iVar20 = *(int *)((long)param_4 + 0xc);
        if (uVar21 < 4) {
          uStack_49c = uVar21;
        }
        uVar18 = *(uint *)(param_4 + 1);
code_r0x001998ca:
        puStack_478 = puVar11;
      } while (2 < (int)(iVar20 - uVar18));
      puVar17 = &UNK_005a3a13;
code_r0x0019a850:
      av_log(param_1,0x10,puVar17);
      iVar7 = *(int *)(lVar4 + 0x5e38);
    }
    uVar10 = 0xbebbb1b7;
  }
  else {
    uVar18 = (uint)auStack_438[0xf];
    *(uint *)(lVar4 + 0x5af4) = uVar18;
    lVar32 = *(long *)(lVar4 + 8);
    if (auStack_438[0xf] < 0xf && 2 < (byte)(auStack_438[0xf] - 8)) {
      cVar1 = ff_tags_per_config[uVar18];
      (*(code *)PTR_memcpy_0058b460)(&uStack_338,uVar18 * 0x30 + 0xefe9e0,(long)cVar1 * 3);
      uVar27 = 2;
      if ((uVar18 == 7) && (*(int *)(lVar32 + 0x204) < 1)) {
        uStack_330 = 3;
        iVar7 = *(int *)(lVar4 + 0x8e5c);
        *(int *)(lVar4 + 0x8e5c) = iVar7 + 1;
        if (iVar7 == 0) {
          av_log(lVar32,0x20,&UNK_005a83cd,1);
          uVar27 = 2;
          if (2 < *(uint *)(lVar4 + 0x5e38)) {
            uVar27 = *(uint *)(lVar4 + 0x5e38);
          }
        }
      }
      uVar10 = ff_aac_output_configure(lVar4,&uStack_338,(long)cVar1 & 0xffffffff,uVar27);
      if (-1 < (int)uVar10) goto code_r0x0019a67b;
    }
    else {
      av_log(lVar32,0x10,&UNK_005a4a63,uVar18);
      uVar10 = 0xbebbb1b7;
    }
code_r0x0019a59d:
    av_log(param_1,0x10,&UNK_005a2913);
    iVar7 = *(int *)(lVar4 + 0x5e38);
  }
joined_r0x0019aa21:
  if (iVar7 == 4) {
    return uVar10;
  }
  if (*(int *)(lVar4 + 0x2ac8) == 0) {
    return uVar10;
  }
  if (*(int *)(lVar4 + 0x3cd8) < 1) {
    uVar19 = 0;
    if (*(int *)(lVar4 + 0x7048) < 1) goto code_r0x0019a967;
  }
  else {
    lVar32 = lVar4 + 0x5e80;
    uVar19 = 0;
    do {
      av_refstruct_replace(lVar32,*(undefined8 *)(lVar32 + -0x3370));
      uVar19 = uVar19 + 1;
      lVar32 = lVar32 + 0x48;
    } while ((long)uVar19 < (long)*(int *)(lVar4 + 0x3cd8));
    if (*(int *)(lVar4 + 0x7048) <= (int)uVar19) goto code_r0x0019a967;
  }
  lVar32 = lVar4 + 0x5e80 + (uVar19 & 0xffffffff) * 0x48;
  do {
    av_refstruct_unref(lVar32);
    uVar18 = (int)uVar19 + 1;
    uVar19 = (ulong)uVar18;
    lVar32 = lVar32 + 0x48;
  } while ((int)uVar18 < *(int *)(lVar4 + 0x7048));
code_r0x0019a967:
  (*(code *)PTR_memcpy_0058b460)(lVar4 + 0x5ae8,lVar4 + 0x2778,0x3370);
  ff_aac_output_configure
            (lVar4,lVar4 + 0x5b1c,*(undefined4 *)(lVar4 + 0x5e1c),*(undefined4 *)(lVar4 + 0x5e38),0)
  ;
  return uVar10;
}

