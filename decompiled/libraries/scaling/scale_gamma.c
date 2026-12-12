/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong scale_gamma(long param_1,long *param_2,undefined1 (*param_3) [16],ulong param_4,ulong param_5,
                 ulong *param_6,undefined1 (*param_7) [16],uint param_8,uint param_9)

{
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  undefined *puVar15;
  uint uVar16;
  ulong uVar17;
  uint uVar18;
  int iVar19;
  bool bVar20;
  undefined4 uVar22;
  undefined1 *puVar21;
  undefined8 in_stack_ffffffffffffff18;
  undefined1 auStack_a8 [16];
  ulong uStack_98;
  undefined1 (*pauStack_90) [16];
  long lStack_88;
  long lStack_80;
  long lStack_78;
  undefined *puStack_70;
  undefined1 auStack_68 [16];
  ulong uStack_58;
  ulong uStack_50;
  ulong *puStack_48;
  ulong uStack_40;
  undefined1 (*pauStack_38) [16];
  
  do {
    lVar14 = param_1;
    uStack_40 = (ulong)param_8;
    lVar8 = lVar14 + 0x158;
    uVar11 = lVar14 + 0x138;
    pauStack_38 = param_7;
    uStack_58 = (ulong)*(uint *)(lVar14 + 0x3c);
    auStack_68._8_8_ = 0;
    auStack_68._0_8_ = uVar11;
    puStack_70 = &UNK_0033cf3c;
    puStack_48 = param_6;
    uVar10 = scale_internal(*(undefined8 *)(lVar14 + 0x120),param_2,param_3,param_4,param_5,lVar8);
    if ((int)uVar10 < 0) {
      return uVar10;
    }
    if (*(long *)(lVar14 + 0x130) == 0) {
      auStack_68._8_8_ = uStack_40;
      auStack_68._0_8_ = pauStack_38;
      puStack_70 = &UNK_0033cfb2;
      uStack_58 = (ulong)param_9;
      uVar11 = scale_internal(*(undefined8 *)(lVar14 + 0x128),lVar8,uVar11,param_4 & 0xffffffff,
                              param_5 & 0xffffffff,puStack_48);
      iVar7 = (int)uVar11;
      param_6 = puStack_48;
    }
    else {
      uStack_58 = (ulong)*(uint *)(lVar14 + 0x44);
      auStack_68._8_8_ = 0;
      auStack_68._0_8_ = lVar14 + 0x148;
      puStack_70 = &UNK_0033cf85;
      uVar11 = scale_internal(*(undefined8 *)(lVar14 + 0x128),lVar8,uVar11,param_4 & 0xffffffff,
                              param_5 & 0xffffffff,lVar14 + 0x178);
      iVar7 = (int)uVar11;
      param_6 = puStack_48;
    }
    if (iVar7 < 0) {
      return uVar11;
    }
    param_1 = *(long *)(lVar14 + 0x130);
    if (param_1 == 0) {
      return uVar11;
    }
    param_2 = (long *)(lVar14 + 0x178);
    param_3 = (undefined1 (*) [16])(lVar14 + 0x148);
    uVar1 = *(uint *)(*(long *)(lVar14 + 0x128) + 0xe68);
    param_5 = (ulong)uVar1;
    uVar13 = uVar1 - (int)uVar11;
    param_4 = (ulong)uVar13;
    bVar4 = true;
    bVar20 = true;
    uStack_98 = (ulong)param_9;
    uVar11 = (ulong)param_8;
    if (((int)param_8 < 1) && (*(int *)(param_1 + 0x44) <= (int)param_9)) {
      bVar20 = *(int *)(param_1 + 0xfc) != 0;
      bVar4 = false;
    }
    pauStack_90 = param_7;
    puStack_48 = param_6;
    lVar8 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x48));
    if (lVar8 == 0) {
code_r0x0033c0e9:
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x360);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar16 = 1;
    if ((*(byte *)(lVar8 + 0x11) & 1) == 0) {
      uVar16 = ~(-1 << (*(byte *)(param_1 + 0xec) & 0x1f));
    }
    lVar8 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
    if (lVar8 == 0) goto code_r0x0033c0e9;
    uVar18 = 1;
    if ((*(byte *)(lVar8 + 0x11) & 1) == 0) {
      uVar18 = ~(-1 << (*(byte *)(param_1 + 0xf4) & 0x1f));
    }
    if ((((param_2 == (long *)0x0) || (param_6 == (ulong *)0x0)) ||
        (param_3 == (undefined1 (*) [16])0x0)) || (pauStack_90 == (undefined1 (*) [16])0x0)) {
      puVar15 = &UNK_00599b9d;
      goto code_r0x0033b76e;
    }
    uVar10 = param_4;
    uVar17 = param_5;
    if ((uVar16 & uVar13) != 0) {
code_r0x0033b75d:
      av_log(param_1,0x10,&UNK_005a3fe4,uVar10,uVar17);
      return 0xffffffea;
    }
    if ((uVar16 & uVar1) == 0) {
      bVar3 = *(int *)(param_1 + 0x3c) < (int)(uVar1 + uVar13);
    }
    else {
      if (uVar1 + uVar13 != *(int *)(param_1 + 0x3c)) goto code_r0x0033b75d;
      bVar3 = false;
    }
    iVar7 = uVar1 + uVar13;
    if (((int)(uVar1 | uVar13) < 0) || (bVar3)) goto code_r0x0033b75d;
    lVar8 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x48));
    if (lVar8 == 0) goto code_r0x0033c0e9;
    if ((((int)uVar1 < 2) && ((*(ulong *)(lVar8 + 0x10) & 0x100) != 0)) ||
       (uVar10 = uVar11, uVar17 = uStack_98, (uVar18 & param_8) != 0)) goto code_r0x0033b75d;
    uVar16 = (uint)uStack_98;
    if ((uVar18 & uVar16) == 0) {
      if (*(int *)(param_1 + 0x44) < (int)(uVar16 + param_8)) goto code_r0x0033b75d;
    }
    else if (uVar16 + param_8 != *(int *)(param_1 + 0x44)) goto code_r0x0033b75d;
    iVar5 = check_image_pointers
                      (param_2,*(undefined4 *)(param_1 + 0x48),param_3,
                       *(undefined4 *)(param_1 + 0x3c));
    if (iVar5 == 0) {
      puVar15 = &UNK_005ac0dd;
      goto code_r0x0033b76e;
    }
    iVar5 = check_image_pointers
                      (param_6,*(undefined4 *)(param_1 + 0x4c),pauStack_90,
                       *(undefined4 *)(param_1 + 0x44));
    if (iVar5 == 0) {
      puVar15 = &UNK_005987bf;
      goto code_r0x0033b76e;
    }
    if (uVar1 == 0) {
      return 0;
    }
    if ((int)uStack_98 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x34) == 0) {
      if (*(long *)(param_1 + 0x120) != 0) {
        uVar11 = scale_cascaded(param_1,param_2,param_3,param_4,param_5,param_6,pauStack_90,param_8,
                                (int)uStack_98);
        return uVar11;
      }
      break;
    }
  } while (*(long *)(param_1 + 0x120) != 0);
  if ((((uVar13 == 0) && ((*(byte *)(param_1 + 0x12) & 8) != 0)) && (*(int *)(param_1 + 0x2c) == 3))
     && (*(long *)(param_1 + 0x9d40) != 0)) {
    (*(code *)PTR_memset_0058b470)
              (*(long *)(param_1 + 0x9d40),0,(long)*(int *)(param_1 + 0x40) * 4 + 8);
    (*(code *)PTR_memset_0058b470)
              (*(undefined8 *)(param_1 + 0x9d48),0,(long)*(int *)(param_1 + 0x40) * 4 + 8);
    (*(code *)PTR_memset_0058b470)
              (*(undefined8 *)(param_1 + 0x9d50),0,(long)*(int *)(param_1 + 0x40) * 4 + 8);
    (*(code *)PTR_memset_0058b470)
              (*(undefined8 *)(param_1 + 0x9d58),0,(long)*(int *)(param_1 + 0x40) * 4 + 8);
  }
  if ((*(uint *)(param_1 + 0x48) < 0x17) &&
     ((0x5a0900U >> (*(uint *)(param_1 + 0x48) & 0x1f) & 1) != 0)) {
    ff_update_palette(param_1,*(undefined8 *)(lVar14 + 0x180));
  }
  uVar22 = (undefined4)((ulong)in_stack_ffffffffffffff18 >> 0x20);
  lStack_88 = *param_2;
  lStack_80 = *(long *)(lVar14 + 0x180);
  lStack_78 = *(long *)(lVar14 + 0x188);
  puStack_70 = *(undefined **)(lVar14 + 400);
  uStack_58 = *param_6;
  uStack_50 = param_6[1];
  puStack_48 = (ulong *)param_6[2];
  uStack_40 = param_6[3];
  auStack_68 = *param_3;
  auStack_a8 = *pauStack_90;
  if (bVar20) {
    uVar6 = 1;
    if (bVar4) goto code_r0x0033ba44;
  }
  else {
    if (uVar13 == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = 0xffffffff;
      if (iVar7 != *(int *)(param_1 + 0x3c)) {
        puVar15 = &UNK_00596635;
code_r0x0033b76e:
        av_log(param_1,0x10,puVar15);
        return 0xffffffea;
      }
    }
code_r0x0033ba44:
    *(undefined4 *)(param_1 + 0xfc) = uVar6;
  }
  lVar8 = lStack_88;
  if ((*(int *)(param_1 + 0x9d8c) == 0) || (*(int *)(param_1 + 0x9d90) != 0)) {
code_r0x0033bb80:
    lStack_88 = lVar8;
    if ((*(int *)(param_1 + 0x9d94) != 0) &&
       (((*(int *)(param_1 + 0x9d98) == 0 || (*(int *)(param_1 + 0x38) != *(int *)(param_1 + 0x40)))
        || (*(int *)(param_1 + 0x3c) != *(int *)(param_1 + 0x44))))) {
      uVar16 = -*(uint *)*param_3;
      if ((int)uVar16 < 0) {
        uVar16 = *(uint *)*param_3;
      }
      av_fast_malloc(param_1 + 0xcfc8,param_1 + 0xcfd0,param_5 * uVar16 + 0x20);
      if (*(long *)(param_1 + 0xcfc8) == 0) goto code_r0x0033be79;
      iVar5 = *(int *)*param_3;
      lVar8 = 0;
      if (iVar5 < 0) {
        lVar8 = -(long)(int)((uVar1 - 1) * iVar5);
      }
      lVar8 = *(long *)(param_1 + 0xcfc8) + lVar8;
      (**(code **)(param_1 + 0xce98))
                (param_1,lVar8,iVar5,lStack_88,iVar5,*(undefined4 *)(param_1 + 0x38),
                 CONCAT44(uVar22,uVar1));
      lStack_88 = lVar8;
    }
    if (*(int *)(param_1 + 0xfc) != 1) {
      auStack_68 = vpsubd_avx((undefined1  [16])0x0,auStack_68);
      auStack_a8 = vpsubd_avx((undefined1  [16])0x0,auStack_a8);
      lStack_88 = lStack_88 + (long)*(int *)*param_3 * ((long)(int)uVar1 + -1);
      if ((0x16 < *(uint *)(param_1 + 0x48)) ||
         ((0x5a0900U >> (*(uint *)(param_1 + 0x48) & 0x1f) & 1) == 0)) {
        lStack_80 = lStack_80 +
                    (long)*(int *)(lVar14 + 0x14c) *
                    ((long)(int)(uVar1 >> (*(byte *)(param_1 + 0xec) & 0x1f)) + -1);
      }
      lStack_78 = lStack_78 +
                  (long)*(int *)(lVar14 + 0x150) *
                  ((long)(int)(uVar1 >> (*(byte *)(param_1 + 0xec) & 0x1f)) + -1);
      puStack_70 = puStack_70 + (long)(int)((long)(int)uVar1 + -1) * (long)*(int *)(lVar14 + 0x154);
      lVar8 = (long)*(int *)(param_1 + 0x44) + -1;
      uStack_58 = uStack_58 + *(int *)*pauStack_90 * lVar8;
      lVar14 = (long)(*(int *)(param_1 + 0x44) >> (*(byte *)(param_1 + 0xf4) & 0x1f)) + -1;
      uStack_50 = uStack_50 + *(int *)(*pauStack_90 + 4) * lVar14;
      puStack_48 = (ulong *)((long)puStack_48 + (long)(int)lVar14 * (long)*(int *)(*pauStack_90 + 8)
                            );
      uStack_40 = uStack_40 + (long)(int)lVar8 * (long)*(int *)(*pauStack_90 + 0xc);
      uVar13 = *(int *)(param_1 + 0x3c) - iVar7;
    }
    reset_ptr(&lStack_88);
    reset_ptr(&uStack_58,*(undefined4 *)(param_1 + 0x4c));
    pcVar2 = *(code **)(param_1 + 0xb0);
    if (pcVar2 == (code *)0x0) {
      puVar21 = auStack_a8;
      uVar16 = ff_swscale(param_1,&lStack_88,auStack_68,uVar13,param_5,&uStack_58,puVar21,param_8,
                          (int)uStack_98);
      uVar22 = (undefined4)((ulong)puVar21 >> 0x20);
    }
    else if (bVar4) {
      if (uVar13 != 0) {
        av_log(0,0,&UNK_0058c017,&UNK_005a7982,&UNK_005a1c9f,0x491);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      lVar8 = (long)(int)param_8;
      if (lStack_88 != 0) {
        lStack_88 = lStack_88 + (int)auStack_68._0_4_ * lVar8;
        if ((lStack_80 != 0) &&
           ((0x16 < *(uint *)(param_1 + 0x48) ||
            ((0x5a0900U >> (*(uint *)(param_1 + 0x48) & 0x1f) & 1) == 0)))) {
          lStack_80 = lStack_80 +
                      (long)((int)param_8 >> (*(byte *)(param_1 + 0xec) & 0x1f)) *
                      (long)(int)auStack_68._4_4_;
          if ((lStack_78 != 0) &&
             ((0x16 < *(uint *)(param_1 + 0x48) ||
              ((0x5a0900U >> (*(uint *)(param_1 + 0x48) & 0x1f) & 1) == 0)))) {
            lStack_78 = lStack_78 +
                        (long)((int)param_8 >> (*(byte *)(param_1 + 0xec) & 0x1f)) *
                        (long)(int)auStack_68._8_4_;
            if ((puStack_70 != (undefined *)0x0) &&
               ((0x16 < *(uint *)(param_1 + 0x48) ||
                ((0x5a0900U >> (*(uint *)(param_1 + 0x48) & 0x1f) & 1) == 0)))) {
              puStack_70 = puStack_70 + (int)auStack_68._12_4_ * lVar8;
            }
          }
        }
      }
      if (uStack_58 != 0) {
        uStack_58 = uStack_58 - (int)auStack_a8._0_4_ * lVar8;
        if ((uStack_50 != 0) &&
           ((0x16 < *(uint *)(param_1 + 0x4c) ||
            ((0x5a0900U >> (*(uint *)(param_1 + 0x4c) & 0x1f) & 1) == 0)))) {
          uStack_50 = uStack_50 -
                      (long)((int)param_8 >> (*(byte *)(param_1 + 0xf4) & 0x1f)) *
                      (long)(int)auStack_a8._4_4_;
          if ((puStack_48 != (ulong *)0x0) &&
             ((0x16 < *(uint *)(param_1 + 0x4c) ||
              ((0x5a0900U >> (*(uint *)(param_1 + 0x4c) & 0x1f) & 1) == 0)))) {
            puStack_48 = (ulong *)((long)puStack_48 -
                                  (long)((int)param_8 >> (*(byte *)(param_1 + 0xf4) & 0x1f)) *
                                  (long)(int)auStack_a8._8_4_);
            if ((uStack_40 != 0) &&
               ((0x16 < *(uint *)(param_1 + 0x4c) ||
                ((0x5a0900U >> (*(uint *)(param_1 + 0x4c) & 0x1f) & 1) == 0)))) {
              uStack_40 = uStack_40 - (int)auStack_a8._12_4_ * lVar8;
            }
          }
        }
      }
      puVar21 = auStack_a8;
      uVar16 = (*pcVar2)(param_1,&lStack_88,auStack_68,uVar11,uStack_98,&uStack_58,puVar21);
      uVar22 = (undefined4)((ulong)puVar21 >> 0x20);
      uStack_58 = uStack_58 + (int)auStack_a8._0_4_ * lVar8;
    }
    else {
      puVar21 = auStack_a8;
      uVar16 = (*pcVar2)(param_1,&lStack_88,auStack_68,uVar13,param_5,&uStack_58,puVar21);
      uVar22 = (undefined4)((ulong)puVar21 >> 0x20);
    }
    uVar11 = (ulong)uVar16;
    if ((*(int *)(param_1 + 0x9d98) != 0) &&
       (((*(int *)(param_1 + 0x9d94) == 0 || (*(int *)(param_1 + 0x38) != *(int *)(param_1 + 0x40)))
        || (*(int *)(param_1 + 0x3c) != *(int *)(param_1 + 0x44))))) {
      uVar10 = uStack_58;
      if (!bVar4) {
        if (*(int *)(param_1 + 0xe68) != 0) {
          iVar7 = *(int *)(param_1 + 0xe68);
        }
        if (iVar7 < (int)uVar16) {
          av_log(0,0,&UNK_0058c017,&UNK_005ab051,&UNK_005a1c9f,0x4b2);
          (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        if ((int)uVar16 < 0) {
          av_log(0,0,&UNK_0058c017,&UNK_0059d11d,&UNK_005a1c9f,0x4b3);
          (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        if (*(int *)(param_1 + 0x44) < iVar7) {
          av_log(0,0,&UNK_0058c017,&UNK_0059af87,&UNK_005a1c9f,0x4b4);
          (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        uVar10 = (long)(int)((iVar7 - uVar16) * auStack_a8._0_4_) + uStack_58;
      }
      (**(code **)(param_1 + 0xcea0))
                (param_1,uVar10,auStack_a8._0_4_,uVar10,auStack_a8._0_4_,
                 *(undefined4 *)(param_1 + 0x40),CONCAT44(uVar22,uVar16));
    }
    if (!(bool)(~bVar4 & uVar13 + uVar1 != *(int *)(param_1 + 0x3c))) {
      *(undefined4 *)(param_1 + 0xfc) = 0;
    }
  }
  else {
    iVar5 = *(int *)(param_1 + 0x4c);
    lVar9 = av_pix_fmt_desc_get(iVar5);
    uVar22 = (undefined4)((ulong)in_stack_ffffffffffffff18 >> 0x20);
    if (lVar9 == 0) {
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,900);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    if ((iVar5 != 0xb) && (lVar8 = lStack_88, (*(byte *)(lVar9 + 0x10) & 0x80) == 0))
    goto code_r0x0033bb80;
    uVar16 = -*(uint *)*param_3;
    if ((int)uVar16 < 0) {
      uVar16 = *(uint *)*param_3;
    }
    av_fast_malloc(param_1 + 0xcfb8,param_1 + 0xcfc0,param_5 * uVar16 + 0x20);
    puVar15 = PTR_memcpy_0058b460;
    uVar22 = (undefined4)((ulong)in_stack_ffffffffffffff18 >> 0x20);
    if (*(long *)(param_1 + 0xcfb8) != 0) {
      uVar17 = 0;
      uVar10 = -(long)(int)((uVar1 - 1) * *(int *)*param_3);
      if (-1 < *(int *)*param_3) {
        uVar10 = uVar17;
      }
      lVar8 = *(long *)(param_1 + 0xcfb8) + uVar10;
      if (0 < (int)uVar1) {
        iVar5 = *(int *)(param_1 + 0x38);
        do {
          iVar19 = (int)uVar17;
          lVar9 = (long)*(int *)*param_3 * (long)iVar19;
          (*(code *)puVar15)(lVar8 + lVar9,lVar9 + lStack_88,(long)(iVar5 << 2));
          uVar22 = (undefined4)((ulong)in_stack_ffffffffffffff18 >> 0x20);
          iVar5 = *(int *)(param_1 + 0x38);
          if (*(int *)(param_1 + 0x9d8c) <= iVar5 * 4) {
            iVar12 = *(int *)(param_1 + 0x9d8c) + -1;
            lVar9 = iVar12 + lVar8;
            do {
              iVar12 = iVar12 + 4;
              *(undefined1 *)(lVar9 + (long)*(int *)*param_3 * (long)iVar19) = 0xff;
              lVar9 = lVar9 + 4;
              iVar5 = *(int *)(param_1 + 0x38);
            } while (iVar12 < iVar5 * 4);
          }
          uVar17 = (ulong)(iVar19 + 1U);
        } while (iVar19 + 1U != uVar1);
      }
      goto code_r0x0033bb80;
    }
code_r0x0033be79:
    uVar11 = 0xfffffff4;
  }
  return uVar11;
}

