/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong rgbToRgbWrapper(long param_1,long *param_2,int *param_3,ulong param_4,ulong param_5,
                     long *param_6,int *param_7)

{
  undefined2 uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  long *plVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint uVar14;
  ulong uVar15;
  int iVar16;
  byte bVar17;
  ulong uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  long lVar22;
  ulong uVar23;
  int iVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [32];
  int iStack_80;
  int iStack_74;
  long lStack_70;
  ulong uStack_68;
  code *pcStack_60;
  long *plStack_58;
  ulong uStack_50;
  long lStack_48;
  int *piStack_40;
  int iStack_34;
  
  uVar9 = *(uint *)(param_1 + 0x48);
  uVar2 = *(uint *)(param_1 + 0x4c);
  uStack_68 = param_5;
  plStack_58 = param_2;
  uStack_50 = param_4;
  piStack_40 = param_3;
  lVar10 = av_pix_fmt_desc_get(uVar9);
  lVar11 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
  iVar24 = *(int *)(lVar10 + 0x1c);
  lVar22 = (long)iVar24;
  lStack_70 = CONCAT44(lStack_70._4_4_,*(undefined4 *)(lVar11 + 0x1c));
  pcStack_60 = (code *)findRgbConvFn(param_1);
  plVar8 = plStack_58;
  if (pcStack_60 == (code *)0x0) {
    uVar12 = av_get_pix_fmt_name(uVar9);
    uVar13 = av_get_pix_fmt_name(uVar2);
    av_log(param_1,0x10,&UNK_005a9d7e,uVar12,uVar13);
    return uStack_68;
  }
  if (iVar24 == 2) {
    bVar17 = *(byte *)(lVar10 + 0x10) & 1;
  }
  else {
    bVar17 = 0;
  }
  if ((int)lStack_70 == 2) {
    plStack_58 = (long *)(*(ulong *)(lVar11 + 0x10) & 0xffffffffffffff01);
  }
  else {
    plStack_58 = (long *)0x0;
  }
  lVar10 = *plVar8;
  lVar11 = *param_6;
  if (uVar9 - 0x19 < 4 || (uVar2 & 0xfffffffd) != 0x19) {
    iVar19 = *param_7;
    iStack_80 = -1;
  }
  else {
    uVar23 = uStack_50;
    uVar15 = uStack_68;
    if (0 < (int)uStack_68) {
      do {
        uVar14 = (int)uVar15 - 1;
        *(undefined1 *)(lVar11 + (long)*param_7 * (long)(int)uVar23) = 0xff;
        uVar23 = (ulong)((int)uVar23 + 1);
        uVar15 = (ulong)uVar14;
      } while (uVar14 != 0);
    }
    iVar19 = *param_7;
    lVar11 = lVar11 + 1;
    if (iVar19 < 1) {
      iStack_80 = 0;
    }
    else {
      iStack_80 = *(int *)(param_1 + 0x3c) + -1;
    }
  }
  lVar10 = lVar10 + (ulong)(uVar2 - 0x1d < 0xfffffffc && (uVar9 & 0xfffffffd) == 0x19);
  iVar20 = *piStack_40;
  lStack_70 = lVar22;
  lStack_48 = param_1;
  if (((iVar20 < 1) || (iVar19 * iVar24 != (int)lStack_70 * iVar20)) ||
     (((char)plStack_58 != '\0' || bVar17 != 0) || iVar20 % iVar24 != 0)) {
    if (0 < (int)uStack_68) {
      lVar11 = lVar11 + iVar19 * (int)uStack_50;
      if (bVar17 == 0) {
        if ((char)plStack_58 == '\0') {
          iStack_80 = iStack_80 - (int)uStack_50;
          iVar24 = 0;
          do {
            lVar22 = lStack_48;
            iVar20 = *(int *)(lStack_48 + 0x38) - (uint)(iStack_80 == iVar24);
            iVar19 = iVar20 * (int)lStack_70;
            (*pcStack_60)(lVar10,lVar11,iVar19);
            if (iVar20 < *(int *)(lVar22 + 0x38)) {
              (*pcStack_60)(iVar19 + lVar10,&iStack_74,lStack_70);
              *(uint *)(lVar11 + -1 + (long)iVar20 * 4) = iStack_74 << 8 | 0xff;
            }
            iVar24 = iVar24 + 1;
            lVar10 = lVar10 + *piStack_40;
            lVar11 = lVar11 + *param_7;
          } while ((int)uStack_68 != iVar24);
        }
        else {
          uVar9 = *(uint *)(param_1 + 0x38);
          iVar24 = 0;
          do {
            iVar20 = uVar9 - ((int)uStack_50 + iVar24 == iStack_80);
            iVar19 = iVar20 * (int)lStack_70;
            (*pcStack_60)(lVar10,lVar11,iVar19);
            uVar9 = *(uint *)(param_1 + 0x38);
            if (iVar20 < (int)uVar9) {
              (*pcStack_60)(iVar19 + lVar10,&iStack_74,lStack_70);
              *(uint *)(lVar11 + -1 + (long)iVar20 * 4) = iStack_74 << 8 | 0xff;
              uVar9 = *(uint *)(param_1 + 0x38);
            }
            auVar26 = _UNK_005e2040;
            auVar25 = _UNK_005b09f0;
            if (0 < (int)uVar9) {
              if (uVar9 < 8) {
                uVar23 = 0;
              }
              else {
                if (uVar9 < 0x40) {
                  uVar15 = 0;
                }
                else {
                  uVar15 = 0;
                  uVar23 = (ulong)(uVar9 & 0x7fffffc0);
                  do {
                    auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(lVar11 + uVar15),auVar26);
                    auVar5 = vpshufb_avx2(*(undefined1 (*) [32])(lVar11 + 0x20 + uVar15),auVar26);
                    auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(lVar11 + 0x40 + uVar15),auVar26);
                    auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(lVar11 + 0x60 + uVar15),auVar26);
                    *(undefined1 (*) [32])(lVar11 + uVar15) = auVar4;
                    *(undefined1 (*) [32])(lVar11 + 0x20 + uVar15) = auVar5;
                    *(undefined1 (*) [32])(lVar11 + 0x40 + uVar15) = auVar6;
                    *(undefined1 (*) [32])(lVar11 + 0x60 + uVar15) = auVar7;
                    uVar15 = uVar15 + 0x80;
                  } while ((uVar9 >> 6) << 7 != uVar15);
                  if ((uVar9 & 0x7fffffc0) == uVar9) goto code_r0x003f33a0;
                  uVar15 = uVar23;
                  if ((uVar9 & 0x38) == 0) goto code_r0x003f3520;
                }
                uVar23 = (ulong)(uVar9 & 0x7ffffff8);
                do {
                  auVar3 = vpshufb_avx(*(undefined1 (*) [16])(lVar11 + uVar15 * 2),auVar25);
                  *(undefined1 (*) [16])(lVar11 + uVar15 * 2) = auVar3;
                  uVar15 = uVar15 + 8;
                } while (uVar23 != uVar15);
                if ((uVar9 & 0x7ffffff8) == uVar9) goto code_r0x003f33a0;
              }
code_r0x003f3520:
              do {
                uVar1 = swap_bytes(*(undefined2 *)(lVar11 + uVar23 * 2));
                *(undefined2 *)(lVar11 + uVar23 * 2) = uVar1;
                uVar23 = uVar23 + 1;
              } while (uVar9 != uVar23);
            }
code_r0x003f33a0:
            iVar24 = iVar24 + 1;
            lVar11 = lVar11 + *param_7;
            lVar10 = lVar10 + *piStack_40;
          } while (iVar24 != (int)uStack_68);
        }
      }
      else {
        iVar24 = 0;
        auVar25 = _UNK_005b09f0;
        auVar26 = _UNK_005e2040;
        do {
          uVar9 = *(uint *)(lStack_48 + 0x38);
          uVar23 = (ulong)(int)uVar9;
          lVar22 = *(long *)(lStack_48 + 0xde8);
          if (0 < (long)uVar23) {
            if (uVar9 < 8) {
              uVar15 = 0;
            }
            else {
              uVar15 = 0;
              if (0x7f < (ulong)(lVar22 - lVar10)) {
                if (uVar9 < 0x40) {
                  uVar18 = 0;
                }
                else {
                  uVar18 = 0;
                  uVar15 = (ulong)(uVar9 & 0x7fffffc0);
                  do {
                    auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(lVar10 + uVar18),auVar26);
                    auVar5 = vpshufb_avx2(*(undefined1 (*) [32])(lVar10 + 0x20 + uVar18),auVar26);
                    auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(lVar10 + 0x40 + uVar18),auVar26);
                    auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(lVar10 + 0x60 + uVar18),auVar26);
                    *(undefined1 (*) [32])(lVar22 + uVar18) = auVar4;
                    *(undefined1 (*) [32])(lVar22 + 0x20 + uVar18) = auVar5;
                    *(undefined1 (*) [32])(lVar22 + 0x40 + uVar18) = auVar6;
                    *(undefined1 (*) [32])(lVar22 + 0x60 + uVar18) = auVar7;
                    uVar18 = uVar18 + 0x80;
                  } while ((uVar9 >> 6) << 7 != uVar18);
                  if ((uVar9 & 0x7fffffc0) == uVar9) goto code_r0x003f3163;
                  uVar18 = uVar15;
                  if ((uVar23 & 0x38) == 0) goto code_r0x003f3150;
                }
                uVar15 = (ulong)(uVar9 & 0x7ffffff8);
                do {
                  auVar3 = vpshufb_avx(*(undefined1 (*) [16])(lVar10 + uVar18 * 2),auVar25);
                  *(undefined1 (*) [16])(lVar22 + uVar18 * 2) = auVar3;
                  uVar18 = uVar18 + 8;
                } while (uVar15 != uVar18);
                if ((uVar9 & 0x7ffffff8) == uVar9) goto code_r0x003f3163;
              }
            }
