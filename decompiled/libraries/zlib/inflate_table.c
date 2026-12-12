/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
inflate_table(int param_1,long param_2,uint param_3,long *param_4,uint *param_5,long param_6)

{
  short *psVar1;
  undefined4 *puVar2;
  sbyte sVar3;
  bool bVar4;
  undefined1 auVar5 [28];
  long lVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined1 uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ushort uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  byte bVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  uint uVar22;
  uint uVar23;
  long lVar24;
  int iVar25;
  uint uVar26;
  undefined1 *puStack_d8;
  uint uStack_d0;
  undefined1 auStack_c8 [32];
  ulong uStack_a0;
  ulong uStack_98;
  undefined1 *puStack_90;
  ulong uStack_88;
  ulong uStack_80;
  ulong uStack_78;
  ulong uStack_70;
  ushort auStack_68 [5];
  undefined2 uStack_5e;
  undefined2 uStack_5c;
  undefined2 uStack_5a;
  undefined2 uStack_58;
  undefined2 uStack_56;
  short sStack_54;
  short sStack_52;
  short sStack_50;
  short sStack_4e;
  short sStack_4c;
  short sStack_4a;
  long *plStack_48;
  long lStack_40;
  ulong uStack_38;
  
  auStack_c8 = ZEXT1232(ZEXT812(0));
  if (param_3 == 0) {
    uVar19 = *param_5;
code_r0x00173838:
    auVar5 = auStack_c8._2_28_;
    auStack_c8._2_28_ = auVar5;
    if (auStack_c8._26_2_ != 0) {
      uVar22 = 0xd;
code_r0x00173906:
      auStack_c8._30_2_ = 0;
      goto code_r0x00173908;
    }
    if (auStack_c8._24_2_ != 0) {
      uVar22 = 0xc;
      goto code_r0x00173906;
    }
    if (auStack_c8._22_2_ != 0) {
      uVar22 = 0xb;
      goto code_r0x00173906;
    }
    if (auStack_c8._20_2_ != 0) {
      uVar22 = 10;
      goto code_r0x00173906;
    }
    if (auStack_c8._18_2_ != 0) {
      uVar22 = 9;
      goto code_r0x00173906;
    }
    if (auStack_c8._16_2_ != 0) {
      uVar22 = 8;
      goto code_r0x00173906;
    }
    if (auStack_c8._14_2_ != 0) {
      uVar22 = 7;
      goto code_r0x00173906;
    }
    if (auStack_c8._12_2_ != 0) {
      uVar22 = 6;
      goto code_r0x00173906;
    }
    if (auStack_c8._10_2_ != 0) {
      uVar22 = 5;
      goto code_r0x00173906;
    }
    if (auStack_c8._8_2_ != 0) {
      uVar22 = 4;
      goto code_r0x00173906;
    }
    if (auStack_c8._6_2_ != 0) {
      uVar22 = 3;
      goto code_r0x00173906;
    }
    if (auStack_c8._4_2_ != 0) {
      uVar22 = 2;
      goto code_r0x00173906;
    }
    if (auStack_c8._2_2_ == 0) {
      puVar2 = (undefined4 *)*param_4;
      uVar19 = 1;
      *param_4 = (long)(puVar2 + 1);
      *puVar2 = 0x140;
      puVar2 = (undefined4 *)*param_4;
      *param_4 = (long)(puVar2 + 1);
      *puVar2 = 0x140;
code_r0x00173eb7:
      *param_5 = uVar19;
      return 0;
    }
    uVar22 = 1;
    uVar20 = 1;
    bVar4 = false;
    auStack_c8._30_2_ = 0;
    uVar19 = (uint)(uVar19 != 0);
  }
  else {
    uVar20 = 0;
    do {
      lVar24 = uVar20 * 2;
      uVar20 = uVar20 + 1;
      *(short *)(auStack_c8 + (ulong)*(ushort *)(param_2 + lVar24) * 2) =
           *(short *)(auStack_c8 + (ulong)*(ushort *)(param_2 + lVar24) * 2) + 1;
      auVar5 = auStack_c8._2_28_;
    } while (param_3 != uVar20);
    uVar19 = *param_5;
    uVar22 = 0xf;
    if (auStack_c8._30_2_ == 0) {
      if (auStack_c8._28_2_ == 0) goto code_r0x00173838;
      uVar22 = 0xe;
      auStack_c8._2_28_ = auVar5;
      goto code_r0x00173906;
    }
code_r0x00173908:
    uVar20 = 1;
    if (uVar22 <= uVar19) {
      uVar19 = uVar22;
    }
    do {
      if (*(short *)(auStack_c8 + uVar20 * 2) != 0) {
        bVar4 = true;
        goto code_r0x0017393a;
      }
      uVar20 = uVar20 + 1;
    } while (uVar22 != uVar20);
    bVar4 = true;
    uVar20 = (ulong)uVar22;
  }
code_r0x0017393a:
  uVar21 = (ulong)uVar19;
  if (uVar19 <= (uint)uVar20) {
    uVar21 = uVar20 & 0xffffffff;
  }
  uVar19 = (uint)uVar21;
  if (2 < (ushort)auStack_c8._2_2_) {
    return 0xffffffff;
  }
  uVar23 = (uint)(ushort)auStack_c8._4_2_ + (uint)(ushort)auStack_c8._2_2_ * 2;
  if (4 < uVar23) {
    return 0xffffffff;
  }
  lStack_40 = param_6;
  plStack_48 = param_4;
  uVar23 = (uint)(ushort)auStack_c8._6_2_ + uVar23 * 2;
  if (8 < uVar23) {
    return 0xffffffff;
  }
  uVar23 = (uint)(ushort)auStack_c8._8_2_ + uVar23 * 2;
  if (0x10 < uVar23) {
    return 0xffffffff;
  }
  uVar23 = (uint)(ushort)auStack_c8._10_2_ + uVar23 * 2;
  if (0x20 < uVar23) {
    return 0xffffffff;
  }
  uVar23 = (uint)(ushort)auStack_c8._12_2_ + uVar23 * 2;
  if (0x40 < uVar23) {
    return 0xffffffff;
  }
  uVar23 = (uint)(ushort)auStack_c8._14_2_ + uVar23 * 2;
  if (0x80 < uVar23) {
    return 0xffffffff;
  }
  uVar23 = (uint)(ushort)auStack_c8._16_2_ + uVar23 * 2;
  if (0x100 < uVar23) {
    return 0xffffffff;
  }
  uVar23 = (uint)(ushort)auStack_c8._18_2_ + uVar23 * 2;
  if (0x200 < uVar23) {
    return 0xffffffff;
  }
  uVar23 = (uint)(ushort)auStack_c8._20_2_ + uVar23 * 2;
  if (0x400 < uVar23) {
    return 0xffffffff;
  }
  uStack_78 = (ulong)(ushort)auStack_c8._20_2_;
  uVar23 = (uint)(ushort)auStack_c8._22_2_ + uVar23 * 2;
  puStack_90 = (undefined1 *)(ulong)(ushort)auStack_c8._22_2_;
  if (0x800 < uVar23) {
    return 0xffffffff;
  }
  uVar23 = (uint)(ushort)auStack_c8._24_2_ + uVar23 * 2;
  if (0x1000 < uVar23) {
    return 0xffffffff;
  }
  uStack_98 = (ulong)(ushort)auStack_c8._24_2_;
  uVar23 = (uint)(ushort)auStack_c8._26_2_ + uVar23 * 2;
  uStack_a0 = (ulong)(ushort)auStack_c8._26_2_;
  if (0x2000 < uVar23) {
    return 0xffffffff;
  }
  uVar23 = (uint)(ushort)auStack_c8._28_2_ + uVar23 * 2;
  uStack_38 = (ulong)(ushort)auStack_c8._28_2_;
  if (0x4000 < uVar23) {
    return 0xffffffff;
  }
  uVar23 = (uint)(ushort)auStack_c8._30_2_ + uVar23 * 2;
  if (0x8000 < uVar23) {
    return 0xffffffff;
  }
  if ((uVar23 != 0x8000) && (param_1 == 0 || bVar4)) {
    return 0xffffffff;
  }
  iVar25 = (uint)(ushort)auStack_c8._4_2_ + (uint)(ushort)auStack_c8._2_2_;
  auStack_68[1] = 0;
  auStack_68[2] = auStack_c8._2_2_;
  iVar16 = (uint)(ushort)auStack_c8._6_2_ + iVar25;
  auStack_68[3] = (short)iVar25;
  auStack_68[4] = (short)iVar16;
  uVar23 = (uint)(ushort)auStack_c8._8_2_ + iVar16;
  uStack_80 = (ulong)uVar23;
  uVar8 = (uint)(ushort)auStack_c8._12_2_ + (ushort)auStack_c8._10_2_ + uVar23;
  uStack_5e = (short)uVar23;
  uStack_88 = (ulong)uVar8;
  uStack_5c = (short)((ushort)auStack_c8._10_2_ + uVar23);
  iVar16 = (uint)(ushort)auStack_c8._16_2_ + (ushort)auStack_c8._14_2_ + uVar8;
  uStack_5a = (short)uVar8;
  uVar23 = (uint)(ushort)auStack_c8._18_2_ + iVar16;
  uStack_58 = (short)((ushort)auStack_c8._14_2_ + uVar8);
  sStack_54 = (short)uVar23;
  sStack_52 = auStack_c8._20_2_ + sStack_54;
  uStack_70 = (ulong)uVar23;
  sStack_50 = auStack_c8._22_2_ + sStack_52;
  uStack_56 = (short)iVar16;
  sStack_4e = auStack_c8._24_2_ + sStack_50;
  sStack_4c = auStack_c8._26_2_ + sStack_4e;
  sStack_4a = auStack_c8._28_2_ + sStack_4c;
  if (param_3 != 0) {
    uVar11 = 0;
    do {
      uVar12 = (ulong)*(ushort *)(param_2 + uVar11 * 2);
      if (uVar12 != 0) {
        uVar14 = auStack_68[uVar12];
        auStack_68[uVar12] = uVar14 + 1;
        *(short *)(param_6 + (ulong)uVar14 * 2) = (short)uVar11;
      }
      uVar11 = uVar11 + 1;
    } while (param_3 != uVar11);
  }
  if (param_1 == 2) {
    if (9 < uVar19) {
      return 1;
    }
    uStack_d0 = 0;
    puStack_90 = inflate_table_dext;
    puStack_d8 = inflate_table_dbase;
    uStack_a0 = 0xefa101;
  }
  else {
    if (param_1 == 1) {
      if (9 < uVar19) {
        return 1;
      }
      uStack_d0 = 0x101;
      uStack_98 = 1;
      puStack_90 = inflate_table_lext;
      puStack_d8 = inflate_table_lbase;
      uStack_a0 = 0;
      goto code_r0x00173cab;
    }
    if (param_1 == 0) {
      uStack_d0 = 0x14;
    }
    else {
      uStack_d0 = 0;
    }
    uStack_a0 = 0;
    puStack_d8 = (undefined1 *)0x0;
    puStack_90 = (undefined1 *)0x0;
  }
  uStack_98 = 0;
code_r0x00173cab:
  uVar26 = 0;
  uVar8 = 0;
  uVar23 = 0;
  uStack_88 = 0xffffffff;
  uStack_78 = (ulong)(uint)(1 << (uVar19 & 0x1f));
  bVar18 = (byte)uVar21;
  sVar3 = (bVar18 < 0x21) * (' ' - bVar18);
  lVar24 = *plStack_48;
  uStack_70 = (ulong)((uint)(-1 << sVar3) >> sVar3);
  do {
    uStack_80 = CONCAT44(uStack_80._4_4_,1 << ((uint)uVar21 & 0x1f));
    lVar13 = lStack_40;
    do {
      do {
        lVar6 = lStack_40;
        uVar14 = *(ushort *)(lVar13 + (ulong)uVar26 * 2);
        if (uVar14 + 1 < uStack_d0) {
          uVar7 = 0;
        }
        else {
          uVar21 = (ulong)(uVar14 - uStack_d0);
          if (uVar14 < uStack_d0) {
            uVar7 = 0x60;
            uVar14 = 0;
          }
          else {
            uVar14 = *(ushort *)(puStack_d8 + uVar21 * 2);
            uVar7 = puStack_90[uVar21 * 2];
          }
        }
        uVar15 = (uint)uVar20;
        iVar25 = -1 << (uVar15 - uVar23 & 0x1f);
        iVar16 = (int)uStack_80;
        do {
          uVar21 = (ulong)((uVar8 >> (uVar23 & 0x1f)) + iVar25 + iVar16);
          iVar16 = iVar16 + iVar25;
          *(undefined1 *)(lVar24 + uVar21 * 4) = uVar7;
          uVar9 = (undefined1)(uVar15 - uVar23);
          *(undefined1 *)(lVar24 + 1 + uVar21 * 4) = uVar9;
          *(ushort *)(lVar24 + 2 + uVar21 * 4) = uVar14;
        } while (iVar16 != 0);
        uVar10 = 1 << (uVar15 - 1 & 0x1f);
        do {
          uVar17 = uVar10;
          uVar10 = uVar17 >> 1;
        } while ((uVar17 & uVar8) != 0);
        uVar8 = (uVar17 - 1 & uVar8) + uVar17;
        if (uVar17 == 0) {
          uVar8 = 0;
        }
        uVar26 = uVar26 + 1;
        psVar1 = (short *)(auStack_c8 + (uVar20 & 0xffffffff) * 2);
        *psVar1 = *psVar1 + -1;
        if (*psVar1 == 0) {
          if (uVar15 == uVar22) {
            if (uVar8 != 0) {
              uVar20 = (ulong)uVar8;
              *(undefined1 *)(lVar24 + uVar20 * 4) = 0x40;
              *(undefined1 *)(lVar24 + 1 + uVar20 * 4) = uVar9;
              *(undefined2 *)(lVar24 + 2 + uVar20 * 4) = 0;
            }
            *plStack_48 = *plStack_48 + (uStack_78 & 0xffffffff) * 4;
            goto code_r0x00173eb7;
          }
          uVar20 = (ulong)*(ushort *)(param_2 + (ulong)*(ushort *)(lVar6 + (ulong)uVar26 * 2) * 2);
        }
        uVar15 = (uint)uVar20;
        lVar13 = lVar6;
      } while (uVar15 <= uVar19);
      uVar10 = uVar8 & (uint)uStack_70;
    } while (uVar10 == (uint)uStack_88);
    if (uVar23 == 0) {
      uVar23 = uVar19;
    }
    uVar17 = uVar15 - uVar23;
    iVar16 = 1 << (uVar17 & 0x1f);
    if (uVar15 < uVar22) {
      uVar17 = uVar22 - uVar23;
      uVar21 = uVar20 & 0xffffffff;
      do {
        iVar25 = iVar16 - (uint)*(ushort *)(auStack_c8 + uVar21 * 2);
        if (iVar25 == 0 || iVar16 < (int)(uint)*(ushort *)(auStack_c8 + uVar21 * 2)) {
          uVar17 = (int)uVar21 - uVar23;
          break;
        }
        iVar16 = iVar25 * 2;
        uVar15 = (int)uVar21 + 1;
        uVar21 = (ulong)uVar15;
      } while (uVar15 < uVar22);
      iVar16 = 1 << (uVar17 & 0x1f);
    }
    uVar21 = (ulong)uVar17;
    uVar15 = (int)uStack_78 + iVar16;
    uStack_78 = CONCAT44(uStack_78._4_4_,uVar15);
    if (((byte)uStack_98 & 0x354 < uVar15) != 0) {
      return 1;
    }
    if ((0x250 < uVar15 & (byte)uStack_a0) != 0) {
      return 1;
    }
    uStack_88 = CONCAT44(uStack_88._4_4_,uVar10);
    lVar24 = lVar24 + (uStack_80 & 0xffffffff) * 4;
    lVar13 = *plStack_48;
    uVar11 = (ulong)uVar10;
    *(char *)(lVar13 + uVar11 * 4) = (char)uVar17;
    *(byte *)(lVar13 + 1 + uVar11 * 4) = bVar18;
    *(short *)(lVar13 + 2 + uVar11 * 4) = (short)((uint)((int)lVar24 - (int)lVar13) >> 2);
  } while( true );
}

