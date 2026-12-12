/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint swr_init(long param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined1 auVar9 [16];
  float fVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  undefined *puVar20;
  float fVar21;
  undefined1 auVar22 [16];
  undefined1 auStack_838 [1024];
  undefined1 auStack_438 [1032];
  
  clear_context();
  uVar12 = *(uint *)(param_1 + 0x18);
  if (0xc < uVar12) {
    puVar20 = &UNK_005a9e4f;
    uVar14 = uVar12;
code_r0x0049f53a:
    av_log(param_1,0x10,puVar20,uVar14);
    return 0xffffffea;
  }
  uVar13 = *(uint *)(param_1 + 0x20);
  if (0xc < uVar13) {
    puVar20 = &UNK_0058db97;
    uVar14 = uVar13;
    goto code_r0x0049f53a;
  }
  uVar14 = *(uint *)(param_1 + 0x70);
  if ((int)uVar14 < 1) {
    puVar20 = &UNK_0058ffe6;
    goto code_r0x0049f53a;
  }
  uVar6 = *(uint *)(param_1 + 0x74);
  if ((int)uVar6 < 1) {
    puVar20 = &UNK_00590011;
    uVar14 = uVar6;
    goto code_r0x0049f53a;
  }
  if ((uVar13 == 0xc) &&
     ((uVar14 != uVar6 || uVar12 != 0xc || ((*(byte *)(param_1 + 0x78) & 1) != 0)))) {
    puVar20 = &UNK_005a7a08;
code_r0x0049f564:
    av_log(param_1,0x10,puVar20);
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x3898) = *(undefined4 *)(param_1 + 0xdc);
  *(undefined4 *)(param_1 + 0x3018) = *(undefined4 *)(param_1 + 0xc4);
  iVar11 = swri_check_chlayout(param_1,param_1 + 0xc0,&UNK_0059003d);
  if (iVar11 != 0) {
    return 0xffffffea;
  }
  iVar11 = swri_check_chlayout(param_1,param_1 + 0xd8,&UNK_005a1d28);
  if (iVar11 != 0) {
    return 0xffffffea;
  }
  piVar1 = (int *)(param_1 + 0x40);
  uVar12 = av_channel_layout_copy(piVar1,param_1 + 0xc0);
  piVar2 = (int *)(param_1 + 0x58);
  uVar13 = av_channel_layout_copy(piVar2,param_1 + 0xd8);
  piVar3 = (int *)(param_1 + 0x28);
  uVar14 = av_channel_layout_copy(piVar3,param_1 + 0xa8);
  uVar14 = uVar14 | uVar13 | uVar12;
  if ((int)uVar14 < 0) {
    return uVar14;
  }
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_1 + 0xf4);
  if (*(int *)(param_1 + 0xa0) != 0) {
    puVar20 = &UNK_0059e454;
    goto code_r0x0049f564;
  }
  *(undefined1 **)(param_1 + 0x3f60) = swri_resampler;
  iVar11 = av_channel_layout_check(piVar3);
  if (iVar11 == 0) {
    av_channel_layout_default(piVar3,*(undefined4 *)(param_1 + 0x3018));
  }
  if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x44)) {
    av_channel_layout_uninit(piVar1);
  }
  if (*piVar3 == 0) {
    av_channel_layout_default(piVar3,*(undefined4 *)(param_1 + 0x2c));
  }
  if ((*piVar1 == 0) && (uVar12 = av_channel_layout_copy(piVar1,piVar3), (int)uVar12 < 0)) {
    return uVar12;
  }
  if (*piVar2 == 0) {
    av_channel_layout_default(piVar2,*(undefined4 *)(param_1 + 0x3898));
  }
  iVar11 = av_channel_layout_compare(piVar2,piVar1);
  uVar12 = 1;
  if (iVar11 == 0) {
    if ((*(float *)(param_1 + 0x88) == _UNK_005e4860) &&
       (!NAN(*(float *)(param_1 + 0x88)) && !NAN(_UNK_005e4860))) {
      uVar12 = (uint)(*(int *)(param_1 + 0x2e08) != 0);
    }
  }
  *(uint *)(param_1 + 0x2e04) = uVar12;
  av_channel_layout_describe(piVar2,auStack_438,0x400);
  av_channel_layout_describe(piVar1,auStack_838,0x400);
  if ((((*(int *)(param_1 + 0x58) == 0) || (*piVar1 == 0)) &&
      (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x3898))) && (*(int *)(param_1 + 0x2e08) == 0)
     ) {
    av_log(param_1,0x10,&UNK_005a562a,auStack_838,auStack_438);
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 0x2e04) == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = swri_rematrix_build(param_1);
    if ((int)uVar12 < 0) {
      return uVar12;
    }
  }
  uVar13 = *(uint *)(param_1 + 0x1c);
  if (uVar13 == 0xffffffff) {
    if (((*(int *)(param_1 + 0x18) != 0xc) || (uVar13 = 8, *(int *)(param_1 + 0x20) == 0xc)) &&
       ((iVar11 = av_get_bytes_per_sample(), 2 < iVar11 ||
        ((iVar11 = av_get_bytes_per_sample(*(undefined4 *)(param_1 + 0x20)), 2 < iVar11 ||
         (uVar13 = 6, *(int *)(param_1 + 0x74) != *(int *)(param_1 + 0x70))))))) {
      iVar11 = av_get_bytes_per_sample(*(undefined4 *)(param_1 + 0x18));
      iVar15 = av_get_bytes_per_sample(*(undefined4 *)(param_1 + 0x20));
      uVar13 = 6;
      if (((3 < iVar15 + iVar11) &&
          ((((iVar11 = av_get_bytes_per_sample(*(undefined4 *)(param_1 + 0x18)), uVar12 != 0 ||
             (2 < iVar11)) || (*(int *)(param_1 + 0x74) != *(int *)(param_1 + 0x70))) ||
           ((*(byte *)(param_1 + 0x78) & 1) != 0)))) &&
         (((iVar11 = av_get_planar_sample_fmt(*(undefined4 *)(param_1 + 0x18)), iVar11 != 7 ||
           (iVar11 = av_get_planar_sample_fmt(*(undefined4 *)(param_1 + 0x20)), uVar12 != 0)) ||
          (((iVar11 != 7 ||
            ((*(int *)(param_1 + 0x74) != *(int *)(param_1 + 0x70) ||
             ((*(byte *)(param_1 + 0x78) & 1) != 0)))) ||
           (uVar13 = 7, *(int *)(param_1 + 0xa0) == 1)))))) {
        iVar11 = av_get_bytes_per_sample(*(undefined4 *)(param_1 + 0x18));
        uVar13 = iVar11 < 5 ^ 9;
      }
    }
    *(uint *)(param_1 + 0x1c) = uVar13;
  }
  uVar16 = av_get_sample_fmt_name(uVar13);
  av_log(param_1,0x30,&UNK_0059f870,uVar16);
  if ((3 < *(int *)(param_1 + 0x1c) - 6U) && (*(int *)(param_1 + 0x1c) != 0xb)) {
    uVar16 = av_get_sample_fmt_name();
    av_log(param_1,0x10,&UNK_005a7a2c,uVar16);
    return 0xffffffea;
  }
  lVar4 = param_1 + 0x2e10;
  lVar5 = param_1 + 0x3690;
  set_audiodata_fmt(lVar4,*(undefined4 *)(param_1 + 0x18));
  set_audiodata_fmt(lVar5,*(undefined4 *)(param_1 + 0x20));
  fVar10 = _UNK_005e4860;
  lVar17 = *(long *)(param_1 + 0x2df8);
  lVar19 = -lVar17;
  if (SBORROW8(0,lVar17)) {
    *(undefined8 *)(param_1 + 0x3f28) = 0x8000000000000000;
    fVar21 = *(float *)(param_1 + 0x2df4);
  }
  else {
    fVar21 = *(float *)(param_1 + 0x2df4);
    if (((fVar21 == 0.0) && (!NAN(fVar21))) && (_UNK_005e4ccc <= *(float *)(param_1 + 0x2de4))) {
      *(undefined4 *)(param_1 + 0x2df4) = 0x3f800000;
      fVar21 = fVar10;
    }
    if (*(long *)(param_1 + 0x3f28) == -0x8000000000000000) {
      lVar19 = (long)*(int *)(param_1 + 0x74);
      *(long *)(param_1 + 0x3f20) = lVar17 * lVar19;
      *(long *)(param_1 + 0x3f28) = lVar17 * lVar19;
    }
  }
  if ((fVar21 != 0.0) || (NAN(fVar21))) {
    if (_UNK_005e4ccc <= *(float *)(param_1 + 0x2de4)) {
      *(undefined4 *)(param_1 + 0x2de4) = 0x3a83126f;
    }
    iVar11 = *(int *)(param_1 + 0x70);
    if (_UNK_005e4640 < (double)fVar21) {
      *(float *)(param_1 + 0x2df0) = (float)((double)fVar21 / (double)iVar11);
    }
  }
  else {
    iVar11 = *(int *)(param_1 + 0x70);
  }
  iVar15 = *(int *)(param_1 + 0x74);
  if ((iVar15 == iVar11) && ((*(byte *)(param_1 + 0x78) & 1) == 0)) {
    (**(code **)(*(long *)(param_1 + 0x3f60) + 8))(param_1 + 0x3f58,iVar15,iVar11,lVar19);
  }
  else {
    lVar17 = (*(code *)**(undefined8 **)(param_1 + 0x3f60))
                       (*(undefined8 *)(param_1 + 0x2dc0),*(undefined8 *)(param_1 + 0x2dd0),
                        *(undefined8 *)(param_1 + 0x2dd8),*(undefined8 *)(param_1 + 0x3f58),iVar15,
                        iVar11,*(undefined4 *)(param_1 + 0x2db0),*(undefined4 *)(param_1 + 0x2db4),
                        *(undefined4 *)(param_1 + 0x2db8),*(undefined4 *)(param_1 + 0x1c),
                        *(undefined4 *)(param_1 + 0x2dc8),*(undefined4 *)(param_1 + 0x2de0),
                        *(undefined4 *)(param_1 + 0x2dbc));
    *(long *)(param_1 + 0x3f58) = lVar17;
    if (lVar17 == 0) {
      av_log(param_1,0x10,&UNK_00594279);
      return 0xfffffff4;
    }
  }
  if ((*(int *)(param_1 + 0x1c) - 6U < 4) || (*(long *)(param_1 + 0x3f58) == 0)) {
    if (*(int *)(param_1 + 0x3018) == 0) {
      *(undefined4 *)(param_1 + 0x3018) = *(undefined4 *)(param_1 + 0x44);
    }
    iVar11 = av_channel_layout_check(piVar3);
    if (iVar11 == 0) {
      av_channel_layout_default(piVar3,*(undefined4 *)(param_1 + 0x3018));
    }
    iVar11 = *(int *)(param_1 + 0x3898);
    if (iVar11 == 0) {
      iVar11 = *(int *)(param_1 + 0x5c);
      *(int *)(param_1 + 0x3898) = iVar11;
    }
    puVar20 = PTR_memcpy_0058b460;
    if (*(int *)(param_1 + 0x3018) == 0) {
      if (*(int *)(param_1 + 0x40) != 0) {
        puVar20 = &UNK_005a8b2e;
        uVar16 = 0x157;
        goto code_r0x0049fde7;
      }
      puVar20 = &UNK_00598872;
      goto code_r0x0049fcab;
    }
    iVar15 = *(int *)(param_1 + 0x2c);
    if ((*(int *)(param_1 + 0x40) == 0) || (iVar15 == *(int *)(param_1 + 0x44))) {
      if (iVar15 == 0) {
        puVar20 = &UNK_005afd66;
        uVar16 = 0x163;
code_r0x0049fde7:
        av_log(0,0,&UNK_0058c017,puVar20,&UNK_005a6bb6,uVar16);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar8 = (code *)invalidInstructionException();
        (*pcVar8)();
      }
      if (iVar11 == 0) {
        puVar20 = &UNK_005a0a5d;
        uVar16 = 0x164;
        goto code_r0x0049fde7;
      }
      auVar22._8_8_ = 0;
      auVar22._0_8_ = *(ulong *)(param_1 + 0x70);
      auVar22 = vcvtdq2ps_avx(auVar22);
      auVar9 = vmovshdup_avx(auVar22);
      *(uint *)(param_1 + 0x2e00) =
           (uint)((double)(iVar11 / iVar15 + -1) <
                 (double)(auVar9._0_4_ / auVar22._0_4_) + _UNK_005e4048);
      (*(code *)puVar20)(param_1 + 0x38b0,lVar4,0x220);
      (*(code *)puVar20)(param_1 + 0x3ad0,lVar4,0x220);
      (*(code *)puVar20)(param_1 + 0x3cf0,lVar5,0x220);
      uVar12 = swri_dither_init(param_1,*(undefined4 *)(param_1 + 0x20),
                                *(undefined4 *)(param_1 + 0x1c));
      if ((int)uVar12 < 0) goto code_r0x0049fcc1;
      if ((((*(long *)(param_1 + 0x3f58) == 0) && (*(int *)(param_1 + 0x2e04) == 0)) &&
          (*(long *)(param_1 + 0x98) == 0)) && (*(int *)(param_1 + 0xf8) == 0)) {
        lVar17 = swri_audio_convert_alloc
                           (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x18),
                            *(undefined4 *)(param_1 + 0x3018),0,0);
        *(long *)(param_1 + 0x3f50) = lVar17;
        if (lVar17 != 0) {
          return 0;
        }
      }
      uVar16 = swri_audio_convert_alloc
                         (*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x18),
                          *(undefined4 *)(param_1 + 0x2c),*(undefined8 *)(param_1 + 0x98),0);
      *(undefined8 *)(param_1 + 0x3f40) = uVar16;
      lVar17 = swri_audio_convert_alloc
                         (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x1c),
                          *(undefined4 *)(param_1 + 0x3898),0,0);
      *(long *)(param_1 + 0x3f48) = lVar17;
      if ((*(long *)(param_1 + 0x3f40) != 0) && (lVar17 != 0)) {
        (*(code *)puVar20)(param_1 + 0x3030,lVar4,0x220);
        lVar17 = param_1 + 0x3470;
        (*(code *)puVar20)(lVar17,lVar5,0x220);
        (*(code *)puVar20)(param_1 + 0x3250,lVar4,0x220);
        if (*(long *)(param_1 + 0x98) != 0) {
          uVar7 = *(undefined4 *)(param_1 + 0x2c);
          *(undefined4 *)(param_1 + 0x3458) = uVar7;
          *(undefined4 *)(param_1 + 0x3238) = uVar7;
          if (*(long *)(param_1 + 0x3f58) != 0) {
            *(undefined4 *)(param_1 + 0x3ab8) = uVar7;
          }
        }
        if (*(int *)(param_1 + 0x2e00) == 0) {
          *(undefined4 *)(param_1 + 0x3458) = *(undefined4 *)(param_1 + 0x3898);
          if (*(long *)(param_1 + 0x3f58) != 0) {
            *(undefined4 *)(param_1 + 0x3ab8) = *(undefined4 *)(param_1 + 0x3898);
          }
        }
        set_audiodata_fmt(param_1 + 0x3030,*(undefined4 *)(param_1 + 0x1c));
        set_audiodata_fmt(param_1 + 0x3250,*(undefined4 *)(param_1 + 0x1c));
        set_audiodata_fmt(lVar17,*(undefined4 *)(param_1 + 0x1c));
        if (*(long *)(param_1 + 0x3f58) != 0) {
          set_audiodata_fmt(param_1 + 0x38b0,*(undefined4 *)(param_1 + 0x1c));
        }
        if (*(int *)(param_1 + 0x3680) != 0) {
          puVar20 = &UNK_00590e89;
          uVar16 = 0x19c;
          goto code_r0x0049fde7;
        }
        (*(code *)puVar20)(param_1 + 0x2968,lVar17,0x220);
        (*(code *)puVar20)(param_1 + 0x2b88,lVar17,0x220);
        if (0x40 < *(int *)(param_1 + 0xf8)) {
          *(undefined4 *)(param_1 + 0x2b74) = 4;
          *(undefined4 *)(param_1 + 0x2b80) = 8;
          *(undefined4 *)(param_1 + 0x104) = 0x3f800000;
        }
        if (*(int *)(param_1 + 0xf8) == 0 && *(int *)(param_1 + 0x2e04) == 0) {
          return 0;
        }
        uVar12 = swri_rematrix_init(param_1);
        if (-1 < (int)uVar12) {
          return 0;
        }
        goto code_r0x0049fcc1;
      }
      uVar16 = av_get_sample_fmt_name
                         (*(undefined4 *)
                           (param_1 + 0x18 + (ulong)(*(long *)(param_1 + 0x3f40) != 0) * 4));
      uVar18 = av_get_sample_fmt_name
                         (*(undefined4 *)
                           (param_1 + 0x1c + (ulong)(*(long *)(param_1 + 0x3f40) != 0) * 4));
      av_log(param_1,0x10,&UNK_005a0a6d,uVar16,uVar18);
    }
    else {
      av_log(param_1,0x10,&UNK_005a9e7c,auStack_838);
    }
  }
  else {
    puVar20 = &UNK_0058edc1;
code_r0x0049fcab:
    av_log(param_1,0x10,puVar20);
  }
  uVar12 = 0xffffffea;
code_r0x0049fcc1:
  clear_context(param_1);
  return uVar12;
}