code_r0x003f3150:
            do {
              uVar1 = swap_bytes(*(undefined2 *)(lVar10 + uVar15 * 2));
              *(undefined2 *)(lVar22 + uVar15 * 2) = uVar1;
              uVar15 = uVar15 + 1;
            } while (uVar23 != uVar15);
          }
code_r0x003f3163:
          iVar20 = uVar9 - (iVar24 + (int)uStack_50 == iStack_80);
          iVar19 = iVar20 * (int)lStack_70;
          (*pcStack_60)(lVar22,lVar11,iVar19);
          if (iVar20 < *(int *)(lStack_48 + 0x38)) {
            (*pcStack_60)(lVar22 + iVar19,&iStack_74,lStack_70);
            *(uint *)(lVar11 + -1 + (long)iVar20 * 4) = iStack_74 << 8 | 0xff;
          }
          auVar26 = _UNK_005e2040;
          auVar25 = _UNK_005b09f0;
          if ((char)plStack_58 != '\0') {
            uVar9 = *(uint *)(lStack_48 + 0x38);
            uVar23 = (ulong)(int)uVar9;
            if (0 < (long)uVar23) {
              if (uVar9 < 8) {
                uVar15 = 0;
              }
              else {
                if (uVar9 < 0x40) {
                  uVar18 = 0;
                }
                else {
                  uVar18 = 0;
                  uVar15 = (ulong)(uVar9 & 0x7fffffc0);
                  do {
                    auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(lVar11 + uVar18),auVar26);
                    auVar5 = vpshufb_avx2(*(undefined1 (*) [32])(lVar11 + 0x20 + uVar18),auVar26);
                    auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(lVar11 + 0x40 + uVar18),auVar26);
                    auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(lVar11 + 0x60 + uVar18),auVar26);
                    *(undefined1 (*) [32])(lVar11 + uVar18) = auVar4;
                    *(undefined1 (*) [32])(lVar11 + 0x20 + uVar18) = auVar5;
                    *(undefined1 (*) [32])(lVar11 + 0x40 + uVar18) = auVar6;
                    *(undefined1 (*) [32])(lVar11 + 0x60 + uVar18) = auVar7;
                    uVar18 = uVar18 + 0x80;
                  } while ((uVar9 >> 6) << 7 != uVar18);
                  if ((uVar9 & 0x7fffffc0) == uVar9) goto code_r0x003f3030;
                  uVar18 = uVar15;
                  if ((uVar23 & 0x38) == 0) goto code_r0x003f32c0;
                }
                uVar15 = (ulong)(uVar9 & 0x7ffffff8);
                do {
                  auVar3 = vpshufb_avx(*(undefined1 (*) [16])(lVar11 + uVar18 * 2),auVar25);
                  *(undefined1 (*) [16])(lVar11 + uVar18 * 2) = auVar3;
                  uVar18 = uVar18 + 8;
                } while (uVar15 != uVar18);
                if ((uVar9 & 0x7ffffff8) == uVar9) goto code_r0x003f3030;
              }
