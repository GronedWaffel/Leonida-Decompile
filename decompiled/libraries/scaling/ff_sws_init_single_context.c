/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ff_sws_init_single_context(long param_1,long *param_2,long *param_3,undefined8 param_4)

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
  int iVar27;
  uint uVar28;
  uint uVar29;
  undefined4 uVar30;
  int iVar31;
  uint uVar32;
  ulong uVar33;
  long lVar34;
  long lVar35;
  long *plVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  long lVar40;
  undefined8 uVar41;
  ulong uVar42;
  undefined8 uVar43;
  long *plVar44;
  int iVar45;
  ulong uVar46;
  ulong uVar47;
  ulong uVar48;
  undefined *puVar49;
  ulong uVar50;
  long *plVar51;
  long lVar52;
  int iVar53;
  long lVar54;
  undefined *puVar55;
  int iVar56;
  uint uVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  long *plVar61;
  undefined1 (*pauVar62) [32];
  uint uVar63;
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
  undefined1 auStack_58 [32];
  
  uVar30 = (undefined4)((ulong)param_4 >> 0x20);
  auStack_58 = ZEXT1232(ZEXT812(0));
  pauVar1 = (undefined1 (*) [16])(param_1 + 0x38);
  uVar66 = *(ulong *)*pauVar1;
  uVar42 = *(ulong *)(param_1 + 0x40);
  auVar74 = *pauVar1;
  auVar73 = *pauVar1;
  auVar72 = *pauVar1;
  uStack_d8 = (uint)uVar66;
  uStack_d4 = (uint)(uVar66 >> 0x20);
  auVar81 = ZEXT1664(in_ZMM3._0_16_);
  uVar26 = av_get_cpu_flags();
  uVar63 = *(uint *)(param_1 + 0x10);
  auVar90 = vpshufd_avx(auVar72,0xee);
  auVar90 = vpcmpeqd_avx(auVar72,auVar90);
  auVar72 = vpcmpeqd_avx(auVar72,auVar72);
  auVar90 = vpmovsxdq_avx(auVar90);
  bVar71 = (SUB161((auVar72 & ~auVar90) >> 0x3f,0) & 1) == 0;
  bVar19 = -1 < SUB161(auVar72 & ~auVar90,0xf);
  bVar69 = bVar71 && bVar19;
  if (((*(int *)(param_1 + 0x9d60) == 0) && (*(int *)(param_1 + 0x9d68) == 0)) &&
     (*(int *)(param_1 + 0xd8) == 0)) {
    uVar30 = 0;
    sws_setColorspaceDetails
              (param_1,0xf1dc70,*(undefined4 *)(param_1 + 0x50),0xf1dc70,
               *(undefined4 *)(param_1 + 0x54),0,0x10000,0x10000);
  }
  handle_formats(param_1);
  uVar25 = *(uint *)(param_1 + 0x48);
  uVar64 = *(uint *)(param_1 + 0x4c);
  uVar46 = (ulong)uVar64;
  lVar34 = av_pix_fmt_desc_get(uVar25);
  lVar35 = av_pix_fmt_desc_get(uVar46);
  if (*(int *)(param_1 + 0x9d8c) != 0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (((!bVar71 || !bVar19) || (iVar27 = sws_isSupportedEndiannessConversion(uVar25), iVar27 == 0))
     || (uVar28 = av_pix_fmt_swap_endianness(uVar25), uVar28 != uVar64)) {
    iVar27 = sws_isSupportedInput(uVar25);
    if (iVar27 == 0) {
      uVar41 = av_get_pix_fmt_name(uVar25);
      puVar49 = &UNK_0058ecf7;
code_r0x00454e60:
      av_log(param_1,0x10,puVar49,uVar41);
      return 0xffffffea;
    }
    iVar27 = sws_isSupportedOutput(uVar46);
    if (iVar27 == 0) {
      uVar41 = av_get_pix_fmt_name(uVar64);
      puVar49 = &UNK_005a55a9;
      goto code_r0x00454e60;
    }
  }
  uVar28 = uVar63 & 0x7ff;
  uVar57 = (uint)uVar42;
  uVar67 = uVar42 & 0xffffffff;
  uVar68 = CONCAT44(uVar30,uStack_d8);
  if (uVar28 == 0) {
    uVar63 = uVar63 | 4;
    uVar28 = 4;
code_r0x00454e82:
    *(uint *)(param_1 + 0x10) = uVar63;
  }
  else {
    if ((uVar28 - 1 & uVar28) != 0) {
      av_log(param_1,0x10,&UNK_005ab05d,uVar28);
      return 0xffffffea;
    }
    if ((uVar28 == 1) && (uVar28 = 1, uStack_d8 - 0x10000 < 0xffff0008 || (int)uVar57 < 9)) {
      uVar63 = uVar63 ^ 3;
      uVar28 = 2;
      goto code_r0x00454e82;
    }
  }
  iVar27 = *(int *)(param_1 + 0x6c);
  iVar45 = *(int *)(param_1 + 0x70);
  if (*(int *)(param_1 + 0x70) == 0) {
    iVar45 = iVar27;
  }
  if (iVar27 - 1U < 8) {
    uVar65 = *(uint *)(&UNK_005e3aa0 + (ulong)(iVar27 - 1U) * 4);
  }
  else {
    uVar65 = 4;
    if (uVar28 != 0x40) {
      uVar65 = uVar28;
    }
  }
  if (iVar45 - 1U < 8) {
    uVar32 = *(uint *)(&UNK_005e3aa0 + (ulong)(iVar45 - 1U) * 4);
  }
  else {
    uVar32 = 2;
    if (uVar28 != 0x40) {
      uVar32 = uVar28;
    }
  }
  auVar72 = vpcmpgtd_avx(auVar73,(undefined1  [16])0x0);
  auVar90 = vpcmpeqd_avx(auVar73,auVar73);
  if ((iVar27 != 0 || uVar32 != 2) || uVar28 != 0x40) {
    uVar28 = uVar65;
  }
  auVar90 = auVar90 & ~auVar72;
  uVar5 = (uint)(uVar42 >> 0x20);
  if ((((SUB161(auVar90 >> 0x1f,0) & 1) != 0 || (SUB161(auVar90 >> 0x3f,0) & 1) != 0) ||
      (SUB161(auVar90 >> 0x5f,0) & 1) != 0) || auVar90[0xf] < '\0') {
    av_log(param_1,0x10,&UNK_0059d296);
    return 0xffffffea;
  }
  uVar29 = av_image_check_size2
                     (uVar66 & 0xffffffff,uStack_d4,0x7fffffffffffffff,0xffffffff,0,param_1);
  if ((int)uVar29 < 0) {
    return uVar29;
  }
  uVar33 = (ulong)uVar5;
  uVar29 = av_image_check_size2(uVar67,uVar5,0x7fffffffffffffff,0xffffffff,0,param_1);
  if ((int)uVar29 < 0) {
    return uVar29;
  }
  uVar50 = (ulong)(int)uVar57;
  plVar36 = param_3;
  if (param_3 == (long *)0x0) {
    plVar36 = (long *)auStack_58;
  }
  plVar51 = param_2;
  if (param_2 == (long *)0x0) {
    plVar51 = (long *)auStack_58;
  }
  uVar47 = uVar66 & 0xffffffff;
  uVar37 = ((uVar67 >> 1) + uVar47 * 0x10000) / uVar50;
  uVar48 = (ulong)uStack_d4;
  uVar38 = (ulong)(uVar5 >> 1) + uVar48 * 0x10000;
  uVar39 = uVar38 / uVar33;
  uVar30 = av_get_bits_per_pixel(lVar35,uVar50,uVar38 % uVar33);
  *(undefined4 *)(param_1 + 0xd8) = uVar30;
  uVar30 = av_get_bits_per_pixel(lVar34);
  *(undefined4 *)(param_1 + 0xdc) = uVar30;
  *(undefined8 *)(param_1 + 0xbe20) = 0x4000400040004;
  if ((plVar51[1] == 0) || (bVar7 = true, *(int *)(plVar51[1] + 8) < 2)) {
    plVar44 = param_2;
    if (param_2 == (long *)0x0) {
      plVar44 = (long *)auStack_58;
    }
    if ((plVar44[3] == 0) || (bVar7 = true, *(int *)(plVar44[3] + 8) < 2)) {
      plVar44 = param_3;
      if (param_3 == (long *)0x0) {
        plVar44 = (long *)auStack_58;
      }
      if ((plVar44[1] == 0) || (bVar7 = true, *(int *)(plVar44[1] + 8) < 2)) {
        plVar44 = param_3;
        if (param_3 == (long *)0x0) {
          plVar44 = (long *)auStack_58;
        }
        if (plVar44[3] == 0) {
          bVar7 = false;
        }
        else {
          bVar7 = 1 < *(int *)(plVar44[3] + 8);
        }
      }
    }
  }
  if ((*plVar51 == 0) || (bVar8 = true, *(int *)(*plVar51 + 8) < 2)) {
    plVar44 = param_2;
    if (param_2 == (long *)0x0) {
      plVar44 = (long *)auStack_58;
    }
    if (((plVar44[2] == 0) || (bVar8 = true, *(int *)(plVar44[2] + 8) < 2)) &&
       ((*plVar36 == 0 || (bVar8 = true, *(int *)(*plVar36 + 8) < 2)))) {
      plVar44 = param_3;
      if (param_3 == (long *)0x0) {
        plVar44 = (long *)auStack_58;
      }
      if (plVar44[2] == 0) {
        bVar8 = false;
      }
      else {
        bVar8 = 1 < *(int *)(plVar44[2] + 8);
      }
    }
  }
  av_pix_fmt_get_chroma_sub_sample(uVar25,param_1 + 0xe8,(int *)(param_1 + 0xec));
  av_pix_fmt_get_chroma_sub_sample(uVar46,param_1 + 0xf0,param_1 + 0xf4);
  *(int *)(param_1 + 0xcfd4) = 1 << (*(byte *)(param_1 + 0xf4) & 0x1f);
  lVar40 = av_pix_fmt_desc_get(uVar46);
  if (lVar40 != 0) {
    if (((uVar63 >> 0xd & 1) == 0 & (uVar64 - 9 < 2 | *(byte *)(lVar40 + 0x10) >> 5)) == 1) {
      if ((uVar42 & 1) != 0) {
        av_log(param_1,0x30,&UNK_00598811);
        uVar63 = uVar63 | 0x2000;
        *(uint *)(param_1 + 0x10) = uVar63;
      }
      if ((((*(int *)(param_1 + 0xe8) == 0) && (*(int *)(param_1 + 0xec) == 0)) &&
          (*(int *)(param_1 + 0x2c) != 2)) && ((*(byte *)(param_1 + 0x10) & 1) == 0)) {
        av_log(param_1,0x30,&UNK_005ae6f6);
        uVar63 = uVar63 | 0x2000;
        *(uint *)(param_1 + 0x10) = uVar63;
      }
    }
    uVar29 = *(uint *)(param_1 + 0x2c);
    if ((uVar29 == 1) && ((uVar63 & 0x800000) != 0)) {
      uVar29 = 3;
      *(undefined4 *)(param_1 + 0x2c) = 3;
    }
    if ((uVar64 < 0x17) && ((0x5a0000U >> (uVar64 & 0x1f) & 1) != 0)) {
      if (uVar29 == 1) {
        uVar29 = ((uVar63 >> 0xd & 1) != 0) + 2;
        *(uint *)(param_1 + 0x2c) = uVar29;
      }
      if ((uVar63 >> 0xd & 1) == 0) {
        if ((5 < uVar29) || ((0x39U >> (uVar29 & 0x1f) & 1) == 0)) goto code_r0x00455339;
        uVar41 = av_get_pix_fmt_name(uVar46);
        av_log(param_1,0x30,&UNK_0058c898,uVar41);
        uVar63 = uVar63 | 0x2000;
        *(uint *)(param_1 + 0x10) = uVar63;
      }
      if (*(int *)(param_1 + 0x2c) == 2) {
        uVar41 = av_get_pix_fmt_name(uVar46);
        av_log(param_1,0x30,&UNK_005a09ce,uVar41);
        *(undefined4 *)(param_1 + 0x2c) = 3;
      }
    }
code_r0x00455339:
    lVar40 = av_pix_fmt_desc_get(uVar46);
    if (lVar40 == 0) {
code_r0x004569cc:
      puVar49 = &UNK_00599b98;
      puVar55 = &UNK_005a9d1d;
      uVar41 = 0x3a4;
      goto code_r0x004569eb;
    }
    if (((~*(uint *)(lVar40 + 0x10) & 0x30) == 0) && ((uVar63 & 0x2000) == 0)) {
      uVar41 = av_get_pix_fmt_name(uVar46);
      av_log(param_1,0x30,&UNK_00596652,uVar41);
      uVar63 = uVar63 | 0x2000;
      *(uint *)(param_1 + 0x10) = uVar63;
code_r0x00455399:
      lVar40 = av_pix_fmt_desc_get(uVar46);
      if (lVar40 == 0) goto code_r0x004569ab;
      if ((0xfffffffd < uVar64 - 0xb) || ((*(ulong *)(lVar40 + 0x10) & 0x20) != 0)) {
        lVar40 = av_pix_fmt_desc_get(uVar46);
        if (lVar40 == 0) goto code_r0x004569cc;
        if ((~*(uint *)(lVar40 + 0x10) & 0x30) != 0) {
          auVar90._8_8_ = 0;
          auVar90._0_8_ = _UNK_005e4678;
          auVar16 = vpmovsxbd_avx2(auVar90);
          auVar15 = vpcmpeqd_avx2(auVar81._0_32_,auVar81._0_32_);
          uVar29 = uVar64 & 0xfffffffd;
          auVar75 = vpermd_avx2(auVar16,ZEXT832(uVar46));
          auVar16._0_4_ = auVar75._0_4_ + _UNK_005e2a60;
          auVar16._4_4_ = auVar75._4_4_ + _UNK_005e2a64;
          auVar16._8_4_ = auVar75._8_4_ + _UNK_005e2a68;
          auVar16._12_4_ = auVar75._12_4_ + _UNK_005e2a6c;
          auVar16._16_4_ = auVar75._16_4_ + _UNK_005e2a70;
          auVar16._20_4_ = auVar75._20_4_ + _UNK_005e2a74;
          auVar16._24_4_ = auVar75._24_4_ + _UNK_005e2a78;
          auVar16._28_4_ = auVar75._28_4_ + _UNK_005e2a7c;
          auVar75._0_8_ = CONCAT44(uVar64,uVar64) & 0xfffffffdfffffffd;
          auVar75._8_4_ = uVar29;
          auVar75._12_4_ = uVar29;
          auVar75._16_4_ = uVar29;
          auVar75._20_4_ = uVar29;
          auVar75._24_4_ = uVar29;
          auVar75._28_4_ = uVar29;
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
            uVar41 = av_get_pix_fmt_name(uVar46);
            av_log(param_1,0x18,&UNK_005afcd1,uVar41);
            uVar63 = uVar63 & 0xffffdfff;
            *(uint *)(param_1 + 0x10) = uVar63;
          }
        }
      }
    }
    else if ((uVar63 >> 0xd & 1) != 0) goto code_r0x00455399;
    lVar40 = av_pix_fmt_desc_get(uVar46);
    if (lVar40 != 0) {
      if (((uVar63 >> 0xd & 1) == 0) && (uVar64 - 9 < 2 || (*(byte *)(lVar40 + 0x10) & 0x20) != 0))
      {
        *(undefined4 *)(param_1 + 0xf0) = 1;
      }
      uVar29 = uVar63 >> 0x10 & 3;
      *(uint *)(param_1 + 0xf8) = uVar29;
      *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + uVar29;
      lVar40 = av_pix_fmt_desc_get(uVar25);
      if (lVar40 != 0) {
        uVar29 = uVar25 - 9;
        if ((uVar29 < 2 || (*(byte *)(lVar40 + 0x10) & 0x20) != 0) &&
           ((uVar63 & 0x4000) == 0 && (uVar66 & 1) == 0)) {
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
            if (((uVar63 & 1) != 0) ||
               (uVar57 >> (*(byte *)(param_1 + 0xf0) & 0x1f) <= ((uint)(uVar68 >> 1) & 0x7fffffff)))
            {
              *(undefined4 *)(param_1 + 0xe8) = 1;
            }
          }
        }
        auVar90 = vpsubd_avx((undefined1  [16])0x0,auVar74);
        auVar90 = vpsravd_avx2(auVar90,*(undefined1 (*) [16])(param_1 + 0xe8));
        auVar90 = vpsubd_avx((undefined1  [16])0x0,auVar90);
        *(undefined1 (*) [16])(param_1 + 0xb8) = auVar90;
        lVar40 = av_calloc(uStack_d8 * 4 + 0xba & 0xffffffe0,1);
        *(long *)(param_1 + 0xde8) = lVar40;
        if (lVar40 == 0) {
          return 0xfffffff4;
        }
        iVar27 = *(int *)(lVar34 + 0x28);
        if (iVar27 < 9) {
          iVar27 = 8;
        }
        *(int *)(param_1 + 0xe4) = iVar27;
        iVar27 = 8;
        if (8 < *(int *)(lVar35 + 0x28)) {
          iVar27 = *(int *)(lVar35 + 0x28);
        }
        *(int *)(param_1 + 0xe0) = iVar27;
        lVar40 = av_pix_fmt_desc_get(uVar25);
        if (lVar40 != 0) {
          if ((uVar29 < 3) || ((*(ulong *)(lVar40 + 0x10) & 0x20) != 0)) {
            *(undefined4 *)(param_1 + 0xe4) = 0x10;
          }
          iVar27 = *(int *)(param_1 + 0xe0);
          if (((uVar26 & 2) == 0) || (0xe < iVar27 || *(int *)(param_1 + 0xe4) != 8)) {
code_r0x00455796:
            *(undefined4 *)(param_1 + 0xe60) = 0;
          }
          else {
            if (((uVar42 & 0x1f) == 0 && uStack_d8 <= uVar57) &&
               (*(int *)(param_1 + 0xb8) <= *(int *)(param_1 + 0xc0))) {
              bVar70 = (uVar66 & 0xf) == 0;
            }
            else {
              bVar70 = false;
            }
            *(uint *)(param_1 + 0xe60) = (uint)bVar70;
            if ((((bVar70 == false && uStack_d8 <= uVar57) && ((~uVar63 & 0x1001) == 0)) &&
                (*(int *)(param_1 + 0xb8) <= *(int *)(param_1 + 0xc0))) && ((uVar66 & 0xf) == 0)) {
              av_log(param_1,0x20,&UNK_0058c8f3);
            }
            if (bVar8) goto code_r0x00455796;
            lVar40 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x48));
            if (lVar40 == 0) {
              puVar49 = &UNK_00599b98;
              puVar55 = &UNK_005a9d1d;
              uVar41 = 0x2fb;
              goto code_r0x004569eb;
            }
            if (0xfffffff9 < *(int *)(lVar40 + 0x28) - 0xfU) goto code_r0x00455796;
            lVar40 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x48));
            if (lVar40 == 0) {
              puVar49 = &UNK_00599b98;
              puVar55 = &UNK_005a9d1d;
              uVar41 = 0x2ed;
              goto code_r0x004569eb;
            }
            if (*(int *)(lVar40 + 0x28) == 0x10) goto code_r0x00455796;
            iVar45 = *(int *)(param_1 + 0x48);
            lVar40 = av_pix_fmt_desc_get(iVar45);
            if (lVar40 == 0) goto code_r0x004569ab;
            if ((0xfffffffd < iVar45 - 0xbU) || ((*(ulong *)(lVar40 + 0x10) & 0x20) != 0))
            goto code_r0x00455796;
          }
          iVar45 = *(int *)(param_1 + 0xc0);
          lVar52 = (long)*(int *)(param_1 + 0xb8) * 0x10000;
          uVar42 = ((iVar45 >> 1) + lVar52) / (long)iVar45;
          iVar31 = *(int *)(param_1 + 0xc4);
          lVar40 = (long)(iVar31 >> 1) + (long)*(int *)(param_1 + 0xbc) * 0x10000;
          uVar38 = lVar40 / (long)iVar31;
          lVar40 = lVar40 % (long)iVar31;
          if ((uVar63 & 1) != 0) {
            if (*(int *)(param_1 + 0xe60) == 0) {
              if (((uVar26 & 1) != 0) && (*(int *)(param_1 + 0xe0) < 0xf)) {
                lVar54 = (long)iVar45 + -2;
                lVar52 = lVar52 + -0x20000;
                uVar37 = ((long)(int)uStack_d8 * 0x10000 + -0x20000) / (long)(int)(uVar57 - 2) -
                         0x14;
                lVar40 = lVar52 % lVar54;
                uVar42 = lVar52 / lVar54 - 0x14;
              }
            }
            else {
              uVar37 = uVar37 + 1;
              uVar42 = uVar42 + 1;
            }
          }
          auVar72._8_8_ = 0;
          auVar72._0_8_ = uVar39;
          auVar73._8_8_ = 0;
          auVar73._0_8_ = uVar37;
          auVar90 = vpunpcklqdq_avx(auVar73,auVar72);
          auVar74._8_8_ = 0;
          auVar74._0_8_ = uVar38;
          auVar79._8_8_ = 0;
          auVar79._0_8_ = uVar42;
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
          *(int *)(param_1 + 200) = (int)uVar37;
          *(int *)(param_1 + 0xd0) = (int)uVar39;
          *(int *)(param_1 + 0xcc) = (int)uVar42;
          *(int *)(param_1 + 0xd4) = (int)uVar38;
          *(undefined8 *)(param_1 + 0x1a0) = 0x400199999999999a;
          if (((!bVar71 || !bVar19) && (*(int *)(param_1 + 0x34) != 0)) &&
             (uVar64 != 0x69 || uVar25 != 0x69)) {
            *(undefined8 *)(param_1 + 0x120) = 0;
            uVar26 = av_image_alloc(param_1 + 0x158,param_1 + 0x138,uVar66 & 0xffffffff,uStack_d4,
                                    0x69,0x40);
            if ((int)uVar26 < 0) {
              return uVar26;
            }
            lVar34 = param_1 + 0x18;
            lVar35 = alloc_set_opts(uVar66 & 0xffffffff,uStack_d4,uVar25,uVar66 & 0xffffffff,
                                    uStack_d4,0x69,uVar63,lVar34);
            *(long *)(param_1 + 0x120) = lVar35;
            if (lVar35 == 0) {
              return 0xfffffff4;
            }
            *(undefined8 *)(lVar35 + 0x58) = *(undefined8 *)(param_1 + 0x58);
            uVar26 = sws_init_context(lVar35,0,0);
            if ((int)uVar26 < 0) {
              return uVar26;
            }
            lVar35 = sws_getContext(uVar68,uStack_d4,0x69,uVar67,uVar33,0x69,uVar63,plVar51,plVar36,
                                    lVar34);
            *(long *)(param_1 + 0x128) = lVar35;
            if (lVar35 == 0) {
              return 0xfffffff4;
            }
            *(undefined4 *)(lVar35 + 0x1a8) = 1;
            uVar41 = alloc_gamma_tbl(*(undefined8 *)(param_1 + 0x1a0));
            *(undefined8 *)(lVar35 + 0x1b0) = uVar41;
            lVar40 = alloc_gamma_tbl(_UNK_005e42f8 / *(double *)(param_1 + 0x1a0));
            *(long *)(lVar35 + 0x1b8) = lVar40;
            if (lVar40 == 0) {
              return 0xfffffff4;
            }
            if (*(long *)(lVar35 + 0x1b0) == 0) {
              return 0xfffffff4;
            }
            ff_free_filters(lVar35);
            uVar26 = ff_init_filters(lVar35);
            if ((int)uVar26 < 0) {
              sws_freeContext(*(undefined8 *)(param_1 + 0x128));
              *(undefined8 *)(param_1 + 0x128) = 0;
              return uVar26;
            }
            *(undefined8 *)(param_1 + 0x130) = 0;
            if (uVar64 == 0x69) {
              return 0;
            }
            uVar26 = av_image_alloc(param_1 + 0x178,param_1 + 0x148,uVar67,uVar33,0x69,0x40);
            if ((int)uVar26 < 0) {
              return uVar26;
            }
            lVar34 = alloc_set_opts(uVar67,uVar33,0x69,uVar67,uVar33,uVar46,uVar63,lVar34);
            *(long *)(param_1 + 0x130) = lVar34;
            if (lVar34 != 0) {
              *(undefined8 *)(lVar34 + 0x60) = *(undefined8 *)(param_1 + 0x60);
              uVar63 = sws_init_context(lVar34,0,0);
              if (-1 < (int)uVar63) {
                return 0;
              }
              return uVar63;
            }
            return 0xfffffff4;
          }
          lVar40 = av_pix_fmt_desc_get(uVar25,uVar42,lVar40);
          if (lVar40 == 0) {
            puVar49 = &UNK_00599b98;
            puVar55 = &UNK_005a9d1d;
            uVar41 = 0x329;
            goto code_r0x004569eb;
          }
          if ((((*(byte *)(lVar40 + 0x10) & 10) != 0) || (uVar29 < 2)) ||
             (2 < *(byte *)(lVar40 + 8))) {
            if (*(byte *)(lVar35 + 9) == 0) {
code_r0x004559ad:
              if (*(byte *)(lVar35 + 10) != 0) {
                iVar45 = *(int *)(param_1 + 0x58);
                iVar31 = *(int *)(param_1 + 0x60);
                bVar6 = *(byte *)(lVar34 + 10);
                iVar59 = 0x80 << (bVar6 & 0x1f);
                iVar60 = iVar45 + 0x80;
                if (iVar45 < -0x200) {
                  iVar60 = iVar59;
                }
                if (iVar45 == -1) {
                  iVar60 = iVar59;
                }
                uVar29 = (uint)*(byte *)(lVar35 + 10);
                iVar59 = 0x80 << (uVar29 & 0x1f);
                iVar45 = iVar31 + 0x80;
                if (iVar31 < -0x200) {
                  iVar45 = iVar59;
                }
                if (iVar31 == -1) {
                  iVar45 = iVar59;
                }
                if ((iVar60 >> (bVar6 & 0x1f)) + -0x80 << (bVar6 & 0x1f) !=
                    (iVar45 >> (uVar29 & 0x1f)) + -0x80 << (uVar29 & 0x1f)) goto code_r0x00455a26;
              }
            }
            else {
              iVar45 = *(int *)(param_1 + 0x5c);
              iVar31 = *(int *)(param_1 + 100);
              bVar6 = *(byte *)(lVar34 + 9);
              iVar59 = 0x80 << (bVar6 & 0x1f);
              iVar60 = iVar45 + 0x80;
              if (iVar45 < -0x200) {
                iVar60 = iVar59;
              }
              if (iVar45 == -1) {
                iVar60 = iVar59;
              }
              uVar29 = (uint)*(byte *)(lVar35 + 9);
              iVar59 = 0x80 << (uVar29 & 0x1f);
              iVar45 = iVar31 + 0x80;
              if (iVar31 < -0x200) {
                iVar45 = iVar59;
              }
              if (iVar31 == -1) {
                iVar45 = iVar59;
              }
              if ((iVar60 >> (bVar6 & 0x1f)) + -0x80 << (bVar6 & 0x1f) ==
                  (iVar45 >> (uVar29 & 0x1f)) + -0x80 << (uVar29 & 0x1f)) goto code_r0x004559ad;
code_r0x00455a26:
              bVar69 = false;
            }
          }
          lVar34 = av_pix_fmt_desc_get(uVar25);
          iVar45 = _UNK_005e4bec;
          fVar24 = _UNK_005e4bb0;
          if (lVar34 == 0) {
code_r0x00456bbb:
            puVar49 = &UNK_00599b98;
            puVar55 = &UNK_005a9d1d;
            uVar41 = 0x360;
            goto code_r0x004569eb;
          }
          if ((*(byte *)(lVar34 + 0x11) & 1) != 0) {
            if (((bVar69) && (uVar64 < 0x24)) && ((0x800000005U >> (uVar46 & 0x3f) & 1) != 0))
            goto code_r0x00455ae7;
            lVar34 = av_pix_fmt_desc_get(uVar25);
            if (lVar34 == 0) {
              puVar49 = &UNK_00599b98;
              puVar55 = &UNK_005a9d1d;
              uVar41 = 0x367;
              goto code_r0x004569eb;
            }
            uVar30 = 2;
            if (*(int *)(lVar34 + 0x3c) == 8) {
              uVar30 = 0x23;
            }
            uVar26 = av_image_alloc(param_1 + 0x158,param_1 + 0x138,uVar66 & 0xffffffff,uStack_d4,
                                    uVar30,0x40);
            if ((int)uVar26 < 0) {
              return uVar26;
            }
            lVar34 = sws_getContext(uVar66 & 0xffffffff,uStack_d4,uVar25,uVar66 & 0xffffffff,
                                    uStack_d4,uVar30,uVar63,plVar51,0,param_1 + 0x18);
            *(long *)(param_1 + 0x120) = lVar34;
            if (lVar34 == 0) {
              return 0xfffffff4;
            }
            uVar66 = uVar66 & 0xffffffff;
code_r0x00455d18:
            lVar34 = alloc_set_opts(uVar66,uStack_d4,uVar30,uVar67,uVar33,uVar46,uVar63,
                                    param_1 + 0x18);
            *(long *)(param_1 + 0x128) = lVar34;
            if (lVar34 == 0) {
              return 0xfffffff4;
            }
            uVar41 = *(undefined8 *)(param_1 + 0x60);
            plVar51 = (long *)0x0;
code_r0x00455d40:
            *(undefined8 *)(lVar34 + 0x60) = uVar41;
            uVar63 = sws_init_context(lVar34,plVar51,plVar36);
            return (int)uVar63 >> 0x1f & uVar63;
          }
          if ((bVar69) && (uVar64 == 0xb7 && *(int *)(param_1 + 0xe4) == 8)) {
            lVar34 = 0;
            auVar16 = _UNK_005e1360;
            do {
              auVar15 = vcvtdq2ps_avx(auVar16);
              auVar18._0_4_ = auVar16._0_4_ + iVar45;
              auVar18._4_4_ = auVar16._4_4_ + iVar45;
              auVar18._8_4_ = auVar16._8_4_ + iVar45;
              auVar18._12_4_ = auVar16._12_4_ + iVar45;
              auVar18._16_4_ = auVar16._16_4_ + iVar45;
              auVar18._20_4_ = auVar16._20_4_ + iVar45;
              auVar18._24_4_ = auVar16._24_4_ + iVar45;
              auVar18._28_4_ = auVar16._28_4_ + iVar45;
              pfVar4 = (float *)(param_1 + 0x9e0 + lVar34 * 4);
              *pfVar4 = auVar15._0_4_ * fVar24;
              pfVar4[1] = auVar15._4_4_ * fVar24;
              pfVar4[2] = auVar15._8_4_ * fVar24;
              pfVar4[3] = auVar15._12_4_ * fVar24;
              pfVar4[4] = auVar15._16_4_ * fVar24;
              pfVar4[5] = auVar15._20_4_ * fVar24;
              pfVar4[6] = auVar15._24_4_ * fVar24;
              pfVar4[7] = auVar15._28_4_ * fVar24;
              lVar34 = lVar34 + 8;
              auVar16 = auVar18;
            } while (lVar34 != 0x100);
          }
