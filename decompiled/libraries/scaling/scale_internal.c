/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong scale_internal(long param_1,long *param_2,undefined1 (*param_3) [16],uint param_4,
                    ulong param_5,ulong *param_6,undefined1 (*param_7) [16],uint param_8,
                    uint param_9)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  bool bVar18;
  undefined8 in_stack_ffffffffffffff18;
  undefined4 uVar20;
  undefined1 *puVar19;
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
    bVar3 = true;
    bVar18 = true;
    uStack_98 = (ulong)param_9;
    if (((int)param_8 < 1) && (*(int *)(param_1 + 0x44) <= (int)param_9)) {
      bVar18 = *(int *)(param_1 + 0xfc) != 0;
      bVar3 = false;
    }
    pauStack_90 = param_7;
    lVar7 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x48));
    if (lVar7 == 0) {
code_r0x0033c0e9:
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x360);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    uVar15 = 1;
    if ((*(byte *)(lVar7 + 0x11) & 1) == 0) {
      uVar15 = ~(-1 << (*(byte *)(param_1 + 0xec) & 0x1f));
    }
    lVar7 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
    if (lVar7 == 0) goto code_r0x0033c0e9;
    uVar16 = 1;
    if ((*(byte *)(lVar7 + 0x11) & 1) == 0) {
      uVar16 = ~(-1 << (*(byte *)(param_1 + 0xf4) & 0x1f));
    }
    if ((((param_2 == (long *)0x0) || (param_6 == (ulong *)0x0)) ||
        (param_3 == (undefined1 (*) [16])0x0)) || (pauStack_90 == (undefined1 (*) [16])0x0)) {
      puVar14 = &UNK_00599b9d;
      goto code_r0x0033b76e;
    }
    uVar10 = param_5;
    uVar11 = param_4;
    if ((uVar15 & param_4) != 0) {
code_r0x0033b75d:
      av_log(param_1,0x10,&UNK_005a3fe4,uVar11,uVar10);
      return 0xffffffea;
    }
    uVar12 = (uint)param_5;
    if ((uVar15 & uVar12) == 0) {
      bVar2 = *(int *)(param_1 + 0x3c) < (int)(uVar12 + param_4);
    }
    else {
      if (uVar12 + param_4 != *(int *)(param_1 + 0x3c)) goto code_r0x0033b75d;
      bVar2 = false;
    }
    iVar6 = uVar12 + param_4;
    if (((int)(uVar12 | param_4) < 0) || (bVar2)) goto code_r0x0033b75d;
    lVar7 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x48));
    if (lVar7 == 0) goto code_r0x0033c0e9;
    if ((((int)uVar12 < 2) && ((*(ulong *)(lVar7 + 0x10) & 0x100) != 0)) ||
       (uVar10 = uStack_98, uVar11 = param_8, (uVar16 & param_8) != 0)) goto code_r0x0033b75d;
    uVar15 = (uint)uStack_98;
    if ((uVar16 & uVar15) == 0) {
      if (*(int *)(param_1 + 0x44) < (int)(uVar15 + param_8)) goto code_r0x0033b75d;
    }
    else if (uVar15 + param_8 != *(int *)(param_1 + 0x44)) goto code_r0x0033b75d;
    iVar4 = check_image_pointers
                      (param_2,*(undefined4 *)(param_1 + 0x48),param_3,
                       *(undefined4 *)(param_1 + 0x3c));
    if (iVar4 == 0) {
      puVar14 = &UNK_005ac0dd;
      goto code_r0x0033b76e;
    }
    iVar4 = check_image_pointers
                      (param_6,*(undefined4 *)(param_1 + 0x4c),pauStack_90,
                       *(undefined4 *)(param_1 + 0x44));
    if (iVar4 == 0) {
      puVar14 = &UNK_005987bf;
      goto code_r0x0033b76e;
    }
    if (uVar12 == 0) {
      return 0;
    }
    if ((int)uStack_98 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x34) == 0) {
      if (*(long *)(param_1 + 0x120) != 0) {
        uVar10 = scale_cascaded(param_1,param_2,param_3,param_4,param_5,param_6,pauStack_90,param_8,
                                (int)uStack_98);
        return uVar10;
      }
code_r0x0033b918:
      if ((((param_4 == 0) && ((*(byte *)(param_1 + 0x12) & 8) != 0)) &&
          (*(int *)(param_1 + 0x2c) == 3)) && (*(long *)(param_1 + 0x9d40) != 0)) {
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
        ff_update_palette(param_1,param_2[1]);
      }
      uVar20 = (undefined4)((ulong)in_stack_ffffffffffffff18 >> 0x20);
      lStack_88 = *param_2;
      lStack_80 = param_2[1];
      lStack_78 = param_2[2];
      puStack_70 = (undefined *)param_2[3];
      uStack_58 = *param_6;
      uStack_50 = param_6[1];
      puStack_48 = (ulong *)param_6[2];
      uStack_40 = param_6[3];
      auStack_68 = *param_3;
      auStack_a8 = *pauStack_90;
      if (bVar18) {
        uVar5 = 1;
        if (!bVar3) goto code_r0x0033ba4a;
      }
      else if (param_4 == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0xffffffff;
        if (iVar6 != *(int *)(param_1 + 0x3c)) {
          puVar14 = &UNK_00596635;
code_r0x0033b76e:
          av_log(param_1,0x10,puVar14);
          return 0xffffffea;
        }
      }
      *(undefined4 *)(param_1 + 0xfc) = uVar5;
code_r0x0033ba4a:
      lVar7 = lStack_88;
      if ((*(int *)(param_1 + 0x9d8c) != 0) && (*(int *)(param_1 + 0x9d90) == 0)) {
        iVar4 = *(int *)(param_1 + 0x4c);
        lVar8 = av_pix_fmt_desc_get(iVar4);
        uVar20 = (undefined4)((ulong)in_stack_ffffffffffffff18 >> 0x20);
        if (lVar8 == 0) {
          av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,900);
          (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        if ((iVar4 == 0xb) || (lVar7 = lStack_88, (*(byte *)(lVar8 + 0x10) & 0x80) != 0)) {
          uVar15 = -*(uint *)*param_3;
          if ((int)uVar15 < 0) {
            uVar15 = *(uint *)*param_3;
          }
          av_fast_malloc(param_1 + 0xcfb8,param_1 + 0xcfc0,
                         (param_5 & 0xffffffff) * (ulong)uVar15 + 0x20);
          puVar14 = PTR_memcpy_0058b460;
          uVar20 = (undefined4)((ulong)in_stack_ffffffffffffff18 >> 0x20);
          if (*(long *)(param_1 + 0xcfb8) == 0) {
            return 0xfffffff4;
          }
          uVar9 = 0;
          uVar10 = -(long)(int)((uVar12 - 1) * *(int *)*param_3);
          if (-1 < *(int *)*param_3) {
            uVar10 = uVar9;
          }
          lVar7 = *(long *)(param_1 + 0xcfb8) + uVar10;
          if (0 < (int)uVar12) {
            iVar4 = *(int *)(param_1 + 0x38);
            do {
              iVar17 = (int)uVar9;
              lVar8 = (long)*(int *)*param_3 * (long)iVar17;
              (*(code *)puVar14)(lVar7 + lVar8,lVar8 + lStack_88,(long)(iVar4 << 2));
              uVar20 = (undefined4)((ulong)in_stack_ffffffffffffff18 >> 0x20);
              iVar4 = *(int *)(param_1 + 0x38);
              if (*(int *)(param_1 + 0x9d8c) <= iVar4 * 4) {
                iVar13 = *(int *)(param_1 + 0x9d8c) + -1;
                lVar8 = iVar13 + lVar7;
                do {
                  iVar13 = iVar13 + 4;
                  *(undefined1 *)(lVar8 + (long)*(int *)*param_3 * (long)iVar17) = 0xff;
                  lVar8 = lVar8 + 4;
                  iVar4 = *(int *)(param_1 + 0x38);
                } while (iVar13 < iVar4 * 4);
              }
              uVar9 = (ulong)(iVar17 + 1U);
            } while (iVar17 + 1U != uVar12);
          }
        }
      }
      lStack_88 = lVar7;
      if ((*(int *)(param_1 + 0x9d94) != 0) &&
         (((*(int *)(param_1 + 0x9d98) == 0 ||
           (*(int *)(param_1 + 0x38) != *(int *)(param_1 + 0x40))) ||
          (*(int *)(param_1 + 0x3c) != *(int *)(param_1 + 0x44))))) {
        uVar15 = -*(uint *)*param_3;
        if ((int)uVar15 < 0) {
          uVar15 = *(uint *)*param_3;
        }
        av_fast_malloc(param_1 + 0xcfc8,param_1 + 0xcfd0,
                       (param_5 & 0xffffffff) * (ulong)uVar15 + 0x20);
        if (*(long *)(param_1 + 0xcfc8) == 0) {
          return 0xfffffff4;
        }
        iVar4 = *(int *)*param_3;
        lVar7 = 0;
        if (iVar4 < 0) {
          lVar7 = -(long)(int)((uVar12 - 1) * iVar4);
        }
        lVar7 = *(long *)(param_1 + 0xcfc8) + lVar7;
        (**(code **)(param_1 + 0xce98))
                  (param_1,lVar7,iVar4,lStack_88,iVar4,*(undefined4 *)(param_1 + 0x38),
                   CONCAT44(uVar20,uVar12));
        lStack_88 = lVar7;
      }
      if (*(int *)(param_1 + 0xfc) != 1) {
        auStack_68 = vpsubd_avx((undefined1  [16])0x0,auStack_68);
        auStack_a8 = vpsubd_avx((undefined1  [16])0x0,auStack_a8);
        lStack_88 = lStack_88 + (long)*(int *)*param_3 * ((long)(int)uVar12 + -1);
        if ((0x16 < *(uint *)(param_1 + 0x48)) ||
           ((0x5a0900U >> (*(uint *)(param_1 + 0x48) & 0x1f) & 1) == 0)) {
          lStack_80 = lStack_80 +
                      (long)*(int *)(*param_3 + 4) *
                      ((long)(int)(uVar12 >> (*(byte *)(param_1 + 0xec) & 0x1f)) + -1);
        }
        lStack_78 = lStack_78 +
                    (long)*(int *)(*param_3 + 8) *
                    ((long)(int)(uVar12 >> (*(byte *)(param_1 + 0xec) & 0x1f)) + -1);
        puStack_70 = puStack_70 +
                     (long)(int)((long)(int)uVar12 + -1) * (long)*(int *)(*param_3 + 0xc);
        lVar7 = (long)*(int *)(param_1 + 0x44) + -1;
        uStack_58 = uStack_58 + *(int *)*pauStack_90 * lVar7;
        lVar8 = (long)(*(int *)(param_1 + 0x44) >> (*(byte *)(param_1 + 0xf4) & 0x1f)) + -1;
        uStack_50 = uStack_50 + *(int *)(*pauStack_90 + 4) * lVar8;
        puStack_48 = (ulong *)((long)puStack_48 +
                              (long)(int)lVar8 * (long)*(int *)(*pauStack_90 + 8));
        uStack_40 = uStack_40 + (long)(int)lVar7 * (long)*(int *)(*pauStack_90 + 0xc);
        param_4 = *(int *)(param_1 + 0x3c) - iVar6;
      }
      reset_ptr(&lStack_88);
      reset_ptr(&uStack_58,*(undefined4 *)(param_1 + 0x4c));
      pcVar1 = *(code **)(param_1 + 0xb0);
      if (pcVar1 == (code *)0x0) {
        puVar19 = auStack_a8;
        uVar15 = ff_swscale(param_1,&lStack_88,auStack_68,param_4,param_5 & 0xffffffff,&uStack_58,
                            puVar19,param_8,(int)uStack_98);
        uVar20 = (undefined4)((ulong)puVar19 >> 0x20);
      }
      else if (bVar3) {
        if (param_4 != 0) {
          av_log(0,0,&UNK_0058c017,&UNK_005a7982,&UNK_005a1c9f,0x491);
          (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        lVar7 = (long)(int)param_8;
        if (lStack_88 != 0) {
          lStack_88 = lStack_88 + (int)auStack_68._0_4_ * lVar7;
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
                puStack_70 = puStack_70 + (int)auStack_68._12_4_ * lVar7;
              }
            }
          }
        }
        if (uStack_58 != 0) {
          uStack_58 = uStack_58 - (int)auStack_a8._0_4_ * lVar7;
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
                uStack_40 = uStack_40 - (int)auStack_a8._12_4_ * lVar7;
              }
            }
          }
        }
        puVar19 = auStack_a8;
        uVar15 = (*pcVar1)(param_1,&lStack_88,auStack_68,param_8,uStack_98,&uStack_58,puVar19);
        uVar20 = (undefined4)((ulong)puVar19 >> 0x20);
        uStack_58 = uStack_58 + (int)auStack_a8._0_4_ * lVar7;
      }
      else {
        puVar19 = auStack_a8;
        uVar15 = (*pcVar1)(param_1,&lStack_88,auStack_68,param_4,param_5 & 0xffffffff,&uStack_58,
                           puVar19);
        uVar20 = (undefined4)((ulong)puVar19 >> 0x20);
      }
      if ((*(int *)(param_1 + 0x9d98) != 0) &&
         (((*(int *)(param_1 + 0x9d94) == 0 ||
           (*(int *)(param_1 + 0x38) != *(int *)(param_1 + 0x40))) ||
          (*(int *)(param_1 + 0x3c) != *(int *)(param_1 + 0x44))))) {
        uVar10 = uStack_58;
        if (!bVar3) {
          if (*(int *)(param_1 + 0xe68) != 0) {
            iVar6 = *(int *)(param_1 + 0xe68);
          }
          if (iVar6 < (int)uVar15) {
            av_log(0,0,&UNK_0058c017,&UNK_005ab051,&UNK_005a1c9f,0x4b2);
            (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
            pcVar1 = (code *)invalidInstructionException();
            (*pcVar1)();
          }
          if ((int)uVar15 < 0) {
            av_log(0,0,&UNK_0058c017,&UNK_0059d11d,&UNK_005a1c9f,0x4b3);
            (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
            pcVar1 = (code *)invalidInstructionException();
            (*pcVar1)();
          }
          if (*(int *)(param_1 + 0x44) < iVar6) {
            av_log(0,0,&UNK_0058c017,&UNK_0059af87,&UNK_005a1c9f,0x4b4);
            (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
            pcVar1 = (code *)invalidInstructionException();
            (*pcVar1)();
          }
          uVar10 = (long)(int)((iVar6 - uVar15) * auStack_a8._0_4_) + uStack_58;
        }
        (**(code **)(param_1 + 0xcea0))
                  (param_1,uVar10,auStack_a8._0_4_,uVar10,auStack_a8._0_4_,
                   *(undefined4 *)(param_1 + 0x40),CONCAT44(uVar20,uVar15));
      }
      if (!(bool)(~bVar3 & param_4 + uVar12 != *(int *)(param_1 + 0x3c))) {
        *(undefined4 *)(param_1 + 0xfc) = 0;
      }
      return (ulong)uVar15;
    }
    if (*(long *)(param_1 + 0x120) == 0) goto code_r0x0033b918;
    uStack_40 = (ulong)param_8;
    lVar7 = param_1 + 0x158;
    uVar10 = param_1 + 0x138;
    pauStack_38 = param_7;
    uStack_58 = (ulong)*(uint *)(param_1 + 0x3c);
    auStack_68._8_8_ = 0;
    auStack_68._0_8_ = uVar10;
    puStack_70 = &UNK_0033cf3c;
    puStack_48 = param_6;
    uVar9 = scale_internal(*(undefined8 *)(param_1 + 0x120),param_2,param_3,param_4,param_5,lVar7);
    if ((int)uVar9 < 0) {
      return uVar9;
    }
    if (*(long *)(param_1 + 0x130) == 0) {
      auStack_68._8_8_ = uStack_40;
      auStack_68._0_8_ = pauStack_38;
      puStack_70 = &UNK_0033cfb2;
      uStack_58 = (ulong)param_9;
      uVar10 = scale_internal(*(undefined8 *)(param_1 + 0x128),lVar7,uVar10,param_4,
                              param_5 & 0xffffffff,puStack_48);
      iVar6 = (int)uVar10;
      param_6 = puStack_48;
    }
    else {
      uStack_58 = (ulong)*(uint *)(param_1 + 0x44);
      auStack_68._8_8_ = 0;
      auStack_68._0_8_ = param_1 + 0x148;
      puStack_70 = &UNK_0033cf85;
      uVar10 = scale_internal(*(undefined8 *)(param_1 + 0x128),lVar7,uVar10,param_4,
                              param_5 & 0xffffffff,param_1 + 0x178);
      iVar6 = (int)uVar10;
      param_6 = puStack_48;
    }
    if (iVar6 < 0) {
      return uVar10;
    }
    if (*(long *)(param_1 + 0x130) == 0) {
      return uVar10;
    }
    param_2 = (long *)(param_1 + 0x178);
    param_3 = (undefined1 (*) [16])(param_1 + 0x148);
    param_4 = *(uint *)(*(long *)(param_1 + 0x128) + 0xe68);
    param_5 = (ulong)param_4;
    param_4 = param_4 - (int)uVar10;
    param_1 = *(long *)(param_1 + 0x130);
    puStack_48 = param_6;
  } while( true );
}

