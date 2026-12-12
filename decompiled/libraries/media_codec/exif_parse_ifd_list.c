/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int exif_parse_ifd_list(undefined8 param_1,long *param_2,undefined4 param_3,uint param_4,
                       long param_5,long param_6,long *param_7,uint param_8)

{
  short *psVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  undefined *puVar15;
  ulong uVar16;
  long lVar17;
  bool bVar18;
  undefined8 uStack_50;
  long lStack_48;
  long lStack_40;
  undefined8 uStack_38;
  
  av_log(param_1,0x30,&UNK_005951b3,(int)*param_2 - (int)param_2[2]);
  if ((int)param_2[1] - (int)*param_2 < 2) {
    puVar15 = &UNK_0059ac2b;
code_r0x001d1dce:
    av_log(param_1,(uint)(param_8 != 0) << 5 | 0x10,puVar15);
  }
  else {
    uVar6 = ff_tget_short(param_2,param_3);
    uVar16 = (ulong)uVar6;
    if ((uint)((int)param_2[1] - (int)*param_2) < uVar6 * 0xc) {
      puVar15 = &UNK_0059846f;
    }
    else {
      if (uVar6 < 0x1001) {
        uVar12 = (ulong)param_8;
        uVar8 = *(uint *)(param_5 + uVar12 * 4);
        if (uVar8 < uVar6) {
          puVar15 = &UNK_005975ae;
          goto code_r0x001d1dce;
        }
        *(uint *)(param_5 + uVar12 * 4) = uVar8 - uVar6;
        *(uint *)(param_7 + 1) = uVar6;
        av_log(param_1,0x30,&UNK_005996bc,uVar16);
        if ((int)param_7[1] == 0) goto code_r0x001d22d5;
        iVar7 = av_size_mult((int)param_7[1],0x28,&uStack_50);
        if (-1 < iVar7) {
          lVar10 = av_fast_realloc(*param_7,(long)param_7 + 0xc,uStack_50);
          if (lVar10 != 0) {
            *param_7 = lVar10;
            (*(code *)PTR_memset_0058b470)(lVar10,0,uStack_50);
            if (uVar6 != 0) {
              if (3 < param_4) goto code_r0x001d1e53;
              lVar10 = *param_2;
              lVar17 = 0;
              lStack_40 = uVar16 * 0x28;
              lStack_48 = param_6 + uVar12 * 8;
              lVar11 = param_2[2];
              uStack_38 = param_1;
              do {
                iVar13 = (int)lVar10 - (int)lVar11;
                lVar10 = *param_7;
                uVar5 = ff_tget_short(param_2,param_3);
                *(undefined2 *)(lVar10 + lVar17) = uVar5;
                uVar6 = ff_tget_short(param_2,param_3);
                uVar8 = ff_tget_long(param_2,param_3);
                iVar7 = ff_tget_long(param_2,param_3);
                uVar4 = uStack_38;
                av_log(uStack_38,0x30,&UNK_0059ac62,*(undefined2 *)(lVar10 + lVar17),uVar6,uVar8,
                       iVar13,iVar7);
                if (uVar6 == 0) {
                  iVar9 = 0;
                  av_log(uVar4,0x30,&UNK_00591bad);
                }
                else {
                  if ((0xd < uVar6) || (0xffffffe < uVar8)) goto code_r0x001d1e53;
                  psVar1 = (short *)(lVar10 + lVar17);
                  if ((uVar6 == 0xd) ||
                     ((iVar9 = ff_tis_ifd(*psVar1), iVar9 != 0 || (*psVar1 == -0x6d84)))) {
                    if (iVar7 == 0) {
                      iVar9 = 0;
                    }
                    else {
                      iVar9 = (int)param_2[1] - (int)param_2[2];
                      if (iVar7 < iVar9) {
                        iVar9 = iVar7;
                      }
                      if (iVar7 < 0) {
                        iVar9 = 0;
                      }
                      *param_2 = (long)iVar9 + param_2[2];
                      if (*psVar1 == -0x6d84) {
                        iVar9 = exif_get_makernote_offset();
                        if (iVar9 < 0) goto code_r0x001d220e;
                        *(undefined8 *)(lVar10 + 4 + lVar17) = 0x10000000d;
                        *(int *)(lVar10 + 0xc + lVar17) = iVar9;
                        if (iVar9 != 0) {
                          lVar11 = av_malloc(iVar9);
                          *(long *)(lVar10 + 0x10 + lVar17) = lVar11;
                          if (lVar11 == 0) goto code_r0x001d22fa;
                          lVar2 = *param_2;
                          uVar12 = (ulong)*(uint *)(lVar10 + 0xc + lVar17);
                          uVar16 = param_2[1] - lVar2;
                          if ((long)uVar12 <= param_2[1] - lVar2) {
                            uVar16 = uVar12;
                          }
                          (*(code *)PTR_memcpy_0058b460)(lVar11,lVar2,uVar16 & 0xffffffff);
                          *param_2 = lVar2 + (uVar16 & 0xffffffff);
                        }
                      }
                      else {
                        *(undefined8 *)(lVar10 + 4 + lVar17) = 0x10000000d;
                        *(undefined4 *)(lVar10 + 0xc + lVar17) = 0;
                      }
                      bVar18 = true;
                      if (param_8 == 0) {
                        bVar18 = *psVar1 == -0x6d84;
                      }
                      iVar9 = exif_parse_ifd_list(uVar4,param_2,param_3,param_4 + 1,param_5,param_6,
                                                  lVar10 + 0x18 + lVar17,bVar18);
                      if ((iVar9 < 0) && (*psVar1 == -0x6d84)) {
                        av_log(uVar4,0x30,&UNK_005975e7);
                        goto code_r0x001d220e;
                      }
                    }
                  }
                  else {
code_r0x001d220e:
                    uVar3 = uVar6;
                    if (uVar6 == 0xd) {
                      uVar3 = 7;
                    }
                    *(uint *)(lVar10 + 4 + lVar17) = uVar3;
                    *(uint *)(lVar10 + 8 + lVar17) = uVar8;
                    if ((ulong)uVar8 * *(long *)(exif_sizes + (ulong)uVar6 * 8) < 5) {
                      iVar7 = iVar13 + 8;
                    }
                    iVar14 = (int)param_2[1] - (int)param_2[2];
                    iVar9 = iVar7;
                    if (iVar14 <= iVar7) {
                      iVar9 = iVar14;
                    }
                    iVar14 = 0;
                    if (-1 < iVar7) {
                      iVar14 = iVar9;
                    }
                    *param_2 = param_2[2] + (long)iVar14;
                    iVar9 = exif_read_values(uVar4,param_2,param_3,lStack_48,psVar1);
                  }
                }
                lVar11 = param_2[2];
                iVar7 = (int)param_2[1] - (int)lVar11;
                if (iVar13 + 0xc < iVar7) {
                  iVar7 = iVar13 + 0xc;
                }
                if (iVar13 < -0xc) {
                  iVar7 = 0;
                }
                lVar10 = iVar7 + lVar11;
                *param_2 = lVar10;
                if (iVar9 < 0) goto code_r0x001d1e59;
                lVar17 = lVar17 + 0x28;
              } while (lStack_40 != lVar17);
            }
code_r0x001d22d5:
            iVar7 = ff_tget_long(param_2,param_3);
            if (-1 < iVar7) {
              return iVar7;
            }
            goto code_r0x001d1e53;
          }
          av_freep(param_7);
        }
code_r0x001d22fa:
        iVar9 = -0xc;
        goto code_r0x001d1e59;
      }
      puVar15 = &UNK_005984a7;
    }
    av_log(param_1,(uint)(param_8 != 0) << 5 | 0x10,puVar15,uVar16);
  }
code_r0x001d1e53:
  iVar9 = -0x41444e49;
code_r0x001d1e59:
  av_exif_free(param_7);
  return iVar9;
}

