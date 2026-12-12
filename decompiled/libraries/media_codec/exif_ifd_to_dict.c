/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int exif_ifd_to_dict(char *param_1,long *param_2,undefined8 param_3)

{
  undefined2 uVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined1 auVar6 [16];
  char *pcVar7;
  byte bVar8;
  int iVar9;
  long lVar10;
  undefined *puVar11;
  long lVar12;
  undefined2 *puVar13;
  uint uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [32];
  undefined1 auVar18 [16];
  undefined1 auVar19 [32];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 uStack_518;
  undefined8 uStack_510;
  char *pcStack_508;
  undefined2 *puStack_500;
  uint uStack_4f4;
  uint uStack_4f0;
  uint uStack_4ec;
  undefined8 uStack_4e8;
  undefined1 auStack_4e0 [32];
  undefined1 auStack_4c0 [32];
  undefined1 auStack_4a0 [32];
  undefined1 auStack_480 [32];
  undefined1 auStack_458 [8];
  uint uStack_450;
  uint uStack_44c;
  
  uStack_518 = 0;
  uStack_510 = 0;
  pcStack_508 = "";
  if (param_1 != (char *)0x0) {
    pcStack_508 = param_1;
  }
  uStack_4e8 = param_3;
  if ((int)param_2[1] == 0) {
    iVar9 = 0;
  }
  else {
    uVar14 = 0;
    do {
      pcVar7 = pcStack_508;
      puStack_500 = (undefined2 *)(*param_2 + (ulong)(uVar14 & 0xffff) * 0x28);
      uVar1 = *(undefined2 *)(*param_2 + (ulong)(uVar14 & 0xffff) * 0x28);
      auVar17._2_2_ = uVar1;
      auVar17._0_2_ = uVar1;
      auVar17._4_2_ = uVar1;
      auVar17._6_2_ = uVar1;
      auVar17._8_2_ = uVar1;
      auVar17._10_2_ = uVar1;
      auVar17._12_2_ = uVar1;
      auVar17._14_2_ = uVar1;
      auVar17._16_2_ = uVar1;
      auVar17._18_2_ = uVar1;
      auVar17._20_2_ = uVar1;
      auVar17._22_2_ = uVar1;
      auVar17._24_2_ = uVar1;
      auVar17._26_2_ = uVar1;
      auVar17._28_2_ = uVar1;
      auVar17._30_2_ = uVar1;
      lVar12 = 0;
      do {
        lVar10 = lVar12;
        auVar6 = vpinsrw_avx(ZEXT216(*(ushort *)(tag_list + lVar10 + 0x130)),
                             (uint)*(ushort *)(tag_list + lVar10 + 0x152),1);
        auVar16 = vpinsrw_avx(ZEXT216(*(ushort *)(tag_list + lVar10 + 0x20)),
                              (uint)*(ushort *)(tag_list + lVar10 + 0x42),1);
        auVar6 = vpinsrw_avx(auVar6,(uint)*(ushort *)(tag_list + lVar10 + 0x174),2);
        auVar16 = vpinsrw_avx(auVar16,(uint)*(ushort *)(tag_list + lVar10 + 100),2);
        auVar6 = vpinsrw_avx(auVar6,(uint)*(ushort *)(tag_list + lVar10 + 0x196),3);
        auVar16 = vpinsrw_avx(auVar16,(uint)*(ushort *)(tag_list + lVar10 + 0x86),3);
        auVar6 = vpinsrw_avx(auVar6,(uint)*(ushort *)(tag_list + lVar10 + 0x1b8),4);
        auVar6 = vpinsrw_avx(auVar6,(uint)*(ushort *)(tag_list + lVar10 + 0x1da),5);
        auVar6 = vpinsrw_avx(auVar6,(uint)*(ushort *)(tag_list + lVar10 + 0x1fc),6);
        auVar6 = vpinsrw_avx(auVar6,(uint)*(ushort *)(tag_list + lVar10 + 0x21e),7);
        auVar16 = vpinsrw_avx(auVar16,(uint)*(ushort *)(tag_list + lVar10 + 0xa8),4);
        auVar16 = vpinsrw_avx(auVar16,(uint)*(ushort *)(tag_list + lVar10 + 0xca),5);
        auVar16 = vpinsrw_avx(auVar16,(uint)*(ushort *)(tag_list + lVar10 + 0xec),6);
        auVar16 = vpinsrw_avx(auVar16,(uint)*(ushort *)(tag_list + lVar10 + 0x10e),7);
        auVar19._16_16_ = ZEXT116(1) * auVar6;
        auVar19._0_16_ = ZEXT116(0) * auVar6 | ZEXT116(1) * auVar16;
        auVar19 = vpcmpeqw_avx2(auVar19,auVar17);
        if ((((((((((((((((((((((((((((((((SUB321(auVar19 >> 7,0) & 1) != 0 ||
                                         (SUB321(auVar19 >> 0xf,0) & 1) != 0) ||
                                        (SUB321(auVar19 >> 0x17,0) & 1) != 0) ||
                                       (SUB321(auVar19 >> 0x1f,0) & 1) != 0) ||
                                      (SUB321(auVar19 >> 0x27,0) & 1) != 0) ||
                                     (SUB321(auVar19 >> 0x2f,0) & 1) != 0) ||
                                    (SUB321(auVar19 >> 0x37,0) & 1) != 0) ||
                                   (SUB321(auVar19 >> 0x3f,0) & 1) != 0) ||
                                  (SUB321(auVar19 >> 0x47,0) & 1) != 0) ||
                                 (SUB321(auVar19 >> 0x4f,0) & 1) != 0) ||
                                (SUB321(auVar19 >> 0x57,0) & 1) != 0) ||
                               (SUB321(auVar19 >> 0x5f,0) & 1) != 0) ||
                              (SUB321(auVar19 >> 0x67,0) & 1) != 0) ||
                             (SUB321(auVar19 >> 0x6f,0) & 1) != 0) ||
                            (SUB321(auVar19 >> 0x77,0) & 1) != 0) ||
                           SUB321(auVar19 >> 0x7f,0) != '\0') ||
                          (SUB321(auVar19 >> 0x87,0) & 1) != 0) ||
                         (SUB321(auVar19 >> 0x8f,0) & 1) != 0) ||
                        (SUB321(auVar19 >> 0x97,0) & 1) != 0) ||
                       (SUB321(auVar19 >> 0x9f,0) & 1) != 0) || (SUB321(auVar19 >> 0xa7,0) & 1) != 0
                      ) || (SUB321(auVar19 >> 0xaf,0) & 1) != 0) ||
                    (SUB321(auVar19 >> 0xb7,0) & 1) != 0) || SUB321(auVar19 >> 0xbf,0) != '\0') ||
                  (SUB321(auVar19 >> 199,0) & 1) != 0) || (SUB321(auVar19 >> 0xcf,0) & 1) != 0) ||
                (SUB321(auVar19 >> 0xd7,0) & 1) != 0) || (SUB321(auVar19 >> 0xdf,0) & 1) != 0) ||
              (SUB321(auVar19 >> 0xe7,0) & 1) != 0) || (SUB321(auVar19 >> 0xef,0) & 1) != 0) ||
            (SUB321(auVar19 >> 0xf7,0) & 1) != 0) || auVar19[0x1f] < '\0') break;
        lVar12 = lVar10 + 0x220;
      } while (lVar10 != 0xee0);
      auVar6 = vpacksswb_avx(auVar19._0_16_,auVar19._16_16_);
      if ((((((((((((((((SUB161(auVar6 >> 7,0) & 1) == 0 && (SUB161(auVar6 >> 0xf,0) & 1) == 0) &&
                      (SUB161(auVar6 >> 0x17,0) & 1) == 0) && (SUB161(auVar6 >> 0x1f,0) & 1) == 0)
                    && (SUB161(auVar6 >> 0x27,0) & 1) == 0) && (SUB161(auVar6 >> 0x2f,0) & 1) == 0)
                  && (SUB161(auVar6 >> 0x37,0) & 1) == 0) && (SUB161(auVar6 >> 0x3f,0) & 1) == 0) &&
                (SUB161(auVar6 >> 0x47,0) & 1) == 0) && (SUB161(auVar6 >> 0x4f,0) & 1) == 0) &&
              (SUB161(auVar6 >> 0x57,0) & 1) == 0) && (SUB161(auVar6 >> 0x5f,0) & 1) == 0) &&
            (SUB161(auVar6 >> 0x67,0) & 1) == 0) && (SUB161(auVar6 >> 0x6f,0) & 1) == 0) &&
          (SUB161(auVar6 >> 0x77,0) & 1) == 0) && -1 < auVar6[0xf]) {
        lVar12 = 0xf0ef60;
        switch(uVar1) {
        case 0xffed:
          lVar12 = 0xf0f13c;
          break;
        case 0xffee:
          lVar12 = 0xf0f11a;
          break;
        case 0xffef:
          lVar12 = 0xf0f0f8;
          break;
        case 0xfff0:
          lVar12 = 0xf0f0d6;
          break;
        case 0xfff1:
          lVar12 = 0xf0f0b4;
          break;
        case 0xfff2:
          lVar12 = 0xf0f092;
          break;
        case 0xfff3:
          lVar12 = 0xf0f070;
          break;
        case 0xfff4:
          lVar12 = 0xf0f04e;
          break;
        case 0xfff5:
          lVar12 = 0xf0f02c;
          break;
        case 0xfff6:
          lVar12 = 0xf0f00a;
          break;
        case 0xfff7:
          lVar12 = 0xf0efe8;
          break;
        case 0xfff8:
          lVar12 = 0xf0efc6;
          break;
        case 0xfff9:
          lVar12 = 0xf0efa4;
          break;
        case 0xfffa:
          lVar12 = 0xf0ef82;
          break;
        case 0xfffb:
          break;
        default:
          lVar12 = 0;
        }
      }
      else {
        auVar6 = vpand_avx(auVar6,_UNK_005b2410);
        auVar16._8_8_ = 0;
        auVar16._0_8_ = lVar10 + 0xf0e05e;
        auVar18._8_8_ = 0;
        auVar18._0_8_ = lVar10 + 0xf0e03c;
        auVar16 = vpunpcklqdq_avx(auVar18,auVar16);
        auVar20._8_8_ = 0;
        auVar20._0_8_ = lVar10 + 0xf0e01a;
        auVar21._8_8_ = 0;
        auVar21._0_8_ = lVar10 + 0xf0dff8;
        auVar18 = vpunpcklqdq_avx(auVar21,auVar20);
        auVar24._8_8_ = 0;
        auVar24._0_8_ = lVar10 + 0xf0df92;
        auVar25._8_8_ = 0;
        auVar25._0_8_ = lVar10 + 0xf0df70;
        auVar20 = vpunpcklqdq_avx(auVar25,auVar24);
        auVar28._8_8_ = 0;
        auVar28._0_8_ = lVar10 + 0xf0df0a;
        auVar29._8_8_ = 0;
        auVar29._0_8_ = lVar10 + 0xf0dee8;
        auVar21 = vpunpcklqdq_avx(auVar29,auVar28);
        bVar3 = auVar6[2];
        auStack_480._16_16_ = ZEXT116(1) * auVar16;
        auStack_480._0_16_ = ZEXT116(0) * auVar16 | ZEXT116(1) * auVar18;
        auVar22._8_8_ = 0;
        auVar22._0_8_ = lVar10 + 0xf0dfd6;
        auVar23._8_8_ = 0;
        auVar23._0_8_ = lVar10 + 0xf0dfb4;
        auVar16 = vpunpcklqdq_avx(auVar23,auVar22);
        auStack_4a0._16_16_ = ZEXT116(1) * auVar16;
        auStack_4a0._0_16_ = ZEXT116(0) * auVar16 | ZEXT116(1) * auVar20;
        auVar26._8_8_ = 0;
        auVar26._0_8_ = lVar10 + 0xf0df4e;
        auVar27._8_8_ = 0;
        auVar27._0_8_ = lVar10 + 0xf0df2c;
        auVar16 = vpunpcklqdq_avx(auVar27,auVar26);
        uStack_4ec = (uint)bVar3;
        bVar4 = auVar6[3];
        auStack_4c0._16_16_ = ZEXT116(1) * auVar16;
        auStack_4c0._0_16_ = ZEXT116(0) * auVar16 | ZEXT116(1) * auVar21;
        auVar30._8_8_ = 0;
        auVar30._0_8_ = lVar10 + 0xf0dec6;
        auVar31._8_8_ = 0;
        auVar31._0_8_ = lVar10 + 0xf0dea4;
        auVar16 = vpunpcklqdq_avx(auVar31,auVar30);
        bVar8 = auVar6[1];
        if (auVar6[1] < auVar6[0]) {
          bVar8 = auVar6[0];
        }
        uStack_4f0 = (uint)bVar4;
        bVar5 = auVar6[4];
        uStack_4f4 = (uint)bVar5;
        if (bVar8 <= bVar3) {
          bVar8 = bVar3;
        }
        if (bVar8 <= bVar4) {
          bVar8 = bVar4;
        }
        auVar32._8_8_ = 0;
        auVar32._0_8_ = lVar10 + 0xf0de82;
        auVar33._8_8_ = 0;
        auVar33._0_8_ = tag_list + lVar10;
        auVar18 = vpunpcklqdq_avx(auVar33,auVar32);
        auStack_4e0._16_16_ = ZEXT116(1) * auVar16;
        auStack_4e0._0_16_ = ZEXT116(0) * auVar16 | ZEXT116(1) * auVar18;
        if (bVar8 <= bVar5) {
          bVar8 = bVar5;
        }
        if (bVar8 <= auVar6[5]) {
          bVar8 = auVar6[5];
        }
        if (bVar8 <= auVar6[6]) {
          bVar8 = auVar6[6];
        }
        if (bVar8 <= auVar6[7]) {
          bVar8 = auVar6[7];
        }
        if (bVar8 <= auVar6[8]) {
          bVar8 = auVar6[8];
        }
        if (bVar8 <= auVar6[9]) {
          bVar8 = auVar6[9];
        }
        if (bVar8 <= auVar6[10]) {
          bVar8 = auVar6[10];
        }
        if (bVar8 <= auVar6[0xb]) {
          bVar8 = auVar6[0xb];
        }
        if (bVar8 <= auVar6[0xc]) {
          bVar8 = auVar6[0xc];
        }
        if (bVar8 <= auVar6[0xd]) {
          bVar8 = auVar6[0xd];
        }
        if (bVar8 <= auVar6[0xe]) {
          bVar8 = auVar6[0xe];
        }
        if (bVar8 <= auVar6[0xf]) {
          bVar8 = auVar6[0xf];
        }
        lVar12 = *(long *)(auStack_4e0 + (ulong)((byte)(0x10 - bVar8) & 0xf) * 8);
      }
      av_bprint_init(auStack_458,*(int *)(puStack_500 + 4) * 10,0xffffffff);
      if (*pcVar7 != '\0') {
        av_bprintf(auStack_458,&UNK_005abd05,pcVar7);
      }
      puVar13 = puStack_500;
      if (lVar12 == 0) {
        av_bprintf(auStack_458,&UNK_0059400b,*puStack_500);
      }
      else {
        av_bprintf(auStack_458,&UNK_0059a28b,lVar12);
        puVar13 = puStack_500;
      }
      iVar9 = av_bprint_finalize(auStack_458,&uStack_518);
      if (iVar9 < 0) break;
      av_bprint_init(auStack_458,*(int *)(puVar13 + 4) * 10,0xffffffff);
      iVar2 = *(int *)(puVar13 + 2);
      switch(iVar2) {
      case 1:
      case 7:
        if ((*(int *)(puVar13 + 4) != 0) &&
           (av_bprintf(auStack_458,&UNK_00590b2e,&UNK_00593546,**(undefined1 **)(puVar13 + 0xc)),
           1 < *(uint *)(puVar13 + 4))) {
          uVar15 = 1;
          do {
            puVar11 = &UNK_005918d0;
            if ((uVar15 & 0xf) == 0) {
              puVar11 = &UNK_005a22a3;
            }
            av_bprintf(auStack_458,&UNK_00590b2e,puVar11,
                       *(undefined1 *)(*(long *)(puVar13 + 0xc) + uVar15));
            uVar15 = uVar15 + 1;
          } while (uVar15 < *(uint *)(puVar13 + 4));
          break;
        }
code_r0x001d2e90:
        iVar2 = *(int *)(puVar13 + 2);
        goto joined_r0x001d2dbc;
      case 2:
        av_bprintf(auStack_458,&UNK_0059a28b,*(undefined8 *)(puVar13 + 0xc));
        iVar2 = *(int *)(puVar13 + 2);
        goto joined_r0x001d2dbc;
      case 3:
      case 4:
        if ((*(int *)(puVar13 + 4) == 0) ||
           (av_bprintf(auStack_458,&UNK_0059aca6,&UNK_00593546,**(undefined4 **)(puVar13 + 0xc)),
           *(uint *)(puVar13 + 4) < 2)) goto code_r0x001d2e90;
        uVar15 = 1;
        do {
          puVar11 = &UNK_005918d0;
          if ((uVar15 & 7) == 0) {
            puVar11 = &UNK_005a22a3;
          }
          av_bprintf(auStack_458,&UNK_0059aca6,puVar11,
                     *(undefined4 *)(*(long *)(puVar13 + 0xc) + uVar15 * 8));
          uVar15 = uVar15 + 1;
        } while (uVar15 < *(uint *)(puVar13 + 4));
        break;
      case 5:
      case 10:
        if ((*(int *)(puVar13 + 4) == 0) ||
           (av_bprintf(auStack_458,&UNK_0058d915,&UNK_00593546,**(undefined4 **)(puVar13 + 0xc),
                       (*(undefined4 **)(puVar13 + 0xc))[1]), *(uint *)(puVar13 + 4) < 2))
        goto code_r0x001d2e90;
        uVar15 = 1;
        do {
          puVar11 = &UNK_005918d0;
          if ((uVar15 & 3) == 0) {
            puVar11 = &UNK_005a22a3;
          }
          av_bprintf(auStack_458,&UNK_0058d915,puVar11,
                     *(undefined4 *)(*(long *)(puVar13 + 0xc) + uVar15 * 8),
                     *(undefined4 *)(*(long *)(puVar13 + 0xc) + 4 + uVar15 * 8));
          uVar15 = uVar15 + 1;
        } while (uVar15 < *(uint *)(puVar13 + 4));
        break;
      case 6:
        if ((*(int *)(puVar13 + 4) == 0) ||
           (av_bprintf(auStack_458,&UNK_00590b2e,&UNK_00593546,(int)**(char **)(puVar13 + 0xc)),
           *(uint *)(puVar13 + 4) < 2)) goto code_r0x001d2e90;
        uVar15 = 1;
        do {
          puVar11 = &UNK_005918d0;
          if ((uVar15 & 0xf) == 0) {
            puVar11 = &UNK_005a22a3;
          }
          av_bprintf(auStack_458,&UNK_00590b2e,puVar11,
                     (int)*(char *)(*(long *)(puVar13 + 0xc) + uVar15));
          uVar15 = uVar15 + 1;
        } while (uVar15 < *(uint *)(puVar13 + 4));
        break;
      case 8:
      case 9:
        if ((*(int *)(puVar13 + 4) == 0) ||
           (av_bprintf(auStack_458,&UNK_0059f411,&UNK_00593546,**(undefined4 **)(puVar13 + 0xc)),
           *(uint *)(puVar13 + 4) < 2)) goto code_r0x001d2e90;
        uVar15 = 1;
        do {
          puVar11 = &UNK_005918d0;
          if ((uVar15 & 7) == 0) {
            puVar11 = &UNK_005a22a3;
          }
          av_bprintf(auStack_458,&UNK_0059f411,puVar11,
                     *(undefined4 *)(*(long *)(puVar13 + 0xc) + uVar15 * 8));
          uVar15 = uVar15 + 1;
        } while (uVar15 < *(uint *)(puVar13 + 4));
        break;
      case 0xb:
      case 0xc:
        if ((*(int *)(puVar13 + 4) == 0) ||
           (av_bprintf(**(undefined8 **)(puVar13 + 0xc),auStack_458,&UNK_005a6403,&UNK_00593546),
           *(uint *)(puVar13 + 4) < 2)) goto code_r0x001d2e90;
        uVar15 = 1;
        do {
          puVar11 = &UNK_005918d0;
          if ((uVar15 & 3) == 0) {
            puVar11 = &UNK_005a22a3;
          }
          av_bprintf(*(undefined8 *)(*(long *)(puVar13 + 0xc) + uVar15 * 8),auStack_458,
                     &UNK_005a6403,puVar11);
          uVar15 = uVar15 + 1;
        } while (uVar15 < *(uint *)(puVar13 + 4));
        break;
      case 0xd:
        iVar9 = exif_ifd_to_dict(uStack_518,puVar13 + 0xc,uStack_4e8);
        if (iVar9 < 0) goto code_r0x001d2fce;
        break;
      default:
        goto joined_r0x001d2dbc;
      }
      iVar2 = *(int *)(puVar13 + 2);
joined_r0x001d2dbc:
      if (iVar2 == 0xd) {
        av_freep(&uStack_518);
      }
      else {
        if (uStack_44c <= uStack_450) {
          av_bprint_finalize(auStack_458,0);
          iVar9 = -0xc;
          break;
        }
        iVar9 = av_bprint_finalize(auStack_458,&uStack_510);
        if (iVar9 < 0) break;
        iVar9 = av_dict_set(uStack_4e8,uStack_518,uStack_510,0xc);
        uStack_518 = 0;
        uStack_510 = 0;
        if (iVar9 < 0) break;
      }
      uVar14 = uVar14 + 1;
    } while ((uVar14 & 0xffff) < *(uint *)(param_2 + 1));
  }
code_r0x001d2fce:
  av_freep(&uStack_518);
  av_freep(&uStack_510);
  return iVar9;
}

