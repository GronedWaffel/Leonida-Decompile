/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong scale_cascaded(long param_1)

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
  uint uVar14;
  undefined *puVar15;
  uint uVar16;
  long *plVar17;
  long lVar18;
  undefined1 (*pauVar19) [16];
  undefined1 (*pauVar20) [16];
  undefined1 (*in_R9) [16];
  undefined1 (*pauVar21) [16];
  uint uVar22;
  int iVar23;
  bool bVar24;
  undefined1 (*in_stack_00000008) [16];
  uint in_stack_00000010;
  uint in_stack_00000018;
  undefined4 uVar26;
  undefined1 *puVar25;
  undefined8 in_stack_ffffffffffffff18;
  undefined1 auStack_a8 [16];
  undefined1 (*pauStack_98) [16];
  undefined1 (*pauStack_90) [16];
  long lStack_88;
  long lStack_80;
  long lStack_78;
  undefined *puStack_70;
  undefined1 auStack_68 [16];
  ulong uStack_58;
  undefined *puStack_50;
  undefined1 (*pauStack_48) [16];
  ulong uStack_40;
  undefined1 (*pauStack_38) [16];
  
  plVar17 = (long *)(param_1 + 0x158);
  pauVar21 = (undefined1 (*) [16])(param_1 + 0x138);
  pauVar20 = (undefined1 (*) [16])(ulong)*(uint *)(*(long *)(param_1 + 0x120) + 0x44);
  uStack_40 = 0;
  puStack_50 = &UNK_0033d04a;
  pauStack_48 = pauVar21;
  pauStack_38 = pauVar20;
  uVar10 = scale_internal();
  if (((int)uVar10 < 0) || (uVar10 = 0, *(int *)(*(long *)(param_1 + 0x120) + 0xfc) != 0)) {
    return uVar10;
  }
  uVar14 = 0;
  lVar18 = *(long *)(param_1 + 0x128);
  do {
    bVar3 = true;
    bVar24 = true;
    pauStack_98 = (undefined1 (*) [16])(ulong)in_stack_00000018;
    if (((int)in_stack_00000010 < 1) && (*(int *)(lVar18 + 0x44) <= (int)in_stack_00000018)) {
      bVar24 = *(int *)(lVar18 + 0xfc) != 0;
      bVar3 = false;
    }
    pauStack_90 = in_stack_00000008;
    lVar7 = av_pix_fmt_desc_get(*(undefined4 *)(lVar18 + 0x48));
    if (lVar7 == 0) {
code_r0x0033c0e9:
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x360);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    uVar16 = 1;
    if ((*(byte *)(lVar7 + 0x11) & 1) == 0) {
      uVar16 = ~(-1 << (*(byte *)(lVar18 + 0xec) & 0x1f));
    }
    lVar7 = av_pix_fmt_desc_get(*(undefined4 *)(lVar18 + 0x4c));
    if (lVar7 == 0) goto code_r0x0033c0e9;
    uVar22 = 1;
    if ((*(byte *)(lVar7 + 0x11) & 1) == 0) {
      uVar22 = ~(-1 << (*(byte *)(lVar18 + 0xf4) & 0x1f));
    }
    if ((((plVar17 == (long *)0x0) || (in_R9 == (undefined1 (*) [16])0x0)) ||
        (pauVar21 == (undefined1 (*) [16])0x0)) || (pauStack_90 == (undefined1 (*) [16])0x0)) {
      puVar15 = &UNK_00599b9d;
      goto code_r0x0033b76e;
    }
    pauVar19 = pauVar20;
    uVar11 = uVar14;
    if ((uVar16 & uVar14) != 0) {
code_r0x0033b75d:
      av_log(lVar18,0x10,&UNK_005a3fe4,uVar11,pauVar19);
      return 0xffffffea;
    }
    uVar12 = (uint)pauVar20;
    if ((uVar16 & uVar12) == 0) {
      bVar2 = *(int *)(lVar18 + 0x3c) < (int)(uVar12 + uVar14);
    }
    else {
      if (uVar12 + uVar14 != *(int *)(lVar18 + 0x3c)) goto code_r0x0033b75d;
      bVar2 = false;
    }
    iVar6 = uVar12 + uVar14;
    if (((int)(uVar12 | uVar14) < 0) || (bVar2)) goto code_r0x0033b75d;
    lVar7 = av_pix_fmt_desc_get(*(undefined4 *)(lVar18 + 0x48));
    if (lVar7 == 0) goto code_r0x0033c0e9;
    if ((((int)uVar12 < 2) && ((*(ulong *)(lVar7 + 0x10) & 0x100) != 0)) ||
       (pauVar19 = pauStack_98, uVar11 = in_stack_00000010, (uVar22 & in_stack_00000010) != 0))
    goto code_r0x0033b75d;
    uVar16 = (uint)pauStack_98;
    if ((uVar22 & uVar16) == 0) {
      if (*(int *)(lVar18 + 0x44) < (int)(uVar16 + in_stack_00000010)) goto code_r0x0033b75d;
    }
    else if (uVar16 + in_stack_00000010 != *(int *)(lVar18 + 0x44)) goto code_r0x0033b75d;
    iVar4 = check_image_pointers
                      (plVar17,*(undefined4 *)(lVar18 + 0x48),pauVar21,
                       *(undefined4 *)(lVar18 + 0x3c));
    if (iVar4 == 0) {
      puVar15 = &UNK_005ac0dd;
      goto code_r0x0033b76e;
    }
    iVar4 = check_image_pointers
                      (in_R9,*(undefined4 *)(lVar18 + 0x4c),pauStack_90,
                       *(undefined4 *)(lVar18 + 0x44));
    if (iVar4 == 0) {
      puVar15 = &UNK_005987bf;
      goto code_r0x0033b76e;
    }
    if (uVar12 == 0) {
      return 0;
    }
    if ((int)pauStack_98 == 0) {
      return 0;
    }
    if (*(int *)(lVar18 + 0x34) == 0) {
      if (*(long *)(lVar18 + 0x120) != 0) {
        uVar10 = scale_cascaded(lVar18,plVar17,pauVar21,uVar14,pauVar20,in_R9,pauStack_90,
                                in_stack_00000010,(int)pauStack_98);
        return uVar10;
      }
code_r0x0033b918:
      if ((((uVar14 == 0) && ((*(byte *)(lVar18 + 0x12) & 8) != 0)) &&
          (*(int *)(lVar18 + 0x2c) == 3)) && (*(long *)(lVar18 + 0x9d40) != 0)) {
        (*(code *)PTR_memset_0058b470)
                  (*(long *)(lVar18 + 0x9d40),0,(long)*(int *)(lVar18 + 0x40) * 4 + 8);
        (*(code *)PTR_memset_0058b470)
                  (*(undefined8 *)(lVar18 + 0x9d48),0,(long)*(int *)(lVar18 + 0x40) * 4 + 8);
        (*(code *)PTR_memset_0058b470)
                  (*(undefined8 *)(lVar18 + 0x9d50),0,(long)*(int *)(lVar18 + 0x40) * 4 + 8);
        (*(code *)PTR_memset_0058b470)
                  (*(undefined8 *)(lVar18 + 0x9d58),0,(long)*(int *)(lVar18 + 0x40) * 4 + 8);
      }
      if ((*(uint *)(lVar18 + 0x48) < 0x17) &&
         ((0x5a0900U >> (*(uint *)(lVar18 + 0x48) & 0x1f) & 1) != 0)) {
        ff_update_palette(lVar18,plVar17[1]);
      }
      uVar26 = (undefined4)((ulong)in_stack_ffffffffffffff18 >> 0x20);
      lStack_88 = *plVar17;
      lStack_80 = plVar17[1];
      lStack_78 = plVar17[2];
      puStack_70 = (undefined *)plVar17[3];
      uStack_58 = *(ulong *)*in_R9;
      puStack_50 = *(undefined **)(*in_R9 + 8);
      pauStack_48 = *(undefined1 (**) [16])in_R9[1];
      uStack_40 = *(ulong *)(in_R9[1] + 8);
      auStack_68 = *pauVar21;
      auStack_a8 = *pauStack_90;
      if (bVar24) {
        uVar5 = 1;
        if (!bVar3) goto code_r0x0033ba4a;
      }
      else if (uVar14 == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0xffffffff;
        if (iVar6 != *(int *)(lVar18 + 0x3c)) {
          puVar15 = &UNK_00596635;
code_r0x0033b76e:
          av_log(lVar18,0x10,puVar15);
          return 0xffffffea;
        }
      }
      *(undefined4 *)(lVar18 + 0xfc) = uVar5;
code_r0x0033ba4a:
      lVar7 = lStack_88;
      if ((*(int *)(lVar18 + 0x9d8c) != 0) && (*(int *)(lVar18 + 0x9d90) == 0)) {
        iVar4 = *(int *)(lVar18 + 0x4c);
        lVar8 = av_pix_fmt_desc_get(iVar4);
        uVar26 = (undefined4)((ulong)in_stack_ffffffffffffff18 >> 0x20);
        if (lVar8 == 0) {
          av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,900);
          (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        if ((iVar4 == 0xb) || (lVar7 = lStack_88, (*(byte *)(lVar8 + 0x10) & 0x80) != 0)) {
          uVar16 = -*(uint *)*pauVar21;
          if ((int)uVar16 < 0) {
            uVar16 = *(uint *)*pauVar21;
          }
          av_fast_malloc(lVar18 + 0xcfb8,lVar18 + 0xcfc0,(long)pauVar20 * (ulong)uVar16 + 0x20);
          puVar15 = PTR_memcpy_0058b460;
          uVar26 = (undefined4)((ulong)in_stack_ffffffffffffff18 >> 0x20);
          if (*(long *)(lVar18 + 0xcfb8) == 0) {
            return 0xfffffff4;
          }
          uVar9 = 0;
          uVar10 = -(long)(int)((uVar12 - 1) * *(int *)*pauVar21);
          if (-1 < *(int *)*pauVar21) {
            uVar10 = uVar9;
          }
          lVar7 = *(long *)(lVar18 + 0xcfb8) + uVar10;
          if (0 < (int)uVar12) {
            iVar4 = *(int *)(lVar18 + 0x38);
            do {
              iVar23 = (int)uVar9;
              lVar8 = (long)*(int *)*pauVar21 * (long)iVar23;
              (*(code *)puVar15)(lVar7 + lVar8,lVar8 + lStack_88,(long)(iVar4 << 2));
              uVar26 = (undefined4)((ulong)in_stack_ffffffffffffff18 >> 0x20);
              iVar4 = *(int *)(lVar18 + 0x38);
              if (*(int *)(lVar18 + 0x9d8c) <= iVar4 * 4) {
                iVar13 = *(int *)(lVar18 + 0x9d8c) + -1;
                lVar8 = iVar13 + lVar7;
                do {
                  iVar13 = iVar13 + 4;
                  *(undefined1 *)(lVar8 + (long)*(int *)*pauVar21 * (long)iVar23) = 0xff;
                  lVar8 = lVar8 + 4;
                  iVar4 = *(int *)(lVar18 + 0x38);
                } while (iVar13 < iVar4 * 4);
              }
              uVar9 = (ulong)(iVar23 + 1U);
            } while (iVar23 + 1U != uVar12);
          }
        }
      }
      lStack_88 = lVar7;
      if ((*(int *)(lVar18 + 0x9d94) != 0) &&
         (((*(int *)(lVar18 + 0x9d98) == 0 || (*(int *)(lVar18 + 0x38) != *(int *)(lVar18 + 0x40)))
          || (*(int *)(lVar18 + 0x3c) != *(int *)(lVar18 + 0x44))))) {
        uVar16 = -*(uint *)*pauVar21;
        if ((int)uVar16 < 0) {
          uVar16 = *(uint *)*pauVar21;
        }
        av_fast_malloc(lVar18 + 0xcfc8,lVar18 + 0xcfd0,(long)pauVar20 * (ulong)uVar16 + 0x20);
        if (*(long *)(lVar18 + 0xcfc8) == 0) {
          return 0xfffffff4;
        }
        iVar4 = *(int *)*pauVar21;
        lVar7 = 0;
        if (iVar4 < 0) {
          lVar7 = -(long)(int)((uVar12 - 1) * iVar4);
        }
        lVar7 = *(long *)(lVar18 + 0xcfc8) + lVar7;
        (**(code **)(lVar18 + 0xce98))
                  (lVar18,lVar7,iVar4,lStack_88,iVar4,*(undefined4 *)(lVar18 + 0x38),
                   CONCAT44(uVar26,uVar12));
        lStack_88 = lVar7;
      }
      if (*(int *)(lVar18 + 0xfc) != 1) {
        auStack_68 = vpsubd_avx((undefined1  [16])0x0,auStack_68);
        auStack_a8 = vpsubd_avx((undefined1  [16])0x0,auStack_a8);
        lStack_88 = lStack_88 + (long)*(int *)*pauVar21 * ((long)(int)uVar12 + -1);
        if ((0x16 < *(uint *)(lVar18 + 0x48)) ||
           ((0x5a0900U >> (*(uint *)(lVar18 + 0x48) & 0x1f) & 1) == 0)) {
          lStack_80 = lStack_80 +
                      (long)*(int *)(*pauVar21 + 4) *
                      ((long)(int)(uVar12 >> (*(byte *)(lVar18 + 0xec) & 0x1f)) + -1);
        }
        lStack_78 = lStack_78 +
                    (long)*(int *)(*pauVar21 + 8) *
                    ((long)(int)(uVar12 >> (*(byte *)(lVar18 + 0xec) & 0x1f)) + -1);
        puStack_70 = puStack_70 +
                     (long)(int)((long)(int)uVar12 + -1) * (long)*(int *)(*pauVar21 + 0xc);
        lVar7 = (long)*(int *)(lVar18 + 0x44) + -1;
        uStack_58 = uStack_58 + *(int *)*pauStack_90 * lVar7;
        lVar8 = (long)(*(int *)(lVar18 + 0x44) >> (*(byte *)(lVar18 + 0xf4) & 0x1f)) + -1;
        puStack_50 = puStack_50 + *(int *)(*pauStack_90 + 4) * lVar8;
        pauStack_48 = (undefined1 (*) [16])
                      (*pauStack_48 + (long)(int)lVar8 * (long)*(int *)(*pauStack_90 + 8));
        uStack_40 = uStack_40 + (long)(int)lVar7 * (long)*(int *)(*pauStack_90 + 0xc);
        uVar14 = *(int *)(lVar18 + 0x3c) - iVar6;
      }
      reset_ptr(&lStack_88);
      reset_ptr(&uStack_58,*(undefined4 *)(lVar18 + 0x4c));
      pcVar1 = *(code **)(lVar18 + 0xb0);
      if (pcVar1 == (code *)0x0) {
        puVar25 = auStack_a8;
        uVar16 = ff_swscale(lVar18,&lStack_88,auStack_68,uVar14,pauVar20,&uStack_58,puVar25,
                            in_stack_00000010,(int)pauStack_98);
        uVar26 = (undefined4)((ulong)puVar25 >> 0x20);
      }
      else if (bVar3) {
        if (uVar14 != 0) {
          av_log(0,0,&UNK_0058c017,&UNK_005a7982,&UNK_005a1c9f,0x491);
          (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        lVar7 = (long)(int)in_stack_00000010;
        if (lStack_88 != 0) {
          lStack_88 = lStack_88 + (int)auStack_68._0_4_ * lVar7;
          if ((lStack_80 != 0) &&
             ((0x16 < *(uint *)(lVar18 + 0x48) ||
              ((0x5a0900U >> (*(uint *)(lVar18 + 0x48) & 0x1f) & 1) == 0)))) {
            lStack_80 = lStack_80 +
                        (long)((int)in_stack_00000010 >> (*(byte *)(lVar18 + 0xec) & 0x1f)) *
                        (long)(int)auStack_68._4_4_;
            if ((lStack_78 != 0) &&
               ((0x16 < *(uint *)(lVar18 + 0x48) ||
                ((0x5a0900U >> (*(uint *)(lVar18 + 0x48) & 0x1f) & 1) == 0)))) {
              lStack_78 = lStack_78 +
                          (long)((int)in_stack_00000010 >> (*(byte *)(lVar18 + 0xec) & 0x1f)) *
                          (long)(int)auStack_68._8_4_;
              if ((puStack_70 != (undefined *)0x0) &&
                 ((0x16 < *(uint *)(lVar18 + 0x48) ||
                  ((0x5a0900U >> (*(uint *)(lVar18 + 0x48) & 0x1f) & 1) == 0)))) {
                puStack_70 = puStack_70 + (int)auStack_68._12_4_ * lVar7;
              }
            }
          }
        }
        if (uStack_58 != 0) {
          uStack_58 = uStack_58 - (int)auStack_a8._0_4_ * lVar7;
          if ((puStack_50 != (undefined *)0x0) &&
             ((0x16 < *(uint *)(lVar18 + 0x4c) ||
              ((0x5a0900U >> (*(uint *)(lVar18 + 0x4c) & 0x1f) & 1) == 0)))) {
            puStack_50 = puStack_50 +
                         -((long)((int)in_stack_00000010 >> (*(byte *)(lVar18 + 0xf4) & 0x1f)) *
                          (long)(int)auStack_a8._4_4_);
            if ((pauStack_48 != (undefined1 (*) [16])0x0) &&
               ((0x16 < *(uint *)(lVar18 + 0x4c) ||
                ((0x5a0900U >> (*(uint *)(lVar18 + 0x4c) & 0x1f) & 1) == 0)))) {
              pauStack_48 = (undefined1 (*) [16])
                            ((long)pauStack_48 -
                            (long)((int)in_stack_00000010 >> (*(byte *)(lVar18 + 0xf4) & 0x1f)) *
                            (long)(int)auStack_a8._8_4_);
              if ((uStack_40 != 0) &&
                 ((0x16 < *(uint *)(lVar18 + 0x4c) ||
                  ((0x5a0900U >> (*(uint *)(lVar18 + 0x4c) & 0x1f) & 1) == 0)))) {
                uStack_40 = uStack_40 - (int)auStack_a8._12_4_ * lVar7;
              }
            }
          }
        }
        puVar25 = auStack_a8;
        uVar16 = (*pcVar1)(lVar18,&lStack_88,auStack_68,in_stack_00000010,pauStack_98,&uStack_58,
                           puVar25);
        uVar26 = (undefined4)((ulong)puVar25 >> 0x20);
        uStack_58 = uStack_58 + (int)auStack_a8._0_4_ * lVar7;
      }
      else {
        puVar25 = auStack_a8;
        uVar16 = (*pcVar1)(lVar18,&lStack_88,auStack_68,uVar14,pauVar20,&uStack_58,puVar25);
        uVar26 = (undefined4)((ulong)puVar25 >> 0x20);
      }
      if ((*(int *)(lVar18 + 0x9d98) != 0) &&
         (((*(int *)(lVar18 + 0x9d94) == 0 || (*(int *)(lVar18 + 0x38) != *(int *)(lVar18 + 0x40)))
          || (*(int *)(lVar18 + 0x3c) != *(int *)(lVar18 + 0x44))))) {
        uVar10 = uStack_58;
        if (!bVar3) {
          if (*(int *)(lVar18 + 0xe68) != 0) {
            iVar6 = *(int *)(lVar18 + 0xe68);
          }
          if (iVar6 < (int)uVar16) {
            av_log(0,0,&UNK_0058c017,&UNK_005ab051,&UNK_005a1c9f,0x4b2);
            (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
            pcVar1 = (code *)invalidInstructionException();
            (*pcVar1)();
          }
          if ((int)uVar16 < 0) {
            av_log(0,0,&UNK_0058c017,&UNK_0059d11d,&UNK_005a1c9f,0x4b3);
            (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
            pcVar1 = (code *)invalidInstructionException();
            (*pcVar1)();
          }
          if (*(int *)(lVar18 + 0x44) < iVar6) {
            av_log(0,0,&UNK_0058c017,&UNK_0059af87,&UNK_005a1c9f,0x4b4);
            (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
            pcVar1 = (code *)invalidInstructionException();
            (*pcVar1)();
          }
          uVar10 = (long)(int)((iVar6 - uVar16) * auStack_a8._0_4_) + uStack_58;
        }
        (**(code **)(lVar18 + 0xcea0))
                  (lVar18,uVar10,auStack_a8._0_4_,uVar10,auStack_a8._0_4_,
                   *(undefined4 *)(lVar18 + 0x40),CONCAT44(uVar26,uVar16));
      }
      if (!(bool)(~bVar3 & uVar14 + uVar12 != *(int *)(lVar18 + 0x3c))) {
        *(undefined4 *)(lVar18 + 0xfc) = 0;
      }
      return (ulong)uVar16;
    }
    if (*(long *)(lVar18 + 0x120) == 0) goto code_r0x0033b918;
    uStack_40 = (ulong)in_stack_00000010;
    lVar7 = lVar18 + 0x158;
    uVar10 = lVar18 + 0x138;
    pauStack_38 = in_stack_00000008;
    uStack_58 = (ulong)*(uint *)(lVar18 + 0x3c);
    auStack_68._8_8_ = 0;
    auStack_68._0_8_ = uVar10;
    puStack_70 = &UNK_0033cf3c;
    pauStack_48 = in_R9;
    uVar9 = scale_internal(*(undefined8 *)(lVar18 + 0x120),plVar17,pauVar21,uVar14,pauVar20,lVar7);
    if ((int)uVar9 < 0) {
      return uVar9;
    }
    if (*(long *)(lVar18 + 0x130) == 0) {
      auStack_68._8_8_ = uStack_40;
      auStack_68._0_8_ = pauStack_38;
      puStack_70 = &UNK_0033cfb2;
      uStack_58 = (ulong)in_stack_00000018;
      uVar10 = scale_internal(*(undefined8 *)(lVar18 + 0x128),lVar7,uVar10,uVar14,pauVar20,
                              pauStack_48);
      iVar6 = (int)uVar10;
      in_R9 = pauStack_48;
    }
    else {
      uStack_58 = (ulong)*(uint *)(lVar18 + 0x44);
      auStack_68._8_8_ = 0;
      auStack_68._0_8_ = lVar18 + 0x148;
      puStack_70 = &UNK_0033cf85;
      uVar10 = scale_internal(*(undefined8 *)(lVar18 + 0x128),lVar7,uVar10,uVar14,pauVar20,
                              lVar18 + 0x178);
      iVar6 = (int)uVar10;
      in_R9 = pauStack_48;
    }
    if (iVar6 < 0) {
      return uVar10;
    }
    if (*(long *)(lVar18 + 0x130) == 0) {
      return uVar10;
    }
    plVar17 = (long *)(lVar18 + 0x178);
    pauVar21 = (undefined1 (*) [16])(lVar18 + 0x148);
    uVar14 = *(uint *)(*(long *)(lVar18 + 0x128) + 0xe68);
    pauVar20 = (undefined1 (*) [16])(ulong)uVar14;
    uVar14 = uVar14 - (int)uVar10;
    lVar18 = *(long *)(lVar18 + 0x130);
    pauStack_48 = in_R9;
  } while( true );
}