code_r0x00455ae7:
          lVar34 = av_pix_fmt_desc_get(uVar25);
          if (lVar34 == 0) goto code_r0x00456c03;
          if ((*(byte *)(lVar34 + 0x11) & 2) != 0) {
            lVar34 = av_pix_fmt_desc_get(uVar25);
            if (lVar34 == 0) goto code_r0x004569ab;
            if (((uVar25 - 0xb < 0xfffffffe) && ((*(ulong *)(lVar34 + 0x10) & 0x20) == 0)) &&
               ((!bVar69 || ((uVar64 != uVar25 && (uVar64 != 8 || uVar25 != 0xb7)))))) {
              *(undefined4 *)(param_1 + 0xe4) = 0x10;
            }
          }
          lVar34 = av_pix_fmt_desc_get(uVar25);
          if (lVar34 == 0) goto code_r0x00456b97;
          if ((uVar25 == 0xb) || ((*(byte *)(lVar34 + 0x10) & 0x80) != 0)) {
            lVar34 = av_pix_fmt_desc_get(uVar46);
            if (lVar34 == 0) goto code_r0x00456b97;
            if (((((uVar64 != 0xb) && ((*(byte *)(lVar34 + 0x10) & 0x80) == 0)) &&
                 (uVar29 = alphaless_fmt(uVar25), uVar29 != 0xffffffff)) &&
                (*(int *)(param_1 + 0x30) != 0)) &&
               (((!bVar69 || ((bVar8 || bVar7) || uVar64 != uVar29)) ||
                (*(int *)(param_1 + 0x50) != *(int *)(param_1 + 0x54))))) {
              *(undefined4 *)(param_1 + 0x198) = 1;
              uVar26 = av_image_alloc(param_1 + 0x158,param_1 + 0x138,uVar66 & 0xffffffff,uStack_d4,
                                      uVar29,0x40);
              if ((int)uVar26 < 0) {
                return uVar26;
              }
              lVar34 = alloc_set_opts(uVar66 & 0xffffffff,uStack_d4,uVar25,uVar66 & 0xffffffff,
                                      uStack_d4,uVar29,uVar63,param_1 + 0x18);
              *(long *)(param_1 + 0x120) = lVar34;
              if (lVar34 == 0) {
                return 0xffffffea;
              }
              *(undefined4 *)(lVar34 + 0x30) = *(undefined4 *)(param_1 + 0x30);
              uVar26 = sws_init_context(lVar34,0,0);
              if ((int)uVar26 < 0) {
                return uVar26;
              }
              lVar34 = alloc_set_opts(uVar68,uStack_d4,uVar29,uVar67,uVar33,uVar46,uVar63,
                                      param_1 + 0x18);
              *(long *)(param_1 + 0x128) = lVar34;
              if (lVar34 == 0) {
                return 0xffffffea;
              }
              uVar41 = *(undefined8 *)(param_1 + 0x58);
              *(undefined8 *)(lVar34 + 0x50) = *(undefined8 *)(param_1 + 0x50);
              *(undefined8 *)(lVar34 + 0x58) = uVar41;
              uVar41 = *(undefined8 *)(param_1 + 0x60);
              goto code_r0x00455d40;
            }
          }
          if ((!bVar8 && !bVar7) && bVar69 == true) {
            if (*(int *)(param_1 + 0x30) != 0) {
              lVar34 = av_pix_fmt_desc_get(uVar25);
              if (lVar34 == 0) goto code_r0x00456b97;
              if ((uVar25 == 0xb) || ((*(byte *)(lVar34 + 0x10) & 0x80) != 0)) {
                if (*(int *)(param_1 + 0x50) != *(int *)(param_1 + 0x54)) {
                  lVar34 = av_pix_fmt_desc_get(uVar46);
                  if (lVar34 == 0) goto code_r0x004569ab;
                  if ((uVar64 - 0xb < 0xfffffffe) && ((*(ulong *)(lVar34 + 0x10) & 0x20) == 0))
                  goto code_r0x00455fc6;
                }
                uVar29 = alphaless_fmt(uVar25);
                if (uVar29 == uVar64) {
                  *(code **)(param_1 + 0xb0) = ff_sws_alphablendaway;
                  if ((uVar63 >> 0xc & 1) == 0) {
                    return 0;
                  }
                  uVar41 = av_get_pix_fmt_name(uVar25);
                  uVar43 = av_get_pix_fmt_name(uVar46);
                  puVar49 = &UNK_0059e357;
                  goto code_r0x0045629a;
                }
              }
            }
code_r0x00455fc6:
            if (*(int *)(param_1 + 0x50) != *(int *)(param_1 + 0x54)) {
              lVar34 = av_pix_fmt_desc_get(uVar46);
              if (lVar34 == 0) goto code_r0x004569ab;
              if ((uVar64 - 0xb < 0xfffffffe) && ((*(ulong *)(lVar34 + 0x10) & 0x20) == 0)) {
                lVar34 = av_pix_fmt_desc_get(uVar25);
                if (lVar34 == 0) {
code_r0x00456c03:
                  puVar49 = &UNK_00599b98;
                  puVar55 = &UNK_005a9d1d;
                  uVar41 = 0x376;
                  goto code_r0x004569eb;
                }
                if ((*(byte *)(lVar34 + 0x11) & 2) == 0) {
                  lVar34 = av_pix_fmt_desc_get(uVar46);
                  if (lVar34 == 0) goto code_r0x00456c03;
                  if ((*(byte *)(lVar34 + 0x11) & 2) == 0) {
                    lVar34 = av_pix_fmt_desc_get(uVar25);
                    if (lVar34 == 0) goto code_r0x00456bbb;
                    if ((*(byte *)(lVar34 + 0x11) & 1) == 0) goto code_r0x00456066;
                  }
                }
              }
            }
            ff_get_unscaled_swscale(param_1);
            if (*(long *)(param_1 + 0xb0) != 0) {
              if ((uVar63 >> 0xc & 1) == 0) {
                return 0;
              }
              uVar41 = av_get_pix_fmt_name(uVar25);
              uVar43 = av_get_pix_fmt_name(uVar46);
              puVar49 = &UNK_0058ed22;
code_r0x0045629a:
              av_log(param_1,0x20,puVar49,uVar41,uVar43);
              return 0;
            }
          }