code_r0x003f32c0:
              do {
                uVar1 = swap_bytes(*(undefined2 *)(lVar11 + uVar15 * 2));
                *(undefined2 *)(lVar11 + uVar15 * 2) = uVar1;
                uVar15 = uVar15 + 1;
              } while (uVar23 != uVar15);
            }
          }
code_r0x003f3030:
          iVar24 = iVar24 + 1;
          lVar11 = lVar11 + *param_7;
          lVar10 = lVar10 + *piStack_40;
        } while (iVar24 != (int)uStack_68);
      }
    }
  }
  else {
    iVar21 = (int)uStack_68 + -1 + (int)uStack_50;
    iVar16 = *(int *)(param_1 + 0x38) * iVar24 + iVar20 * ((int)uStack_68 + -1);
    iVar20 = 0;
    if (iVar21 == iStack_80) {
      iVar20 = iVar24;
    }
    (*pcStack_60)(lVar10,iVar19 * (int)uStack_50 + lVar11,iVar16 - iVar20);
    if (iVar21 == iStack_80) {
      iVar24 = *param_7;
      iVar19 = *(int *)(param_1 + 0x38);
      (*pcStack_60)((lVar10 + iVar16) - lStack_70,&iStack_34);
      *(uint *)((long)(iVar19 * 4 + -4) + -1 + lVar11 + (long)iStack_80 * (long)iVar24) =
           iStack_34 << 8 | 0xff;
    }
  }
  return uStack_68;
}

