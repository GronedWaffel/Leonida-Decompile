/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sws_init_context(long param_1,long *param_2,long *param_3,undefined8 param_4)

{
  undefined1 (*pauVar1) [16];
  undefined4 *puVar2;
  undefined8 *puVar3;
  float *pfVar4;
  uint uVar5;
  byte bVar6;
  bool bVar7;
  bool bVar8;
  code *pcVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  bool bVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  float fVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  undefined4 uVar31;
  int iVar32;
  uint uVar33;
  ulong uVar34;
  undefined8 uVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  long *plVar39;
  ulong uVar40;
  ulong uVar41;
  ulong uVar42;
  ulong uVar43;
  undefined8 uVar44;
  long *plVar45;
  int iVar46;
  ulong uVar47;
  ulong uVar48;
  ulong uVar49;
  undefined *puVar50;
  ulong uVar51;
  long *plVar52;
  long lVar53;
  int iVar54;
  long lVar55;
  undefined *puVar56;
  int iVar57;
  uint uVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  long *plVar62;
  undefined1 (*pauVar63) [32];
  uint uVar64;
  uint uVar65;
  ulong uVar66;
  ulong uVar67;
  ulong uVar68;
  bool bVar69;
  bool bVar70;
  bool bVar71;
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [32];
  undefined1 auVar76 [32];
  undefined1 auVar77 [32];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 in_ZMM3 [64];
  undefined1 auVar81 [64];
  undefined1 auVar82 [16];
  undefined1 auVar83 [32];
  undefined1 auVar84 [16];
  undefined1 auVar85 [32];
  undefined1 auVar86 [32];
  undefined1 auVar87 [32];
  undefined1 auVar88 [32];
  undefined1 auVar89 [32];
  undefined1 auVar90 [16];
  bool bStack_19a;
  bool bStack_199;
  uint uStack_118;
  uint uStack_d8;
  uint uStack_d4;
  undefined1 auStack_58 [40];
  
  uVar31 = (undefined4)((ulong)param_4 >> 0x20);
  *(undefined4 *)(param_1 + 0xcff8) = 1;
  auStack_58._24_8_ = &UNK_00454ac0;
  uVar35 = av_frame_alloc();
  *(undefined8 *)(param_1 + 0x100) = uVar35;
  auStack_58._24_8_ = &UNK_00454aca;
  lVar36 = av_frame_alloc();
  *(long *)(param_1 + 0x108) = lVar36;
  if (*(long *)(param_1 + 0x100) == 0) {
    return 0xfffffff4;
  }
  if (lVar36 == 0) {
    return 0xfffffff4;
  }
  if (sws_init_context_rgb2rgb_once == '\0') {
    auStack_58._24_8_ = &UNK_00454b02;
    ff_sws_rgb2rgb_init();
    sws_init_context_rgb2rgb_once = '\x01';
  }
  iVar28 = *(int *)(param_1 + 0x48);
  iVar46 = *(int *)(param_1 + 0x4c);
  auStack_58._24_8_ = &UNK_00454b1e;
  uVar26 = handle_jpeg(param_1 + 0x48);
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | uVar26;
  auStack_58._24_8_ = &UNK_00454b2a;
  uVar26 = handle_jpeg((int *)(param_1 + 0x4c));
  *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | uVar26;
  if ((iVar28 != *(int *)(param_1 + 0x48)) || (iVar46 != *(int *)(param_1 + 0x4c))) {
    auStack_58._24_8_ = &UNK_00454b51;
    av_log(param_1,0x18,&UNK_0059af9a);
  }
  auVar90 = in_ZMM3._0_16_;
  if (*(int *)(param_1 + 0x28) != 1) {
    uVar31 = 0;
    auStack_58._24_8_ = &UNK_00454b83;
    uVar26 = avpriv_slicethread_create2(param_1 + 0x80,param_1,ff_sws_slice_worker,0);
    auVar90 = in_ZMM3._0_16_;
    if (uVar26 == 0xffffffb2) {
      *(undefined4 *)(param_1 + 0x28) = 1;
    }
    else {
      if ((int)uVar26 < 0) {
        return uVar26;
      }
      *(uint *)(param_1 + 0x28) = uVar26;
      auStack_58._24_8_ = &UNK_00454ba5;
      lVar36 = av_calloc(uVar26,8);
      auVar90 = in_ZMM3._0_16_;
      *(long *)(param_1 + 0x88) = lVar36;
      if (lVar36 == 0) {
        return 0xfffffff4;
      }
      if (0 < *(int *)(param_1 + 0x28)) {
        lVar36 = 0;
        do {
          auStack_58._24_8_ = &UNK_00454bc4;
          lVar37 = sws_alloc_context();
          lVar38 = *(long *)(param_1 + 0x88);
          *(long *)(lVar38 + lVar36 * 8) = lVar37;
          if (lVar37 == 0) {
            return 0xfffffff4;
          }
          *(long *)(lVar37 + 0x78) = param_1;
          *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
          auStack_58._24_8_ = &UNK_00454bef;
          uVar26 = av_opt_copy(lVar37,param_1);
          uVar31 = (undefined4)((ulong)lVar38 >> 0x20);
          if ((int)uVar26 < 0) {
            return uVar26;
          }
          *(undefined4 *)(lVar37 + 0x28) = 1;
          auStack_58._24_8_ = &UNK_00454c0a;
          uVar26 = ff_sws_init_single_context(lVar37,param_2,param_3);
          auVar90 = in_ZMM3._0_16_;
          if ((int)uVar26 < 0) {
            return uVar26;
          }
          if (*(int *)(lVar37 + 0x2c) == 3) {
            auStack_58._24_8_ = &UNK_00454c72;
            av_log(param_1,0x28,&UNK_0059d2c3);
            auVar90 = in_ZMM3._0_16_;
            iVar28 = *(int *)(param_1 + 0x28);
            break;
          }
          iVar28 = *(int *)(param_1 + 0x28);
          lVar36 = lVar36 + 1;
        } while (lVar36 < iVar28);
        if (1 < iVar28) {
          return 0;
        }
      }
    }
  }
  auStack_58._0_32_ = ZEXT1232(ZEXT812(0));
  pauVar1 = (undefined1 (*) [16])(param_1 + 0x38);
  uVar66 = *(ulong *)*pauVar1;
  uVar43 = *(ulong *)(param_1 + 0x40);
  auVar74 = *pauVar1;
  auVar73 = *pauVar1;
  auVar72 = *pauVar1;
  uStack_d8 = (uint)uVar66;
  uStack_d4 = (uint)(uVar66 >> 0x20);
  auVar81 = ZEXT1664(auVar90);
  uVar27 = av_get_cpu_flags();
  uVar26 = *(uint *)(param_1 + 0x10);
  auVar90 = vpshufd_avx(auVar72,0xee);
  auVar90 = vpcmpeqd_avx(auVar72,auVar90);
  auVar72 = vpcmpeqd_avx(auVar72,auVar72);
  auVar90 = vpmovsxdq_avx(auVar90);
  bVar71 = (SUB161((auVar72 & ~auVar90) >> 0x3f,0) & 1) == 0;
  bVar19 = -1 < SUB161(auVar72 & ~auVar90,0xf);
  bVar69 = bVar71 && bVar19;
  if (((*(int *)(param_1 + 0x9d60) == 0) && (*(int *)(param_1 + 0x9d68) == 0)) &&
     (*(int *)(param_1 + 0xd8) == 0)) {
    uVar31 = 0;
    sws_setColorspaceDetails
              (param_1,0xf1dc70,*(undefined4 *)(param_1 + 0x50),0xf1dc70,
               *(undefined4 *)(param_1 + 0x54),0,0x10000,0x10000);
  }
  handle_formats(param_1);
  uVar25 = *(uint *)(param_1 + 0x48);
  uVar64 = *(uint *)(param_1 + 0x4c);
  uVar47 = (ulong)uVar64;
  lVar36 = av_pix_fmt_desc_get(uVar25);
  lVar38 = av_pix_fmt_desc_get(uVar47);
  if (*(int *)(param_1 + 0x9d8c) != 0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (((!bVar71 || !bVar19) || (iVar28 = sws_isSupportedEndiannessConversion(uVar25), iVar28 == 0))
     || (uVar29 = av_pix_fmt_swap_endianness(uVar25), uVar29 != uVar64)) {
    iVar28 = sws_isSupportedInput(uVar25);
    if (iVar28 == 0) {
      uVar35 = av_get_pix_fmt_name(uVar25);
      puVar50 = &UNK_0058ecf7;
code_r0x00454e60:
      av_log(param_1,0x10,puVar50,uVar35);
      return 0xffffffea;
    }
    iVar28 = sws_isSupportedOutput(uVar47);
    if (iVar28 == 0) {
      uVar35 = av_get_pix_fmt_name(uVar64);
      puVar50 = &UNK_005a55a9;
      goto code_r0x00454e60;
    }
  }
  uVar29 = uVar26 & 0x7ff;
  uVar58 = (uint)uVar43;
  uVar67 = uVar43 & 0xffffffff;
  uVar68 = CONCAT44(uVar31,uStack_d8);
  if (uVar29 == 0) {
    uVar26 = uVar26 | 4;
    uVar29 = 4;
code_r0x00454e82:
    *(uint *)(param_1 + 0x10) = uVar26;
  }
  else {
    if ((uVar29 - 1 & uVar29) != 0) {
      av_log(param_1,0x10,&UNK_005ab05d,uVar29);
      return 0xffffffea;
    }
    if ((uVar29 == 1) && (uVar29 = 1, uStack_d8 - 0x10000 < 0xffff0008 || (int)uVar58 < 9)) {
      uVar26 = uVar26 ^ 3;
      uVar29 = 2;
      goto code_r0x00454e82;
    }
  }
  iVar28 = *(int *)(param_1 + 0x6c);
  iVar46 = *(int *)(param_1 + 0x70);
  if (*(int *)(param_1 + 0x70) == 0) {
    iVar46 = iVar28;
  }
  if (iVar28 - 1U < 8) {
    uVar65 = *(uint *)(&UNK_005e3aa0 + (ulong)(iVar28 - 1U) * 4);
  }
  else {
    uVar65 = 4;
    if (uVar29 != 0x40) {
      uVar65 = uVar29;
    }
  }
  if (iVar46 - 1U < 8) {
    uVar33 = *(uint *)(&UNK_005e3aa0 + (ulong)(iVar46 - 1U) * 4);
  }
  else {
    uVar33 = 2;
    if (uVar29 != 0x40) {
      uVar33 = uVar29;
    }
  }
  auVar72 = vpcmpgtd_avx(auVar73,(undefined1  [16])0x0);
  auVar90 = vpcmpeqd_avx(auVar73,auVar73);
  if ((iVar28 != 0 || uVar33 != 2) || uVar29 != 0x40) {
    uVar29 = uVar65;
  }
  auVar90 = auVar90 & ~auVar72;
  uVar5 = (uint)(uVar43 >> 0x20);
  if ((((SUB161(auVar90 >> 0x1f,0) & 1) != 0 || (SUB161(auVar90 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar90 >> 0x5f,0) & 1) != 0) || auVar90[0xf] < '\0') {
    av_log(param_1,0x10,&UNK_0059d296);
    return 0xffffffea;
  }
  uVar30 = av_image_check_size2
                     (uVar66 & 0xffffffff,uStack_d4,0x7fffffffffffffff,0xffffffff,0,param_1);
  if ((int)uVar30 < 0) {
    return uVar30;
  }
  uVar34 = (ulong)uVar5;
  uVar30 = av_image_check_size2(uVar67,uVar5,0x7fffffffffffffff,0xffffffff,0,param_1);
  if ((int)uVar30 < 0) {
    return uVar30;
  }
  uVar51 = (ulong)(int)uVar58;
  plVar39 = param_3;
  if (param_3 == (long *)0x0) {
    plVar39 = (long *)auStack_58;
  }
  plVar52 = param_2;
  if (param_2 == (long *)0x0) {
    plVar52 = (long *)auStack_58;
  }
  uVar48 = uVar66 & 0xffffffff;
  uVar40 = ((uVar67 >> 1) + uVar48 * 0x10000) / uVar51;
  uVar49 = (ulong)uStack_d4;
  uVar41 = (ulong)(uVar5 >> 1) + uVar49 * 0x10000;
  uVar42 = uVar41 / uVar34;
  uVar31 = av_get_bits_per_pixel(lVar38,uVar51,uVar41 % uVar34);
  *(undefined4 *)(param_1 + 0xd8) = uVar31;
  uVar31 = av_get_bits_per_pixel(lVar36);
  *(undefined4 *)(param_1 + 0xdc) = uVar31;
  *(undefined8 *)(param_1 + 0xbe20) = 0x4000400040004;
  if ((plVar52[1] == 0) || (bVar7 = true, *(int *)(plVar52[1] + 8) < 2)) {
    plVar45 = param_2;
    if (param_2 == (long *)0x0) {
      plVar45 = (long *)auStack_58;
    }
    if ((plVar45[3] == 0) || (bVar7 = true, *(int *)(plVar45[3] + 8) < 2)) {
      plVar45 = param_3;
      if (param_3 == (long *)0x0) {
        plVar45 = (long *)auStack_58;
      }
      if ((plVar45[1] == 0) || (bVar7 = true, *(int *)(plVar45[1] + 8) < 2)) {
        plVar45 = param_3;
        if (param_3 == (long *)0x0) {
          plVar45 = (long *)auStack_58;
        }
        if (plVar45[3] == 0) {
          bVar7 = false;
        }
        else {
          bVar7 = 1 < *(int *)(plVar45[3] + 8);
        }
      }
    }
  }
  if ((*plVar52 == 0) || (bVar8 = true, *(int *)(*plVar52 + 8) < 2)) {
    plVar45 = param_2;
    if (param_2 == (long *)0x0) {
      plVar45 = (long *)auStack_58;
    }
    if (((plVar45[2] == 0) || (bVar8 = true, *(int *)(plVar45[2] + 8) < 2)) &&
       ((*plVar39 == 0 || (bVar8 = true, *(int *)(*plVar39 + 8) < 2)))) {
      plVar45 = param_3;
      if (param_3 == (long *)0x0) {
        plVar45 = (long *)auStack_58;
      }
      if (plVar45[2] == 0) {
        bVar8 = false;
      }
      else {
        bVar8 = 1 < *(int *)(plVar45[2] + 8);
      }
    }
  }
  av_pix_fmt_get_chroma_sub_sample(uVar25,param_1 + 0xe8,(int *)(param_1 + 0xec));
  av_pix_fmt_get_chroma_sub_sample(uVar47,param_1 + 0xf0,param_1 + 0xf4);
  *(int *)(param_1 + 0xcfd4) = 1 << (*(byte *)(param_1 + 0xf4) & 0x1f);
  lVar37 = av_pix_fmt_desc_get(uVar47);
  if (lVar37 != 0) {
    if (((uVar26 >> 0xd & 1) == 0 & (uVar64 - 9 < 2 | *(byte *)(lVar37 + 0x10) >> 5)) == 1) {
      if ((uVar43 & 1) != 0) {
        av_log(param_1,0x30,&UNK_00598811);
        uVar26 = uVar26 | 0x2000;
        *(uint *)(param_1 + 0x10) = uVar26;
      }
      if ((((*(int *)(param_1 + 0xe8) == 0) && (*(int *)(param_1 + 0xec) == 0)) &&
          (*(int *)(param_1 + 0x2c) != 2)) && ((*(byte *)(param_1 + 0x10) & 1) == 0)) {
        av_log(param_1,0x30,&UNK_005ae6f6);
        uVar26 = uVar26 | 0x2000;
        *(uint *)(param_1 + 0x10) = uVar26;
      }
    }
    uVar30 = *(uint *)(param_1 + 0x2c);
    if ((uVar30 == 1) && ((uVar26 & 0x800000) != 0)) {
      uVar30 = 3;
      *(undefined4 *)(param_1 + 0x2c) = 3;
    }
    if ((uVar64 < 0x17) && ((0x5a0000U >> (uVar64 & 0x1f) & 1) != 0)) {
      if (uVar30 == 1) {
        uVar30 = ((uVar26 >> 0xd & 1) != 0) + 2;
        *(uint *)(param_1 + 0x2c) = uVar30;
      }
      if ((uVar26 >> 0xd & 1) == 0) {
        if ((5 < uVar30) || ((0x39U >> (uVar30 & 0x1f) & 1) == 0)) goto code_r0x00455339;
        uVar35 = av_get_pix_fmt_name(uVar47);
        av_log(param_1,0x30,&UNK_0058c898,uVar35);
        uVar26 = uVar26 | 0x2000;
        *(uint *)(param_1 + 0x10) = uVar26;
      }
      if (*(int *)(param_1 + 0x2c) == 2) {
        uVar35 = av_get_pix_fmt_name(uVar47);
        av_log(param_1,0x30,&UNK_005a09ce,uVar35);
        *(undefined4 *)(param_1 + 0x2c) = 3;
      }
    }
code_r0x00455339:
    lVar37 = av_pix_fmt_desc_get(uVar47);
    if (lVar37 == 0) {
code_r0x004569cc:
      puVar50 = &UNK_00599b98;
      puVar56 = &UNK_005a9d1d;
      uVar35 = 0x3a4;
      goto code_r0x004569eb;
    }
    if (((~*(uint *)(lVar37 + 0x10) & 0x30) == 0) && ((uVar26 & 0x2000) == 0)) {
      uVar35 = av_get_pix_fmt_name(uVar47);
      av_log(param_1,0x30,&UNK_00596652,uVar35);
      uVar26 = uVar26 | 0x2000;
      *(uint *)(param_1 + 0x10) = uVar26;
code_r0x00455399:
      lVar37 = av_pix_fmt_desc_get(uVar47);
      if (lVar37 == 0) goto code_r0x004569ab;
      if ((0xfffffffd < uVar64 - 0xb) || ((*(ulong *)(lVar37 + 0x10) & 0x20) != 0)) {
        lVar37 = av_pix_fmt_desc_get(uVar47);
        if (lVar37 == 0) goto code_r0x004569cc;
        if ((~*(uint *)(lVar37 + 0x10) & 0x30) != 0) {
          auVar90._8_8_ = 0;
          auVar90._0_8_ = _UNK_005e4678;
          auVar16 = vpmovsxbd_avx2(auVar90);
          auVar15 = vpcmpeqd_avx2(auVar81._0_32_,auVar81._0_32_);
          uVar30 = uVar64 & 0xfffffffd;
          auVar75 = vpermd_avx2(auVar16,ZEXT832(uVar47));
          auVar16._0_4_ = auVar75._0_4_ + _UNK_005e2a60;
          auVar16._4_4_ = auVar75._4_4_ + _UNK_005e2a64;
          auVar16._8_4_ = auVar75._8_4_ + _UNK_005e2a68;
          auVar16._12_4_ = auVar75._12_4_ + _UNK_005e2a6c;
          auVar16._16_4_ = auVar75._16_4_ + _UNK_005e2a70;
          auVar16._20_4_ = auVar75._20_4_ + _UNK_005e2a74;
          auVar16._24_4_ = auVar75._24_4_ + _UNK_005e2a78;
          auVar16._28_4_ = auVar75._28_4_ + _UNK_005e2a7c;
          auVar75._0_8_ = CONCAT44(uVar64,uVar64) & 0xfffffffdfffffffd;
          auVar75._8_4_ = uVar30;
          auVar75._12_4_ = uVar30;
          auVar75._16_4_ = uVar30;
          auVar75._20_4_ = uVar30;
          auVar75._24_4_ = uVar30;
          auVar75._28_4_ = uVar30;
          auVar76 = vpblendd_avx2(auVar75,_UNK_005e1320,0x1f);
          auVar75 = vpmaxud_avx2(auVar16,auVar76);
          auVar75 = vpcmpeqd_avx2(auVar16,auVar75);
          auVar16 = vpcmpeqd_avx2(auVar16,auVar76);
          auVar73 = vpcmpeqd_avx(auVar76._0_16_,auVar76._0_16_);
          auVar90 = vpackssdw_avx(auVar16._16_16_,auVar16._16_16_);
          auVar72 = vpackssdw_avx(SUB3216(auVar75 ^ auVar15,0),SUB3216(auVar75 ^ auVar15,0x10));
          auVar90 = vpblendw_avx(auVar72,auVar90 ^ auVar73,0xe0);
          auVar90 = vpacksswb_avx(auVar90,auVar90);
          if ((byte)(SUB161(auVar90 >> 7,0) & 1 | (SUB161(auVar90 >> 0xf,0) & 1) << 1 |
                     (SUB161(auVar90 >> 0x17,0) & 1) << 2 | (SUB161(auVar90 >> 0x1f,0) & 1) << 3 |
                     (SUB161(auVar90 >> 0x27,0) & 1) << 4 | (SUB161(auVar90 >> 0x2f,0) & 1) << 5 |
                     (SUB161(auVar90 >> 0x37,0) & 1) << 6 | SUB161(auVar90 >> 0x3f,0) << 7) == 0xff)
          {
            uVar35 = av_get_pix_fmt_name(uVar47);
            av_log(param_1,0x18,&UNK_005afcd1,uVar35);
            uVar26 = uVar26 & 0xffffdfff;
            *(uint *)(param_1 + 0x10) = uVar26;
          }
        }
      }
    }
    else if ((uVar26 >> 0xd & 1) != 0) goto code_r0x00455399;
    lVar37 = av_pix_fmt_desc_get(uVar47);
    if (lVar37 != 0) {
      if (((uVar26 >> 0xd & 1) == 0) && (uVar64 - 9 < 2 || (*(byte *)(lVar37 + 0x10) & 0x20) != 0))
      {
        *(undefined4 *)(param_1 + 0xf0) = 1;
      }
      uVar30 = uVar26 >> 0x10 & 3;
      *(uint *)(param_1 + 0xf8) = uVar30;
      *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + uVar30;
      lVar37 = av_pix_fmt_desc_get(uVar25);
      if (lVar37 != 0) {
        uVar30 = uVar25 - 9;
        if ((uVar30 < 2 || (*(byte *)(lVar37 + 0x10) & 0x20) != 0) &&
           ((uVar26 & 0x4000) == 0 && (uVar66 & 1) == 0)) {
          if ((int)uVar25 < 0x86) {
            if (((0x29 < uVar25 - 0x48) ||
                ((0x3000000003fU >> ((ulong)(uVar25 - 0x48) & 0x3f) & 1) == 0)) &&
               (5 < uVar25 - 0x11)) goto code_r0x004562b8;
          }
          else if (((0x2b < uVar25 - 0x86) ||
                   ((0xf003c00000fU >> ((ulong)(uVar25 - 0x86) & 0x3f) & 1) == 0)) &&
                  ((0x28 < uVar25 - 0xe1 ||
                   ((0x1e0003c0003U >> ((ulong)(uVar25 - 0xe1) & 0x3f) & 1) == 0)))) {
code_r0x004562b8:
            if (((uVar26 & 1) != 0) ||
               (uVar58 >> (*(byte *)(param_1 + 0xf0) & 0x1f) <= ((uint)(uVar68 >> 1) & 0x7fffffff)))
            {
              *(undefined4 *)(param_1 + 0xe8) = 1;
            }
          }
        }
        auVar90 = vpsubd_avx((undefined1  [16])0x0,auVar74);
        auVar90 = vpsravd_avx2(auVar90,*(undefined1 (*) [16])(param_1 + 0xe8));
        auVar90 = vpsubd_avx((undefined1  [16])0x0,auVar90);
        *(undefined1 (*) [16])(param_1 + 0xb8) = auVar90;
        lVar37 = av_calloc(uStack_d8 * 4 + 0xba & 0xffffffe0,1);
        *(long *)(param_1 + 0xde8) = lVar37;
        if (lVar37 == 0) {
          return 0xfffffff4;
        }
        iVar28 = *(int *)(lVar36 + 0x28);
        if (iVar28 < 9) {
          iVar28 = 8;
        }
        *(int *)(param_1 + 0xe4) = iVar28;
        iVar28 = 8;
        if (8 < *(int *)(lVar38 + 0x28)) {
          iVar28 = *(int *)(lVar38 + 0x28);
        }
        *(int *)(param_1 + 0xe0) = iVar28;
        lVar37 = av_pix_fmt_desc_get(uVar25);
        if (lVar37 != 0) {
          if ((uVar30 < 3) || ((*(ulong *)(lVar37 + 0x10) & 0x20) != 0)) {
            *(undefined4 *)(param_1 + 0xe4) = 0x10;
          }
          iVar28 = *(int *)(param_1 + 0xe0);
          if (((uVar27 & 2) == 0) || (0xe < iVar28 || *(int *)(param_1 + 0xe4) != 8)) {
code_r0x00455796:
            *(undefined4 *)(param_1 + 0xe60) = 0;
          }
          else {
            if (((uVar43 & 0x1f) == 0 && uStack_d8 <= uVar58) &&
               (*(int *)(param_1 + 0xb8) <= *(int *)(param_1 + 0xc0))) {
              bVar70 = (uVar66 & 0xf) == 0;
            }
            else {
              bVar70 = false;
            }
            *(uint *)(param_1 + 0xe60) = (uint)bVar70;
            if ((((bVar70 == false && uStack_d8 <= uVar58) && ((~uVar26 & 0x1001) == 0)) &&
                (*(int *)(param_1 + 0xb8) <= *(int *)(param_1 + 0xc0))) && ((uVar66 & 0xf) == 0)) {
              av_log(param_1,0x20,&UNK_0058c8f3);
            }
            if (bVar8) goto code_r0x00455796;
            lVar37 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x48));
            if (lVar37 == 0) {
              puVar50 = &UNK_00599b98;
              puVar56 = &UNK_005a9d1d;
              uVar35 = 0x2fb;
              goto code_r0x004569eb;
            }
            if (0xfffffff9 < *(int *)(lVar37 + 0x28) - 0xfU) goto code_r0x00455796;
            lVar37 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x48));
            if (lVar37 == 0) {
              puVar50 = &UNK_00599b98;
              puVar56 = &UNK_005a9d1d;
              uVar35 = 0x2ed;
              goto code_r0x004569eb;
            }
            if (*(int *)(lVar37 + 0x28) == 0x10) goto code_r0x00455796;
            iVar46 = *(int *)(param_1 + 0x48);
            lVar37 = av_pix_fmt_desc_get(iVar46);
            if (lVar37 == 0) goto code_r0x004569ab;
            if ((0xfffffffd < iVar46 - 0xbU) || ((*(ulong *)(lVar37 + 0x10) & 0x20) != 0))
            goto code_r0x00455796;
          }
          iVar46 = *(int *)(param_1 + 0xc0);
          lVar53 = (long)*(int *)(param_1 + 0xb8) * 0x10000;
          uVar43 = ((iVar46 >> 1) + lVar53) / (long)iVar46;
          iVar32 = *(int *)(param_1 + 0xc4);
          lVar37 = (long)(iVar32 >> 1) + (long)*(int *)(param_1 + 0xbc) * 0x10000;
          uVar41 = lVar37 / (long)iVar32;
          lVar37 = lVar37 % (long)iVar32;
          if ((uVar26 & 1) != 0) {
            if (*(int *)(param_1 + 0xe60) == 0) {
              if (((uVar27 & 1) != 0) && (*(int *)(param_1 + 0xe0) < 0xf)) {
                lVar55 = (long)iVar46 + -2;
                lVar53 = lVar53 + -0x20000;
                uVar40 = ((long)(int)uStack_d8 * 0x10000 + -0x20000) / (long)(int)(uVar58 - 2) -
                         0x14;
                lVar37 = lVar53 % lVar55;
                uVar43 = lVar53 / lVar55 - 0x14;
              }
            }
            else {
              uVar40 = uVar40 + 1;
              uVar43 = uVar43 + 1;
            }
          }
          auVar72._8_8_ = 0;
          auVar72._0_8_ = uVar42;
          auVar73._8_8_ = 0;
          auVar73._0_8_ = uVar40;
          auVar90 = vpunpcklqdq_avx(auVar73,auVar72);
          auVar74._8_8_ = 0;
          auVar74._0_8_ = uVar41;
          auVar79._8_8_ = 0;
          auVar79._0_8_ = uVar43;
          auVar72 = vpunpcklqdq_avx(auVar79,auVar74);
          auVar72 = ZEXT116(0) * auVar90 | ZEXT116(1) * auVar72;
          auVar15._0_8_ = auVar72._0_8_ + _UNK_005e43e8;
          auVar15._8_8_ = auVar72._8_8_ + _UNK_005e43e8;
          auVar15._16_8_ = SUB168(ZEXT116(1) * auVar90,0) + _UNK_005e43e8;
          auVar15._24_8_ = SUB168(ZEXT116(1) * auVar90,8) + _UNK_005e43e8;
          auVar76._8_8_ = _UNK_005e43e0;
          auVar76._0_8_ = _UNK_005e43e0;
          auVar76._16_8_ = _UNK_005e43e0;
          auVar76._24_8_ = _UNK_005e43e0;
          auVar77._8_8_ = _UNK_005e43f0;
          auVar77._0_8_ = _UNK_005e43f0;
          auVar77._16_8_ = _UNK_005e43f0;
          auVar77._24_8_ = _UNK_005e43f0;
          auVar15 = vpcmpgtq_avx2(auVar15 ^ auVar76,auVar77);
          auVar16 = vpcmpeqd_avx2(auVar77,auVar77);
          auVar16 = auVar16 & ~auVar15;
          if ((((SUB321(auVar16 >> 0x3f,0) & 1) != 0 || SUB321(auVar16 >> 0x7f,0) != '\0') ||
              SUB321(auVar16 >> 0xbf,0) != '\0') || auVar16[0x1f] < '\0') {
            return 0xbaa8beb0;
          }
          *(int *)(param_1 + 200) = (int)uVar40;
          *(int *)(param_1 + 0xd0) = (int)uVar42;
          *(int *)(param_1 + 0xcc) = (int)uVar43;
          *(int *)(param_1 + 0xd4) = (int)uVar41;
          *(undefined8 *)(param_1 + 0x1a0) = 0x400199999999999a;
          if (((!bVar71 || !bVar19) && (*(int *)(param_1 + 0x34) != 0)) &&
             (uVar64 != 0x69 || uVar25 != 0x69)) {
            *(undefined8 *)(param_1 + 0x120) = 0;
            uVar27 = av_image_alloc(param_1 + 0x158,param_1 + 0x138,uVar66 & 0xffffffff,uStack_d4,
                                    0x69,0x40);
            if ((int)uVar27 < 0) {
              return uVar27;
            }
            lVar36 = param_1 + 0x18;
            lVar38 = alloc_set_opts(uVar66 & 0xffffffff,uStack_d4,uVar25,uVar66 & 0xffffffff,
                                    uStack_d4,0x69,uVar26,lVar36);
            *(long *)(param_1 + 0x120) = lVar38;
            if (lVar38 == 0) {
              return 0xfffffff4;
            }
            *(undefined8 *)(lVar38 + 0x58) = *(undefined8 *)(param_1 + 0x58);
            uVar27 = sws_init_context(lVar38,0,0);
            if ((int)uVar27 < 0) {
              return uVar27;
            }
            lVar38 = sws_getContext(uVar68,uStack_d4,0x69,uVar67,uVar34,0x69,uVar26,plVar52,plVar39,
                                    lVar36);
            *(long *)(param_1 + 0x128) = lVar38;
            if (lVar38 == 0) {
              return 0xfffffff4;
            }
            *(undefined4 *)(lVar38 + 0x1a8) = 1;
            uVar35 = alloc_gamma_tbl(*(undefined8 *)(param_1 + 0x1a0));
            *(undefined8 *)(lVar38 + 0x1b0) = uVar35;
            lVar37 = alloc_gamma_tbl(_UNK_005e42f8 / *(double *)(param_1 + 0x1a0));
            *(long *)(lVar38 + 0x1b8) = lVar37;
            if (lVar37 == 0) {
              return 0xfffffff4;
            }
            if (*(long *)(lVar38 + 0x1b0) == 0) {
              return 0xfffffff4;
            }
            ff_free_filters(lVar38);
            uVar27 = ff_init_filters(lVar38);
            if ((int)uVar27 < 0) {
              sws_freeContext(*(undefined8 *)(param_1 + 0x128));
              *(undefined8 *)(param_1 + 0x128) = 0;
              return uVar27;
            }
            *(undefined8 *)(param_1 + 0x130) = 0;
            if (uVar64 == 0x69) {
              return 0;
            }
            uVar27 = av_image_alloc(param_1 + 0x178,param_1 + 0x148,uVar67,uVar34,0x69,0x40);
            if ((int)uVar27 < 0) {
              return uVar27;
            }
            lVar36 = alloc_set_opts(uVar67,uVar34,0x69,uVar67,uVar34,uVar47,uVar26,lVar36);
            *(long *)(param_1 + 0x130) = lVar36;
            if (lVar36 != 0) {
              *(undefined8 *)(lVar36 + 0x60) = *(undefined8 *)(param_1 + 0x60);
              uVar26 = sws_init_context(lVar36,0,0);
              if (-1 < (int)uVar26) {
                return 0;
              }
              return uVar26;
            }
            return 0xfffffff4;
          }
          lVar37 = av_pix_fmt_desc_get(uVar25,uVar43,lVar37);
          if (lVar37 == 0) {
            puVar50 = &UNK_00599b98;
            puVar56 = &UNK_005a9d1d;
            uVar35 = 0x329;
            goto code_r0x004569eb;
          }
          if ((((*(byte *)(lVar37 + 0x10) & 10) != 0) || (uVar30 < 2)) ||
             (2 < *(byte *)(lVar37 + 8))) {
            if (*(byte *)(lVar38 + 9) == 0) {
code_r0x004559ad:
              if (*(byte *)(lVar38 + 10) != 0) {
                iVar46 = *(int *)(param_1 + 0x58);
                iVar32 = *(int *)(param_1 + 0x60);
                bVar6 = *(byte *)(lVar36 + 10);
                iVar60 = 0x80 << (bVar6 & 0x1f);
                iVar61 = iVar46 + 0x80;
                if (iVar46 < -0x200) {
                  iVar61 = iVar60;
                }
                if (iVar46 == -1) {
                  iVar61 = iVar60;
                }
                uVar30 = (uint)*(byte *)(lVar38 + 10);
                iVar60 = 0x80 << (uVar30 & 0x1f);
                iVar46 = iVar32 + 0x80;
                if (iVar32 < -0x200) {
                  iVar46 = iVar60;
                }
                if (iVar32 == -1) {
                  iVar46 = iVar60;
                }
                if ((iVar61 >> (bVar6 & 0x1f)) + -0x80 << (bVar6 & 0x1f) !=
                    (iVar46 >> (uVar30 & 0x1f)) + -0x80 << (uVar30 & 0x1f)) goto code_r0x00455a26;
              }
            }
            else {
              iVar46 = *(int *)(param_1 + 0x5c);
              iVar32 = *(int *)(param_1 + 100);
              bVar6 = *(byte *)(lVar36 + 9);
              iVar60 = 0x80 << (bVar6 & 0x1f);
              iVar61 = iVar46 + 0x80;
              if (iVar46 < -0x200) {
                iVar61 = iVar60;
              }
              if (iVar46 == -1) {
                iVar61 = iVar60;
              }
              uVar30 = (uint)*(byte *)(lVar38 + 9);
              iVar60 = 0x80 << (uVar30 & 0x1f);
              iVar46 = iVar32 + 0x80;
              if (iVar32 < -0x200) {
                iVar46 = iVar60;
              }
              if (iVar32 == -1) {
                iVar46 = iVar60;
              }
              if ((iVar61 >> (bVar6 & 0x1f)) + -0x80 << (bVar6 & 0x1f) ==
                  (iVar46 >> (uVar30 & 0x1f)) + -0x80 << (uVar30 & 0x1f)) goto code_r0x004559ad;
code_r0x00455a26:
              bVar69 = false;
            }
          }
          lVar36 = av_pix_fmt_desc_get(uVar25);
          iVar46 = _UNK_005e4bec;
          fVar24 = _UNK_005e4bb0;
          if (lVar36 == 0) {
code_r0x00456bbb:
            puVar50 = &UNK_00599b98;
            puVar56 = &UNK_005a9d1d;
            uVar35 = 0x360;
            goto code_r0x004569eb;
          }
          if ((*(byte *)(lVar36 + 0x11) & 1) != 0) {
            if (((bVar69) && (uVar64 < 0x24)) && ((0x800000005U >> (uVar47 & 0x3f) & 1) != 0))
            goto code_r0x00455ae7;
            lVar36 = av_pix_fmt_desc_get(uVar25);
            if (lVar36 == 0) {
              puVar50 = &UNK_00599b98;
              puVar56 = &UNK_005a9d1d;
              uVar35 = 0x367;
              goto code_r0x004569eb;
            }
            uVar31 = 2;
            if (*(int *)(lVar36 + 0x3c) == 8) {
              uVar31 = 0x23;
            }
            uVar27 = av_image_alloc(param_1 + 0x158,param_1 + 0x138,uVar66 & 0xffffffff,uStack_d4,
                                    uVar31,0x40);
            if ((int)uVar27 < 0) {
              return uVar27;
            }
            lVar36 = sws_getContext(uVar66 & 0xffffffff,uStack_d4,uVar25,uVar66 & 0xffffffff,
                                    uStack_d4,uVar31,uVar26,plVar52,0,param_1 + 0x18);
            *(long *)(param_1 + 0x120) = lVar36;
            if (lVar36 == 0) {
              return 0xfffffff4;
            }
            uVar66 = uVar66 & 0xffffffff;
code_r0x00455d18:
            lVar36 = alloc_set_opts(uVar66,uStack_d4,uVar31,uVar67,uVar34,uVar47,uVar26,
                                    param_1 + 0x18);
            *(long *)(param_1 + 0x128) = lVar36;
            if (lVar36 == 0) {
              return 0xfffffff4;
            }
            uVar35 = *(undefined8 *)(param_1 + 0x60);
            plVar52 = (long *)0x0;
code_r0x00455d40:
            *(undefined8 *)(lVar36 + 0x60) = uVar35;
            uVar26 = sws_init_context(lVar36,plVar52,plVar39);
            return (int)uVar26 >> 0x1f & uVar26;
          }
          if ((bVar69) && (uVar64 == 0xb7 && *(int *)(param_1 + 0xe4) == 8)) {
            lVar36 = 0;
            auVar16 = _UNK_005e1360;
            do {
              auVar15 = vcvtdq2ps_avx(auVar16);
              auVar18._0_4_ = auVar16._0_4_ + iVar46;
              auVar18._4_4_ = auVar16._4_4_ + iVar46;
              auVar18._8_4_ = auVar16._8_4_ + iVar46;
              auVar18._12_4_ = auVar16._12_4_ + iVar46;
              auVar18._16_4_ = auVar16._16_4_ + iVar46;
              auVar18._20_4_ = auVar16._20_4_ + iVar46;
              auVar18._24_4_ = auVar16._24_4_ + iVar46;
              auVar18._28_4_ = auVar16._28_4_ + iVar46;
              pfVar4 = (float *)(param_1 + 0x9e0 + lVar36 * 4);
              *pfVar4 = auVar15._0_4_ * fVar24;
              pfVar4[1] = auVar15._4_4_ * fVar24;
              pfVar4[2] = auVar15._8_4_ * fVar24;
              pfVar4[3] = auVar15._12_4_ * fVar24;
              pfVar4[4] = auVar15._16_4_ * fVar24;
              pfVar4[5] = auVar15._20_4_ * fVar24;
              pfVar4[6] = auVar15._24_4_ * fVar24;
              pfVar4[7] = auVar15._28_4_ * fVar24;
              lVar36 = lVar36 + 8;
              auVar16 = auVar18;
            } while (lVar36 != 0x100);
          }
code_r0x00455ae7:
          lVar36 = av_pix_fmt_desc_get(uVar25);
          if (lVar36 == 0) goto code_r0x00456c03;
          if ((*(byte *)(lVar36 + 0x11) & 2) != 0) {
            lVar36 = av_pix_fmt_desc_get(uVar25);
            if (lVar36 == 0) goto code_r0x004569ab;
            if (((uVar25 - 0xb < 0xfffffffe) && ((*(ulong *)(lVar36 + 0x10) & 0x20) == 0)) &&
               ((!bVar69 || ((uVar64 != uVar25 && (uVar64 != 8 || uVar25 != 0xb7)))))) {
              *(undefined4 *)(param_1 + 0xe4) = 0x10;
            }
          }
          lVar36 = av_pix_fmt_desc_get(uVar25);
          if (lVar36 == 0) goto code_r0x00456b97;
          if ((uVar25 == 0xb) || ((*(byte *)(lVar36 + 0x10) & 0x80) != 0)) {
            lVar36 = av_pix_fmt_desc_get(uVar47);
            if (lVar36 == 0) goto code_r0x00456b97;
            if (((((uVar64 != 0xb) && ((*(byte *)(lVar36 + 0x10) & 0x80) == 0)) &&
                 (uVar30 = alphaless_fmt(uVar25), uVar30 != 0xffffffff)) &&
                (*(int *)(param_1 + 0x30) != 0)) &&
               (((!bVar69 || ((bVar8 || bVar7) || uVar64 != uVar30)) ||
                (*(int *)(param_1 + 0x50) != *(int *)(param_1 + 0x54))))) {
              *(undefined4 *)(param_1 + 0x198) = 1;
              uVar27 = av_image_alloc(param_1 + 0x158,param_1 + 0x138,uVar66 & 0xffffffff,uStack_d4,
                                      uVar30,0x40);
              if ((int)uVar27 < 0) {
                return uVar27;
              }
              lVar36 = alloc_set_opts(uVar66 & 0xffffffff,uStack_d4,uVar25,uVar66 & 0xffffffff,
                                      uStack_d4,uVar30,uVar26,param_1 + 0x18);
              *(long *)(param_1 + 0x120) = lVar36;
              if (lVar36 == 0) {
                return 0xffffffea;
              }
              *(undefined4 *)(lVar36 + 0x30) = *(undefined4 *)(param_1 + 0x30);
              uVar27 = sws_init_context(lVar36,0,0);
              if ((int)uVar27 < 0) {
                return uVar27;
              }
              lVar36 = alloc_set_opts(uVar68,uStack_d4,uVar30,uVar67,uVar34,uVar47,uVar26,
                                      param_1 + 0x18);
              *(long *)(param_1 + 0x128) = lVar36;
              if (lVar36 == 0) {
                return 0xffffffea;
              }
              uVar35 = *(undefined8 *)(param_1 + 0x58);
              *(undefined8 *)(lVar36 + 0x50) = *(undefined8 *)(param_1 + 0x50);
              *(undefined8 *)(lVar36 + 0x58) = uVar35;
              uVar35 = *(undefined8 *)(param_1 + 0x60);
              goto code_r0x00455d40;
            }
          }
          if ((!bVar8 && !bVar7) && bVar69 == true) {
            if (*(int *)(param_1 + 0x30) != 0) {
              lVar36 = av_pix_fmt_desc_get(uVar25);
              if (lVar36 == 0) goto code_r0x00456b97;
              if ((uVar25 == 0xb) || ((*(byte *)(lVar36 + 0x10) & 0x80) != 0)) {
                if (*(int *)(param_1 + 0x50) != *(int *)(param_1 + 0x54)) {
                  lVar36 = av_pix_fmt_desc_get(uVar47);
                  if (lVar36 == 0) goto code_r0x004569ab;
                  if ((uVar64 - 0xb < 0xfffffffe) && ((*(ulong *)(lVar36 + 0x10) & 0x20) == 0))
                  goto code_r0x00455fc6;
                }
                uVar30 = alphaless_fmt(uVar25);
                if (uVar30 == uVar64) {
                  *(code **)(param_1 + 0xb0) = ff_sws_alphablendaway;
                  if ((uVar26 >> 0xc & 1) == 0) {
                    return 0;
                  }
                  uVar35 = av_get_pix_fmt_name(uVar25);
                  uVar44 = av_get_pix_fmt_name(uVar47);
                  puVar50 = &UNK_0059e357;
                  goto code_r0x0045629a;
                }
              }
            }
code_r0x00455fc6:
            if (*(int *)(param_1 + 0x50) != *(int *)(param_1 + 0x54)) {
              lVar36 = av_pix_fmt_desc_get(uVar47);
              if (lVar36 == 0) goto code_r0x004569ab;
              if ((uVar64 - 0xb < 0xfffffffe) && ((*(ulong *)(lVar36 + 0x10) & 0x20) == 0)) {
                lVar36 = av_pix_fmt_desc_get(uVar25);
                if (lVar36 == 0) {
code_r0x00456c03:
                  puVar50 = &UNK_00599b98;
                  puVar56 = &UNK_005a9d1d;
                  uVar35 = 0x376;
                  goto code_r0x004569eb;
                }
                if ((*(byte *)(lVar36 + 0x11) & 2) == 0) {
                  lVar36 = av_pix_fmt_desc_get(uVar47);
                  if (lVar36 == 0) goto code_r0x00456c03;
                  if ((*(byte *)(lVar36 + 0x11) & 2) == 0) {
                    lVar36 = av_pix_fmt_desc_get(uVar25);
                    if (lVar36 == 0) goto code_r0x00456bbb;
                    if ((*(byte *)(lVar36 + 0x11) & 1) == 0) goto code_r0x00456066;
                  }
                }
              }
            }
            ff_get_unscaled_swscale(param_1);
            if (*(long *)(param_1 + 0xb0) != 0) {
              if ((uVar26 >> 0xc & 1) == 0) {
                return 0;
              }
              uVar35 = av_get_pix_fmt_name(uVar25);
              uVar44 = av_get_pix_fmt_name(uVar47);
              puVar50 = &UNK_0058ed22;
code_r0x0045629a:
              av_log(param_1,0x20,puVar50,uVar35,uVar44);
              return 0;
            }
          }
code_r0x00456066:
          if (((uVar26 & 1) == 0) || (*(int *)(param_1 + 0xe60) == 0)) {
            iVar46 = (uVar27 & 1) * 3 + 1;
            uVar30 = initFilter(param_1 + 0xdf8,param_1 + 0xe18,param_1 + 0xe38,
                                *(undefined4 *)(param_1 + 200),uVar68,uVar67,iVar46,0x4000,uVar65,
                                uVar26,uVar27,*plVar52,*plVar39,param_1 + 0x18,0x80,0x80);
            if (-1 < (int)uVar30) {
              iVar32 = ff_shuffle_filter_coefficients
                                 (param_1,*(undefined8 *)(param_1 + 0xe18),
                                  *(undefined4 *)(param_1 + 0xe38),*(undefined8 *)(param_1 + 0xdf8),
                                  uVar67);
              if (iVar32 < 0) {
                return 0xfffffff4;
              }
              iVar32 = *(int *)(param_1 + 0x5c);
              plVar45 = param_2;
              if (param_2 == (long *)0x0) {
                plVar45 = (long *)auStack_58;
              }
              plVar62 = param_3;
              if (param_3 == (long *)0x0) {
                plVar62 = (long *)auStack_58;
              }
              iVar60 = 0x80 << (*(byte *)(param_1 + 0xe8) & 0x1f);
              iVar61 = iVar32 + 0x80;
              if (iVar32 < -0x200) {
                iVar61 = iVar60;
              }
              if (iVar32 == -1) {
                iVar61 = iVar60;
              }
              iVar32 = *(int *)(param_1 + 100);
              iVar59 = 0x80 << (*(byte *)(param_1 + 0xf0) & 0x1f);
              iVar60 = iVar32 + 0x80;
              if (iVar32 < -0x200) {
                iVar60 = iVar59;
              }
              if (iVar32 == -1) {
                iVar60 = iVar59;
              }
              uVar30 = initFilter(param_1 + 0xe00,param_1 + 0xe20,param_1 + 0xe3c,
                                  *(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(param_1 + 0xb8),
                                  *(undefined4 *)(param_1 + 0xc0),iVar46,0x4000,uVar33,uVar26,uVar27
                                  ,plVar45[2],plVar62[2],param_1 + 0x18,
                                  iVar61 >> (*(byte *)(param_1 + 0xe8) & 0x1f),
                                  iVar60 >> (*(byte *)(param_1 + 0xf0) & 0x1f));
              if (-1 < (int)uVar30) {
                iVar46 = ff_shuffle_filter_coefficients
                                   (param_1,*(undefined8 *)(param_1 + 0xe20),
                                    *(undefined4 *)(param_1 + 0xe3c),
                                    *(undefined8 *)(param_1 + 0xe00),*(undefined4 *)(param_1 + 0xc0)
                                   );
                if (iVar46 < 0) {
                  return 0xfffffff4;
                }
                goto code_r0x004566e4;
              }
            }
code_r0x0045658b:
            if (uVar30 != 0xffffcfc7) {
              return uVar30;
            }
            lVar36 = av_pix_fmt_desc_get(uVar25);
            if (lVar36 != 0) {
              uVar31 = 0x21;
              if ((uVar25 != 0xb) && (uVar31 = 0x21, -1 < (char)*(undefined8 *)(lVar36 + 0x10))) {
                uVar31 = 0;
              }
              if (uVar49 * uVar48 < uVar51 * uVar34 * 4 ||
                  uVar49 * uVar48 + uVar51 * uVar34 * -4 == 0) {
                return 0xffffffea;
              }
              uVar64 = (uint)SQRT((double)(long)(uVar51 * uVar48));
              uVar29 = (uint)SQRT((double)(long)(uVar34 * uVar49));
              uVar27 = av_image_alloc(param_1 + 0x158,param_1 + 0x138,uVar64,uVar29,uVar31,0x40);
              if ((int)uVar27 < 0) {
                return uVar27;
              }
              lVar36 = alloc_set_opts(uVar68,uStack_d4,uVar25,uVar64,uVar29,uVar31,uVar26,
                                      param_1 + 0x18);
              *(long *)(param_1 + 0x120) = lVar36;
              if (lVar36 == 0) {
                return 0xfffffff4;
              }
              *(undefined8 *)(lVar36 + 0x58) = *(undefined8 *)(param_1 + 0x58);
              uVar27 = sws_init_context(lVar36,plVar52,0);
              if ((int)uVar27 < 0) {
                return uVar27;
              }
              uVar66 = (ulong)uVar64;
              uStack_d4 = uVar29;
              goto code_r0x00455d18;
            }
          }
          else {
            uVar31 = ff_init_hscaler_mmxext(uVar67,*(undefined4 *)(param_1 + 200),0,0,0,8);
            *(undefined4 *)(param_1 + 0xe48) = uVar31;
            uVar31 = ff_init_hscaler_mmxext
                               (*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xcc),0,0,
                                0,4);
            *(undefined4 *)(param_1 + 0xe4c) = uVar31;
            uVar35 = ff_sws_jit_alloc((long)*(int *)(param_1 + 0xe48));
            *(undefined8 *)(param_1 + 0xe50) = uVar35;
            lVar36 = ff_sws_jit_alloc((long)*(int *)(param_1 + 0xe4c));
            *(long *)(param_1 + 0xe58) = lVar36;
            if ((*(long *)(param_1 + 0xe50) == 0) || (lVar36 == 0)) {
              av_log(param_1,0x10,&UNK_005a9da1);
              return 0xfffffff4;
            }
            auVar90 = av_calloc((int)(uVar67 >> 3) + 8,2);
            *(long *)(param_1 + 0xdf8) = auVar90._0_8_;
            if (auVar90._0_8_ == 0) {
              return 0xfffffff4;
            }
            iVar46 = *(int *)(param_1 + 0xc0);
            iVar32 = iVar46 + 3;
            if (-1 < iVar46) {
              iVar32 = iVar46;
            }
            iVar46 = (iVar32 >> 2) + 8;
            lVar36 = av_calloc((long)iVar46,2,auVar90._8_8_,iVar46);
            *(long *)(param_1 + 0xe00) = lVar36;
            if (lVar36 == 0) {
              return 0xfffffff4;
            }
            auVar90 = av_calloc((int)(uVar67 >> 4) + 8,4);
            *(long *)(param_1 + 0xe18) = auVar90._0_8_;
            if (auVar90._0_8_ == 0) {
              return 0xfffffff4;
            }
            iVar46 = *(int *)(param_1 + 0xc0);
            iVar32 = iVar46 + 7;
            if (-1 < iVar46) {
              iVar32 = iVar46;
            }
            iVar46 = (iVar32 >> 3) + 8;
            lVar36 = av_calloc((long)iVar46,4,auVar90._8_8_,iVar46);
            *(long *)(param_1 + 0xe20) = lVar36;
            if (lVar36 == 0) {
              return 0xfffffff4;
            }
            ff_init_hscaler_mmxext
                      (uVar67,*(undefined4 *)(param_1 + 200),*(undefined8 *)(param_1 + 0xe50),
                       *(undefined8 *)(param_1 + 0xdf8),*(undefined8 *)(param_1 + 0xe18),8);
            ff_init_hscaler_mmxext
                      (*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xcc),
                       *(undefined8 *)(param_1 + 0xe58),*(undefined8 *)(param_1 + 0xe00),
                       *(undefined8 *)(param_1 + 0xe20),4);
            uVar30 = ff_sws_jit_protect(*(undefined8 *)(param_1 + 0xe50),
                                        (long)*(int *)(param_1 + 0xe48));
            if (((int)uVar30 < 0) ||
               (uVar30 = ff_sws_jit_protect(*(undefined8 *)(param_1 + 0xe58),
                                            (long)*(int *)(param_1 + 0xe4c)), (int)uVar30 < 0)) {
              av_log(param_1,0x10,&UNK_005a1cb8);
              goto code_r0x0045658b;
            }
code_r0x004566e4:
            uStack_118 = uVar27 & 1;
            plVar45 = param_3;
            if (param_3 == (long *)0x0) {
              plVar45 = (long *)auStack_58;
            }
            uVar30 = initFilter(param_1 + 0xe08,param_1 + 0xe28,param_1 + 0xe40,
                                *(undefined4 *)(param_1 + 0xd0),uStack_d4,uVar34,uStack_118 + 1,
                                0x1000,uVar65,uVar26,uVar27,plVar52[1],plVar45[1],param_1 + 0x18,
                                0x80,0x80);
            if (((int)uVar30 < 0) && (uVar30 != 0xffffcfc7)) goto code_r0x0045658b;
            if (param_2 == (long *)0x0) {
              param_2 = (long *)auStack_58;
            }
            iVar46 = *(int *)(param_1 + 0x58);
            if (param_3 == (long *)0x0) {
              param_3 = (long *)auStack_58;
            }
            iVar61 = 0x80 << (*(byte *)(param_1 + 0xec) & 0x1f);
            iVar32 = iVar46 + 0x80;
            if (iVar46 < -0x200) {
              iVar32 = iVar61;
            }
            iVar60 = *(int *)(param_1 + 0x60);
            if (iVar46 == -1) {
              iVar32 = iVar61;
            }
            iVar61 = 0x80 << (*(byte *)(param_1 + 0xf4) & 0x1f);
            iVar46 = iVar60 + 0x80;
            if (iVar60 < -0x200) {
              iVar46 = iVar61;
            }
            if (iVar60 == -1) {
              iVar46 = iVar61;
            }
            uVar33 = initFilter(param_1 + 0xe10,param_1 + 0xe30,param_1 + 0xe44,
                                *(undefined4 *)(param_1 + 0xd4),*(undefined4 *)(param_1 + 0xbc),
                                *(undefined4 *)(param_1 + 0xc4),uStack_118 + 1,0x1000,uVar33,uVar26,
                                uVar27,param_2[3],param_3[3],param_1 + 0x18,
                                iVar32 >> (*(byte *)(param_1 + 0xec) & 0x1f),
                                iVar46 >> (*(byte *)(param_1 + 0xf4) & 0x1f));
            uVar65 = 0xffffcfc7;
            if ((int)uVar33 < 0) {
              uVar65 = uVar33;
            }
            bVar71 = uVar30 == 0xffffcfc7;
            uVar30 = uVar65;
            if ((bVar71) || ((int)uVar33 < 0)) goto code_r0x0045658b;
            lVar36 = 0x13a8;
            iVar28 = (uVar58 * 2 + 0x51 & 0xfffffff0) << (iVar28 == 0x10);
            do {
              lVar38 = av_calloc((long)*(int *)(param_1 + 0x40) + 3,4);
              *(long *)(param_1 + lVar36 * 8) = lVar38;
              if (lVar38 == 0) {
                return 0xfffffff4;
              }
              lVar36 = lVar36 + 1;
            } while (lVar36 != 0x13ac);
            iVar46 = *(int *)(param_1 + 0x48);
            lVar36 = av_pix_fmt_desc_get(iVar46);
            if (lVar36 != 0) {
              if ((iVar46 == 0xb) || (uVar58 = 0, (*(byte *)(lVar36 + 0x10) & 0x80) != 0)) {
                iVar46 = *(int *)(param_1 + 0x4c);
                lVar36 = av_pix_fmt_desc_get(iVar46);
                if (lVar36 == 0) goto code_r0x00456b97;
                uVar58 = 1;
                if (iVar46 != 0xb) {
                  uVar58 = *(uint *)(lVar36 + 0x10) >> 7 & 1;
                }
              }
              *(uint *)(param_1 + 0xdf0) = uVar58;
              *(long *)(param_1 + 0xce40) =
                   (long)((int)(0x40 / (long)(int)(*(uint *)(param_1 + 0xe0) & 0xfffffff8)) +
                         (iVar28 >> 1));
              *(long *)(param_1 + 0xce48) = (long)(iVar28 + 0x10);
              if ((int)uVar5 < *(int *)(param_1 + 0xc4)) {
                puVar50 = &UNK_00597890;
                puVar56 = &UNK_00599bf0;
                uVar35 = 0x70a;
                goto code_r0x004569eb;
              }
              if ((uVar26 >> 0xc & 1) != 0) {
                lVar36 = 8;
                puVar50 = (undefined *)0x0;
                do {
                  if (uVar29 == *(uint *)(lVar36 + 0x576748)) {
                    puVar50 = *(undefined **)(scale_algorithms + lVar36);
                    break;
                  }
                  lVar36 = lVar36 + 0x18;
                } while (lVar36 != 0x110);
                puVar56 = &UNK_005931e9;
                if (puVar50 != (undefined *)0x0) {
                  puVar56 = puVar50;
                }
                uVar35 = av_get_pix_fmt_name(uVar25);
                if (uVar64 - 0x29 < 0xf) {
                  puVar50 = &UNK_00f1cc38 + *(int *)(&UNK_00f1cc38 + (ulong)(uVar64 - 0x29) * 4);
                }
                else {
                  puVar50 = &UNK_00593546;
                }
                uVar44 = av_get_pix_fmt_name(uVar47);
                av_log(param_1,0x20,&UNK_0058db2a,puVar56,uVar35,puVar50,uVar44);
                puVar50 = &UNK_005a55d5;
                if ((uVar27 & 1) == 0) {
                  puVar50 = &UNK_005a4009;
                }
                puVar56 = &UNK_0058c92d;
                if ((uVar27 & 2) == 0) {
                  puVar56 = puVar50;
                }
                av_log(param_1,0x20,&UNK_005a55d9,puVar56);
                av_log(param_1,0x28,&UNK_005ad3b5,uVar68,uStack_d4,uVar67,uVar34);
                av_log(param_1,0x30,&UNK_005a55e3,*(undefined4 *)(param_1 + 0x38),
                       *(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40),
                       *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 200),
                       *(undefined4 *)(param_1 + 0xd0));
                av_log(param_1,0x30,&UNK_00591ea2,*(undefined4 *)(param_1 + 0xb8),
                       *(undefined4 *)(param_1 + 0xbc),*(undefined4 *)(param_1 + 0xc0),
                       *(undefined4 *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xcc),
                       *(undefined4 *)(param_1 + 0xd4));
              }
              ff_sws_init_scale(param_1);
              uVar31 = *(undefined4 *)(param_1 + 0x4c);
              lVar36 = av_pix_fmt_desc_get(uVar31);
              if (lVar36 == 0) {
                av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x310);
                (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
                pcVar9 = (code *)invalidInstructionException();
                (*pcVar9)();
              }
              iVar28 = 1;
              if ((*(byte *)(lVar36 + 0x10) & 0x10) != 0) {
                lVar36 = av_pix_fmt_desc_get(uVar31);
                if (lVar36 == 0) {
                  av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x309);
                  (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
                  pcVar9 = (code *)invalidInstructionException();
                  (*pcVar9)();
                }
                if (((*(byte *)(lVar36 + 0x10) & 0x20) == 0) && (1 < *(byte *)(lVar36 + 8))) {
                  iVar46 = *(int *)(param_1 + 0x4c);
                  lVar36 = av_pix_fmt_desc_get(iVar46);
                  if (lVar36 == 0) {
                    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x329);
                    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
                    pcVar9 = (code *)invalidInstructionException();
                    (*pcVar9)();
                  }
                  if ((((*(byte *)(lVar36 + 0x10) & 10) != 0) || (iVar46 - 9U < 2)) ||
                     (2 < *(byte *)(lVar36 + 8))) {
                    iVar28 = 2;
                  }
                }
              }
              bStack_199 = true;
              bStack_19a = true;
              if (((*(long *)(param_1 + 0xcf38) == 0) &&
                  (bStack_19a = true, *(long *)(param_1 + 0xcf50) == 0)) &&
                 (bStack_19a = true, *(long *)(param_1 + 0xcf40) == 0)) {
                bStack_19a = *(long *)(param_1 + 0xcf58) != 0;
              }
              if (*(long *)(param_1 + 0xcf48) == 0) {
                bStack_199 = *(long *)(param_1 + 0xcf60) != 0;
              }
              uVar26 = *(int *)(param_1 + 0x48) - 8;
              lVar36 = 0x9a80;
              if (uVar26 < 0xf) {
                lVar36 = *(long *)(&UNK_00f1aae0 + (ulong)uVar26 * 8);
              }
              iVar46 = *(int *)(param_1 + 0xe44);
              uVar26 = *(uint *)(param_1 + 0x44);
              uVar66 = (ulong)(int)uVar26;
              uVar43 = (ulong)*(uint *)(param_1 + 0x1a8);
              iVar32 = *(int *)(param_1 + 0xe40);
              iVar61 = iVar46;
              iVar60 = iVar32;
              if (0 < (long)uVar66) {
                uVar27 = *(uint *)(param_1 + 0xec);
                lVar38 = *(long *)(param_1 + 0xe28);
                lVar37 = *(long *)(param_1 + 0xe30);
                lVar53 = (long)*(int *)(param_1 + 0xc4);
                iVar59 = iVar32 + -1;
                uVar64 = iVar46 - 1;
                uVar25 = -1 << (uVar27 & 0x1f);
                if (uVar26 < 4) {
                  uVar67 = 0;
                }
                else {
                  uVar43 = CONCAT44(uVar27,*(uint *)(param_1 + 0x1a8));
                  if (uVar26 < 0x10) {
                    uVar47 = 0;
                  }
                  else {
                    auVar85._4_4_ = uVar25;
                    auVar85._0_4_ = uVar25;
                    auVar85._8_4_ = uVar25;
                    auVar85._12_4_ = uVar25;
                    auVar85._16_4_ = uVar25;
                    auVar85._20_4_ = uVar25;
                    auVar85._24_4_ = uVar25;
                    auVar85._28_4_ = uVar25;
                    auVar86._4_4_ = uVar27;
                    auVar86._0_4_ = uVar27;
                    auVar86._8_4_ = uVar27;
                    auVar86._12_4_ = uVar27;
                    auVar86._16_4_ = uVar27;
                    auVar86._20_4_ = uVar27;
                    auVar86._24_4_ = uVar27;
                    auVar86._28_4_ = uVar27;
                    pauVar63 = (undefined1 (*) [32])(lVar38 + 0x20);
                    auStack_58._0_32_ = ZEXT2032(CONCAT416(iVar59,ZEXT416(uVar64)));
                    uVar67 = (ulong)(uVar26 & 0x7ffffff0);
                    auVar87._4_4_ = iVar32;
                    auVar87._0_4_ = iVar32;
                    auVar87._8_4_ = iVar32;
                    auVar87._12_4_ = iVar32;
                    auVar87._16_4_ = iVar32;
                    auVar87._20_4_ = iVar32;
                    auVar87._24_4_ = iVar32;
                    auVar87._28_4_ = iVar32;
                    auVar83._4_4_ = iVar46;
                    auVar83._0_4_ = iVar46;
                    auVar83._8_4_ = iVar46;
                    auVar83._12_4_ = iVar46;
                    auVar83._16_4_ = iVar46;
                    auVar83._20_4_ = iVar46;
                    auVar83._24_4_ = iVar46;
                    auVar83._28_4_ = iVar46;
                    uVar68 = 0;
                    uVar47 = uVar67;
                    auVar16 = auVar87;
                    auVar15 = auVar83;
                    do {
                      if (uVar68 >> 0x20 == 0) {
                        iVar61 = (int)((uVar68 & 0xffffffff) / (ulong)uVar26);
                      }
                      else {
                        iVar61 = (int)((long)uVar68 / (long)uVar66);
                      }
                      uVar34 = lVar53 * 4 + uVar68;
                      if (uVar34 >> 0x20 == 0) {
                        iVar60 = (int)((uVar34 & 0xffffffff) / (ulong)uVar26);
                      }
                      else {
                        iVar60 = (int)((long)uVar34 / (long)uVar66);
                      }
                      uVar34 = lVar53 * 8 + uVar68;
                      if (uVar34 >> 0x20 == 0) {
                        iVar54 = (int)((uVar34 & 0xffffffff) / (ulong)uVar26);
                      }
                      else {
                        iVar54 = (int)((long)uVar34 / (long)uVar66);
                      }
                      uVar34 = lVar53 * 0xc + uVar68;
                      if (uVar34 >> 0x20 == 0) {
                        iVar57 = (int)((uVar34 & 0xffffffff) / (ulong)uVar26);
                      }
                      else {
                        iVar57 = (int)((long)uVar34 / (long)uVar66);
                      }
                      auVar75 = pauVar63[-1];
                      auVar76 = *pauVar63;
                      uVar68 = uVar68 + lVar53 * 0x10;
                      pauVar63 = pauVar63 + 2;
                      uVar47 = uVar47 - 0x10;
                      auVar17._0_4_ = iVar59 + auVar75._0_4_;
                      auVar17._4_4_ = iVar59 + auVar75._4_4_;
                      auVar17._8_4_ = iVar59 + auVar75._8_4_;
                      auVar17._12_4_ = iVar59 + auVar75._12_4_;
                      auVar17._16_4_ = iVar59 + auVar75._16_4_;
                      auVar17._20_4_ = iVar59 + auVar75._20_4_;
                      auVar17._24_4_ = iVar59 + auVar75._24_4_;
                      auVar17._28_4_ = iVar59 + auVar75._28_4_;
                      auVar12._0_4_ = iVar59 + auVar76._0_4_;
                      auVar12._4_4_ = iVar59 + auVar76._4_4_;
                      auVar12._8_4_ = iVar59 + auVar76._8_4_;
                      auVar12._12_4_ = iVar59 + auVar76._12_4_;
                      auVar12._16_4_ = iVar59 + auVar76._16_4_;
                      auVar12._20_4_ = iVar59 + auVar76._20_4_;
                      auVar12._24_4_ = iVar59 + auVar76._24_4_;
                      auVar12._28_4_ = iVar59 + auVar76._28_4_;
                      auVar90 = ZEXT416(*(uint *)(lVar37 + (long)iVar60 * 4));
                      auVar73 = ZEXT116(0) * auVar90 |
                                ZEXT116(1) * ZEXT416(*(uint *)(lVar37 + (long)iVar61 * 4));
                      auVar90 = ZEXT116(1) * auVar90;
                      auVar88._16_16_ = auVar90;
                      auVar88._0_16_ = auVar73;
                      auVar72 = ZEXT416(*(uint *)(lVar37 + (long)iVar57 * 4));
                      auVar74 = ZEXT116(0) * auVar72 |
                                ZEXT116(1) * ZEXT416(*(uint *)(lVar37 + (long)iVar54 * 4));
                      auVar72 = ZEXT116(1) * auVar72;
                      auVar89._16_16_ = auVar72;
                      auVar89._0_16_ = auVar74;
                      auVar13._0_4_ = auVar73._0_4_ + uVar64;
                      auVar13._4_4_ = auVar73._4_4_ + uVar64;
                      auVar13._8_4_ = auVar73._8_4_ + uVar64;
                      auVar13._12_4_ = auVar73._12_4_ + uVar64;
                      auVar13._16_4_ = auVar90._0_4_ + uVar64;
                      auVar13._20_4_ = auVar90._4_4_ + uVar64;
                      auVar13._24_4_ = auVar90._8_4_ + uVar64;
                      auVar13._28_4_ = auVar90._12_4_ + uVar64;
                      auVar77 = vpsllvd_avx2(auVar13,auVar86);
                      auVar14._0_4_ = auVar74._0_4_ + uVar64;
                      auVar14._4_4_ = auVar74._4_4_ + uVar64;
                      auVar14._8_4_ = auVar74._8_4_ + uVar64;
                      auVar14._12_4_ = auVar74._12_4_ + uVar64;
                      auVar14._16_4_ = auVar72._0_4_ + uVar64;
                      auVar14._20_4_ = auVar72._4_4_ + uVar64;
                      auVar14._24_4_ = auVar72._8_4_ + uVar64;
                      auVar14._28_4_ = auVar72._12_4_ + uVar64;
                      auVar18 = vpsllvd_avx2(auVar14,auVar86);
                      auVar77 = vpmaxsd_avx2(auVar17,auVar77);
                      auVar77 = vpand_avx2(auVar77,auVar85);
                      auVar18 = vpmaxsd_avx2(auVar12,auVar18);
                      auVar17 = vpsubd_avx2(auVar77,auVar75);
                      auVar75 = vpand_avx2(auVar18,auVar85);
                      auVar87 = vpmaxsd_avx2(auVar87,auVar17);
                      auVar76 = vpsubd_avx2(auVar75,auVar76);
                      auVar75 = vpsravd_avx2(auVar75,auVar86);
                      auVar16 = vpmaxsd_avx2(auVar16,auVar76);
                      auVar76 = vpsravd_avx2(auVar77,auVar86);
                      auVar75 = vpsubd_avx2(auVar75,auVar89);
                      auVar76 = vpsubd_avx2(auVar76,auVar88);
                      auVar83 = vpmaxsd_avx2(auVar83,auVar75);
                      auVar15 = vpmaxsd_avx2(auVar15,auVar76);
                    } while (uVar47 != 0);
                    auVar16 = vpmaxsd_avx2(auVar87,auVar16);
                    auVar90 = vpmaxsd_avx(auVar16._0_16_,auVar16._16_16_);
                    auVar72 = vpshufd_avx(auVar90,0xee);
                    auVar90 = vpmaxsd_avx(auVar90,auVar72);
                    auVar72 = vpshufd_avx(auVar90,0x55);
                    auVar90 = vpmaxsd_avx(auVar90,auVar72);
                    iVar60 = auVar90._0_4_;
                    auVar16 = vpmaxsd_avx2(auVar15,auVar83);
                    auVar90 = vpmaxsd_avx(auVar16._0_16_,auVar16._16_16_);
                    auVar72 = vpshufd_avx(auVar90,0xee);
                    auVar90 = vpmaxsd_avx(auVar90,auVar72);
                    auVar72 = vpshufd_avx(auVar90,0x55);
                    auVar90 = vpmaxsd_avx(auVar90,auVar72);
                    iVar61 = auVar90._0_4_;
                    if ((uVar26 & 0x7ffffff0) == uVar26) goto code_r0x0033eea1;
                    uVar47 = uVar67;
                    if ((uVar66 & 0xc) == 0) goto code_r0x0033f4b1;
                  }
                  auVar82._4_4_ = uVar27;
                  auVar82._0_4_ = uVar27;
                  auVar82._8_4_ = uVar27;
                  auVar82._12_4_ = uVar27;
                  auVar78._4_4_ = uVar25;
                  auVar78._0_4_ = uVar25;
                  auVar78._8_4_ = uVar25;
                  auVar78._12_4_ = uVar25;
                  uVar67 = (ulong)(uVar26 & 0x7ffffffc);
                  uVar68 = uVar47 * lVar53;
                  auVar80._4_4_ = iVar60;
                  auVar80._0_4_ = iVar60;
                  auVar80._8_4_ = iVar60;
                  auVar80._12_4_ = iVar60;
                  auVar84._4_4_ = iVar61;
                  auVar84._0_4_ = iVar61;
                  auVar84._8_4_ = iVar61;
                  auVar84._12_4_ = iVar61;
                  do {
                    if (uVar68 >> 0x20 == 0) {
                      iVar61 = (int)((uVar68 & 0xffffffff) / (ulong)uVar26);
                    }
                    else {
                      iVar61 = (int)((long)uVar68 / (long)uVar66);
                    }
                    auVar90 = *(undefined1 (*) [16])(lVar38 + uVar47 * 4);
                    uVar47 = uVar47 + 4;
                    uVar68 = uVar68 + lVar53 * 4;
                    uVar29 = *(uint *)(lVar37 + (long)iVar61 * 4);
                    auVar10._0_4_ = iVar59 + auVar90._0_4_;
                    auVar10._4_4_ = iVar59 + auVar90._4_4_;
                    auVar10._8_4_ = iVar59 + auVar90._8_4_;
                    auVar10._12_4_ = iVar59 + auVar90._12_4_;
                    auVar11._0_4_ = uVar29 + uVar64;
                    auVar11._4_4_ = uVar64;
                    auVar11._8_4_ = uVar64;
                    auVar11._12_4_ = uVar64;
                    auVar72 = vpsllvd_avx2(auVar11,auVar82);
                    auVar72 = vpmaxsd_avx(auVar10,auVar72);
                    auVar72 = vpand_avx(auVar72,auVar78);
                    auVar90 = vpsubd_avx(auVar72,auVar90);
                    auVar80 = vpmaxsd_avx(auVar80,auVar90);
                    auVar90 = vpsravd_avx2(auVar72,auVar82);
                    auVar90 = vpsubd_avx(auVar90,ZEXT416(uVar29));
                    auVar84 = vpmaxsd_avx(auVar84,auVar90);
                  } while (uVar67 != uVar47);
                  auVar90 = vpshufd_avx(auVar80,0xee);
                  auVar90 = vpmaxsd_avx(auVar80,auVar90);
                  auVar72 = vpshufd_avx(auVar90,0x55);
                  auVar90 = vpmaxsd_avx(auVar90,auVar72);
                  iVar60 = auVar90._0_4_;
                  auVar90 = vpshufd_avx(auVar84,0xee);
                  auVar90 = vpmaxsd_avx(auVar84,auVar90);
                  auVar72 = vpshufd_avx(auVar90,0x55);
                  auVar90 = vpmaxsd_avx(auVar90,auVar72);
                  iVar61 = auVar90._0_4_;
                  if ((uVar26 & 0x7ffffffc) == uVar26) goto code_r0x0033eea1;
                }
code_r0x0033f4b1:
                uVar47 = uVar67 * lVar53;
                do {
                  if (uVar47 >> 0x20 == 0) {
                    iVar54 = (int)((uVar47 & 0xffffffff) / (ulong)uVar26);
                  }
                  else {
                    iVar54 = (int)((long)uVar47 / (long)uVar66);
                  }
                  iVar57 = *(int *)(lVar38 + uVar67 * 4);
                  iVar54 = *(int *)(lVar37 + (long)iVar54 * 4);
                  uVar58 = iVar59 + iVar57;
                  uVar29 = uVar64 + iVar54 << (uVar27 & 0x1f);
                  if ((int)uVar29 < (int)uVar58) {
                    uVar29 = uVar58;
                  }
                  iVar57 = (uVar29 & uVar25) - iVar57;
                  if (iVar60 <= iVar57) {
                    iVar60 = iVar57;
                  }
                  iVar54 = ((int)(uVar29 & uVar25) >> (uVar27 & 0x1f)) - iVar54;
                  if (iVar61 <= iVar54) {
                    iVar61 = iVar54;
                  }
                  uVar67 = uVar67 + 1;
                  uVar47 = uVar47 + lVar53;
                } while (uVar66 != uVar67);
              }
code_r0x0033eea1:
              iVar59 = iVar32 + 4;
              if (iVar32 + 4 < iVar60) {
                iVar59 = iVar60;
              }
              iVar32 = iVar46 + 4;
              if (iVar46 + 4 < iVar61) {
                iVar32 = iVar61;
              }
              iVar61 = (*(int *)(param_1 + 0x40) * 2 + 0x51U & 0xfffffff0) <<
                       (*(int *)(param_1 + 0xe0) == 0x10);
              iVar60 = bStack_199 + 2 + (uint)bStack_19a;
              iVar46 = iVar61 * 4;
              if (*(int *)(param_1 + 0xe0) != 0x20) {
                iVar46 = iVar61;
              }
              uVar26 = bStack_199 + 1;
              if (bStack_199 + 1 < bStack_19a + 1) {
                uVar26 = bStack_19a + 1;
              }
              uVar66 = (ulong)uVar26;
              bVar71 = (int)uVar43 != 0;
              *(uint *)(param_1 + 0x1cc) = uVar26 + 2;
              *(uint *)(param_1 + 0x1c0) = iVar28 + iVar60 + (uint)bVar71 * 2;
              *(uint *)(param_1 + 0x1c4) = bStack_19a + 1 + (uint)bVar71;
              *(uint *)(param_1 + 0x1c8) = iVar60 + (uint)bVar71;
              lVar38 = av_pix_fmt_desc_get(*(int *)(param_1 + 0x48));
              if (lVar38 == 0) {
                av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x37d);
                (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
                pcVar9 = (code *)invalidInstructionException();
                (*pcVar9)();
              }
              if (((*(byte *)(lVar38 + 0x11) & 2) != 0) && (*(int *)(lVar38 + 0x28) == 0x10)) {
                lVar38 = av_malloc(1);
                *(long *)(param_1 + 0xcfe8) = lVar38;
                if (lVar38 == 0) {
                  return 0xfffffff4;
                }
                ff_init_half2float_tables(lVar38);
                *(undefined8 *)(param_1 + 0xcf30) = *(undefined8 *)(param_1 + 0xcfe8);
              }
              lVar38 = av_calloc((long)*(int *)(param_1 + 0x1c0),0x28);
              *(long *)(param_1 + 0x1d8) = lVar38;
              if (lVar38 == 0) {
                return 0xfffffff4;
              }
              lVar38 = av_calloc((long)*(int *)(param_1 + 0x1cc),0x98);
              *(long *)(param_1 + 0x1d0) = lVar38;
              if (lVar38 == 0) {
                uVar26 = 0xfffffff4;
              }
              else {
                uVar26 = alloc_slice(lVar38,*(undefined4 *)(param_1 + 0x48),
                                     *(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0xbc)
                                     ,*(undefined4 *)(param_1 + 0xe8),
                                     *(undefined4 *)(param_1 + 0xec),0);
                iVar28 = (int)uVar43;
                if (-1 < (int)uVar26) {
                  lVar38 = 1;
                  if (3 < *(int *)(param_1 + 0x1cc)) {
                    lVar37 = 0x98;
                    do {
                      uVar26 = alloc_slice(*(long *)(param_1 + 0x1d0) + lVar37,
                                           *(undefined4 *)(param_1 + 0x48),iVar59,iVar32,
                                           *(undefined4 *)(param_1 + 0xe8),
                                           *(undefined4 *)(param_1 + 0xec),0);
                      if ((int)uVar26 < 0) goto code_r0x0033f531;
                      uVar26 = alloc_lines(*(long *)(param_1 + 0x1d0) + lVar37,
                                           *(int *)(param_1 + 0x38) * 2 + 0x5dU & 0xfffffff0);
                      iVar28 = (int)uVar43;
                      if ((int)uVar26 < 0) goto code_r0x0033f531;
                      lVar38 = lVar38 + 1;
                      lVar37 = lVar37 + 0x98;
                    } while (lVar38 < (long)*(int *)(param_1 + 0x1cc) + -2);
                  }
                  lVar38 = lVar38 * 0x98;
                  uVar26 = alloc_slice(*(long *)(param_1 + 0x1d0) + lVar38,
                                       *(undefined4 *)(param_1 + 0x48),iVar59,iVar32,
                                       *(undefined4 *)(param_1 + 0xf0),
                                       *(undefined4 *)(param_1 + 0xf4),1);
                  if ((-1 < (int)uVar26) &&
                     (uVar26 = alloc_lines(*(long *)(param_1 + 0x1d0) + lVar38,iVar46,
                                           *(undefined4 *)(param_1 + 0x40)), uVar31 = _UNK_005e48a0,
                     uVar23 = _UNK_005e2ef8, uVar22 = _UNK_005e2ef0, uVar21 = _UNK_005e2ee8,
                     uVar20 = _UNK_005e2ee0, uVar44 = _UNK_005b20f8, uVar35 = _UNK_005b20f0,
                     -1 < (int)uVar26)) {
                    lVar38 = lVar38 + *(long *)(param_1 + 0x1d0);
                    if (*(int *)(param_1 + 0xe0) < 0x10) {
                      uVar26 = iVar46 >> 1;
                      if (-1 < (int)uVar26) {
                        iVar32 = *(int *)(lVar38 + 0x18);
                        uVar43 = (ulong)uVar26;
                        if (0 < (long)iVar32) {
                          lVar53 = 0;
                          uVar27 = (uint)(uVar43 + 1);
                          lVar37 = *(long *)(lVar38 + 0x28);
                          do {
                            lVar55 = *(long *)(lVar37 + lVar53 * 8);
                            if (iVar46 == 0) {
                              uVar47 = 0;
                            }
                            else {
                              uVar68 = 0;
                              if (0x3f < uVar26) {
                                do {
                                  puVar3 = (undefined8 *)(lVar55 + uVar68 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  puVar3 = (undefined8 *)(lVar55 + 0x20 + uVar68 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  puVar3 = (undefined8 *)(lVar55 + 0x40 + uVar68 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  puVar3 = (undefined8 *)(lVar55 + 0x60 + uVar68 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  uVar68 = uVar68 + 0x40;
                                } while ((uVar27 & 0x7fffffc0) != uVar68);
                                uVar68 = (ulong)(uVar26 & 0x7fffffc0);
                                uVar47 = (ulong)(uVar26 & 0x7fffffc0);
                                if ((uVar26 & 0x38) == 0) goto code_r0x0033f640;
                              }
                              do {
                                puVar3 = (undefined8 *)(lVar55 + uVar68 * 2);
                                *puVar3 = uVar35;
                                puVar3[1] = uVar44;
                                uVar68 = uVar68 + 8;
                                uVar47 = (ulong)(uVar26 & 0x7ffffff8);
                              } while ((uVar27 & 0x7ffffff8) != uVar68);
                            }
code_r0x0033f640:
                            do {
                              *(undefined2 *)(lVar55 + uVar47 * 2) = 0x4000;
                              uVar47 = uVar47 + 1;
                            } while (uVar43 + 1 != uVar47);
                            lVar53 = lVar53 + 1;
                          } while (lVar53 != iVar32);
                        }
                        uVar23 = _UNK_005e2ef8;
                        uVar22 = _UNK_005e2ef0;
                        uVar21 = _UNK_005e2ee8;
                        uVar20 = _UNK_005e2ee0;
                        uVar44 = _UNK_005b20f8;
                        uVar35 = _UNK_005b20f0;
                        iVar32 = *(int *)(lVar38 + 0x38);
                        if (0 < (long)iVar32) {
                          lVar53 = 0;
                          uVar27 = (uint)(uVar43 + 1);
                          lVar37 = *(long *)(lVar38 + 0x48);
                          do {
                            lVar55 = *(long *)(lVar37 + lVar53 * 8);
                            if (iVar46 == 0) {
                              uVar47 = 0;
                            }
                            else {
                              if (uVar26 < 0x40) {
                                uVar68 = 0;
                              }
                              else {
                                uVar47 = 0;
                                do {
                                  puVar3 = (undefined8 *)(lVar55 + uVar47 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  puVar3 = (undefined8 *)(lVar55 + 0x20 + uVar47 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  puVar3 = (undefined8 *)(lVar55 + 0x40 + uVar47 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  puVar3 = (undefined8 *)(lVar55 + 0x60 + uVar47 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  uVar47 = uVar47 + 0x40;
                                } while ((uVar27 & 0x7fffffc0) != uVar47);
                                uVar47 = (ulong)(uVar26 & 0x7fffffc0);
                                uVar68 = (ulong)(uVar26 & 0x7fffffc0);
                                if ((uVar26 & 0x38) == 0) goto code_r0x0033f730;
                              }
                              do {
                                puVar3 = (undefined8 *)(lVar55 + uVar68 * 2);
                                *puVar3 = uVar35;
                                puVar3[1] = uVar44;
                                uVar68 = uVar68 + 8;
                                uVar47 = (ulong)(uVar26 & 0x7ffffff8);
                              } while ((uVar27 & 0x7ffffff8) != uVar68);
                            }
code_r0x0033f730:
                            do {
                              *(undefined2 *)(lVar55 + uVar47 * 2) = 0x4000;
                              uVar47 = uVar47 + 1;
                            } while (uVar43 + 1 != uVar47);
                            lVar53 = lVar53 + 1;
                          } while (lVar53 != iVar32);
                        }
                        uVar23 = _UNK_005e2ef8;
                        uVar22 = _UNK_005e2ef0;
                        uVar21 = _UNK_005e2ee8;
                        uVar20 = _UNK_005e2ee0;
                        uVar44 = _UNK_005b20f8;
                        uVar35 = _UNK_005b20f0;
                        iVar32 = *(int *)(lVar38 + 0x58);
                        if (0 < (long)iVar32) {
                          lVar53 = 0;
                          uVar27 = (uint)(uVar43 + 1);
                          lVar37 = *(long *)(lVar38 + 0x68);
                          do {
                            lVar55 = *(long *)(lVar37 + lVar53 * 8);
                            if (iVar46 == 0) {
                              uVar47 = 0;
                            }
                            else {
                              if (uVar26 < 0x40) {
                                uVar68 = 0;
                              }
                              else {
                                uVar47 = 0;
                                do {
                                  puVar3 = (undefined8 *)(lVar55 + uVar47 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  puVar3 = (undefined8 *)(lVar55 + 0x20 + uVar47 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  puVar3 = (undefined8 *)(lVar55 + 0x40 + uVar47 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  puVar3 = (undefined8 *)(lVar55 + 0x60 + uVar47 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  uVar47 = uVar47 + 0x40;
                                } while ((uVar27 & 0x7fffffc0) != uVar47);
                                uVar47 = (ulong)(uVar26 & 0x7fffffc0);
                                uVar68 = (ulong)(uVar26 & 0x7fffffc0);
                                if ((uVar26 & 0x38) == 0) goto code_r0x0033f820;
                              }
                              do {
                                puVar3 = (undefined8 *)(lVar55 + uVar68 * 2);
                                *puVar3 = uVar35;
                                puVar3[1] = uVar44;
                                uVar68 = uVar68 + 8;
                                uVar47 = (ulong)(uVar26 & 0x7ffffff8);
                              } while ((uVar27 & 0x7ffffff8) != uVar68);
                            }
code_r0x0033f820:
                            do {
                              *(undefined2 *)(lVar55 + uVar47 * 2) = 0x4000;
                              uVar47 = uVar47 + 1;
                            } while (uVar43 + 1 != uVar47);
                            lVar53 = lVar53 + 1;
                          } while (lVar53 != iVar32);
                        }
                        uVar23 = _UNK_005e2ef8;
                        uVar22 = _UNK_005e2ef0;
                        uVar21 = _UNK_005e2ee8;
                        uVar20 = _UNK_005e2ee0;
                        uVar44 = _UNK_005b20f8;
                        uVar35 = _UNK_005b20f0;
                        iVar32 = *(int *)(lVar38 + 0x78);
                        if (0 < (long)iVar32) {
                          lVar53 = 0;
                          uVar27 = (uint)(uVar43 + 1);
                          lVar37 = *(long *)(lVar38 + 0x88);
                          do {
                            lVar55 = *(long *)(lVar37 + lVar53 * 8);
                            if (iVar46 == 0) {
                              uVar47 = 0;
                            }
                            else {
                              if (uVar26 < 0x40) {
                                uVar68 = 0;
                              }
                              else {
                                uVar47 = 0;
                                do {
                                  puVar3 = (undefined8 *)(lVar55 + uVar47 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  puVar3 = (undefined8 *)(lVar55 + 0x20 + uVar47 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  puVar3 = (undefined8 *)(lVar55 + 0x40 + uVar47 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  puVar3 = (undefined8 *)(lVar55 + 0x60 + uVar47 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  uVar47 = uVar47 + 0x40;
                                } while ((uVar27 & 0x7fffffc0) != uVar47);
                                uVar47 = (ulong)(uVar26 & 0x7fffffc0);
                                uVar68 = (ulong)(uVar26 & 0x7fffffc0);
                                if ((uVar26 & 0x38) == 0) goto code_r0x0033f910;
                              }
                              do {
                                puVar3 = (undefined8 *)(lVar55 + uVar68 * 2);
                                *puVar3 = uVar35;
                                puVar3[1] = uVar44;
                                uVar68 = uVar68 + 8;
                                uVar47 = (ulong)(uVar26 & 0x7ffffff8);
                              } while ((uVar27 & 0x7ffffff8) != uVar68);
                            }
code_r0x0033f910:
                            do {
                              *(undefined2 *)(lVar55 + uVar47 * 2) = 0x4000;
                              uVar47 = uVar47 + 1;
                            } while (uVar43 + 1 != uVar47);
                            lVar53 = lVar53 + 1;
                          } while (lVar53 != iVar32);
                        }
                      }
                    }
                    else {
                      uVar26 = iVar46 >> 2;
                      uVar43 = (ulong)uVar26;
                      if (-1 < (int)uVar26) {
                        iVar46 = *(int *)(lVar38 + 0x18);
                        if (0 < (long)iVar46) {
                          lVar37 = *(long *)(lVar38 + 0x28);
                          lVar53 = 0;
                          uVar27 = (uint)(uVar43 + 1);
                          do {
                            lVar55 = *(long *)(lVar37 + lVar53 * 8);
                            if (uVar26 < 8) {
                              uVar47 = 0;
                            }
                            else {
                              if (uVar26 < 0x20) {
                                uVar68 = 0;
                              }
                              else {
                                uVar47 = 0;
                                do {
                                  puVar2 = (undefined4 *)(lVar55 + uVar47 * 4);
                                  *puVar2 = uVar31;
                                  puVar2[1] = uVar31;
                                  puVar2[2] = uVar31;
                                  puVar2[3] = uVar31;
                                  puVar2[4] = uVar31;
                                  puVar2[5] = uVar31;
                                  puVar2[6] = uVar31;
                                  puVar2[7] = uVar31;
                                  puVar2 = (undefined4 *)(lVar55 + 0x20 + uVar47 * 4);
                                  *puVar2 = uVar31;
                                  puVar2[1] = uVar31;
                                  puVar2[2] = uVar31;
                                  puVar2[3] = uVar31;
                                  puVar2[4] = uVar31;
                                  puVar2[5] = uVar31;
                                  puVar2[6] = uVar31;
                                  puVar2[7] = uVar31;
                                  puVar2 = (undefined4 *)(lVar55 + 0x40 + uVar47 * 4);
                                  *puVar2 = uVar31;
                                  puVar2[1] = uVar31;
                                  puVar2[2] = uVar31;
                                  puVar2[3] = uVar31;
                                  puVar2[4] = uVar31;
                                  puVar2[5] = uVar31;
                                  puVar2[6] = uVar31;
                                  puVar2[7] = uVar31;
                                  puVar2 = (undefined4 *)(lVar55 + 0x60 + uVar47 * 4);
                                  *puVar2 = uVar31;
                                  puVar2[1] = uVar31;
                                  puVar2[2] = uVar31;
                                  puVar2[3] = uVar31;
                                  puVar2[4] = uVar31;
                                  puVar2[5] = uVar31;
                                  puVar2[6] = uVar31;
                                  puVar2[7] = uVar31;
                                  uVar47 = uVar47 + 0x20;
                                } while ((uVar27 & 0x7fffffe0) != uVar47);
                                uVar47 = (ulong)(uVar26 & 0x7fffffe0);
                                uVar68 = (ulong)(uVar26 & 0x7fffffe0);
                                if ((uVar26 & 0x18) == 0) goto code_r0x0033f1f0;
                              }
                              do {
                                puVar2 = (undefined4 *)(lVar55 + uVar68 * 4);
                                *puVar2 = uVar31;
                                puVar2[1] = uVar31;
                                puVar2[2] = uVar31;
                                puVar2[3] = uVar31;
                                puVar2[4] = uVar31;
                                puVar2[5] = uVar31;
                                puVar2[6] = uVar31;
                                puVar2[7] = uVar31;
                                uVar68 = uVar68 + 8;
                                uVar47 = (ulong)(uVar26 & 0x7ffffff8);
                              } while ((uVar27 & 0x7ffffff8) != uVar68);
                            }
code_r0x0033f1f0:
                            do {
                              *(undefined4 *)(lVar55 + uVar47 * 4) = 0x40000;
                              uVar47 = uVar47 + 1;
                            } while (uVar43 + 1 != uVar47);
                            lVar53 = lVar53 + 1;
                          } while (lVar53 != iVar46);
                        }
                        uVar31 = _UNK_005e48a0;
                        iVar46 = *(int *)(lVar38 + 0x38);
                        if (0 < (long)iVar46) {
                          lVar37 = *(long *)(lVar38 + 0x48);
                          lVar53 = 0;
                          uVar27 = (uint)(uVar43 + 1);
                          do {
                            lVar55 = *(long *)(lVar37 + lVar53 * 8);
                            if (uVar26 < 8) {
                              uVar47 = 0;
                            }
                            else {
                              if (uVar26 < 0x20) {
                                uVar68 = 0;
                              }
                              else {
                                uVar47 = 0;
                                do {
                                  puVar2 = (undefined4 *)(lVar55 + uVar47 * 4);
                                  *puVar2 = uVar31;
                                  puVar2[1] = uVar31;
                                  puVar2[2] = uVar31;
                                  puVar2[3] = uVar31;
                                  puVar2[4] = uVar31;
                                  puVar2[5] = uVar31;
                                  puVar2[6] = uVar31;
                                  puVar2[7] = uVar31;
                                  puVar2 = (undefined4 *)(lVar55 + 0x20 + uVar47 * 4);
                                  *puVar2 = uVar31;
                                  puVar2[1] = uVar31;
                                  puVar2[2] = uVar31;
                                  puVar2[3] = uVar31;
                                  puVar2[4] = uVar31;
                                  puVar2[5] = uVar31;
                                  puVar2[6] = uVar31;
                                  puVar2[7] = uVar31;
                                  puVar2 = (undefined4 *)(lVar55 + 0x40 + uVar47 * 4);
                                  *puVar2 = uVar31;
                                  puVar2[1] = uVar31;
                                  puVar2[2] = uVar31;
                                  puVar2[3] = uVar31;
                                  puVar2[4] = uVar31;
                                  puVar2[5] = uVar31;
                                  puVar2[6] = uVar31;
                                  puVar2[7] = uVar31;
                                  puVar2 = (undefined4 *)(lVar55 + 0x60 + uVar47 * 4);
                                  *puVar2 = uVar31;
                                  puVar2[1] = uVar31;
                                  puVar2[2] = uVar31;
                                  puVar2[3] = uVar31;
                                  puVar2[4] = uVar31;
                                  puVar2[5] = uVar31;
                                  puVar2[6] = uVar31;
                                  puVar2[7] = uVar31;
                                  uVar47 = uVar47 + 0x20;
                                } while ((uVar27 & 0x7fffffe0) != uVar47);
                                uVar47 = (ulong)(uVar26 & 0x7fffffe0);
                                uVar68 = (ulong)(uVar26 & 0x7fffffe0);
                                if ((uVar26 & 0x18) == 0) goto code_r0x0033f2d0;
                              }
                              do {
                                puVar2 = (undefined4 *)(lVar55 + uVar68 * 4);
                                *puVar2 = uVar31;
                                puVar2[1] = uVar31;
                                puVar2[2] = uVar31;
                                puVar2[3] = uVar31;
                                puVar2[4] = uVar31;
                                puVar2[5] = uVar31;
                                puVar2[6] = uVar31;
                                puVar2[7] = uVar31;
                                uVar68 = uVar68 + 8;
                                uVar47 = (ulong)(uVar26 & 0x7ffffff8);
                              } while ((uVar27 & 0x7ffffff8) != uVar68);
                            }
code_r0x0033f2d0:
                            do {
                              *(undefined4 *)(lVar55 + uVar47 * 4) = 0x40000;
                              uVar47 = uVar47 + 1;
                            } while (uVar43 + 1 != uVar47);
                            lVar53 = lVar53 + 1;
                          } while (lVar53 != iVar46);
                        }
                        uVar31 = _UNK_005e48a0;
                        iVar46 = *(int *)(lVar38 + 0x58);
                        if (0 < (long)iVar46) {
                          lVar37 = *(long *)(lVar38 + 0x68);
                          lVar53 = 0;
                          uVar27 = (uint)(uVar43 + 1);
                          do {
                            lVar55 = *(long *)(lVar37 + lVar53 * 8);
                            if (uVar26 < 8) {
                              uVar47 = 0;
                            }
                            else {
                              if (uVar26 < 0x20) {
                                uVar68 = 0;
                              }
                              else {
                                uVar47 = 0;
                                do {
                                  puVar2 = (undefined4 *)(lVar55 + uVar47 * 4);
                                  *puVar2 = uVar31;
                                  puVar2[1] = uVar31;
                                  puVar2[2] = uVar31;
                                  puVar2[3] = uVar31;
                                  puVar2[4] = uVar31;
                                  puVar2[5] = uVar31;
                                  puVar2[6] = uVar31;
                                  puVar2[7] = uVar31;
                                  puVar2 = (undefined4 *)(lVar55 + 0x20 + uVar47 * 4);
                                  *puVar2 = uVar31;
                                  puVar2[1] = uVar31;
                                  puVar2[2] = uVar31;
                                  puVar2[3] = uVar31;
                                  puVar2[4] = uVar31;
                                  puVar2[5] = uVar31;
                                  puVar2[6] = uVar31;
                                  puVar2[7] = uVar31;
                                  puVar2 = (undefined4 *)(lVar55 + 0x40 + uVar47 * 4);
                                  *puVar2 = uVar31;
                                  puVar2[1] = uVar31;
                                  puVar2[2] = uVar31;
                                  puVar2[3] = uVar31;
                                  puVar2[4] = uVar31;
                                  puVar2[5] = uVar31;
                                  puVar2[6] = uVar31;
                                  puVar2[7] = uVar31;
                                  puVar2 = (undefined4 *)(lVar55 + 0x60 + uVar47 * 4);
                                  *puVar2 = uVar31;
                                  puVar2[1] = uVar31;
                                  puVar2[2] = uVar31;
                                  puVar2[3] = uVar31;
                                  puVar2[4] = uVar31;
                                  puVar2[5] = uVar31;
                                  puVar2[6] = uVar31;
                                  puVar2[7] = uVar31;
                                  uVar47 = uVar47 + 0x20;
                                } while ((uVar27 & 0x7fffffe0) != uVar47);
                                uVar47 = (ulong)(uVar26 & 0x7fffffe0);
                                uVar68 = (ulong)(uVar26 & 0x7fffffe0);
                                if ((uVar26 & 0x18) == 0) goto code_r0x0033f3b0;
                              }
                              do {
                                puVar2 = (undefined4 *)(lVar55 + uVar68 * 4);
                                *puVar2 = uVar31;
                                puVar2[1] = uVar31;
                                puVar2[2] = uVar31;
                                puVar2[3] = uVar31;
                                puVar2[4] = uVar31;
                                puVar2[5] = uVar31;
                                puVar2[6] = uVar31;
                                puVar2[7] = uVar31;
                                uVar68 = uVar68 + 8;
                                uVar47 = (ulong)(uVar26 & 0x7ffffff8);
                              } while ((uVar27 & 0x7ffffff8) != uVar68);
                            }
code_r0x0033f3b0:
                            do {
                              *(undefined4 *)(lVar55 + uVar47 * 4) = 0x40000;
                              uVar47 = uVar47 + 1;
                            } while (uVar43 + 1 != uVar47);
                            lVar53 = lVar53 + 1;
                          } while (lVar53 != iVar46);
                        }
                        uVar31 = _UNK_005e48a0;
                        iVar46 = *(int *)(lVar38 + 0x78);
                        if (0 < (long)iVar46) {
                          lVar53 = 0;
                          uVar27 = (uint)(uVar43 + 1);
                          lVar37 = *(long *)(lVar38 + 0x88);
                          do {
                            lVar55 = *(long *)(lVar37 + lVar53 * 8);
                            if (uVar26 < 8) {
                              uVar68 = 0;
                            }
                            else {
                              if (uVar26 < 0x20) {
                                uVar47 = 0;
                              }
                              else {
                                uVar47 = 0;
                                do {
                                  puVar2 = (undefined4 *)(lVar55 + uVar47 * 4);
                                  *puVar2 = uVar31;
                                  puVar2[1] = uVar31;
                                  puVar2[2] = uVar31;
                                  puVar2[3] = uVar31;
                                  puVar2[4] = uVar31;
                                  puVar2[5] = uVar31;
                                  puVar2[6] = uVar31;
                                  puVar2[7] = uVar31;
                                  puVar2 = (undefined4 *)(lVar55 + 0x20 + uVar47 * 4);
                                  *puVar2 = uVar31;
                                  puVar2[1] = uVar31;
                                  puVar2[2] = uVar31;
                                  puVar2[3] = uVar31;
                                  puVar2[4] = uVar31;
                                  puVar2[5] = uVar31;
                                  puVar2[6] = uVar31;
                                  puVar2[7] = uVar31;
                                  puVar2 = (undefined4 *)(lVar55 + 0x40 + uVar47 * 4);
                                  *puVar2 = uVar31;
                                  puVar2[1] = uVar31;
                                  puVar2[2] = uVar31;
                                  puVar2[3] = uVar31;
                                  puVar2[4] = uVar31;
                                  puVar2[5] = uVar31;
                                  puVar2[6] = uVar31;
                                  puVar2[7] = uVar31;
                                  puVar2 = (undefined4 *)(lVar55 + 0x60 + uVar47 * 4);
                                  *puVar2 = uVar31;
                                  puVar2[1] = uVar31;
                                  puVar2[2] = uVar31;
                                  puVar2[3] = uVar31;
                                  puVar2[4] = uVar31;
                                  puVar2[5] = uVar31;
                                  puVar2[6] = uVar31;
                                  puVar2[7] = uVar31;
                                  uVar47 = uVar47 + 0x20;
                                } while ((uVar27 & 0x7fffffe0) != uVar47);
                                uVar47 = (ulong)(uVar26 & 0x7fffffe0);
                                uVar68 = (ulong)(uVar26 & 0x7fffffe0);
                                if ((uVar26 & 0x18) == 0) goto code_r0x0033f490;
                              }
                              do {
                                puVar2 = (undefined4 *)(lVar55 + uVar47 * 4);
                                *puVar2 = uVar31;
                                puVar2[1] = uVar31;
                                puVar2[2] = uVar31;
                                puVar2[3] = uVar31;
                                puVar2[4] = uVar31;
                                puVar2[5] = uVar31;
                                puVar2[6] = uVar31;
                                puVar2[7] = uVar31;
                                uVar47 = uVar47 + 8;
                                uVar68 = (ulong)(uVar26 & 0x7ffffff8);
                              } while ((uVar27 & 0x7ffffff8) != uVar47);
                            }
code_r0x0033f490:
                            do {
                              *(undefined4 *)(lVar55 + uVar68 * 4) = 0x40000;
                              uVar68 = uVar68 + 1;
                            } while (uVar43 + 1 != uVar68);
                            lVar53 = lVar53 + 1;
                          } while (lVar53 != iVar46);
                        }
                      }
                    }
                    uVar26 = alloc_slice(lVar38 + 0x98,*(undefined4 *)(param_1 + 0x4c),
                                         *(undefined4 *)(param_1 + 0x44),
                                         *(undefined4 *)(param_1 + 0xc4),
                                         *(undefined4 *)(param_1 + 0xf0),
                                         *(undefined4 *)(param_1 + 0xf4),0);
                    if (-1 < (int)uVar26) {
                      if (iVar28 == 0) {
                        lVar38 = 0;
                      }
                      else {
                        uVar26 = ff_init_gamma_convert
                                           (*(undefined8 *)(param_1 + 0x1d8),
                                            *(undefined8 *)(param_1 + 0x1d0),
                                            *(undefined8 *)(param_1 + 0x1b8));
                        lVar38 = 1;
                        if ((int)uVar26 < 0) goto code_r0x0033f531;
                      }
                      uVar27 = (uint)lVar38;
                      lVar37 = *(long *)(param_1 + 0x1d8);
                      if (bStack_19a == false) {
                        lVar38 = 0;
                      }
                      else {
                        uVar26 = ff_init_desc_fmt_convert
                                           (lVar37 + lVar38 * 0x28,*(long *)(param_1 + 0x1d0),
                                            *(long *)(param_1 + 0x1d0) + 0x98);
                        if ((int)uVar26 < 0) goto code_r0x0033f531;
                        lVar37 = *(long *)(param_1 + 0x1d8);
                        uVar27 = uVar27 + 1;
                        *(undefined4 *)(lVar37 + 0x10 + lVar38 * 0x28) =
                             *(undefined4 *)(param_1 + 0xdf0);
                        lVar38 = 1;
                      }
                      lVar53 = (uVar66 & 0xffffffff) * 0x98;
                      uVar26 = ff_init_desc_hscale(lVar37 + (ulong)uVar27 * 0x28,
                                                   lVar38 * 0x98 + *(long *)(param_1 + 0x1d0),
                                                   *(long *)(param_1 + 0x1d0) + lVar53,
                                                   *(undefined8 *)(param_1 + 0xdf8),
                                                   *(undefined8 *)(param_1 + 0xe18),
                                                   *(undefined4 *)(param_1 + 0xe38),
                                                   *(undefined4 *)(param_1 + 200));
                      if (-1 < (int)uVar26) {
                        lVar38 = *(long *)(param_1 + 0x1d8);
                        *(undefined4 *)(lVar38 + 0x10 + (ulong)uVar27 * 0x28) =
                             *(undefined4 *)(param_1 + 0xdf0);
                        uVar25 = uVar27 + 1;
                        if (bStack_199 == false) {
                          lVar36 = 0;
                        }
                        else {
                          uVar26 = ff_init_desc_cfmt_convert
                                             (lVar38 + (ulong)uVar25 * 0x28,
                                              *(long *)(param_1 + 0x1d0),
                                              *(long *)(param_1 + 0x1d0) + 0x98,lVar36 + param_1);
                          if ((int)uVar26 < 0) goto code_r0x0033f531;
                          uVar25 = uVar27 + 2;
                          lVar36 = 1;
                        }
                        lVar38 = (ulong)(uVar25 * 0x28) + *(long *)(param_1 + 0x1d8);
                        lVar36 = lVar36 * 0x98 + *(long *)(param_1 + 0x1d0);
                        lVar53 = lVar53 + *(long *)(param_1 + 0x1d0);
                        if (*(int *)(param_1 + 0xcfb0) == 0) {
                          uVar26 = ff_init_desc_no_chr(lVar38,lVar36,lVar53);
                        }
                        else {
                          uVar26 = ff_init_desc_chscale
                                             (lVar38,lVar36,lVar53,*(undefined8 *)(param_1 + 0xe00),
                                              *(undefined8 *)(param_1 + 0xe20),
                                              *(undefined4 *)(param_1 + 0xe3c),
                                              *(undefined4 *)(param_1 + 0xcc));
                        }
                        if (-1 < (int)uVar26) {
                          iVar46 = *(int *)(param_1 + 0x1cc);
                          lVar36 = (long)iVar46 * 0x98;
                          uVar26 = ff_init_vscale(param_1,*(long *)(param_1 + 0x1d8) + 0x28 +
                                                          (ulong)uVar25 * 0x28,
                                                  *(long *)(param_1 + 0x1d0) + -0x130 + lVar36,
                                                  *(long *)(param_1 + 0x1d0) + -0x98 + lVar36);
                          if (-1 < (int)uVar26) {
                            if (iVar28 == 0) {
                              return 0;
                            }
                            uVar26 = ff_init_gamma_convert
                                               (*(long *)(param_1 + 0x1d8) + 0x50 +
                                                (ulong)uVar25 * 0x28,
                                                ((long)iVar46 + -1) * 0x98 +
                                                *(long *)(param_1 + 0x1d0),
                                                *(undefined8 *)(param_1 + 0x1b0));
                            if (-1 < (int)uVar26) {
                              return 0;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
code_r0x0033f531:
              ff_free_filters(param_1);
              return uVar26;
            }
          }
code_r0x00456b97:
          puVar50 = &UNK_00599b98;
          puVar56 = &UNK_005a9d1d;
          uVar35 = 900;
          goto code_r0x004569eb;
        }
      }
    }
  }
code_r0x004569ab:
  puVar50 = &UNK_00599b98;
  puVar56 = &UNK_005a9d1d;
  uVar35 = 0x36e;
code_r0x004569eb:
  av_log(0,0,&UNK_0058c017,puVar50,puVar56,uVar35);
  (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
  pcVar9 = (code *)invalidInstructionException();
  (*pcVar9)();
}

