/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint h264_parse(long *param_1,long param_2,undefined8 *param_3,uint *param_4,int *param_5,
               uint param_6)

{
  undefined1 auVar1 [16];
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 in_RAX;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  byte bVar14;
  undefined *puVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  bool bVar22;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  uint uStack_521c;
  undefined4 *puStack_5218;
  undefined8 uStack_5210;
  undefined8 uStack_5208;
  undefined8 uStack_5200;
  undefined4 *puStack_51f8;
  undefined8 uStack_51f0;
  undefined8 uStack_51e8;
  undefined8 uStack_51e0;
  undefined8 uStack_51d8;
  undefined8 uStack_51d0;
  undefined8 uStack_51c8;
  undefined4 uStack_51b8;
  uint uStack_51b4;
  undefined8 uStack_51b0;
  long lStack_51a8;
  uint *puStack_51a0;
  int *piStack_5198;
  int iStack_518c;
  undefined8 *puStack_5188;
  int aiStack_5180 [2];
  undefined1 auStack_5178 [16];
  undefined8 uStack_5168;
  long *plStack_5160;
  long lStack_5158;
  undefined4 auStack_5150 [5192];
  undefined1 auVar23 [16];
  
  plVar20 = (long *)*param_1;
  uStack_521c = param_6;
  piStack_5198 = param_5;
  puStack_5188 = param_3;
  if ((int)plVar20[0x197] == 0) {
    *(undefined4 *)(plVar20 + 0x197) = 1;
    if (*(int *)(param_2 + 0x50) != 0) {
      in_RAX = ff_h264_decode_extradata
                         (*(undefined8 *)(param_2 + 0x48),*(int *)(param_2 + 0x50),plVar20 + 6,
                          plVar20 + 0x196,(long)plVar20 + 0xcb4,*(undefined4 *)(param_2 + 0x210),
                          param_2);
    }
  }
  uStack_51b4 = param_6;
  if ((*(byte *)(param_1 + 0x17) & 1) == 0) {
    uVar2 = h264_find_frame_end(plVar20,param_5,param_6,param_2);
    uVar6 = ff_combine_frame(plVar20,uVar2,&piStack_5198,&uStack_521c);
    if ((int)uVar6 < 0) {
      *puStack_5188 = 0;
      *param_4 = 0;
      return uStack_521c;
    }
    in_RAX = CONCAT71((int7)((ulong)uVar6 >> 8),-1 < (int)uVar2);
    param_5 = piStack_5198;
    param_6 = uStack_521c;
    uStack_51b4 = uVar2;
    if (uVar2 != 0xffffff9c && -1 >= (int)uVar2) {
      in_RAX = h264_find_frame_end(plVar20,(long)(int)uVar2 + (long)*(int *)((long)plVar20 + 0xc) +
                                           *plVar20,-uVar2);
      param_5 = piStack_5198;
      param_6 = uStack_521c;
    }
  }
  lVar17 = *param_1;
  uStack_5168 = 0;
  auStack_5178 = (undefined1  [16])0x0;
  uStack_51d8 = 0;
  uStack_51d0 = 0;
  uStack_51c8 = 0;
  puStack_51f8 = (undefined4 *)0x0;
  uStack_51f0 = 0;
  uStack_51e8 = 0;
  uStack_51e0 = 0;
  puStack_5218 = (undefined4 *)0x0;
  uStack_5210 = 0;
  uStack_5208 = 0;
  uStack_5200 = 0;
  if ((int)param_6 < 4) {
    uStack_51b8 = 0;
  }
  else {
    uStack_51b8 = (undefined4)CONCAT71((int7)((ulong)in_RAX >> 8),*param_5 == 0x34363251);
  }
  *(undefined4 *)(param_1 + 5) = 1;
  *(undefined4 *)(param_1 + 0x1d) = 0;
  *(undefined4 *)(param_1 + 0x26) = 0;
  lStack_5158 = lVar17 + 0xa88;
  ff_h264_sei_uninit();
  *(undefined4 *)(lVar17 + 0xb20) = 0xffffffff;
  *(undefined4 *)(lVar17 + 0xb14) = 0xffffffff;
  if (param_6 != 0) {
    av_fast_padded_malloc(auStack_5178,&uStack_5168,(long)(int)param_6);
    if (auStack_5178._0_8_ != 0) {
      lStack_51a8 = lVar17 + 0x30;
      uVar2 = 0;
      if (*(int *)(lVar17 + 0xcb0) == 0) {
        uVar2 = param_6;
      }
      iVar3 = 0;
      puStack_51a0 = param_4;
      plStack_5160 = plVar20;
      do {
code_r0x0030e9e0:
        if (iVar3 < (int)uVar2) {
          auStack_5150[0] = 0xffffffff;
          iVar3 = avpriv_find_start_code
                            ((long)iVar3 + (long)param_5,(long)param_5 + (long)(int)uVar2 + 1,
                             auStack_5150);
          iVar3 = iVar3 + ~(uint)param_5;
          if (iVar3 < (int)param_6) goto code_r0x0030ea16;
          goto code_r0x0030ec4c;
        }
        iVar18 = *(int *)(lVar17 + 0xcb4);
        if ((int)(param_6 - iVar18) <= iVar3) goto code_r0x0030ec4c;
        if (iVar18 < 1) {
          uVar2 = 0;
          goto code_r0x0030ec2b;
        }
        uVar2 = 0;
        lVar19 = 0;
        do {
          lVar21 = lVar19 + iVar3;
          lVar19 = lVar19 + 1;
          uVar2 = (uint)*(byte *)((long)param_5 + lVar21) | uVar2 << 8;
        } while (iVar18 != (int)lVar19);
        iVar3 = iVar18 + iVar3;
        if ((int)uVar2 < 1) {
code_r0x0030ec2b:
          iVar18 = param_6 - iVar3;
code_r0x0030ec31:
          av_log(param_2,0x10,&UNK_005af88e,uVar2,iVar18);
code_r0x0030ec4c:
          if ((char)uStack_51b8 == '\0') {
            puVar15 = &UNK_005965a4;
            uVar7 = (ulong)param_6;
code_r0x0030ec69:
            av_log(param_2,0x10,puVar15,uVar7);
          }
          goto code_r0x0030ec71;
        }
        iVar18 = param_6 - iVar3;
        if (iVar18 < (int)uVar2) goto code_r0x0030ec31;
        uVar2 = uVar2 + iVar3;
code_r0x0030ea80:
        bVar14 = *(byte *)((long)param_5 + (long)iVar3);
        iVar18 = uVar2 - iVar3;
        uVar9 = bVar14 & 0x1f;
        if (uVar9 - 1 < 2) {
          if ((bVar14 & 0x60) == 0) {
code_r0x0030eab5:
            bVar22 = SBORROW4(iVar18,0x3c);
            iVar12 = -0x3c;
            iVar4 = 0x3c;
          }
          else {
            bVar22 = SBORROW4(iVar18,1000);
            iVar12 = -1000;
            iVar4 = 1000;
          }
          if (bVar22 == iVar18 + iVar12 < 0) {
            iVar18 = iVar4;
          }
        }
        else if (uVar9 == 5) goto code_r0x0030eab5;
        iVar18 = ff_h2645_extract_rbsp
                           ((long)iVar3 + (long)param_5,iVar18,auStack_5178,&puStack_5218,1);
        if (iVar18 < 0) goto code_r0x0030ec4c;
        uVar9 = (uint)uStack_5210 * 8;
        if (0xfffffff < (uint)uStack_5210) {
          uVar9 = 0xfffffff8;
        }
        bVar22 = uVar9 < 0x7ffffdff;
        puStack_51f8 = (undefined4 *)0x0;
        if (bVar22) {
          puStack_51f8 = puStack_5218;
        }
        if (puStack_5218 == (undefined4 *)0x0 || !bVar22) {
          uVar9 = 0;
        }
        uStack_51e8 = CONCAT44(uStack_51e8._4_4_,uVar9 + 8);
        uStack_51f0 = (ulong)uVar9 << 0x20;
        if (puStack_5218 == (undefined4 *)0x0 || !bVar22) goto code_r0x0030ec71;
        iVar3 = iVar18 + iVar3;
        uVar10 = swap_bytes(*puStack_5218);
        uVar11 = swap_bytes(*puStack_5218);
        uVar11 = (uVar11 & 0x1fffffff) >> 0x18;
        uStack_51f0 = CONCAT44(uVar9,8);
        uStack_51e0 = CONCAT44((uVar10 & 0x7fffffff) >> 0x1d,uVar11);
        switch(uVar11) {
        case 1:
        case 2:
          goto code_r0x0030eea1;
        case 5:
          *(undefined4 *)(param_1 + 0x1d) = 1;
          *(undefined8 *)(lVar17 + 0xa7c) = 0;
          *(undefined8 *)(lVar17 + 0xa70) = 0;
          goto code_r0x0030eea1;
        case 6:
          ff_h264_sei_decode(lStack_5158,&puStack_51f8,lStack_51a8);
          break;
        case 7:
          ff_h264_decode_seq_parameter_set(&puStack_51f8,param_2,lStack_51a8);
          break;
        case 8:
          ff_h264_decode_picture_parameter_set(&puStack_51f8,param_2,lStack_51a8);
        }
      } while( true );
    }
  }
code_r0x0030ec94:
  if (*(int *)(param_2 + 100) == 0) {
    lVar17 = 1;
    lVar19 = 0;
    iVar3 = *(int *)((long)plVar20 + 0xbc4);
    if (-1 < iVar3) goto code_r0x0030eccd;
code_r0x0030ecf7:
    iVar12 = -0x80000000;
    iVar3 = -0x80000000;
    iVar18 = -0x80000000;
  }
  else {
    uVar7 = av_mul_q(*(undefined8 *)(param_2 + 100),0x100000002);
    lVar19 = (long)(int)(uVar7 >> 0x20);
    lVar17 = (long)(uVar7 >> 0x20 | uVar7 << 0x20) >> 0x20;
    iVar3 = *(int *)((long)plVar20 + 0xbc4);
    if (iVar3 < 0) goto code_r0x0030ecf7;
code_r0x0030eccd:
    iVar18 = (int)plVar20[0x178];
    iVar12 = (int)plVar20[0x183];
  }
  *(int *)((long)param_1 + 0xec) = iVar12;
  *(int *)(param_1 + 0x1e) = iVar3;
  *(int *)((long)param_1 + 0xf4) = iVar18;
  if ((*(uint *)(param_1 + 0x17) & 2) != 0) {
    *(uint *)(param_1 + 0x17) = *(uint *)(param_1 + 0x17) & 1;
  }
  puStack_51a0 = param_4;
  if ((iVar12 < 0) || (lVar17 = lVar17 * *(int *)(param_2 + 0x5c), lVar17 < 1))
  goto code_r0x0030ee43;
  lVar21 = param_1[7];
  lVar19 = lVar19 * *(int *)(param_2 + 0x60);
  if (SBORROW8(0,lVar21)) {
    lVar13 = plVar20[0x19a];
    if (lVar13 == -0x8000000000000000) {
      lVar21 = -0x8000000000000000;
    }
    else {
      lVar8 = av_rescale((long)iVar3,lVar19,lVar17,-lVar21);
      lVar16 = 0x7fffffffffffffff;
      if (-1 < lVar13 + lVar8) {
        lVar16 = -0x8000000000000000;
      }
      lVar21 = lVar13 + lVar8;
      if (SCARRY8(lVar13,lVar8)) {
        lVar21 = lVar16;
      }
      param_1[7] = lVar21;
      lVar13 = param_1[6];
joined_r0x0030edd4:
      if (lVar13 == -0x8000000000000000) {
        lVar17 = av_rescale((long)iVar18,lVar19,lVar17);
        if (!SCARRY8(lVar17,lVar21)) {
          param_1[6] = lVar17 + lVar21;
        }
      }
    }
  }
  else {
    lVar16 = av_rescale((long)iVar3,lVar19,lVar17,-lVar21);
    lVar13 = 0x7fffffffffffffff;
    if (-1 < lVar21 - lVar16) {
      lVar13 = -0x8000000000000000;
    }
    if (!SBORROW8(lVar21,lVar16)) {
      lVar13 = lVar21 - lVar16;
    }
    plVar20[0x19a] = lVar13;
    if (lVar13 != -0x8000000000000000) {
      lVar13 = param_1[6];
      goto joined_r0x0030edd4;
    }
  }
  if (iVar12 != 0) {
    plVar20[0x19a] = lVar21;
  }
code_r0x0030ee43:
  *puStack_5188 = piStack_5198;
  *puStack_51a0 = uStack_521c;
  return uStack_51b4;
code_r0x0030ea16:
  if (iVar3 < (int)uVar2) goto code_r0x0030ea80;
  goto code_r0x0030e9e0;
code_r0x0030eea1:
  uVar6 = swap_bytes(*(undefined8 *)((long)puStack_5218 + 1));
  iVar3 = LZCOUNT((uint)((ulong)uVar6 >> 0x20) | 1);
  uVar2 = iVar3 * 2 + 9;
  iVar18 = swap_bytes(*(undefined4 *)((long)puStack_5218 + (ulong)(uVar2 >> 3)));
  uVar10 = (uint)(iVar18 << ((byte)uVar2 & 7)) >> 0x17;
  uVar2 = (byte)ff_golomb_vlc_len[uVar10] + 9 + iVar3 * 2;
  *(uint *)(param_1 + 5) =
       (uint)*(byte *)((long)&ff_h264_golomb_to_pict_type +
                      (ulong)((byte)ff_ue_golomb_vlc_code[uVar10] % 5));
  if (-1 < *(int *)(lVar17 + 0xc14)) {
    *(undefined4 *)(param_1 + 0x1d) = 1;
  }
  iVar3 = swap_bytes(*(undefined4 *)((long)puStack_5218 + (ulong)(uVar2 >> 3)));
  uVar10 = iVar3 << ((byte)uVar2 & 7);
  if (uVar10 < 0x8000000) {
    uStack_51f0 = CONCAT44(uVar9,uVar2 + 1 + LZCOUNT(uVar10 | 1) * 2);
    uVar2 = LZCOUNT(uVar10 | 1) * 2 ^ 0x3e;
    uVar7 = 0xbebbb1b7;
    if ((0x25 < uVar2) &&
       (uVar2 = (uVar10 >> ((byte)((char)uVar2 - 0x1f) & 0x1f)) - 1, uVar7 = (ulong)uVar2,
       uVar2 < 0x100)) goto code_r0x0030ef65;
    puVar15 = &UNK_0059979f;
    goto code_r0x0030ec69;
  }
  uStack_51f0 = CONCAT44(uVar9,uVar2 + (byte)ff_golomb_vlc_len[uVar10 >> 0x17]);
  uVar7 = (ulong)(byte)ff_ue_golomb_vlc_code[uVar10 >> 0x17];
code_r0x0030ef65:
  if (*(long *)(lVar17 + 0x130 + uVar7 * 8) == 0) {
    puVar15 = &UNK_0059c0f4;
    goto code_r0x0030ec69;
  }
  av_refstruct_replace((long *)(lVar17 + 0x930));
  lVar19 = *(long *)(*(long *)(lVar17 + 0x930) + 0x2a750);
  *(long *)(lVar17 + 0x938) = lVar19;
  if (((*(int *)(lVar19 + 0x30) < 2) && (*(uint *)(*(long *)(lVar17 + 0x930) + 0x18) < 2)) &&
     ((int)param_1[5] == 1)) {
    *(undefined4 *)(param_1 + 0x1d) = 1;
  }
  bVar14 = (byte)uStack_51f0;
  iVar3 = swap_bytes(*(undefined4 *)((long)puStack_51f8 + (ulong)((uint)uStack_51f0 >> 3)));
  uStack_51f0 = CONCAT44(uStack_51f0._4_4_,(uint)uStack_51f0 + *(int *)(lVar19 + 0x14));
  *(uint *)(lVar17 + 0xa6c) =
       (uint)(iVar3 << (bVar14 & 7)) >> (-(char)*(int *)(lVar19 + 0x14) & 0x1fU);
  auVar24._8_8_ = 0;
  auVar24._0_8_ = *(ulong *)(lVar19 + 0x38);
  auVar23 = vpslld_avx(auVar24,4);
  param_1[0x28] = auVar23._0_8_;
  auVar24 = vpshufd_avx(*(undefined1 (*) [16])(lVar19 + 0x50),0xec);
  auVar1._0_4_ = (int)*(undefined8 *)(lVar19 + 0x54) + auVar24._0_4_;
  auVar1._4_4_ = (int)((ulong)*(undefined8 *)(lVar19 + 0x54) >> 0x20) + auVar24._4_4_;
  auVar1._8_4_ = auVar24._8_4_;
  auVar1._12_4_ = auVar24._12_4_;
  auVar25._4_4_ = _UNK_005e4b0c;
  auVar25._0_4_ = _UNK_005e4b0c;
  auVar25._8_4_ = _UNK_005e4b0c;
  auVar25._12_4_ = _UNK_005e4b0c;
  auVar24 = vpsubd_avx(auVar23,auVar1);
  auVar1 = vpcmpgtd_avx(auVar25,auVar24);
  auVar1 = vpmovsxdq_avx(auVar1);
  lVar21 = auVar23._0_8_;
  if ((SUB161(auVar1 >> 0x3f,0) & 1) == 0 && -1 < auVar1[0xf]) {
    lVar21 = auVar24._0_8_;
  }
  param_1[0x27] = lVar21;
  iVar3 = *(int *)(lVar19 + 0x7d4);
  if (iVar3 == 8) {
    if (*(int *)(lVar19 + 0xc) == 2) {
      *(undefined4 *)(param_1 + 0x29) = 4;
    }
    else if (*(int *)(lVar19 + 0xc) == 3) {
      *(undefined4 *)(param_1 + 0x29) = 5;
    }
    else {
      *(undefined4 *)(param_1 + 0x29) = 0;
    }
  }
  else if (iVar3 == 10) {
    if (*(int *)(lVar19 + 0xc) == 2) {
      *(undefined4 *)(param_1 + 0x29) = 0x40;
    }
    else if (*(int *)(lVar19 + 0xc) == 3) {
      *(undefined4 *)(param_1 + 0x29) = 0x44;
    }
    else {
      *(undefined4 *)(param_1 + 0x29) = 0x3e;
    }
  }
  else if (iVar3 == 9) {
    if (*(int *)(lVar19 + 0xc) == 2) {
      *(undefined4 *)(param_1 + 0x29) = 0x46;
    }
    else if (*(int *)(lVar19 + 0xc) == 3) {
      *(undefined4 *)(param_1 + 0x29) = 0x42;
    }
    else {
      *(undefined4 *)(param_1 + 0x29) = 0x3c;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x29) = 0xffffffff;
  }
  uVar5 = ff_h264_get_profile(lVar19);
  *(undefined4 *)(param_2 + 0x2b0) = uVar5;
  *(undefined4 *)(param_2 + 0x2b4) = *(undefined4 *)(lVar19 + 8);
  if (*(int *)(lVar19 + 0x40) == 0) {
    uVar2 = (uint)uStack_51f0 + 1;
    if ((char)(*(char *)((long)puStack_51f8 + (ulong)((uint)uStack_51f0 >> 3)) <<
              ((byte)uStack_51f0 & 7)) < '\0') {
      iVar3 = ((((uint)*(byte *)((long)puStack_51f8 + (ulong)(uVar2 >> 3)) << ((byte)uVar2 & 7)) >>
                7 & 1) != 0) + 1;
      *(int *)(lVar17 + 0xcbc) = iVar3;
      uVar2 = (uint)uStack_51f0 + 2;
    }
    else {
      iVar3 = 3;
      *(undefined4 *)(lVar17 + 0xcbc) = 3;
    }
    uStack_51f0 = CONCAT44(uStack_51f0._4_4_,uVar2);
  }
  else {
    iVar3 = 3;
    *(undefined4 *)(lVar17 + 0xcbc) = 3;
    *(undefined4 *)((long)param_1 + 300) = 1;
  }
  if ((int)uStack_51e0 == 5) {
    lVar21 = swap_bytes(*(undefined8 *)((long)puStack_51f8 + (ulong)((uint)uStack_51f0 >> 3)));
    uStack_51f0 = CONCAT44(uStack_51f0._4_4_,
                           LZCOUNT((uint)((ulong)(lVar21 << ((byte)uStack_51f0 & 7)) >> 0x20) | 1) *
                           2 + 1 + (uint)uStack_51f0);
  }
  iVar18 = *(int *)(lVar19 + 0x18);
  if (iVar18 == 0) {
    bVar14 = (byte)uStack_51f0;
    iVar18 = swap_bytes(*(undefined4 *)((long)puStack_51f8 + (ulong)((uint)uStack_51f0 >> 3)));
    uStack_51f0 = CONCAT44(uStack_51f0._4_4_,(uint)uStack_51f0 + *(int *)(lVar19 + 0x1c));
    *(uint *)(lVar17 + 0xa58) =
         (uint)(iVar18 << (bVar14 & 7)) >> (-(char)*(int *)(lVar19 + 0x1c) & 0x1fU);
    if ((*(int *)(*(long *)(lVar17 + 0x930) + 0xc) == 1) && (iVar3 == 3)) {
      uVar5 = get_se_golomb(&puStack_51f8);
      *(undefined4 *)(lVar17 + 0xa60) = uVar5;
      iVar18 = *(int *)(lVar19 + 0x18);
      goto code_r0x0030f2f6;
    }
  }
  else {
code_r0x0030f2f6:
    if ((iVar18 == 1) && (*(int *)(lVar19 + 0x20) == 0)) {
      iVar18 = swap_bytes(*(undefined4 *)((long)puStack_51f8 + (ulong)((uint)uStack_51f0 >> 3)));
      uVar2 = iVar18 << ((uint)uStack_51f0 & 7);
      if (uVar2 < 0x8000000) {
        uVar9 = (uint)uStack_51f0 + LZCOUNT(uVar2 | 1);
        uVar2 = LZCOUNT(uVar2 | 1) ^ 0x1f;
        iVar12 = swap_bytes(*(undefined4 *)((long)puStack_51f8 + (ulong)(uVar9 >> 3)));
        iVar18 = (uVar9 - uVar2) + 0x20;
        uVar2 = (uint)(iVar12 << ((byte)uVar9 & 7)) >> (uVar2 & 0x1f);
        uVar9 = uVar2 & 1;
        iVar12 = (uVar2 >> 1 ^ -uVar9) + uVar9;
      }
      else {
        iVar18 = (uint)uStack_51f0 + (byte)ff_golomb_vlc_len[uVar2 >> 0x17];
        iVar12 = (int)(char)ff_se_golomb_vlc_code[uVar2 >> 0x17];
      }
      uStack_51f0 = CONCAT44(uStack_51f0._4_4_,iVar18);
      *(int *)(lVar17 + 0xa64) = iVar12;
      if ((*(int *)(*(long *)(lVar17 + 0x930) + 0xc) == 1) && (iVar3 == 3)) {
        uVar5 = get_se_golomb(&puStack_51f8);
        *(undefined4 *)(lVar17 + 0xa68) = uVar5;
      }
    }
  }
  uStack_51b0 = 0x7fffffff7fffffff;
  iVar3 = ff_h264_init_poc(&uStack_51b0,(long)param_1 + 0x134,lVar19,(uint *)(lVar17 + 0xa58),iVar3,
                           uStack_51e0._4_4_);
  if (-1 < iVar3) {
    if ((uStack_51e0._4_4_ == 0) || ((int)uStack_51e0 == 5)) goto code_r0x0030f748;
    lVar21 = *param_1;
    uVar2 = *(uint *)(param_1 + 5) & 3;
    if (*(int *)(*(long *)(lVar21 + 0x930) + 0x40) != 0) {
      iVar3 = swap_bytes(*(undefined4 *)((long)puStack_51f8 + (ulong)((uint)uStack_51f0 >> 3)));
      uVar9 = iVar3 << ((byte)uStack_51f0 & 7);
      if (uVar9 < 0x8000000) {
        iVar3 = (uint)uStack_51f0 + 1 + LZCOUNT(uVar9 | 1) * 2;
      }
      else {
        iVar3 = (uint)uStack_51f0 + (byte)ff_golomb_vlc_len[uVar9 >> 0x17];
      }
      uStack_51f0 = CONCAT44(uStack_51f0._4_4_,iVar3);
    }
    if (uVar2 == 3) {
      uStack_51f0 = CONCAT44(uStack_51f0._4_4_,(uint)uStack_51f0 + 1);
    }
    iVar3 = ff_h264_parse_ref_count
                      (&iStack_518c,aiStack_5180,&puStack_51f8,*(long *)(lVar21 + 0x930),uVar2,
                       *(undefined4 *)(lVar21 + 0xcbc),param_2);
    if (iVar3 < 0) goto code_r0x0030ec71;
    if (uVar2 != 1) {
      if (0 < (long)iStack_518c) {
        lVar13 = 0;
        uVar9 = (uint)uStack_51f0;
        do {
          uVar11 = uVar9 >> 3;
          uVar10 = uVar9 + 1;
          bVar14 = (byte)uVar9;
          uStack_51f0 = CONCAT44(uStack_51f0._4_4_,uVar10);
          uVar9 = uVar10;
          if ((char)(*(char *)((long)puStack_51f8 + (ulong)uVar11) << (bVar14 & 7)) < '\0') {
            iVar3 = swap_bytes(*(undefined4 *)((long)puStack_51f8 + (ulong)(uVar10 >> 3)));
            uVar9 = (uint)(iVar3 << ((byte)uVar10 & 7)) >> 0x17;
            bVar14 = ff_ue_golomb_vlc_code[uVar9];
            uVar9 = (byte)ff_golomb_vlc_len[uVar9] + uVar10;
            uStack_51f0 = CONCAT44(uStack_51f0._4_4_,uVar9);
            if (bVar14 < 3) {
              uVar10 = 0;
              do {
                uVar7 = (ulong)uVar10;
                lVar16 = swap_bytes(*(undefined8 *)((long)puStack_51f8 + (ulong)(uVar9 >> 3)));
                uVar9 = LZCOUNT((uint)((ulong)(lVar16 << ((byte)uVar9 & 7)) >> 0x20) | 1) * 2 + 1 +
                        uVar9;
                uStack_51f0 = CONCAT44(uStack_51f0._4_4_,uVar9);
                if (aiStack_5180[lVar13] <= (int)uVar10) {
                  puVar15 = &UNK_005a2f7a;
                  goto code_r0x0030ec69;
                }
                uVar10 = uVar10 + 1;
                iVar3 = swap_bytes(*(undefined4 *)((long)puStack_51f8 + (ulong)(uVar9 >> 3)));
                uVar11 = (uint)(iVar3 << ((byte)uVar9 & 7)) >> 0x17;
                uVar9 = (byte)ff_golomb_vlc_len[uVar11] + uVar9;
                bVar14 = ff_ue_golomb_vlc_code[uVar11];
                uStack_51f0 = CONCAT44(uStack_51f0._4_4_,uVar9);
              } while (bVar14 < 3);
            }
            if (bVar14 != 3) {
              uVar7 = (ulong)bVar14;
              puVar15 = &UNK_005ac091;
              goto code_r0x0030ec69;
            }
          }
          lVar13 = lVar13 + 1;
        } while (lVar13 != iStack_518c);
      }
      if ((*(int *)(*(long *)(lVar21 + 0x930) + 0x20) != 0 && uVar2 == 2) ||
         ((uVar2 == 3 && (*(int *)(*(long *)(lVar21 + 0x930) + 0x24) == 1)))) {
        ff_h264_pred_weight_table
                  (&puStack_51f8,*(undefined8 *)(lVar21 + 0x938),aiStack_5180,uVar2,auStack_5150,
                   *(undefined4 *)(lVar21 + 0xcbc),param_2);
      }
    }
    uVar9 = (uint)uStack_51f0 >> 3;
    uVar2 = (uint)uStack_51f0 + 1;
    bVar14 = (byte)uStack_51f0;
    iVar3 = uStack_51f0._4_4_;
    uStack_51f0 = CONCAT44(uStack_51f0._4_4_,uVar2);
    if (-1 < (char)(*(char *)((long)puStack_51f8 + (ulong)uVar9) << (bVar14 & 7)))
    goto code_r0x0030f748;
    iVar18 = 0x43;
    while( true ) {
      if (iVar3 <= (int)uVar2) goto code_r0x0030ec71;
      iVar12 = swap_bytes(*(undefined4 *)((long)puStack_51f8 + (ulong)(uVar2 >> 3)));
      uVar9 = (uint)(iVar12 << ((byte)uVar2 & 7)) >> 0x17;
      uVar2 = (byte)ff_golomb_vlc_len[uVar9] + uVar2;
      bVar14 = ff_ue_golomb_vlc_code[uVar9];
      uVar7 = (ulong)bVar14;
      uStack_51f0 = CONCAT44(uStack_51f0._4_4_,uVar2);
      if (6 < bVar14) {
        puVar15 = &UNK_00591c25;
        goto code_r0x0030ec69;
      }
      if (bVar14 == 0) break;
      if (bVar14 == 5) {
        *(undefined8 *)(lVar17 + 0xa7c) = 0;
        if (uStack_51e0._4_4_ != 0) {
          *(undefined4 *)(lVar17 + 0xa70) = 0;
          uVar5 = 0;
          if (*(int *)(lVar17 + 0xcbc) != 2) {
            uVar5 = (int)uStack_51b0;
          }
          goto code_r0x0030f785;
        }
        goto code_r0x0030f78c;
      }
      if ((bVar14 & 5) == 1) {
        lVar21 = swap_bytes(*(undefined8 *)((long)puStack_51f8 + (ulong)(uVar2 >> 3)));
        uVar2 = LZCOUNT((uint)((ulong)(lVar21 << ((byte)uVar2 & 7)) >> 0x20) | 1) * 2 + 1 + uVar2;
        uStack_51f0 = CONCAT44(uStack_51f0._4_4_,uVar2);
      }
      if (((bVar14 & 6) == 2) || ((bVar14 & 5) == 4)) {
        iVar12 = swap_bytes(*(undefined4 *)((long)puStack_51f8 + (ulong)(uVar2 >> 3)));
        uVar2 = uVar2 + (byte)ff_golomb_vlc_len[(uint)(iVar12 << ((byte)uVar2 & 7)) >> 0x17];
        uStack_51f0 = CONCAT44(uStack_51f0._4_4_,uVar2);
      }
      iVar18 = iVar18 + -1;
      if (iVar18 == 0) break;
    }
code_r0x0030f748:
    *(undefined4 *)(lVar17 + 0xa80) = *(undefined4 *)(lVar17 + 0xa6c);
    *(undefined4 *)(lVar17 + 0xa7c) = *(undefined4 *)(lVar17 + 0xa78);
    if (uStack_51e0._4_4_ != 0) {
      *(undefined4 *)(lVar17 + 0xa70) = *(undefined4 *)(lVar17 + 0xa5c);
      uVar5 = *(undefined4 *)(lVar17 + 0xa58);
code_r0x0030f785:
      *(undefined4 *)(lVar17 + 0xa74) = uVar5;
    }
code_r0x0030f78c:
    if ((*(int *)(lVar17 + 0xbb4) != 0) &&
       (iVar3 = ff_h264_sei_process_picture_timing(lVar17 + 0xb88,lVar19,param_2), iVar3 < 0)) {
      av_log(param_2,0x10,&UNK_005a08d6);
      *(undefined4 *)(lVar17 + 0xbb4) = 0;
    }
    iVar3 = *(int *)(lVar19 + 0x6b4);
    if (((iVar3 == 0) || (*(int *)(lVar17 + 0xbb4) == 0)) || (8 < (ulong)*(uint *)(lVar17 + 3000)))
    {
      iVar18 = *(int *)(lVar17 + 0xcbc);
      *(uint *)((long)param_1 + 0x2c) = (uint)(iVar18 == 3);
    }
    else {
      *(undefined4 *)((long)param_1 + 0x2c) =
           *(undefined4 *)(&UNK_00f1800c + (ulong)*(uint *)(lVar17 + 3000) * 4);
      iVar18 = *(int *)(lVar17 + 0xcbc);
    }
    iVar12 = 1;
    if (iVar18 == 1) {
code_r0x0030f872:
      *(int *)(param_1 + 0x26) = iVar12;
      iVar3 = *(int *)(lVar17 + 0xa6c);
      if (((iVar3 == *(int *)(lVar17 + 0xcd8)) && (iVar18 = *(int *)(lVar17 + 0xcdc), iVar18 != 0))
         && ((iVar18 != 3 && (iVar18 != iVar12)))) {
        if (iVar18 == 1) {
          *(undefined4 *)((long)param_1 + 300) = 2;
        }
        else {
          *(undefined4 *)((long)param_1 + 300) = 3;
        }
      }
      else {
        *(undefined4 *)((long)param_1 + 300) = 0;
      }
      *(int *)(lVar17 + 0xcdc) = iVar12;
      *(int *)(lVar17 + 0xcd8) = iVar3;
    }
    else {
      if (iVar18 != 3) {
        iVar12 = 2;
        goto code_r0x0030f872;
      }
      *(undefined4 *)(param_1 + 0x26) = 3;
      if ((iVar3 == 0) || (*(int *)(lVar17 + 0xbb4) == 0)) {
        if ((int)uStack_51b0 < uStack_51b0._4_4_) goto code_r0x0030f913;
        if (uStack_51b0._4_4_ < (int)uStack_51b0) goto code_r0x0030f921;
        if (*(int *)(lVar19 + 0x44) != 0) {
          *(undefined4 *)((long)param_1 + 300) = 2;
        }
      }
      else {
        switch(*(undefined4 *)(lVar17 + 3000)) {
        case 3:
        case 5:
code_r0x0030f913:
          *(undefined4 *)((long)param_1 + 300) = 2;
          break;
        case 4:
        case 6:
code_r0x0030f921:
          *(undefined4 *)((long)param_1 + 300) = 3;
          break;
        default:
          *(undefined4 *)((long)param_1 + 300) = 1;
        }
      }
    }
    if (*(int *)(lVar19 + 0xa8) != 0) {
      av_reduce(param_2 + 0x68,param_2 + 100,*(int *)(lVar19 + 0xac) * 2,
                (ulong)*(uint *)(lVar19 + 0xb0) << (*(uint *)(lVar17 + 0xb14) < 0x2c),0x40000000);
    }
  }
code_r0x0030ec71:
  av_freep(auStack_5178);
  plVar20 = plStack_5160;
  param_4 = puStack_51a0;
  goto code_r0x0030ec94;
}