code_r0x00456066:
          if (((uVar63 & 1) == 0) || (*(int *)(param_1 + 0xe60) == 0)) {
            iVar45 = (uVar26 & 1) * 3 + 1;
            uVar29 = initFilter(param_1 + 0xdf8,param_1 + 0xe18,param_1 + 0xe38,
                                *(undefined4 *)(param_1 + 200),uVar68,uVar67,iVar45,0x4000,uVar65,
                                uVar63,uVar26,*plVar51,*plVar36,param_1 + 0x18,0x80,0x80);
            if (-1 < (int)uVar29) {
              iVar31 = ff_shuffle_filter_coefficients
                                 (param_1,*(undefined8 *)(param_1 + 0xe18),
                                  *(undefined4 *)(param_1 + 0xe38),*(undefined8 *)(param_1 + 0xdf8),
                                  uVar67);
              if (iVar31 < 0) {
                return 0xfffffff4;
              }
              iVar31 = *(int *)(param_1 + 0x5c);
              plVar44 = param_2;
              if (param_2 == (long *)0x0) {
                plVar44 = (long *)auStack_58;
              }
              plVar61 = param_3;
              if (param_3 == (long *)0x0) {
                plVar61 = (long *)auStack_58;
              }
              iVar59 = 0x80 << (*(byte *)(param_1 + 0xe8) & 0x1f);
              iVar60 = iVar31 + 0x80;
              if (iVar31 < -0x200) {
                iVar60 = iVar59;
              }
              if (iVar31 == -1) {
                iVar60 = iVar59;
              }
              iVar31 = *(int *)(param_1 + 100);
              iVar58 = 0x80 << (*(byte *)(param_1 + 0xf0) & 0x1f);
              iVar59 = iVar31 + 0x80;
              if (iVar31 < -0x200) {
                iVar59 = iVar58;
              }
              if (iVar31 == -1) {
                iVar59 = iVar58;
              }
              uVar29 = initFilter(param_1 + 0xe00,param_1 + 0xe20,param_1 + 0xe3c,
                                  *(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(param_1 + 0xb8),
                                  *(undefined4 *)(param_1 + 0xc0),iVar45,0x4000,uVar32,uVar63,uVar26
                                  ,plVar44[2],plVar61[2],param_1 + 0x18,
                                  iVar60 >> (*(byte *)(param_1 + 0xe8) & 0x1f),
                                  iVar59 >> (*(byte *)(param_1 + 0xf0) & 0x1f));
              if (-1 < (int)uVar29) {
                iVar45 = ff_shuffle_filter_coefficients
                                   (param_1,*(undefined8 *)(param_1 + 0xe20),
                                    *(undefined4 *)(param_1 + 0xe3c),
                                    *(undefined8 *)(param_1 + 0xe00),*(undefined4 *)(param_1 + 0xc0)
                                   );
                if (iVar45 < 0) {
                  return 0xfffffff4;
                }
                goto code_r0x004566e4;
              }
            }
code_r0x0045658b:
            if (uVar29 != 0xffffcfc7) {
              return uVar29;
            }
            lVar34 = av_pix_fmt_desc_get(uVar25);
            if (lVar34 != 0) {
              uVar30 = 0x21;
              if ((uVar25 != 0xb) && (uVar30 = 0x21, -1 < (char)*(undefined8 *)(lVar34 + 0x10))) {
                uVar30 = 0;
              }
              if (uVar48 * uVar47 < uVar50 * uVar33 * 4 ||
                  uVar48 * uVar47 + uVar50 * uVar33 * -4 == 0) {
                return 0xffffffea;
              }
              uVar64 = (uint)SQRT((double)(long)(uVar50 * uVar47));
              uVar28 = (uint)SQRT((double)(long)(uVar33 * uVar48));
              uVar26 = av_image_alloc(param_1 + 0x158,param_1 + 0x138,uVar64,uVar28,uVar30,0x40);
              if ((int)uVar26 < 0) {
                return uVar26;
              }
              lVar34 = alloc_set_opts(uVar68,uStack_d4,uVar25,uVar64,uVar28,uVar30,uVar63,
                                      param_1 + 0x18);
              *(long *)(param_1 + 0x120) = lVar34;
              if (lVar34 == 0) {
                return 0xfffffff4;
              }
              *(undefined8 *)(lVar34 + 0x58) = *(undefined8 *)(param_1 + 0x58);
              uVar26 = sws_init_context(lVar34,plVar51,0);
              if ((int)uVar26 < 0) {
                return uVar26;
              }
              uVar66 = (ulong)uVar64;
              uStack_d4 = uVar28;
              goto code_r0x00455d18;
            }
          }
          else {
            uVar30 = ff_init_hscaler_mmxext(uVar67,*(undefined4 *)(param_1 + 200),0,0,0,8);
            *(undefined4 *)(param_1 + 0xe48) = uVar30;
            uVar30 = ff_init_hscaler_mmxext
                               (*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xcc),0,0,
                                0,4);
            *(undefined4 *)(param_1 + 0xe4c) = uVar30;
            uVar41 = ff_sws_jit_alloc((long)*(int *)(param_1 + 0xe48));
            *(undefined8 *)(param_1 + 0xe50) = uVar41;
            lVar34 = ff_sws_jit_alloc((long)*(int *)(param_1 + 0xe4c));
            *(long *)(param_1 + 0xe58) = lVar34;
            if ((*(long *)(param_1 + 0xe50) == 0) || (lVar34 == 0)) {
              av_log(param_1,0x10,&UNK_005a9da1);
              return 0xfffffff4;
            }
            auVar90 = av_calloc((int)(uVar67 >> 3) + 8,2);
            *(long *)(param_1 + 0xdf8) = auVar90._0_8_;
            if (auVar90._0_8_ == 0) {
              return 0xfffffff4;
            }
            iVar45 = *(int *)(param_1 + 0xc0);
            iVar31 = iVar45 + 3;
            if (-1 < iVar45) {
              iVar31 = iVar45;
            }
            iVar45 = (iVar31 >> 2) + 8;
            lVar34 = av_calloc((long)iVar45,2,auVar90._8_8_,iVar45);
            *(long *)(param_1 + 0xe00) = lVar34;
            if (lVar34 == 0) {
              return 0xfffffff4;
            }
            auVar90 = av_calloc((int)(uVar67 >> 4) + 8,4);
            *(long *)(param_1 + 0xe18) = auVar90._0_8_;
            if (auVar90._0_8_ == 0) {
              return 0xfffffff4;
            }
            iVar45 = *(int *)(param_1 + 0xc0);
            iVar31 = iVar45 + 7;
            if (-1 < iVar45) {
              iVar31 = iVar45;
            }
            iVar45 = (iVar31 >> 3) + 8;
            lVar34 = av_calloc((long)iVar45,4,auVar90._8_8_,iVar45);
            *(long *)(param_1 + 0xe20) = lVar34;
            if (lVar34 == 0) {
              return 0xfffffff4;
            }
            ff_init_hscaler_mmxext
                      (uVar67,*(undefined4 *)(param_1 + 200),*(undefined8 *)(param_1 + 0xe50),
                       *(undefined8 *)(param_1 + 0xdf8),*(undefined8 *)(param_1 + 0xe18),8);
            ff_init_hscaler_mmxext
                      (*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xcc),
                       *(undefined8 *)(param_1 + 0xe58),*(undefined8 *)(param_1 + 0xe00),
                       *(undefined8 *)(param_1 + 0xe20),4);
            uVar29 = ff_sws_jit_protect(*(undefined8 *)(param_1 + 0xe50),
                                        (long)*(int *)(param_1 + 0xe48));
            if (((int)uVar29 < 0) ||
               (uVar29 = ff_sws_jit_protect(*(undefined8 *)(param_1 + 0xe58),
                                            (long)*(int *)(param_1 + 0xe4c)), (int)uVar29 < 0)) {
              av_log(param_1,0x10,&UNK_005a1cb8);
              goto code_r0x0045658b;
            }
