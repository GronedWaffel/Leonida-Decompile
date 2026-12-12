/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 swri_rematrix_init(long param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  double dVar7;
  int iVar8;
  long lVar9;
  code *pcVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined1 *puVar15;
  int iVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  int iVar21;
  ulong uVar22;
  ulong uVar23;
  double dVar24;
  undefined1 auVar25 [32];
  double dVar26;
  undefined1 auVar27 [32];
  undefined1 in_ZMM3 [64];
  undefined1 auVar28 [32];
  
  uVar1 = *(uint *)(param_1 + 0x2c);
  uVar22 = (ulong)uVar1;
  uVar2 = *(uint *)(param_1 + 0x3898);
  uVar23 = (ulong)uVar2;
  *(undefined8 *)(param_1 + 0x10fe8) = 0;
  if ((*(int *)(param_1 + 0x2e04) == 0) && (uVar11 = auto_matrix(param_1), (int)uVar11 != 0)) {
    return uVar11;
  }
  switch(*(undefined4 *)(param_1 + 0x3468)) {
  case 6:
    lVar9 = av_calloc((long)(int)(uVar2 * uVar1),4);
    *(long *)(param_1 + 0xff70) = lVar9;
    dVar7 = _UNK_005e4300;
    if (lVar9 == 0) {
      return 0xfffffff4;
    }
    if ((int)uVar2 < 1) {
      *(undefined4 *)(param_1 + 0xff68) = 0x8000;
    }
    else {
      lVar12 = param_1 + 0x3f68;
      iVar8 = 0;
      uVar14 = 0;
      do {
        iVar16 = 0;
        if (0 < (int)uVar1) {
          dVar24 = 0.0;
          iVar16 = 0;
          uVar17 = 0;
          do {
            dVar26 = dVar7 * *(double *)(lVar12 + uVar17 * 8) + dVar24;
            iVar20 = (int)(long)ROUND((float)dVar26);
            *(int *)(lVar9 + uVar17 * 4) = iVar20;
            iVar21 = -iVar20;
            if (-iVar20 < 0) {
              iVar21 = iVar20;
            }
            uVar17 = uVar17 + 1;
            iVar16 = iVar16 + iVar21;
            dVar24 = dVar24 + (dVar26 - (double)iVar20);
          } while (uVar22 != uVar17);
        }
        if (iVar8 <= iVar16) {
          iVar8 = iVar16;
        }
        uVar14 = uVar14 + 1;
        lVar9 = lVar9 + uVar22 * 4;
        lVar12 = lVar12 + 0x200;
      } while (uVar14 != uVar23);
      *(undefined4 *)(param_1 + 0xff68) = 0x8000;
      if (0x8000 < iVar8) {
        *(code **)(param_1 + 0x10fc8) = copy_clip_s16;
        *(code **)(param_1 + 0x10fd8) = sum2_clip_s16;
        iVar8 = av_channel_layout_compare(param_1 + 0x58);
        if (iVar8 == 0) {
          iVar8 = av_channel_layout_compare(param_1 + 0x40);
          if ((iVar8 == 0) || (iVar8 = av_channel_layout_compare(param_1 + 0x40), iVar8 == 0)) {
            if ((*(double *)(param_1 + 0x3f78) == *(double *)(param_1 + 0x4178)) &&
               (!NAN(*(double *)(param_1 + 0x3f78)) && !NAN(*(double *)(param_1 + 0x4178)))) {
              if (((((((*(double *)(param_1 + 0x3f80) == *(double *)(param_1 + 0x4180)) &&
                      (!NAN(*(double *)(param_1 + 0x3f80)) && !NAN(*(double *)(param_1 + 0x4180))))
                     && (*(double *)(param_1 + 0x3f70) == 0.0)) &&
                    ((!NAN(*(double *)(param_1 + 0x3f70)) && (*(double *)(param_1 + 0x3f90) == 0.0))
                    )) && (!NAN(*(double *)(param_1 + 0x3f90)))) &&
                  ((*(double *)(param_1 + 0x4168) == 0.0 && (!NAN(*(double *)(param_1 + 0x4168))))))
                 && ((*(double *)(param_1 + 0x4188) == 0.0 && (!NAN(*(double *)(param_1 + 0x4188))))
                    )) {
                pcVar10 = mix6to2_clip_s16;
                goto code_r0x004a861a;
              }
            }
          }
        }
        iVar8 = av_channel_layout_compare(param_1 + 0x58);
        if ((iVar8 == 0) && (iVar8 = av_channel_layout_compare(param_1 + 0x40), iVar8 == 0)) {
          if ((*(double *)(param_1 + 0x3f78) == *(double *)(param_1 + 0x4178)) &&
             (!NAN(*(double *)(param_1 + 0x3f78)) && !NAN(*(double *)(param_1 + 0x4178)))) {
            if (((((*(double *)(param_1 + 0x3f80) == *(double *)(param_1 + 0x4180)) &&
                  (!NAN(*(double *)(param_1 + 0x3f80)) && !NAN(*(double *)(param_1 + 0x4180)))) &&
                 (*(double *)(param_1 + 0x3f70) == 0.0)) &&
                (((!NAN(*(double *)(param_1 + 0x3f70)) && (*(double *)(param_1 + 0x3f90) == 0.0)) &&
                 (!NAN(*(double *)(param_1 + 0x3f90)))))) &&
               (((*(double *)(param_1 + 0x4168) == 0.0 && (!NAN(*(double *)(param_1 + 0x4168)))) &&
                (((*(double *)(param_1 + 0x4188) == 0.0 &&
                  (((!NAN(*(double *)(param_1 + 0x4188)) && (*(double *)(param_1 + 0x3fa0) == 0.0))
                   && (!NAN(*(double *)(param_1 + 0x3fa0)))))) &&
                 ((*(double *)(param_1 + 0x4198) == 0.0 && (!NAN(*(double *)(param_1 + 0x4198)))))))
                ))) {
              pcVar10 = mix8to2_clip_s16;
              goto code_r0x004a861a;
            }
          }
        }
        break;
      }
    }
    *(code **)(param_1 + 0x10fc8) = copy_s16;
    *(code **)(param_1 + 0x10fd8) = sum2_s16;
    iVar8 = av_channel_layout_compare(param_1 + 0x58);
    if (iVar8 == 0) {
      iVar8 = av_channel_layout_compare(param_1 + 0x40);
      if ((iVar8 == 0) || (iVar8 = av_channel_layout_compare(param_1 + 0x40), iVar8 == 0)) {
        if ((*(double *)(param_1 + 0x3f78) == *(double *)(param_1 + 0x4178)) &&
           (!NAN(*(double *)(param_1 + 0x3f78)) && !NAN(*(double *)(param_1 + 0x4178)))) {
          if (((((*(double *)(param_1 + 0x3f80) == *(double *)(param_1 + 0x4180)) &&
                (!NAN(*(double *)(param_1 + 0x3f80)) && !NAN(*(double *)(param_1 + 0x4180)))) &&
               (*(double *)(param_1 + 0x3f70) == 0.0)) &&
              ((!NAN(*(double *)(param_1 + 0x3f70)) && (*(double *)(param_1 + 0x3f90) == 0.0)))) &&
             ((!NAN(*(double *)(param_1 + 0x3f90)) &&
              (((*(double *)(param_1 + 0x4168) == 0.0 && (!NAN(*(double *)(param_1 + 0x4168)))) &&
               ((*(double *)(param_1 + 0x4188) == 0.0 && (!NAN(*(double *)(param_1 + 0x4188)))))))))
             ) {
            pcVar10 = mix6to2_s16;
            goto code_r0x004a861a;
          }
        }
      }
    }
    iVar8 = av_channel_layout_compare(param_1 + 0x58);
    if ((iVar8 == 0) && (iVar8 = av_channel_layout_compare(param_1 + 0x40), iVar8 == 0)) {
      if ((*(double *)(param_1 + 0x3f78) == *(double *)(param_1 + 0x4178)) &&
         (!NAN(*(double *)(param_1 + 0x3f78)) && !NAN(*(double *)(param_1 + 0x4178)))) {
        if (((((*(double *)(param_1 + 0x3f80) == *(double *)(param_1 + 0x4180)) &&
              (!NAN(*(double *)(param_1 + 0x3f80)) && !NAN(*(double *)(param_1 + 0x4180)))) &&
             (*(double *)(param_1 + 0x3f70) == 0.0)) &&
            ((((!NAN(*(double *)(param_1 + 0x3f70)) && (*(double *)(param_1 + 0x3f90) == 0.0)) &&
              (!NAN(*(double *)(param_1 + 0x3f90)))) &&
             ((*(double *)(param_1 + 0x4168) == 0.0 && (!NAN(*(double *)(param_1 + 0x4168)))))))) &&
           (((*(double *)(param_1 + 0x4188) == 0.0 &&
             (((!NAN(*(double *)(param_1 + 0x4188)) && (*(double *)(param_1 + 0x3fa0) == 0.0)) &&
              (!NAN(*(double *)(param_1 + 0x3fa0)))))) &&
            ((*(double *)(param_1 + 0x4198) == 0.0 && (!NAN(*(double *)(param_1 + 0x4198)))))))) {
          pcVar10 = mix8to2_s16;
          goto code_r0x004a861a;
        }
      }
    }
    break;
  case 7:
    lVar9 = av_calloc();
    *(long *)(param_1 + 0xff70) = lVar9;
    dVar7 = _UNK_005e4300;
    if (lVar9 == 0) {
      return 0xfffffff4;
    }
    if (0 < (int)uVar2) {
      lVar12 = param_1 + 0x3f68;
      uVar14 = 0;
      do {
        if (0 < (int)uVar1) {
          dVar24 = 0.0;
          uVar17 = 0;
          do {
            dVar26 = dVar7 * *(double *)(lVar12 + uVar17 * 8) + dVar24;
            iVar8 = (int)(long)ROUND((float)dVar26);
            *(int *)(lVar9 + uVar17 * 4) = iVar8;
            uVar17 = uVar17 + 1;
            dVar24 = dVar24 + (dVar26 - (double)iVar8);
          } while (uVar22 != uVar17);
        }
        uVar14 = uVar14 + 1;
        lVar9 = lVar9 + uVar22 * 4;
        lVar12 = lVar12 + 0x200;
      } while (uVar14 != uVar23);
    }
    *(undefined4 *)(param_1 + 0xff68) = 0x8000;
    *(code **)(param_1 + 0x10fc8) = copy_s32;
    *(code **)(param_1 + 0x10fd8) = sum2_s32;
    iVar8 = av_channel_layout_compare(param_1 + 0x58);
    if (iVar8 == 0) {
      iVar8 = av_channel_layout_compare(param_1 + 0x40);
      if ((iVar8 == 0) || (iVar8 = av_channel_layout_compare(param_1 + 0x40), iVar8 == 0)) {
        if ((*(double *)(param_1 + 0x3f78) == *(double *)(param_1 + 0x4178)) &&
           (!NAN(*(double *)(param_1 + 0x3f78)) && !NAN(*(double *)(param_1 + 0x4178)))) {
          if (((((*(double *)(param_1 + 0x3f80) == *(double *)(param_1 + 0x4180)) &&
                (!NAN(*(double *)(param_1 + 0x3f80)) && !NAN(*(double *)(param_1 + 0x4180)))) &&
               (*(double *)(param_1 + 0x3f70) == 0.0)) &&
              ((!NAN(*(double *)(param_1 + 0x3f70)) && (*(double *)(param_1 + 0x3f90) == 0.0)))) &&
             ((!NAN(*(double *)(param_1 + 0x3f90)) &&
              (((*(double *)(param_1 + 0x4168) == 0.0 && (!NAN(*(double *)(param_1 + 0x4168)))) &&
               ((*(double *)(param_1 + 0x4188) == 0.0 && (!NAN(*(double *)(param_1 + 0x4188)))))))))
             ) {
            pcVar10 = mix6to2_s32;
            goto code_r0x004a861a;
          }
        }
      }
    }
    iVar8 = av_channel_layout_compare(param_1 + 0x58);
    if ((iVar8 == 0) && (iVar8 = av_channel_layout_compare(param_1 + 0x40), iVar8 == 0)) {
      if ((*(double *)(param_1 + 0x3f78) == *(double *)(param_1 + 0x4178)) &&
         (!NAN(*(double *)(param_1 + 0x3f78)) && !NAN(*(double *)(param_1 + 0x4178)))) {
        if ((((*(double *)(param_1 + 0x3f80) == *(double *)(param_1 + 0x4180)) &&
             (!NAN(*(double *)(param_1 + 0x3f80)) && !NAN(*(double *)(param_1 + 0x4180)))) &&
            (*(double *)(param_1 + 0x3f70) == 0.0)) &&
           ((((!NAN(*(double *)(param_1 + 0x3f70)) && (*(double *)(param_1 + 0x3f90) == 0.0)) &&
             (!NAN(*(double *)(param_1 + 0x3f90)))) &&
            (((*(double *)(param_1 + 0x4168) == 0.0 && (!NAN(*(double *)(param_1 + 0x4168)))) &&
             (((*(double *)(param_1 + 0x4188) == 0.0 &&
               (((!NAN(*(double *)(param_1 + 0x4188)) && (*(double *)(param_1 + 0x3fa0) == 0.0)) &&
                (!NAN(*(double *)(param_1 + 0x3fa0)))))) &&
              ((*(double *)(param_1 + 0x4198) == 0.0 && (!NAN(*(double *)(param_1 + 0x4198))))))))))
           )) {
          pcVar10 = mix8to2_s32;
          goto code_r0x004a861a;
        }
      }
    }
    break;
  case 8:
    lVar9 = av_calloc((long)(int)(uVar2 * uVar1),4);
    *(long *)(param_1 + 0xff70) = lVar9;
    if (lVar9 == 0) {
      return 0xfffffff4;
    }
    if (0 < (int)uVar2) {
      lVar13 = uVar22 - 1;
      auVar25._8_8_ = _UNK_005e43e0;
      auVar25._0_8_ = _UNK_005e43e0;
      auVar25._16_8_ = _UNK_005e43e0;
      auVar25._24_8_ = _UNK_005e43e0;
      lVar12 = param_1 + 0x3f68;
      uVar14 = 0;
      auVar5 = vpcmpeqd_avx2(in_ZMM3._0_32_,in_ZMM3._0_32_);
      auVar27._8_8_ = lVar13;
      auVar27._0_8_ = lVar13;
      auVar27._16_8_ = lVar13;
      auVar27._24_8_ = lVar13;
      auVar6 = vpmovsxbq_avx2(ZEXT416(_UNK_005e4b9c));
      do {
        if (0 < (int)uVar1) {
          uVar17 = 0;
          do {
            auVar28._8_8_ = uVar17;
            auVar28._0_8_ = uVar17;
            auVar28._16_8_ = uVar17;
            auVar28._24_8_ = uVar17;
            auVar28 = vpor_avx2(auVar28,auVar6);
            auVar28 = vpcmpgtq_avx2(auVar28 ^ auVar25,auVar27 ^ auVar25);
            auVar28 = auVar28 ^ auVar5;
            auVar4 = vpackssdw_avx(auVar28._0_16_,auVar28._16_16_);
            auVar28 = vmaskmovpd_avx(auVar28,*(undefined1 (*) [32])(lVar12 + uVar17 * 8));
            auVar3 = vcvtpd2ps_avx(auVar28);
            auVar3 = vmaskmovps_avx(auVar4,auVar3);
            *(undefined1 (*) [16])(lVar9 + uVar17 * 4) = auVar3;
            uVar17 = uVar17 + 4;
          } while ((uVar1 + 3 & 0xfffffffc) != uVar17);
        }
        uVar14 = uVar14 + 1;
        lVar9 = lVar9 + uVar22 * 4;
        lVar12 = lVar12 + 0x200;
      } while (uVar14 != uVar23);
    }
    *(undefined4 *)(param_1 + 0xff68) = 0x3f800000;
    *(code **)(param_1 + 0x10fc8) = copy_float;
    *(code **)(param_1 + 0x10fd8) = sum2_float;
    iVar8 = av_channel_layout_compare(param_1 + 0x58);
    if (iVar8 == 0) {
      iVar8 = av_channel_layout_compare(param_1 + 0x40);
      if ((iVar8 == 0) || (iVar8 = av_channel_layout_compare(param_1 + 0x40), iVar8 == 0)) {
        if ((*(double *)(param_1 + 0x3f78) == *(double *)(param_1 + 0x4178)) &&
           (!NAN(*(double *)(param_1 + 0x3f78)) && !NAN(*(double *)(param_1 + 0x4178)))) {
          if ((((((*(double *)(param_1 + 0x3f80) == *(double *)(param_1 + 0x4180)) &&
                 (!NAN(*(double *)(param_1 + 0x3f80)) && !NAN(*(double *)(param_1 + 0x4180)))) &&
                (*(double *)(param_1 + 0x3f70) == 0.0)) &&
               ((!NAN(*(double *)(param_1 + 0x3f70)) && (*(double *)(param_1 + 0x3f90) == 0.0)))) &&
              (!NAN(*(double *)(param_1 + 0x3f90)))) &&
             (((*(double *)(param_1 + 0x4168) == 0.0 && (!NAN(*(double *)(param_1 + 0x4168)))) &&
              ((*(double *)(param_1 + 0x4188) == 0.0 && (!NAN(*(double *)(param_1 + 0x4188)))))))) {
            pcVar10 = mix6to2_float;
            goto code_r0x004a861a;
          }
        }
      }
    }
    iVar8 = av_channel_layout_compare(param_1 + 0x58);
    if ((iVar8 == 0) && (iVar8 = av_channel_layout_compare(param_1 + 0x40), iVar8 == 0)) {
      if ((*(double *)(param_1 + 0x3f78) == *(double *)(param_1 + 0x4178)) &&
         (!NAN(*(double *)(param_1 + 0x3f78)) && !NAN(*(double *)(param_1 + 0x4178)))) {
        if ((((*(double *)(param_1 + 0x3f80) == *(double *)(param_1 + 0x4180)) &&
             (!NAN(*(double *)(param_1 + 0x3f80)) && !NAN(*(double *)(param_1 + 0x4180)))) &&
            (*(double *)(param_1 + 0x3f70) == 0.0)) &&
           (((((!NAN(*(double *)(param_1 + 0x3f70)) && (*(double *)(param_1 + 0x3f90) == 0.0)) &&
              (!NAN(*(double *)(param_1 + 0x3f90)))) &&
             ((*(double *)(param_1 + 0x4168) == 0.0 && (!NAN(*(double *)(param_1 + 0x4168)))))) &&
            (((*(double *)(param_1 + 0x4188) == 0.0 &&
              (((!NAN(*(double *)(param_1 + 0x4188)) && (*(double *)(param_1 + 0x3fa0) == 0.0)) &&
               (!NAN(*(double *)(param_1 + 0x3fa0)))))) &&
             ((*(double *)(param_1 + 0x4198) == 0.0 && (!NAN(*(double *)(param_1 + 0x4198))))))))))
        {
          pcVar10 = mix8to2_float;
          goto code_r0x004a861a;
        }
      }
    }
    break;
  case 9:
    lVar9 = av_calloc((long)(int)(uVar2 * uVar1),8);
    *(long *)(param_1 + 0xff70) = lVar9;
    if (lVar9 == 0) {
      return 0xfffffff4;
    }
    if (0 < (int)uVar2) {
      uVar14 = 0;
      lVar12 = 0;
      do {
        if (0 < (int)uVar1) {
          (*(code *)PTR_memcpy_0058b460)(lVar9 + uVar14 * 8,param_1 + 0x3f68 + lVar12,uVar22 * 8);
        }
        uVar14 = (ulong)((int)uVar14 + uVar1);
        lVar12 = lVar12 + 0x200;
      } while (uVar23 << 9 != lVar12);
    }
    *(undefined8 *)(param_1 + 0xff68) = 0x3ff0000000000000;
    *(code **)(param_1 + 0x10fc8) = copy_double;
    *(code **)(param_1 + 0x10fd8) = sum2_double;
    iVar8 = av_channel_layout_compare(param_1 + 0x58);
    if (iVar8 == 0) {
      iVar8 = av_channel_layout_compare(param_1 + 0x40);
      if ((iVar8 == 0) || (iVar8 = av_channel_layout_compare(param_1 + 0x40), iVar8 == 0)) {
        if ((*(double *)(param_1 + 0x3f78) == *(double *)(param_1 + 0x4178)) &&
           (!NAN(*(double *)(param_1 + 0x3f78)) && !NAN(*(double *)(param_1 + 0x4178)))) {
          if (((((((*(double *)(param_1 + 0x3f80) == *(double *)(param_1 + 0x4180)) &&
                  (!NAN(*(double *)(param_1 + 0x3f80)) && !NAN(*(double *)(param_1 + 0x4180)))) &&
                 (*(double *)(param_1 + 0x3f70) == 0.0)) &&
                ((!NAN(*(double *)(param_1 + 0x3f70)) && (*(double *)(param_1 + 0x3f90) == 0.0))))
               && (!NAN(*(double *)(param_1 + 0x3f90)))) &&
              (((*(double *)(param_1 + 0x4168) == 0.0 && (!NAN(*(double *)(param_1 + 0x4168)))) &&
               (*(double *)(param_1 + 0x4188) == 0.0)))) && (!NAN(*(double *)(param_1 + 0x4188)))) {
            pcVar10 = mix6to2_double;
            goto code_r0x004a861a;
          }
        }
      }
    }
    iVar8 = av_channel_layout_compare(param_1 + 0x58);
    if ((iVar8 == 0) && (iVar8 = av_channel_layout_compare(param_1 + 0x40), iVar8 == 0)) {
      if ((*(double *)(param_1 + 0x3f78) == *(double *)(param_1 + 0x4178)) &&
         (!NAN(*(double *)(param_1 + 0x3f78)) && !NAN(*(double *)(param_1 + 0x4178)))) {
        if (((((*(double *)(param_1 + 0x3f80) == *(double *)(param_1 + 0x4180)) &&
              (!NAN(*(double *)(param_1 + 0x3f80)) && !NAN(*(double *)(param_1 + 0x4180)))) &&
             (*(double *)(param_1 + 0x3f70) == 0.0)) &&
            ((!NAN(*(double *)(param_1 + 0x3f70)) && (*(double *)(param_1 + 0x3f90) == 0.0)))) &&
           (((!NAN(*(double *)(param_1 + 0x3f90)) &&
             (((*(double *)(param_1 + 0x4168) == 0.0 && (!NAN(*(double *)(param_1 + 0x4168)))) &&
              ((*(double *)(param_1 + 0x4188) == 0.0 &&
               (((!NAN(*(double *)(param_1 + 0x4188)) && (*(double *)(param_1 + 0x3fa0) == 0.0)) &&
                (!NAN(*(double *)(param_1 + 0x3fa0)))))))))) &&
            ((*(double *)(param_1 + 0x4198) == 0.0 && (!NAN(*(double *)(param_1 + 0x4198)))))))) {
          pcVar10 = mix8to2_double;
          goto code_r0x004a861a;
        }
      }
    }
    break;
  default:
    av_log(0,0,&UNK_0058c017,&UNK_005a5e5e,&UNK_00599d76,0x341);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar10 = (code *)invalidInstructionException();
    (*pcVar10)();
  }
  pcVar10 = (code *)0x0;
code_r0x004a861a:
  dVar7 = _UNK_005e4300;
  *(code **)(param_1 + 0x10fe8) = pcVar10;
  lVar9 = param_1 + 0x3f68;
  lVar12 = param_1 + 49000;
  lVar13 = 0;
  do {
    lVar19 = 0;
    lVar18 = 0;
    puVar15 = (undefined1 *)(lVar13 * 0x41 + param_1 + 0xff88);
    do {
      dVar24 = *(double *)(lVar9 + lVar19 * 8);
      if ((dVar24 != 0.0) || (NAN(dVar24))) {
        puVar15[(long)(int)lVar18 + 1] = (char)lVar19;
        lVar18 = (long)(int)lVar18 + 1;
      }
      if (*(int *)(param_1 + 0x1c) != 9) {
        if (*(int *)(param_1 + 0x1c) == 8) {
          *(float *)(lVar12 + lVar19 * 4) = (float)dVar24;
        }
        else {
          *(int *)(lVar12 + lVar19 * 4) = (int)(long)ROUND((float)(dVar24 * dVar7));
        }
      }
      lVar19 = lVar19 + 1;
    } while (lVar19 != 0x40);
    lVar13 = lVar13 + 1;
    lVar9 = lVar9 + 0x200;
    lVar12 = lVar12 + 0x100;
    *puVar15 = (char)lVar18;
  } while (lVar13 != 0x40);
  uVar11 = swri_rematrix_init_x86(param_1);
  return uVar11;
}