code_r0x004566e4:
            uStack_118 = uVar26 & 1;
            plVar44 = param_3;
            if (param_3 == (long *)0x0) {
              plVar44 = (long *)auStack_58;
            }
            uVar29 = initFilter(param_1 + 0xe08,param_1 + 0xe28,param_1 + 0xe40,
                                *(undefined4 *)(param_1 + 0xd0),uStack_d4,uVar33,uStack_118 + 1,
                                0x1000,uVar65,uVar63,uVar26,plVar51[1],plVar44[1],param_1 + 0x18,
                                0x80,0x80);
            if (((int)uVar29 < 0) && (uVar29 != 0xffffcfc7)) goto code_r0x0045658b;
            if (param_2 == (long *)0x0) {
              param_2 = (long *)auStack_58;
            }
            iVar45 = *(int *)(param_1 + 0x58);
            if (param_3 == (long *)0x0) {
              param_3 = (long *)auStack_58;
            }
            iVar60 = 0x80 << (*(byte *)(param_1 + 0xec) & 0x1f);
            iVar31 = iVar45 + 0x80;
            if (iVar45 < -0x200) {
              iVar31 = iVar60;
            }
            iVar59 = *(int *)(param_1 + 0x60);
            if (iVar45 == -1) {
              iVar31 = iVar60;
            }
            iVar60 = 0x80 << (*(byte *)(param_1 + 0xf4) & 0x1f);
            iVar45 = iVar59 + 0x80;
            if (iVar59 < -0x200) {
              iVar45 = iVar60;
            }
            if (iVar59 == -1) {
              iVar45 = iVar60;
            }
            uVar32 = initFilter(param_1 + 0xe10,param_1 + 0xe30,param_1 + 0xe44,
                                *(undefined4 *)(param_1 + 0xd4),*(undefined4 *)(param_1 + 0xbc),
                                *(undefined4 *)(param_1 + 0xc4),uStack_118 + 1,0x1000,uVar32,uVar63,
                                uVar26,param_2[3],param_3[3],param_1 + 0x18,
                                iVar31 >> (*(byte *)(param_1 + 0xec) & 0x1f),
                                iVar45 >> (*(byte *)(param_1 + 0xf4) & 0x1f));
            uVar65 = 0xffffcfc7;
            if ((int)uVar32 < 0) {
              uVar65 = uVar32;
            }
            bVar71 = uVar29 == 0xffffcfc7;
            uVar29 = uVar65;
            if ((bVar71) || ((int)uVar32 < 0)) goto code_r0x0045658b;
            lVar34 = 0x13a8;
            iVar27 = (uVar57 * 2 + 0x51 & 0xfffffff0) << (iVar27 == 0x10);
            do {
              lVar35 = av_calloc((long)*(int *)(param_1 + 0x40) + 3,4);
              *(long *)(param_1 + lVar34 * 8) = lVar35;
              if (lVar35 == 0) {
                return 0xfffffff4;
              }
              lVar34 = lVar34 + 1;
            } while (lVar34 != 0x13ac);
            iVar45 = *(int *)(param_1 + 0x48);
            lVar34 = av_pix_fmt_desc_get(iVar45);
            if (lVar34 != 0) {
              if ((iVar45 == 0xb) || (uVar57 = 0, (*(byte *)(lVar34 + 0x10) & 0x80) != 0)) {
                iVar45 = *(int *)(param_1 + 0x4c);
                lVar34 = av_pix_fmt_desc_get(iVar45);
                if (lVar34 == 0) goto code_r0x00456b97;
                uVar57 = 1;
                if (iVar45 != 0xb) {
                  uVar57 = *(uint *)(lVar34 + 0x10) >> 7 & 1;
                }
              }
              *(uint *)(param_1 + 0xdf0) = uVar57;
              *(long *)(param_1 + 0xce40) =
                   (long)((int)(0x40 / (long)(int)(*(uint *)(param_1 + 0xe0) & 0xfffffff8)) +
                         (iVar27 >> 1));
              *(long *)(param_1 + 0xce48) = (long)(iVar27 + 0x10);
              if ((int)uVar5 < *(int *)(param_1 + 0xc4)) {
                puVar49 = &UNK_00597890;
                puVar55 = &UNK_00599bf0;
                uVar41 = 0x70a;
                goto code_r0x004569eb;
              }
              if ((uVar63 >> 0xc & 1) != 0) {
                lVar34 = 8;
                puVar49 = (undefined *)0x0;
                do {
                  if (uVar28 == *(uint *)(lVar34 + 0x576748)) {
                    puVar49 = *(undefined **)(scale_algorithms + lVar34);
                    break;
                  }
                  lVar34 = lVar34 + 0x18;
                } while (lVar34 != 0x110);
                puVar55 = &UNK_005931e9;
                if (puVar49 != (undefined *)0x0) {
                  puVar55 = puVar49;
                }
                uVar41 = av_get_pix_fmt_name(uVar25);
                if (uVar64 - 0x29 < 0xf) {
                  puVar49 = &UNK_00f1cc38 + *(int *)(&UNK_00f1cc38 + (ulong)(uVar64 - 0x29) * 4);
                }
                else {
                  puVar49 = &UNK_00593546;
                }
                uVar43 = av_get_pix_fmt_name(uVar46);
                av_log(param_1,0x20,&UNK_0058db2a,puVar55,uVar41,puVar49,uVar43);
                puVar49 = &UNK_005a55d5;
                if ((uVar26 & 1) == 0) {
                  puVar49 = &UNK_005a4009;
                }
                puVar55 = &UNK_0058c92d;
                if ((uVar26 & 2) == 0) {
                  puVar55 = puVar49;
                }
                av_log(param_1,0x20,&UNK_005a55d9,puVar55);
                av_log(param_1,0x28,&UNK_005ad3b5,uVar68,uStack_d4,uVar67,uVar33);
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
              uVar30 = *(undefined4 *)(param_1 + 0x4c);
              lVar34 = av_pix_fmt_desc_get(uVar30);
              if (lVar34 == 0) {
                av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x310);
                (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
                pcVar9 = (code *)invalidInstructionException();
                (*pcVar9)();
              }
              iVar27 = 1;
              if ((*(byte *)(lVar34 + 0x10) & 0x10) != 0) {
                lVar34 = av_pix_fmt_desc_get(uVar30);
                if (lVar34 == 0) {
                  av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x309);
                  (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
                  pcVar9 = (code *)invalidInstructionException();
                  (*pcVar9)();
                }
                if (((*(byte *)(lVar34 + 0x10) & 0x20) == 0) && (1 < *(byte *)(lVar34 + 8))) {
                  iVar45 = *(int *)(param_1 + 0x4c);
                  lVar34 = av_pix_fmt_desc_get(iVar45);
                  if (lVar34 == 0) {
                    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x329);
                    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
                    pcVar9 = (code *)invalidInstructionException();
                    (*pcVar9)();
                  }
                  if ((((*(byte *)(lVar34 + 0x10) & 10) != 0) || (iVar45 - 9U < 2)) ||
                     (2 < *(byte *)(lVar34 + 8))) {
                    iVar27 = 2;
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
              uVar63 = *(int *)(param_1 + 0x48) - 8;
              lVar34 = 0x9a80;
              if (uVar63 < 0xf) {
                lVar34 = *(long *)(&UNK_00f1aae0 + (ulong)uVar63 * 8);
              }
              iVar45 = *(int *)(param_1 + 0xe44);
              uVar63 = *(uint *)(param_1 + 0x44);
              uVar66 = (ulong)(int)uVar63;
              uVar42 = (ulong)*(uint *)(param_1 + 0x1a8);
              iVar31 = *(int *)(param_1 + 0xe40);
              iVar60 = iVar45;
              iVar59 = iVar31;
              if (0 < (long)uVar66) {
                uVar26 = *(uint *)(param_1 + 0xec);
                lVar35 = *(long *)(param_1 + 0xe28);
                lVar40 = *(long *)(param_1 + 0xe30);
                lVar52 = (long)*(int *)(param_1 + 0xc4);
                iVar58 = iVar31 + -1;
                uVar64 = iVar45 - 1;
                uVar25 = -1 << (uVar26 & 0x1f);
                if (uVar63 < 4) {
                  uVar67 = 0;
                }
                else {
                  uVar42 = CONCAT44(uVar26,*(uint *)(param_1 + 0x1a8));
                  if (uVar63 < 0x10) {
                    uVar46 = 0;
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
                    auVar86._4_4_ = uVar26;
                    auVar86._0_4_ = uVar26;
                    auVar86._8_4_ = uVar26;
                    auVar86._12_4_ = uVar26;
                    auVar86._16_4_ = uVar26;
                    auVar86._20_4_ = uVar26;
                    auVar86._24_4_ = uVar26;
                    auVar86._28_4_ = uVar26;
                    pauVar62 = (undefined1 (*) [32])(lVar35 + 0x20);
                    auStack_58 = ZEXT2032(CONCAT416(iVar58,ZEXT416(uVar64)));
                    uVar67 = (ulong)(uVar63 & 0x7ffffff0);
                    auVar87._4_4_ = iVar31;
                    auVar87._0_4_ = iVar31;
                    auVar87._8_4_ = iVar31;
                    auVar87._12_4_ = iVar31;
                    auVar87._16_4_ = iVar31;
                    auVar87._20_4_ = iVar31;
                    auVar87._24_4_ = iVar31;
                    auVar87._28_4_ = iVar31;
                    auVar83._4_4_ = iVar45;
                    auVar83._0_4_ = iVar45;
                    auVar83._8_4_ = iVar45;
                    auVar83._12_4_ = iVar45;
                    auVar83._16_4_ = iVar45;
                    auVar83._20_4_ = iVar45;
                    auVar83._24_4_ = iVar45;
                    auVar83._28_4_ = iVar45;
                    uVar68 = 0;
                    uVar46 = uVar67;
                    auVar16 = auVar87;
                    auVar15 = auVar83;
                    do {
                      if (uVar68 >> 0x20 == 0) {
                        iVar60 = (int)((uVar68 & 0xffffffff) / (ulong)uVar63);
                      }
                      else {
                        iVar60 = (int)((long)uVar68 / (long)uVar66);
                      }
                      uVar33 = lVar52 * 4 + uVar68;
                      if (uVar33 >> 0x20 == 0) {
                        iVar59 = (int)((uVar33 & 0xffffffff) / (ulong)uVar63);
                      }
                      else {
                        iVar59 = (int)((long)uVar33 / (long)uVar66);
                      }
                      uVar33 = lVar52 * 8 + uVar68;
                      if (uVar33 >> 0x20 == 0) {
                        iVar53 = (int)((uVar33 & 0xffffffff) / (ulong)uVar63);
                      }
                      else {
                        iVar53 = (int)((long)uVar33 / (long)uVar66);
                      }
                      uVar33 = lVar52 * 0xc + uVar68;
                      if (uVar33 >> 0x20 == 0) {
                        iVar56 = (int)((uVar33 & 0xffffffff) / (ulong)uVar63);
                      }
                      else {
                        iVar56 = (int)((long)uVar33 / (long)uVar66);
                      }
                      auVar75 = pauVar62[-1];
                      auVar76 = *pauVar62;
                      uVar68 = uVar68 + lVar52 * 0x10;
                      pauVar62 = pauVar62 + 2;
                      uVar46 = uVar46 - 0x10;
                      auVar17._0_4_ = iVar58 + auVar75._0_4_;
                      auVar17._4_4_ = iVar58 + auVar75._4_4_;
                      auVar17._8_4_ = iVar58 + auVar75._8_4_;
                      auVar17._12_4_ = iVar58 + auVar75._12_4_;
                      auVar17._16_4_ = iVar58 + auVar75._16_4_;
                      auVar17._20_4_ = iVar58 + auVar75._20_4_;
                      auVar17._24_4_ = iVar58 + auVar75._24_4_;
                      auVar17._28_4_ = iVar58 + auVar75._28_4_;
                      auVar12._0_4_ = iVar58 + auVar76._0_4_;
                      auVar12._4_4_ = iVar58 + auVar76._4_4_;
                      auVar12._8_4_ = iVar58 + auVar76._8_4_;
                      auVar12._12_4_ = iVar58 + auVar76._12_4_;
                      auVar12._16_4_ = iVar58 + auVar76._16_4_;
                      auVar12._20_4_ = iVar58 + auVar76._20_4_;
                      auVar12._24_4_ = iVar58 + auVar76._24_4_;
                      auVar12._28_4_ = iVar58 + auVar76._28_4_;
                      auVar90 = ZEXT416(*(uint *)(lVar40 + (long)iVar59 * 4));
                      auVar73 = ZEXT116(0) * auVar90 |
                                ZEXT116(1) * ZEXT416(*(uint *)(lVar40 + (long)iVar60 * 4));
                      auVar90 = ZEXT116(1) * auVar90;
                      auVar88._16_16_ = auVar90;
                      auVar88._0_16_ = auVar73;
                      auVar72 = ZEXT416(*(uint *)(lVar40 + (long)iVar56 * 4));
                      auVar74 = ZEXT116(0) * auVar72 |
                                ZEXT116(1) * ZEXT416(*(uint *)(lVar40 + (long)iVar53 * 4));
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
                    } while (uVar46 != 0);
                    auVar16 = vpmaxsd_avx2(auVar87,auVar16);
                    auVar90 = vpmaxsd_avx(auVar16._0_16_,auVar16._16_16_);
                    auVar72 = vpshufd_avx(auVar90,0xee);
                    auVar90 = vpmaxsd_avx(auVar90,auVar72);
                    auVar72 = vpshufd_avx(auVar90,0x55);
                    auVar90 = vpmaxsd_avx(auVar90,auVar72);
                    iVar59 = auVar90._0_4_;
                    auVar16 = vpmaxsd_avx2(auVar15,auVar83);
                    auVar90 = vpmaxsd_avx(auVar16._0_16_,auVar16._16_16_);
                    auVar72 = vpshufd_avx(auVar90,0xee);
                    auVar90 = vpmaxsd_avx(auVar90,auVar72);
                    auVar72 = vpshufd_avx(auVar90,0x55);
                    auVar90 = vpmaxsd_avx(auVar90,auVar72);
                    iVar60 = auVar90._0_4_;
                    if ((uVar63 & 0x7ffffff0) == uVar63) goto code_r0x0033eea1;
                    uVar46 = uVar67;
                    if ((uVar66 & 0xc) == 0) goto code_r0x0033f4b1;
                  }
                  auVar82._4_4_ = uVar26;
                  auVar82._0_4_ = uVar26;
                  auVar82._8_4_ = uVar26;
                  auVar82._12_4_ = uVar26;
                  auVar78._4_4_ = uVar25;
                  auVar78._0_4_ = uVar25;
                  auVar78._8_4_ = uVar25;
                  auVar78._12_4_ = uVar25;
                  uVar67 = (ulong)(uVar63 & 0x7ffffffc);
                  uVar68 = uVar46 * lVar52;
                  auVar80._4_4_ = iVar59;
                  auVar80._0_4_ = iVar59;
                  auVar80._8_4_ = iVar59;
                  auVar80._12_4_ = iVar59;
                  auVar84._4_4_ = iVar60;
                  auVar84._0_4_ = iVar60;
                  auVar84._8_4_ = iVar60;
                  auVar84._12_4_ = iVar60;
                  do {
                    if (uVar68 >> 0x20 == 0) {
                      iVar60 = (int)((uVar68 & 0xffffffff) / (ulong)uVar63);
                    }
                    else {
                      iVar60 = (int)((long)uVar68 / (long)uVar66);
                    }
                    auVar90 = *(undefined1 (*) [16])(lVar35 + uVar46 * 4);
                    uVar46 = uVar46 + 4;
                    uVar68 = uVar68 + lVar52 * 4;
                    uVar28 = *(uint *)(lVar40 + (long)iVar60 * 4);
                    auVar10._0_4_ = iVar58 + auVar90._0_4_;
                    auVar10._4_4_ = iVar58 + auVar90._4_4_;
                    auVar10._8_4_ = iVar58 + auVar90._8_4_;
                    auVar10._12_4_ = iVar58 + auVar90._12_4_;
                    auVar11._0_4_ = uVar28 + uVar64;
                    auVar11._4_4_ = uVar64;
                    auVar11._8_4_ = uVar64;
                    auVar11._12_4_ = uVar64;
                    auVar72 = vpsllvd_avx2(auVar11,auVar82);
                    auVar72 = vpmaxsd_avx(auVar10,auVar72);
                    auVar72 = vpand_avx(auVar72,auVar78);
                    auVar90 = vpsubd_avx(auVar72,auVar90);
                    auVar80 = vpmaxsd_avx(auVar80,auVar90);
                    auVar90 = vpsravd_avx2(auVar72,auVar82);
                    auVar90 = vpsubd_avx(auVar90,ZEXT416(uVar28));
                    auVar84 = vpmaxsd_avx(auVar84,auVar90);
                  } while (uVar67 != uVar46);
                  auVar90 = vpshufd_avx(auVar80,0xee);
                  auVar90 = vpmaxsd_avx(auVar80,auVar90);
                  auVar72 = vpshufd_avx(auVar90,0x55);
                  auVar90 = vpmaxsd_avx(auVar90,auVar72);
                  iVar59 = auVar90._0_4_;
                  auVar90 = vpshufd_avx(auVar84,0xee);
                  auVar90 = vpmaxsd_avx(auVar84,auVar90);
                  auVar72 = vpshufd_avx(auVar90,0x55);
                  auVar90 = vpmaxsd_avx(auVar90,auVar72);
                  iVar60 = auVar90._0_4_;
                  if ((uVar63 & 0x7ffffffc) == uVar63) goto code_r0x0033eea1;
                }
code_r0x0033f4b1:
                uVar46 = uVar67 * lVar52;
                do {
                  if (uVar46 >> 0x20 == 0) {
                    iVar53 = (int)((uVar46 & 0xffffffff) / (ulong)uVar63);
                  }
                  else {
                    iVar53 = (int)((long)uVar46 / (long)uVar66);
                  }
                  iVar56 = *(int *)(lVar35 + uVar67 * 4);
                  iVar53 = *(int *)(lVar40 + (long)iVar53 * 4);
                  uVar57 = iVar58 + iVar56;
                  uVar28 = uVar64 + iVar53 << (uVar26 & 0x1f);
                  if ((int)uVar28 < (int)uVar57) {
                    uVar28 = uVar57;
                  }
                  iVar56 = (uVar28 & uVar25) - iVar56;
                  if (iVar59 <= iVar56) {
                    iVar59 = iVar56;
                  }
                  iVar53 = ((int)(uVar28 & uVar25) >> (uVar26 & 0x1f)) - iVar53;
                  if (iVar60 <= iVar53) {
                    iVar60 = iVar53;
                  }
                  uVar67 = uVar67 + 1;
                  uVar46 = uVar46 + lVar52;
                } while (uVar66 != uVar67);
              }
code_r0x0033eea1:
              iVar58 = iVar31 + 4;
              if (iVar31 + 4 < iVar59) {
                iVar58 = iVar59;
              }
              iVar31 = iVar45 + 4;
              if (iVar45 + 4 < iVar60) {
                iVar31 = iVar60;
              }
              iVar60 = (*(int *)(param_1 + 0x40) * 2 + 0x51U & 0xfffffff0) <<
                       (*(int *)(param_1 + 0xe0) == 0x10);
              iVar59 = bStack_199 + 2 + (uint)bStack_19a;
              iVar45 = iVar60 * 4;
              if (*(int *)(param_1 + 0xe0) != 0x20) {
                iVar45 = iVar60;
              }
              uVar63 = bStack_199 + 1;
              if (bStack_199 + 1 < bStack_19a + 1) {
                uVar63 = bStack_19a + 1;
              }
              uVar66 = (ulong)uVar63;
              bVar71 = (int)uVar42 != 0;
              *(uint *)(param_1 + 0x1cc) = uVar63 + 2;
              *(uint *)(param_1 + 0x1c0) = iVar27 + iVar59 + (uint)bVar71 * 2;
              *(uint *)(param_1 + 0x1c4) = bStack_19a + 1 + (uint)bVar71;
              *(uint *)(param_1 + 0x1c8) = iVar59 + (uint)bVar71;
              lVar35 = av_pix_fmt_desc_get(*(int *)(param_1 + 0x48));
              if (lVar35 == 0) {
                av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x37d);
                (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
                pcVar9 = (code *)invalidInstructionException();
                (*pcVar9)();
              }
              if (((*(byte *)(lVar35 + 0x11) & 2) != 0) && (*(int *)(lVar35 + 0x28) == 0x10)) {
                lVar35 = av_malloc(1);
                *(long *)(param_1 + 0xcfe8) = lVar35;
                if (lVar35 == 0) {
                  return 0xfffffff4;
                }
                ff_init_half2float_tables(lVar35);
                *(undefined8 *)(param_1 + 0xcf30) = *(undefined8 *)(param_1 + 0xcfe8);
              }
              lVar35 = av_calloc((long)*(int *)(param_1 + 0x1c0),0x28);
              *(long *)(param_1 + 0x1d8) = lVar35;
              if (lVar35 == 0) {
                return 0xfffffff4;
              }
              lVar35 = av_calloc((long)*(int *)(param_1 + 0x1cc),0x98);
              *(long *)(param_1 + 0x1d0) = lVar35;
              if (lVar35 == 0) {
                uVar63 = 0xfffffff4;
              }
              else {
                uVar63 = alloc_slice(lVar35,*(undefined4 *)(param_1 + 0x48),
                                     *(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0xbc)
                                     ,*(undefined4 *)(param_1 + 0xe8),
                                     *(undefined4 *)(param_1 + 0xec),0);
                iVar27 = (int)uVar42;
                if (-1 < (int)uVar63) {
                  lVar35 = 1;
                  if (3 < *(int *)(param_1 + 0x1cc)) {
                    lVar40 = 0x98;
                    do {
                      uVar63 = alloc_slice(*(long *)(param_1 + 0x1d0) + lVar40,
                                           *(undefined4 *)(param_1 + 0x48),iVar58,iVar31,
                                           *(undefined4 *)(param_1 + 0xe8),
                                           *(undefined4 *)(param_1 + 0xec),0);
                      if ((int)uVar63 < 0) goto code_r0x0033f531;
                      uVar63 = alloc_lines(*(long *)(param_1 + 0x1d0) + lVar40,
                                           *(int *)(param_1 + 0x38) * 2 + 0x5dU & 0xfffffff0);
                      iVar27 = (int)uVar42;
                      if ((int)uVar63 < 0) goto code_r0x0033f531;
                      lVar35 = lVar35 + 1;
                      lVar40 = lVar40 + 0x98;
                    } while (lVar35 < (long)*(int *)(param_1 + 0x1cc) + -2);
                  }
                  lVar35 = lVar35 * 0x98;
                  uVar63 = alloc_slice(*(long *)(param_1 + 0x1d0) + lVar35,
                                       *(undefined4 *)(param_1 + 0x48),iVar58,iVar31,
                                       *(undefined4 *)(param_1 + 0xf0),
                                       *(undefined4 *)(param_1 + 0xf4),1);
                  if ((-1 < (int)uVar63) &&
                     (uVar63 = alloc_lines(*(long *)(param_1 + 0x1d0) + lVar35,iVar45,
                                           *(undefined4 *)(param_1 + 0x40)), uVar30 = _UNK_005e48a0,
                     uVar23 = _UNK_005e2ef8, uVar22 = _UNK_005e2ef0, uVar21 = _UNK_005e2ee8,
                     uVar20 = _UNK_005e2ee0, uVar43 = _UNK_005b20f8, uVar41 = _UNK_005b20f0,
                     -1 < (int)uVar63)) {
                    lVar35 = lVar35 + *(long *)(param_1 + 0x1d0);
                    if (*(int *)(param_1 + 0xe0) < 0x10) {
                      uVar63 = iVar45 >> 1;
                      if (-1 < (int)uVar63) {
                        iVar31 = *(int *)(lVar35 + 0x18);
                        uVar42 = (ulong)uVar63;
                        if (0 < (long)iVar31) {
                          lVar52 = 0;
                          uVar26 = (uint)(uVar42 + 1);
                          lVar40 = *(long *)(lVar35 + 0x28);
                          do {
                            lVar54 = *(long *)(lVar40 + lVar52 * 8);
                            if (iVar45 == 0) {
                              uVar46 = 0;
                            }
                            else {
                              uVar68 = 0;
                              if (0x3f < uVar63) {
                                do {
                                  puVar3 = (undefined8 *)(lVar54 + uVar68 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  puVar3 = (undefined8 *)(lVar54 + 0x20 + uVar68 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  puVar3 = (undefined8 *)(lVar54 + 0x40 + uVar68 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  puVar3 = (undefined8 *)(lVar54 + 0x60 + uVar68 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  uVar68 = uVar68 + 0x40;
                                } while ((uVar26 & 0x7fffffc0) != uVar68);
                                uVar68 = (ulong)(uVar63 & 0x7fffffc0);
                                uVar46 = (ulong)(uVar63 & 0x7fffffc0);
                                if ((uVar63 & 0x38) == 0) goto code_r0x0033f640;
                              }
                              do {
                                puVar3 = (undefined8 *)(lVar54 + uVar68 * 2);
                                *puVar3 = uVar41;
                                puVar3[1] = uVar43;
                                uVar68 = uVar68 + 8;
                                uVar46 = (ulong)(uVar63 & 0x7ffffff8);
                              } while ((uVar26 & 0x7ffffff8) != uVar68);
                            }
code_r0x0033f640:
                            do {
                              *(undefined2 *)(lVar54 + uVar46 * 2) = 0x4000;
                              uVar46 = uVar46 + 1;
                            } while (uVar42 + 1 != uVar46);
                            lVar52 = lVar52 + 1;
                          } while (lVar52 != iVar31);
                        }
                        uVar23 = _UNK_005e2ef8;
                        uVar22 = _UNK_005e2ef0;
                        uVar21 = _UNK_005e2ee8;
                        uVar20 = _UNK_005e2ee0;
                        uVar43 = _UNK_005b20f8;
                        uVar41 = _UNK_005b20f0;
                        iVar31 = *(int *)(lVar35 + 0x38);
                        if (0 < (long)iVar31) {
                          lVar52 = 0;
                          uVar26 = (uint)(uVar42 + 1);
                          lVar40 = *(long *)(lVar35 + 0x48);
                          do {
                            lVar54 = *(long *)(lVar40 + lVar52 * 8);
                            if (iVar45 == 0) {
                              uVar46 = 0;
                            }
                            else {
                              if (uVar63 < 0x40) {
                                uVar68 = 0;
                              }
                              else {
                                uVar46 = 0;
                                do {
                                  puVar3 = (undefined8 *)(lVar54 + uVar46 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  puVar3 = (undefined8 *)(lVar54 + 0x20 + uVar46 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  puVar3 = (undefined8 *)(lVar54 + 0x40 + uVar46 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  puVar3 = (undefined8 *)(lVar54 + 0x60 + uVar46 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  uVar46 = uVar46 + 0x40;
                                } while ((uVar26 & 0x7fffffc0) != uVar46);
                                uVar46 = (ulong)(uVar63 & 0x7fffffc0);
                                uVar68 = (ulong)(uVar63 & 0x7fffffc0);
                                if ((uVar63 & 0x38) == 0) goto code_r0x0033f730;
                              }
                              do {
                                puVar3 = (undefined8 *)(lVar54 + uVar68 * 2);
                                *puVar3 = uVar41;
                                puVar3[1] = uVar43;
                                uVar68 = uVar68 + 8;
                                uVar46 = (ulong)(uVar63 & 0x7ffffff8);
                              } while ((uVar26 & 0x7ffffff8) != uVar68);
                            }
code_r0x0033f730:
                            do {
                              *(undefined2 *)(lVar54 + uVar46 * 2) = 0x4000;
                              uVar46 = uVar46 + 1;
                            } while (uVar42 + 1 != uVar46);
                            lVar52 = lVar52 + 1;
                          } while (lVar52 != iVar31);
                        }
                        uVar23 = _UNK_005e2ef8;
                        uVar22 = _UNK_005e2ef0;
                        uVar21 = _UNK_005e2ee8;
                        uVar20 = _UNK_005e2ee0;
                        uVar43 = _UNK_005b20f8;
                        uVar41 = _UNK_005b20f0;
                        iVar31 = *(int *)(lVar35 + 0x58);
                        if (0 < (long)iVar31) {
                          lVar52 = 0;
                          uVar26 = (uint)(uVar42 + 1);
                          lVar40 = *(long *)(lVar35 + 0x68);
                          do {
                            lVar54 = *(long *)(lVar40 + lVar52 * 8);
                            if (iVar45 == 0) {
                              uVar46 = 0;
                            }
                            else {
                              if (uVar63 < 0x40) {
                                uVar68 = 0;
                              }
                              else {
                                uVar46 = 0;
                                do {
                                  puVar3 = (undefined8 *)(lVar54 + uVar46 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  puVar3 = (undefined8 *)(lVar54 + 0x20 + uVar46 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  puVar3 = (undefined8 *)(lVar54 + 0x40 + uVar46 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  puVar3 = (undefined8 *)(lVar54 + 0x60 + uVar46 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  uVar46 = uVar46 + 0x40;
                                } while ((uVar26 & 0x7fffffc0) != uVar46);
                                uVar46 = (ulong)(uVar63 & 0x7fffffc0);
                                uVar68 = (ulong)(uVar63 & 0x7fffffc0);
                                if ((uVar63 & 0x38) == 0) goto code_r0x0033f820;
                              }
                              do {
                                puVar3 = (undefined8 *)(lVar54 + uVar68 * 2);
                                *puVar3 = uVar41;
                                puVar3[1] = uVar43;
                                uVar68 = uVar68 + 8;
                                uVar46 = (ulong)(uVar63 & 0x7ffffff8);
                              } while ((uVar26 & 0x7ffffff8) != uVar68);
                            }
code_r0x0033f820:
                            do {
                              *(undefined2 *)(lVar54 + uVar46 * 2) = 0x4000;
                              uVar46 = uVar46 + 1;
                            } while (uVar42 + 1 != uVar46);
                            lVar52 = lVar52 + 1;
                          } while (lVar52 != iVar31);
                        }
                        uVar23 = _UNK_005e2ef8;
                        uVar22 = _UNK_005e2ef0;
                        uVar21 = _UNK_005e2ee8;
                        uVar20 = _UNK_005e2ee0;
                        uVar43 = _UNK_005b20f8;
                        uVar41 = _UNK_005b20f0;
                        iVar31 = *(int *)(lVar35 + 0x78);
                        if (0 < (long)iVar31) {
                          lVar52 = 0;
                          uVar26 = (uint)(uVar42 + 1);
                          lVar40 = *(long *)(lVar35 + 0x88);
                          do {
                            lVar54 = *(long *)(lVar40 + lVar52 * 8);
                            if (iVar45 == 0) {
                              uVar46 = 0;
                            }
                            else {
                              if (uVar63 < 0x40) {
                                uVar68 = 0;
                              }
                              else {
                                uVar46 = 0;
                                do {
                                  puVar3 = (undefined8 *)(lVar54 + uVar46 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  puVar3 = (undefined8 *)(lVar54 + 0x20 + uVar46 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  puVar3 = (undefined8 *)(lVar54 + 0x40 + uVar46 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  puVar3 = (undefined8 *)(lVar54 + 0x60 + uVar46 * 2);
                                  *puVar3 = uVar20;
                                  puVar3[1] = uVar21;
                                  puVar3[2] = uVar22;
                                  puVar3[3] = uVar23;
                                  uVar46 = uVar46 + 0x40;
                                } while ((uVar26 & 0x7fffffc0) != uVar46);
                                uVar46 = (ulong)(uVar63 & 0x7fffffc0);
                                uVar68 = (ulong)(uVar63 & 0x7fffffc0);
                                if ((uVar63 & 0x38) == 0) goto code_r0x0033f910;
                              }
                              do {
                                puVar3 = (undefined8 *)(lVar54 + uVar68 * 2);
                                *puVar3 = uVar41;
                                puVar3[1] = uVar43;
                                uVar68 = uVar68 + 8;
                                uVar46 = (ulong)(uVar63 & 0x7ffffff8);
                              } while ((uVar26 & 0x7ffffff8) != uVar68);
                            }
code_r0x0033f910:
                            do {
                              *(undefined2 *)(lVar54 + uVar46 * 2) = 0x4000;
                              uVar46 = uVar46 + 1;
                            } while (uVar42 + 1 != uVar46);
                            lVar52 = lVar52 + 1;
                          } while (lVar52 != iVar31);
                        }
                      }
                    }
                    else {
                      uVar63 = iVar45 >> 2;
                      uVar42 = (ulong)uVar63;
                      if (-1 < (int)uVar63) {
                        iVar45 = *(int *)(lVar35 + 0x18);
                        if (0 < (long)iVar45) {
                          lVar40 = *(long *)(lVar35 + 0x28);
                          lVar52 = 0;
                          uVar26 = (uint)(uVar42 + 1);
                          do {
                            lVar54 = *(long *)(lVar40 + lVar52 * 8);
                            if (uVar63 < 8) {
                              uVar46 = 0;
                            }
                            else {
                              if (uVar63 < 0x20) {
                                uVar68 = 0;
                              }
                              else {
                                uVar46 = 0;
                                do {
                                  puVar2 = (undefined4 *)(lVar54 + uVar46 * 4);
                                  *puVar2 = uVar30;
                                  puVar2[1] = uVar30;
                                  puVar2[2] = uVar30;
                                  puVar2[3] = uVar30;
                                  puVar2[4] = uVar30;
                                  puVar2[5] = uVar30;
                                  puVar2[6] = uVar30;
                                  puVar2[7] = uVar30;
                                  puVar2 = (undefined4 *)(lVar54 + 0x20 + uVar46 * 4);
                                  *puVar2 = uVar30;
                                  puVar2[1] = uVar30;
                                  puVar2[2] = uVar30;
                                  puVar2[3] = uVar30;
                                  puVar2[4] = uVar30;
                                  puVar2[5] = uVar30;
                                  puVar2[6] = uVar30;
                                  puVar2[7] = uVar30;
                                  puVar2 = (undefined4 *)(lVar54 + 0x40 + uVar46 * 4);
                                  *puVar2 = uVar30;
                                  puVar2[1] = uVar30;
                                  puVar2[2] = uVar30;
                                  puVar2[3] = uVar30;
                                  puVar2[4] = uVar30;
                                  puVar2[5] = uVar30;
                                  puVar2[6] = uVar30;
                                  puVar2[7] = uVar30;
                                  puVar2 = (undefined4 *)(lVar54 + 0x60 + uVar46 * 4);
                                  *puVar2 = uVar30;
                                  puVar2[1] = uVar30;
                                  puVar2[2] = uVar30;
                                  puVar2[3] = uVar30;
                                  puVar2[4] = uVar30;
                                  puVar2[5] = uVar30;
                                  puVar2[6] = uVar30;
                                  puVar2[7] = uVar30;
                                  uVar46 = uVar46 + 0x20;
                                } while ((uVar26 & 0x7fffffe0) != uVar46);
                                uVar46 = (ulong)(uVar63 & 0x7fffffe0);
                                uVar68 = (ulong)(uVar63 & 0x7fffffe0);
                                if ((uVar63 & 0x18) == 0) goto code_r0x0033f1f0;
                              }
                              do {
                                puVar2 = (undefined4 *)(lVar54 + uVar68 * 4);
                                *puVar2 = uVar30;
                                puVar2[1] = uVar30;
                                puVar2[2] = uVar30;
                                puVar2[3] = uVar30;
                                puVar2[4] = uVar30;
                                puVar2[5] = uVar30;
                                puVar2[6] = uVar30;
                                puVar2[7] = uVar30;
                                uVar68 = uVar68 + 8;
                                uVar46 = (ulong)(uVar63 & 0x7ffffff8);
                              } while ((uVar26 & 0x7ffffff8) != uVar68);
                            }
code_r0x0033f1f0:
                            do {
                              *(undefined4 *)(lVar54 + uVar46 * 4) = 0x40000;
                              uVar46 = uVar46 + 1;
                            } while (uVar42 + 1 != uVar46);
                            lVar52 = lVar52 + 1;
                          } while (lVar52 != iVar45);
                        }
                        uVar30 = _UNK_005e48a0;
                        iVar45 = *(int *)(lVar35 + 0x38);
                        if (0 < (long)iVar45) {
                          lVar40 = *(long *)(lVar35 + 0x48);
                          lVar52 = 0;
                          uVar26 = (uint)(uVar42 + 1);
                          do {
                            lVar54 = *(long *)(lVar40 + lVar52 * 8);
                            if (uVar63 < 8) {
                              uVar46 = 0;
                            }
                            else {
                              if (uVar63 < 0x20) {
                                uVar68 = 0;
                              }
                              else {
                                uVar46 = 0;
                                do {
                                  puVar2 = (undefined4 *)(lVar54 + uVar46 * 4);
                                  *puVar2 = uVar30;
                                  puVar2[1] = uVar30;
                                  puVar2[2] = uVar30;
                                  puVar2[3] = uVar30;
                                  puVar2[4] = uVar30;
                                  puVar2[5] = uVar30;
                                  puVar2[6] = uVar30;
                                  puVar2[7] = uVar30;
                                  puVar2 = (undefined4 *)(lVar54 + 0x20 + uVar46 * 4);
                                  *puVar2 = uVar30;
                                  puVar2[1] = uVar30;
                                  puVar2[2] = uVar30;
                                  puVar2[3] = uVar30;
                                  puVar2[4] = uVar30;
                                  puVar2[5] = uVar30;
                                  puVar2[6] = uVar30;
                                  puVar2[7] = uVar30;
                                  puVar2 = (undefined4 *)(lVar54 + 0x40 + uVar46 * 4);
                                  *puVar2 = uVar30;
                                  puVar2[1] = uVar30;
                                  puVar2[2] = uVar30;
                                  puVar2[3] = uVar30;
                                  puVar2[4] = uVar30;
                                  puVar2[5] = uVar30;
                                  puVar2[6] = uVar30;
                                  puVar2[7] = uVar30;
                                  puVar2 = (undefined4 *)(lVar54 + 0x60 + uVar46 * 4);
                                  *puVar2 = uVar30;
                                  puVar2[1] = uVar30;
                                  puVar2[2] = uVar30;
                                  puVar2[3] = uVar30;
                                  puVar2[4] = uVar30;
                                  puVar2[5] = uVar30;
                                  puVar2[6] = uVar30;
                                  puVar2[7] = uVar30;
                                  uVar46 = uVar46 + 0x20;
                                } while ((uVar26 & 0x7fffffe0) != uVar46);
                                uVar46 = (ulong)(uVar63 & 0x7fffffe0);
                                uVar68 = (ulong)(uVar63 & 0x7fffffe0);
                                if ((uVar63 & 0x18) == 0) goto code_r0x0033f2d0;
                              }
                              do {
                                puVar2 = (undefined4 *)(lVar54 + uVar68 * 4);
                                *puVar2 = uVar30;
                                puVar2[1] = uVar30;
                                puVar2[2] = uVar30;
                                puVar2[3] = uVar30;
                                puVar2[4] = uVar30;
                                puVar2[5] = uVar30;
                                puVar2[6] = uVar30;
                                puVar2[7] = uVar30;
                                uVar68 = uVar68 + 8;
                                uVar46 = (ulong)(uVar63 & 0x7ffffff8);
                              } while ((uVar26 & 0x7ffffff8) != uVar68);
                            }
code_r0x0033f2d0:
                            do {
                              *(undefined4 *)(lVar54 + uVar46 * 4) = 0x40000;
                              uVar46 = uVar46 + 1;
                            } while (uVar42 + 1 != uVar46);
                            lVar52 = lVar52 + 1;
                          } while (lVar52 != iVar45);
                        }
                        uVar30 = _UNK_005e48a0;
                        iVar45 = *(int *)(lVar35 + 0x58);
                        if (0 < (long)iVar45) {
                          lVar40 = *(long *)(lVar35 + 0x68);
                          lVar52 = 0;
                          uVar26 = (uint)(uVar42 + 1);
                          do {
                            lVar54 = *(long *)(lVar40 + lVar52 * 8);
                            if (uVar63 < 8) {
                              uVar46 = 0;
                            }
                            else {
                              if (uVar63 < 0x20) {
                                uVar68 = 0;
                              }
                              else {
                                uVar46 = 0;
                                do {
                                  puVar2 = (undefined4 *)(lVar54 + uVar46 * 4);
                                  *puVar2 = uVar30;
                                  puVar2[1] = uVar30;
                                  puVar2[2] = uVar30;
                                  puVar2[3] = uVar30;
                                  puVar2[4] = uVar30;
                                  puVar2[5] = uVar30;
                                  puVar2[6] = uVar30;
                                  puVar2[7] = uVar30;
                                  puVar2 = (undefined4 *)(lVar54 + 0x20 + uVar46 * 4);
                                  *puVar2 = uVar30;
                                  puVar2[1] = uVar30;
                                  puVar2[2] = uVar30;
                                  puVar2[3] = uVar30;
                                  puVar2[4] = uVar30;
                                  puVar2[5] = uVar30;
                                  puVar2[6] = uVar30;
                                  puVar2[7] = uVar30;
                                  puVar2 = (undefined4 *)(lVar54 + 0x40 + uVar46 * 4);
                                  *puVar2 = uVar30;
                                  puVar2[1] = uVar30;
                                  puVar2[2] = uVar30;
                                  puVar2[3] = uVar30;
                                  puVar2[4] = uVar30;
                                  puVar2[5] = uVar30;
                                  puVar2[6] = uVar30;
                                  puVar2[7] = uVar30;
                                  puVar2 = (undefined4 *)(lVar54 + 0x60 + uVar46 * 4);
                                  *puVar2 = uVar30;
                                  puVar2[1] = uVar30;
                                  puVar2[2] = uVar30;
                                  puVar2[3] = uVar30;
                                  puVar2[4] = uVar30;
                                  puVar2[5] = uVar30;
                                  puVar2[6] = uVar30;
                                  puVar2[7] = uVar30;
                                  uVar46 = uVar46 + 0x20;
                                } while ((uVar26 & 0x7fffffe0) != uVar46);
                                uVar46 = (ulong)(uVar63 & 0x7fffffe0);
                                uVar68 = (ulong)(uVar63 & 0x7fffffe0);
                                if ((uVar63 & 0x18) == 0) goto code_r0x0033f3b0;
                              }
                              do {
                                puVar2 = (undefined4 *)(lVar54 + uVar68 * 4);
                                *puVar2 = uVar30;
                                puVar2[1] = uVar30;
                                puVar2[2] = uVar30;
                                puVar2[3] = uVar30;
                                puVar2[4] = uVar30;
                                puVar2[5] = uVar30;
                                puVar2[6] = uVar30;
                                puVar2[7] = uVar30;
                                uVar68 = uVar68 + 8;
                                uVar46 = (ulong)(uVar63 & 0x7ffffff8);
                              } while ((uVar26 & 0x7ffffff8) != uVar68);
                            }
code_r0x0033f3b0:
                            do {
                              *(undefined4 *)(lVar54 + uVar46 * 4) = 0x40000;
                              uVar46 = uVar46 + 1;
                            } while (uVar42 + 1 != uVar46);
                            lVar52 = lVar52 + 1;
                          } while (lVar52 != iVar45);
                        }
                        uVar30 = _UNK_005e48a0;
                        iVar45 = *(int *)(lVar35 + 0x78);
                        if (0 < (long)iVar45) {
                          lVar52 = 0;
                          uVar26 = (uint)(uVar42 + 1);
                          lVar40 = *(long *)(lVar35 + 0x88);
                          do {
                            lVar54 = *(long *)(lVar40 + lVar52 * 8);
                            if (uVar63 < 8) {
                              uVar68 = 0;
                            }
                            else {
                              if (uVar63 < 0x20) {
                                uVar46 = 0;
                              }
                              else {
                                uVar46 = 0;
                                do {
                                  puVar2 = (undefined4 *)(lVar54 + uVar46 * 4);
                                  *puVar2 = uVar30;
                                  puVar2[1] = uVar30;
                                  puVar2[2] = uVar30;
                                  puVar2[3] = uVar30;
                                  puVar2[4] = uVar30;
                                  puVar2[5] = uVar30;
                                  puVar2[6] = uVar30;
                                  puVar2[7] = uVar30;
                                  puVar2 = (undefined4 *)(lVar54 + 0x20 + uVar46 * 4);
                                  *puVar2 = uVar30;
                                  puVar2[1] = uVar30;
                                  puVar2[2] = uVar30;
                                  puVar2[3] = uVar30;
                                  puVar2[4] = uVar30;
                                  puVar2[5] = uVar30;
                                  puVar2[6] = uVar30;
                                  puVar2[7] = uVar30;
                                  puVar2 = (undefined4 *)(lVar54 + 0x40 + uVar46 * 4);
                                  *puVar2 = uVar30;
                                  puVar2[1] = uVar30;
                                  puVar2[2] = uVar30;
                                  puVar2[3] = uVar30;
                                  puVar2[4] = uVar30;
                                  puVar2[5] = uVar30;
                                  puVar2[6] = uVar30;
                                  puVar2[7] = uVar30;
                                  puVar2 = (undefined4 *)(lVar54 + 0x60 + uVar46 * 4);
                                  *puVar2 = uVar30;
                                  puVar2[1] = uVar30;
                                  puVar2[2] = uVar30;
                                  puVar2[3] = uVar30;
                                  puVar2[4] = uVar30;
                                  puVar2[5] = uVar30;
                                  puVar2[6] = uVar30;
                                  puVar2[7] = uVar30;
                                  uVar46 = uVar46 + 0x20;
                                } while ((uVar26 & 0x7fffffe0) != uVar46);
                                uVar46 = (ulong)(uVar63 & 0x7fffffe0);
                                uVar68 = (ulong)(uVar63 & 0x7fffffe0);
                                if ((uVar63 & 0x18) == 0) goto code_r0x0033f490;
                              }
                              do {
                                puVar2 = (undefined4 *)(lVar54 + uVar46 * 4);
                                *puVar2 = uVar30;
                                puVar2[1] = uVar30;
                                puVar2[2] = uVar30;
                                puVar2[3] = uVar30;
                                puVar2[4] = uVar30;
                                puVar2[5] = uVar30;
                                puVar2[6] = uVar30;
                                puVar2[7] = uVar30;
                                uVar46 = uVar46 + 8;
                                uVar68 = (ulong)(uVar63 & 0x7ffffff8);
                              } while ((uVar26 & 0x7ffffff8) != uVar46);
                            }
code_r0x0033f490:
                            do {
                              *(undefined4 *)(lVar54 + uVar68 * 4) = 0x40000;
                              uVar68 = uVar68 + 1;
                            } while (uVar42 + 1 != uVar68);
                            lVar52 = lVar52 + 1;
                          } while (lVar52 != iVar45);
                        }
                      }
                    }
                    uVar63 = alloc_slice(lVar35 + 0x98,*(undefined4 *)(param_1 + 0x4c),
                                         *(undefined4 *)(param_1 + 0x44),
                                         *(undefined4 *)(param_1 + 0xc4),
                                         *(undefined4 *)(param_1 + 0xf0),
                                         *(undefined4 *)(param_1 + 0xf4),0);
                    if (-1 < (int)uVar63) {
                      if (iVar27 == 0) {
                        lVar35 = 0;
                      }
                      else {
                        uVar63 = ff_init_gamma_convert
                                           (*(undefined8 *)(param_1 + 0x1d8),
                                            *(undefined8 *)(param_1 + 0x1d0),
                                            *(undefined8 *)(param_1 + 0x1b8));
                        lVar35 = 1;
                        if ((int)uVar63 < 0) goto code_r0x0033f531;
                      }
                      uVar26 = (uint)lVar35;
                      lVar40 = *(long *)(param_1 + 0x1d8);
                      if (bStack_19a == false) {
                        lVar35 = 0;
                      }
                      else {
                        uVar63 = ff_init_desc_fmt_convert
                                           (lVar40 + lVar35 * 0x28,*(long *)(param_1 + 0x1d0),
                                            *(long *)(param_1 + 0x1d0) + 0x98);
                        if ((int)uVar63 < 0) goto code_r0x0033f531;
                        lVar40 = *(long *)(param_1 + 0x1d8);
                        uVar26 = uVar26 + 1;
                        *(undefined4 *)(lVar40 + 0x10 + lVar35 * 0x28) =
                             *(undefined4 *)(param_1 + 0xdf0);
                        lVar35 = 1;
                      }
                      lVar52 = (uVar66 & 0xffffffff) * 0x98;
                      uVar63 = ff_init_desc_hscale(lVar40 + (ulong)uVar26 * 0x28,
                                                   lVar35 * 0x98 + *(long *)(param_1 + 0x1d0),
                                                   *(long *)(param_1 + 0x1d0) + lVar52,
                                                   *(undefined8 *)(param_1 + 0xdf8),
                                                   *(undefined8 *)(param_1 + 0xe18),
                                                   *(undefined4 *)(param_1 + 0xe38),
                                                   *(undefined4 *)(param_1 + 200));
                      if (-1 < (int)uVar63) {
                        lVar35 = *(long *)(param_1 + 0x1d8);
                        *(undefined4 *)(lVar35 + 0x10 + (ulong)uVar26 * 0x28) =
                             *(undefined4 *)(param_1 + 0xdf0);
                        uVar25 = uVar26 + 1;
                        if (bStack_199 == false) {
                          lVar34 = 0;
                        }
                        else {
                          uVar63 = ff_init_desc_cfmt_convert
                                             (lVar35 + (ulong)uVar25 * 0x28,
                                              *(long *)(param_1 + 0x1d0),
                                              *(long *)(param_1 + 0x1d0) + 0x98,lVar34 + param_1);
                          if ((int)uVar63 < 0) goto code_r0x0033f531;
                          uVar25 = uVar26 + 2;
                          lVar34 = 1;
                        }
                        lVar35 = (ulong)(uVar25 * 0x28) + *(long *)(param_1 + 0x1d8);
                        lVar34 = lVar34 * 0x98 + *(long *)(param_1 + 0x1d0);
                        lVar52 = lVar52 + *(long *)(param_1 + 0x1d0);
                        if (*(int *)(param_1 + 0xcfb0) == 0) {
                          uVar63 = ff_init_desc_no_chr(lVar35,lVar34,lVar52);
                        }
                        else {
                          uVar63 = ff_init_desc_chscale
                                             (lVar35,lVar34,lVar52,*(undefined8 *)(param_1 + 0xe00),
                                              *(undefined8 *)(param_1 + 0xe20),
                                              *(undefined4 *)(param_1 + 0xe3c),
                                              *(undefined4 *)(param_1 + 0xcc));
                        }
                        if (-1 < (int)uVar63) {
                          iVar45 = *(int *)(param_1 + 0x1cc);
                          lVar34 = (long)iVar45 * 0x98;
                          uVar63 = ff_init_vscale(param_1,*(long *)(param_1 + 0x1d8) + 0x28 +
                                                          (ulong)uVar25 * 0x28,
                                                  *(long *)(param_1 + 0x1d0) + -0x130 + lVar34,
                                                  *(long *)(param_1 + 0x1d0) + -0x98 + lVar34);
                          if (-1 < (int)uVar63) {
                            if (iVar27 == 0) {
                              return 0;
                            }
                            uVar63 = ff_init_gamma_convert
                                               (*(long *)(param_1 + 0x1d8) + 0x50 +
                                                (ulong)uVar25 * 0x28,
                                                ((long)iVar45 + -1) * 0x98 +
                                                *(long *)(param_1 + 0x1d0),
                                                *(undefined8 *)(param_1 + 0x1b0));
                            if (-1 < (int)uVar63) {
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
              return uVar63;
            }
          }
code_r0x00456b97:
          puVar49 = &UNK_00599b98;
          puVar55 = &UNK_005a9d1d;
          uVar41 = 900;
          goto code_r0x004569eb;
        }
      }
    }
  }
code_r0x004569ab:
  puVar49 = &UNK_00599b98;
  puVar55 = &UNK_005a9d1d;
  uVar41 = 0x36e;
code_r0x004569eb:
  av_log(0,0,&UNK_0058c017,puVar49,puVar55,uVar41);
  (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
  pcVar9 = (code *)invalidInstructionException();
  (*pcVar9)();
}

