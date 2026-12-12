/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void png_init_read_transformations(long param_1)

{
  ushort uVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  bool bVar12;
  undefined1 auVar13 [16];
  byte bVar14;
  byte bVar15;
  undefined2 uVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  long lVar21;
  byte bVar22;
  short sVar23;
  uint uVar24;
  byte *pbVar25;
  short sVar26;
  ulong uVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  undefined1 (*pauVar31) [16];
  undefined1 (*pauVar32) [16];
  ulong uVar33;
  int iVar34;
  undefined8 extraout_XMM0_Qa;
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  undefined1 auVar35 [16];
  undefined1 extraout_var [56];
  undefined1 auVar40 [64];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  undefined1 auVar49 [32];
  undefined1 auVar50 [32];
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  undefined1 auVar53 [32];
  undefined1 auVar54 [32];
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 auVar57 [32];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  byte bStack_32;
  byte bStack_31;
  undefined1 auVar39 [64];
  undefined1 extraout_var_00 [56];
  
  iVar17 = *(int *)(param_1 + 0x23c);
  iVar34 = *(int *)(param_1 + 0x438);
  if (iVar34 == 0) {
    if (iVar17 == 0) {
      *(undefined4 *)(param_1 + 0x438) = 100000;
      *(undefined4 *)(param_1 + 0x23c) = 100000;
    }
    else {
      uVar20 = png_reciprocal(iVar17);
      *(undefined4 *)(param_1 + 0x438) = uVar20;
    }
code_r0x0016290d:
    *(byte *)(param_1 + 0x482) = *(byte *)(param_1 + 0x482) | 1;
code_r0x00162914:
    uVar18 = *(uint *)(param_1 + 0xcc) & 0xffffdfff;
  }
  else {
    if (iVar17 == 0) {
      uVar20 = png_reciprocal(iVar34);
      *(undefined4 *)(param_1 + 0x23c) = uVar20;
      goto code_r0x0016290d;
    }
    iVar17 = png_muldiv(&uStack_40,iVar34,iVar17,100000);
    if (iVar17 != 0) {
      iVar17 = png_gamma_significant(uStack_40);
      *(byte *)(param_1 + 0x482) = *(byte *)(param_1 + 0x482) | 1;
      if (iVar17 != 0) goto code_r0x001628ec;
      goto code_r0x00162914;
    }
    *(byte *)(param_1 + 0x482) = *(byte *)(param_1 + 0x482) | 1;
code_r0x001628ec:
    uVar18 = *(uint *)(param_1 + 0xcc) | 0x2000;
  }
  *(uint *)(param_1 + 0xcc) = uVar18;
  if ((uVar18 & 0x40080) == 0x40000) {
    *(uint *)(param_1 + 0xcc) = uVar18 & 0xfd7ffe7f;
    *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xdf;
    *(undefined2 *)(param_1 + 0x1f8) = 0;
  }
  iVar17 = png_gamma_significant();
  auVar39._8_56_ = extraout_var;
  auVar39._0_8_ = extraout_XMM0_Qa;
  auVar36 = auVar39._0_32_;
  uVar18 = *(uint *)(param_1 + 0xcc);
  if (iVar17 == 0) {
    uVar18 = uVar18 & 0xff7fffff;
    *(uint *)(param_1 + 0xcc) = uVar18;
    *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xdf;
  }
  if ((uVar18 & 0x600000) != 0) {
    auVar40._0_8_ = png_colorspace_set_rgb_coefficients();
    auVar40._8_56_ = extraout_var_00;
    auVar36 = auVar40._0_32_;
    uVar18 = *(uint *)(param_1 + 0xcc);
  }
  auVar42 = auVar36._0_16_;
  if ((uVar18 & 0x100) == 0) {
    if ((((~uVar18 & 0x4080) == 0) &&
        (sVar26 = *(short *)(param_1 + 0x216), sVar26 == *(short *)(param_1 + 0x218))) &&
       (sVar26 == *(short *)(param_1 + 0x21a))) {
      *(byte *)(param_1 + 0xc5) = *(byte *)(param_1 + 0xc5) | 8;
      *(short *)(param_1 + 0x21c) = sVar26;
    }
  }
  else if ((*(byte *)(param_1 + 0x1ff) & 2) == 0) {
    *(byte *)(param_1 + 0xc5) = *(byte *)(param_1 + 0xc5) | 8;
  }
  bVar14 = *(byte *)(param_1 + 0x1ff);
  uVar24 = uVar18;
  if (bVar14 == 3) {
    uVar3 = *(ushort *)(param_1 + 0x1f8);
    uVar29 = (ulong)uVar3;
    if (uVar29 == 0) {
      *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xdf;
code_r0x00162af1:
      uVar24 = uVar18 & 0xff7ffe7f;
      *(uint *)(param_1 + 0xcc) = uVar24;
    }
    else {
      uVar27 = 0;
      bVar12 = false;
      do {
        cVar2 = *(char *)(*(long *)(param_1 + 0x280) + uVar27);
        if (cVar2 != -1) {
          if (cVar2 != '\0') goto code_r0x00162afd;
          bVar12 = true;
        }
        uVar27 = uVar27 + 1;
      } while (uVar29 != uVar27);
      *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xdf;
      uVar24 = uVar18 & 0xff7fffff;
      *(uint *)(param_1 + 0xcc) = uVar24;
      if (!bVar12) goto code_r0x00162af1;
    }
code_r0x00162afd:
    if ((~uVar24 & 0x1100) == 0) {
      lVar30 = *(long *)(param_1 + 0x1e8);
      lVar28 = (ulong)*(byte *)(param_1 + 0x214) * 3;
      *(ushort *)(param_1 + 0x216) = (ushort)*(byte *)(lVar30 + lVar28);
      *(ushort *)(param_1 + 0x218) = (ushort)*(byte *)(lVar30 + 1 + lVar28);
      *(ushort *)(param_1 + 0x21a) = (ushort)*(byte *)(lVar30 + 2 + lVar28);
      if ((uVar29 != 0) && ((uVar24 & 0x2080000) == 0x80000)) {
        lVar30 = *(long *)(param_1 + 0x280);
        if (uVar3 < 0x10) {
          uVar27 = 0;
code_r0x001634c0:
          do {
            *(byte *)(lVar30 + uVar27) = ~*(byte *)(lVar30 + uVar27);
            uVar33 = uVar27 + 1;
joined_r0x001634b6:
            uVar27 = uVar33;
          } while (uVar27 != uVar29);
        }
        else {
          uVar18 = (uint)uVar3;
          if (uVar18 < 0x80) {
            uVar27 = 0;
code_r0x00163490:
            auVar42 = vpcmpeqd_avx(auVar42,auVar42);
            do {
              *(undefined1 (*) [16])(lVar30 + uVar27) =
                   auVar42 ^ *(undefined1 (*) [16])(lVar30 + uVar27);
              uVar27 = uVar27 + 0x10;
              uVar33 = (ulong)(uVar18 & 0xfffffff0);
              if ((uVar18 & 0xfffffff0) == uVar27) goto joined_r0x001634b6;
            } while( true );
          }
          uVar33 = 0;
          auVar36 = vpcmpeqd_avx2(auVar36,auVar36);
          auVar42 = auVar36._0_16_;
          uVar27 = (ulong)(uVar18 & 0xffffff80);
          do {
            *(undefined1 (*) [32])(lVar30 + uVar33) =
                 auVar36 ^ *(undefined1 (*) [32])(lVar30 + uVar33);
            *(undefined1 (*) [32])(lVar30 + 0x20 + uVar33) =
                 auVar36 ^ *(undefined1 (*) [32])(lVar30 + 0x20 + uVar33);
            *(undefined1 (*) [32])(lVar30 + 0x40 + uVar33) =
                 auVar36 ^ *(undefined1 (*) [32])(lVar30 + 0x40 + uVar33);
            *(undefined1 (*) [32])(lVar30 + 0x60 + uVar33) =
                 auVar36 ^ *(undefined1 (*) [32])(lVar30 + 0x60 + uVar33);
            uVar33 = uVar33 + 0x80;
          } while (uVar27 != uVar33);
          if (uVar27 != uVar29) {
            if ((uVar3 & 0x70) != 0) goto code_r0x00163490;
            goto code_r0x001634c0;
          }
        }
        uVar24 = *(uint *)(param_1 + 0xcc);
      }
    }
  }
  else {
    if ((bVar14 & 4) == 0) {
      *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xdf;
      *(uint *)(param_1 + 0xcc) = uVar18 & 0xff7fffff;
      uVar24 = uVar18 & 0xff7fffff;
      if (*(short *)(param_1 + 0x1f8) == 0) {
        uVar24 = uVar18 & 0xff7ffe7f;
        *(uint *)(param_1 + 0xcc) = uVar24;
      }
    }
    if (((bVar14 & 2) == 0) && ((uVar24 & 0x1100) == 0x1100)) {
      sVar26 = *(short *)(param_1 + 0x21c);
      sVar23 = *(short *)(param_1 + 0x290);
      cVar2 = *(char *)(param_1 + 0x200);
      if (cVar2 == '\x04') {
        sVar26 = sVar26 * 0x11;
        sVar23 = sVar23 * 0x11;
      }
      else if (cVar2 == '\x02') {
        sVar26 = sVar26 * 0x55;
        sVar23 = sVar23 * 0x55;
      }
      else if (cVar2 == '\x01') {
        sVar26 = sVar26 * 0xff;
        sVar23 = sVar23 * 0xff;
      }
      *(short *)(param_1 + 0x21a) = sVar26;
      *(short *)(param_1 + 0x218) = sVar26;
      *(short *)(param_1 + 0x216) = sVar26;
      if ((uVar24 & 0x2000000) == 0) {
        *(short *)(param_1 + 0x28e) = sVar23;
        *(short *)(param_1 + 0x28c) = sVar23;
        *(short *)(param_1 + 0x28a) = sVar23;
      }
    }
  }
  if (((uVar24 & 0x380) == 0x280) && (*(char *)(param_1 + 0x200) != '\x10')) {
    auVar42._8_8_ = 0;
    auVar42._0_8_ = *(ulong *)(param_1 + 0x216);
    auVar42 = vpmovzxwd_avx(auVar42);
    auVar41 = vpslld_avx(auVar42,8);
    auVar42 = vpsubd_avx(auVar41,auVar42);
    auVar41._0_4_ = auVar42._0_4_ + _UNK_005e4ce0;
    auVar41._4_4_ = auVar42._4_4_ + _UNK_005e4ce0;
    auVar41._8_4_ = auVar42._8_4_ + _UNK_005e4ce0;
    auVar41._12_4_ = auVar42._12_4_ + _UNK_005e4ce0;
    auVar42 = vpshufb_avx(auVar41,_UNK_005b20b0);
    *(long *)(param_1 + 0x216) = auVar42._0_8_;
  }
  if ((((uVar24 & 0x4000400) != 0) && ((uVar24 & 0x180) == 0x80)) &&
     (*(char *)(param_1 + 0x200) == '\x10')) {
    uVar29 = *(ulong *)(param_1 + 0x216);
    auVar35._8_8_ = 0;
    auVar35._0_8_ = uVar29;
    auVar42 = vpsllw_avx(auVar35,8);
    *(ulong *)(param_1 + 0x216) =
         CONCAT26((short)(uVar29 >> 0x30) + auVar42._6_2_,
                  CONCAT24((short)(uVar29 >> 0x20) + auVar42._4_2_,
                           CONCAT22((short)(uVar29 >> 0x10) + auVar42._2_2_,
                                    (short)uVar29 + auVar42._0_2_)));
  }
  *(undefined2 *)(param_1 + 0x226) = *(undefined2 *)(param_1 + 0x21c);
  *(undefined8 *)(param_1 + 0x21e) = *(undefined8 *)(param_1 + 0x214);
  if ((uVar24 & 0x2000) == 0) {
    if ((uVar24 & 0x600000) != 0) {
      iVar17 = png_gamma_significant(*(undefined4 *)(param_1 + 0x438));
      if ((iVar17 != 0) ||
         (iVar17 = png_gamma_significant(*(undefined4 *)(param_1 + 0x23c)), iVar17 != 0))
      goto code_r0x00162e25;
      uVar24 = *(uint *)(param_1 + 0xcc);
    }
    if (((char)uVar24 < '\0') &&
       (((iVar17 = png_gamma_significant(*(undefined4 *)(param_1 + 0x438)), iVar17 != 0 ||
         (iVar17 = png_gamma_significant(*(undefined4 *)(param_1 + 0x23c)), iVar17 != 0)) ||
        ((*(char *)(param_1 + 0x20c) == '\x03' &&
         (iVar17 = png_gamma_significant(*(undefined4 *)(param_1 + 0x210)), iVar17 != 0))))))
    goto code_r0x00162e25;
    uVar18 = *(uint *)(param_1 + 0xcc);
    if ((uVar18 & 0x800000) != 0) {
      iVar17 = png_gamma_significant(*(undefined4 *)(param_1 + 0x23c));
      if (iVar17 != 0) goto code_r0x00162e25;
      uVar18 = *(uint *)(param_1 + 0xcc);
    }
    if ((-1 < (char)uVar18) || (*(char *)(param_1 + 0x1ff) != '\x03')) goto code_r0x001633c1;
    uVar3 = *(ushort *)(param_1 + 0x1f8);
    if ((ulong)uVar3 != 0) {
      uVar4 = *(ushort *)(param_1 + 0x216);
      uVar5 = *(ushort *)(param_1 + 0x218);
      uVar6 = *(ushort *)(param_1 + 0x21a);
      uVar29 = 0;
      pbVar25 = (byte *)(*(long *)(param_1 + 0x1e8) + 2);
      do {
        lVar30 = *(long *)(param_1 + 0x280);
        bVar14 = *(byte *)(lVar30 + uVar29);
        if (bVar14 != 0xff) {
          if (bVar14 == 0) {
            pbVar25[-2] = (byte)uVar4;
            pbVar25[-1] = (byte)uVar5;
            *pbVar25 = (byte)uVar6;
          }
          else {
            uVar1 = (ushort)(byte)~bVar14 * (uVar4 & 0xff) + 0x80 +
                    (ushort)pbVar25[-2] * (ushort)bVar14;
            pbVar25[-2] = (byte)((uint)(uVar1 >> 8) + (uint)uVar1 >> 8);
            uVar1 = (*(byte *)(lVar30 + uVar29) ^ 0xff) * (uVar5 & 0xff) + 0x80 +
                    (ushort)pbVar25[-1] * (ushort)*(byte *)(lVar30 + uVar29);
            pbVar25[-1] = (byte)((uint)(uVar1 >> 8) + (uint)uVar1 >> 8);
            uVar1 = (*(byte *)(lVar30 + uVar29) ^ 0xff) * (uVar6 & 0xff) + 0x80 +
                    (ushort)*pbVar25 * (ushort)*(byte *)(lVar30 + uVar29);
            *pbVar25 = (byte)((uint)(uVar1 >> 8) + (uint)uVar1 >> 8);
          }
        }
        uVar29 = uVar29 + 1;
        pbVar25 = pbVar25 + 3;
      } while (uVar3 != uVar29);
      uVar18 = *(uint *)(param_1 + 0xcc);
    }
    uVar18 = uVar18 & 0xffffff7f;
code_r0x001633bb:
    *(uint *)(param_1 + 0xcc) = uVar18;
  }
  else {
code_r0x00162e25:
    png_build_gamma_table();
    uVar18 = *(uint *)(param_1 + 0xcc);
    if ((char)uVar18 < '\0') {
      if ((uVar18 & 0x600000) != 0) {
        png_warning(param_1);
      }
      if (*(char *)(param_1 + 0x1ff) == '\x03') {
        lVar30 = *(long *)(param_1 + 0x1e8);
        uVar3 = *(ushort *)(param_1 + 0x1f0);
        cVar2 = *(char *)(param_1 + 0x20c);
        uVar20 = 100000;
        if (cVar2 == '\x01') {
          uStack_3c = *(undefined4 *)(param_1 + 0x23c);
code_r0x00163190:
          iVar17 = png_gamma_significant(uVar20);
          if (iVar17 == 0) {
            bStack_32 = *(byte *)(param_1 + 0x218);
            uStack_38 = (uint)*(ushort *)(param_1 + 0x216);
            bStack_31 = *(byte *)(param_1 + 0x21a);
          }
          else {
            uStack_38 = png_gamma_8bit_correct(*(ushort *)(param_1 + 0x216),uVar20);
            bStack_32 = png_gamma_8bit_correct(*(undefined2 *)(param_1 + 0x218),uVar20);
            bStack_31 = png_gamma_8bit_correct(*(undefined2 *)(param_1 + 0x21a));
          }
          iVar17 = png_gamma_significant(uStack_3c);
          uVar20 = uStack_3c;
          uVar18 = (uint)*(ushort *)(param_1 + 0x216);
          if (iVar17 == 0) {
            bVar14 = *(byte *)(param_1 + 0x218);
            bVar15 = *(byte *)(param_1 + 0x21a);
          }
          else {
            uVar18 = png_gamma_8bit_correct(*(ushort *)(param_1 + 0x216),uStack_3c);
            bVar14 = png_gamma_8bit_correct(*(undefined2 *)(param_1 + 0x218),uVar20);
            bVar15 = png_gamma_8bit_correct(*(undefined2 *)(param_1 + 0x21a));
          }
        }
        else {
          if (cVar2 == '\x03') {
            uStack_3c = png_reciprocal(*(undefined4 *)(param_1 + 0x210));
            uVar20 = png_reciprocal2(*(undefined4 *)(param_1 + 0x210));
            goto code_r0x00163190;
          }
          uStack_3c = 100000;
          if (cVar2 != '\x02') goto code_r0x00163190;
          lVar28 = *(long *)(param_1 + 0x240);
          lVar21 = *(long *)(param_1 + 600);
          uVar18 = (uint)*(byte *)(lVar21 + (ulong)*(ushort *)(param_1 + 0x216));
          uStack_38 = (uint)*(byte *)(lVar28 + (ulong)*(ushort *)(param_1 + 0x216));
          bStack_32 = *(byte *)(lVar28 + (ulong)*(ushort *)(param_1 + 0x218));
          bStack_31 = *(byte *)(lVar28 + (ulong)*(ushort *)(param_1 + 0x21a));
          bVar15 = *(byte *)(lVar21 + (ulong)*(ushort *)(param_1 + 0x21a));
          bVar14 = *(byte *)(lVar21 + (ulong)*(ushort *)(param_1 + 0x218));
        }
        if ((ulong)uVar3 != 0) {
          pbVar25 = (byte *)(lVar30 + 2);
          uVar29 = 0;
          do {
            if (uVar29 < *(ushort *)(param_1 + 0x1f8)) {
              lVar30 = *(long *)(param_1 + 0x280);
              bVar22 = *(byte *)(lVar30 + uVar29);
              if (bVar22 == 0xff) goto code_r0x00163270;
              if (bVar22 == 0) {
                pbVar25[-2] = (byte)uStack_38;
                pbVar25[-1] = bStack_32;
                bVar22 = bStack_31;
              }
              else {
                lVar28 = *(long *)(param_1 + 600);
                lVar21 = *(long *)(param_1 + 0x250);
                iVar34 = (uint)*(byte *)(lVar28 + (ulong)pbVar25[-2]) * (uint)bVar22;
                iVar17 = (uint)(byte)~bVar22 * (uVar18 & 0xff);
                pbVar25[-2] = *(byte *)(lVar21 + (ulong)(((uint)(iVar17 + 0x80 + iVar34) >> 8 & 0xff
                                                         ) + 0x80 + iVar17 + iVar34 >> 8 & 0xff));
                iVar17 = (uint)*(byte *)(lVar28 + (ulong)pbVar25[-1]) *
                         (uint)*(byte *)(lVar30 + uVar29);
                iVar34 = (*(byte *)(lVar30 + uVar29) ^ 0xff) * (uint)bVar14;
                pbVar25[-1] = *(byte *)(lVar21 + (ulong)(((uint)(iVar34 + 0x80 + iVar17) >> 8 & 0xff
                                                         ) + 0x80 + iVar34 + iVar17 >> 8 & 0xff));
                iVar17 = (uint)*(byte *)(lVar28 + (ulong)*pbVar25) *
                         (uint)*(byte *)(lVar30 + uVar29);
                iVar34 = (*(byte *)(lVar30 + uVar29) ^ 0xff) * (uint)bVar15;
                bVar22 = *(byte *)(lVar21 + (ulong)(((uint)(iVar34 + 0x80 + iVar17) >> 8 & 0xff) +
                                                    0x80 + iVar34 + iVar17 >> 8 & 0xff));
              }
            }
            else {
code_r0x00163270:
              lVar30 = *(long *)(param_1 + 0x240);
              pbVar25[-2] = *(byte *)(lVar30 + (ulong)pbVar25[-2]);
              pbVar25[-1] = *(byte *)(lVar30 + (ulong)pbVar25[-1]);
              bVar22 = *(byte *)(lVar30 + (ulong)*pbVar25);
            }
            *pbVar25 = bVar22;
            uVar29 = uVar29 + 1;
            pbVar25 = pbVar25 + 3;
          } while (uVar3 != uVar29);
        }
        uVar18 = *(uint *)(param_1 + 0xcc) & 0xffffdf7f;
        goto code_r0x001633bb;
      }
      cVar2 = *(char *)(param_1 + 0x20c);
      if (cVar2 == '\x03') {
        uVar20 = png_reciprocal(*(undefined4 *)(param_1 + 0x210));
        uVar7 = *(undefined4 *)(param_1 + 0x210);
        uVar19 = *(undefined4 *)(param_1 + 0x23c);
code_r0x00162fe4:
        uVar19 = png_reciprocal2(uVar7,uVar19);
      }
      else {
        if (cVar2 == '\x02') {
          uVar20 = png_reciprocal(*(undefined4 *)(param_1 + 0x438));
          uVar19 = *(undefined4 *)(param_1 + 0x23c);
          uVar7 = *(undefined4 *)(param_1 + 0x438);
          goto code_r0x00162fe4;
        }
        if (cVar2 != '\x01') {
          png_error(param_1,&UNK_0059b9c4);
                    /* WARNING: Does not return */
          pcVar8 = (code *)invalidInstructionException();
          (*pcVar8)();
        }
        uVar20 = *(undefined4 *)(param_1 + 0x23c);
        uVar19 = 100000;
      }
      iVar17 = png_gamma_significant(uVar20);
      iVar34 = png_gamma_significant(uVar19);
      if (iVar17 != 0) {
        uVar16 = png_gamma_correct(param_1,*(undefined2 *)(param_1 + 0x21c),uVar20);
        *(undefined2 *)(param_1 + 0x226) = uVar16;
      }
      if (iVar34 != 0) {
        uVar16 = png_gamma_correct(param_1,*(undefined2 *)(param_1 + 0x21c),uVar19);
        *(undefined2 *)(param_1 + 0x21c) = uVar16;
      }
      sVar26 = *(short *)(param_1 + 0x216);
      if (((sVar26 == *(short *)(param_1 + 0x218)) && (sVar26 == *(short *)(param_1 + 0x21a))) &&
         (sVar26 == *(short *)(param_1 + 0x21c))) {
        uVar16 = *(undefined2 *)(param_1 + 0x226);
        *(undefined2 *)(param_1 + 0x224) = uVar16;
        *(undefined2 *)(param_1 + 0x222) = uVar16;
        *(undefined2 *)(param_1 + 0x220) = uVar16;
        *(short *)(param_1 + 0x21a) = sVar26;
        *(short *)(param_1 + 0x218) = sVar26;
        *(short *)(param_1 + 0x216) = sVar26;
      }
      else {
        if (iVar17 != 0) {
          uVar16 = png_gamma_correct(param_1,sVar26,uVar20);
          *(undefined2 *)(param_1 + 0x220) = uVar16;
          uVar16 = png_gamma_correct(param_1,*(undefined2 *)(param_1 + 0x218),uVar20);
          *(undefined2 *)(param_1 + 0x222) = uVar16;
          uVar16 = png_gamma_correct(param_1,*(undefined2 *)(param_1 + 0x21a),uVar20);
          *(undefined2 *)(param_1 + 0x224) = uVar16;
        }
        if (iVar34 != 0) {
          uVar16 = png_gamma_correct(param_1,*(undefined2 *)(param_1 + 0x216),uVar19);
          *(undefined2 *)(param_1 + 0x216) = uVar16;
          uVar16 = png_gamma_correct(param_1,*(undefined2 *)(param_1 + 0x218),uVar19);
          *(undefined2 *)(param_1 + 0x218) = uVar16;
          uVar16 = png_gamma_correct(param_1,*(undefined2 *)(param_1 + 0x21a),uVar19);
          *(undefined2 *)(param_1 + 0x21a) = uVar16;
        }
      }
      *(undefined1 *)(param_1 + 0x20c) = 1;
      uVar18 = *(uint *)(param_1 + 0xcc);
    }
    else if ((*(char *)(param_1 + 0x1ff) == '\x03') &&
            (((uVar18 & 0x1000) == 0 || ((uVar18 & 0x600000) == 0)))) {
      uVar3 = *(ushort *)(param_1 + 0x1f0);
      if ((ulong)uVar3 != 0) {
        lVar30 = *(long *)(param_1 + 0x1e8);
        lVar28 = *(long *)(param_1 + 0x240);
        lVar21 = 0;
        do {
          *(undefined1 *)(lVar30 + lVar21) =
               *(undefined1 *)(lVar28 + (ulong)*(byte *)(lVar30 + lVar21));
          *(undefined1 *)(lVar30 + 1 + lVar21) =
               *(undefined1 *)(lVar28 + (ulong)*(byte *)(lVar30 + 1 + lVar21));
          *(undefined1 *)(lVar30 + 2 + lVar21) =
               *(undefined1 *)(lVar28 + (ulong)*(byte *)(lVar30 + 2 + lVar21));
          lVar21 = lVar21 + 3;
        } while ((ulong)uVar3 * 3 != lVar21);
      }
      uVar18 = uVar18 & 0xffffdf7f;
      goto code_r0x001633bb;
    }
  }
code_r0x001633c1:
  if ((uVar18 & 0x1008) != 8) {
    return;
  }
  if (*(char *)(param_1 + 0x1ff) != '\x03') {
    return;
  }
  uVar3 = *(ushort *)(param_1 + 0x1f0);
  uVar29 = (ulong)uVar3;
  *(uint *)(param_1 + 0xcc) = uVar18 & 0xffffeff7;
  auVar37 = _UNK_005e3240;
  auVar36 = _UNK_005e09a0;
  if (((byte)(*(byte *)(param_1 + 0x270) - 1) < 7) && (uVar3 != 0)) {
    uVar18 = 8 - *(byte *)(param_1 + 0x270);
    pauVar31 = *(undefined1 (**) [16])(param_1 + 0x1e8);
    if (uVar3 < 0x11) {
      lVar30 = 0;
    }
    else {
      if (uVar3 < 0x21) {
        lVar28 = 0;
      }
      else {
        auVar46._16_16_ = _UNK_005b0740;
        auVar46._0_16_ = _UNK_005b0740;
        auVar43._4_4_ = uVar18;
        auVar43._0_4_ = uVar18;
        auVar43._8_4_ = uVar18;
        auVar43._12_4_ = uVar18;
        auVar43._16_4_ = uVar18;
        auVar43._20_4_ = uVar18;
        auVar43._24_4_ = uVar18;
        auVar43._28_4_ = uVar18;
        uVar27 = 0x20;
        if ((uVar3 & 0x1f) != 0) {
          uVar27 = (ulong)(uVar3 & 0x1f);
        }
        lVar30 = uVar29 - uVar27;
        uVar33 = uVar29;
        pauVar32 = pauVar31;
        do {
          uVar33 = uVar33 - 0x20;
          auVar49._16_16_ = ZEXT116(1) * pauVar32[3];
          auVar49._0_16_ = ZEXT116(0) * pauVar32[3] | ZEXT116(1) * *pauVar32;
          auVar55._16_16_ = ZEXT116(1) * pauVar32[5];
          auVar55._0_16_ = ZEXT116(0) * pauVar32[5] | ZEXT116(1) * pauVar32[2];
          auVar52._16_16_ = ZEXT116(1) * pauVar32[4];
          auVar52._0_16_ = ZEXT116(0) * pauVar32[4] | ZEXT116(1) * pauVar32[1];
          auVar49 = vpblendvb_avx2(auVar55,auVar49,auVar46);
          auVar52 = vpshufb_avx2(auVar52,auVar36);
          auVar49 = vpshufb_avx2(auVar49,auVar37);
          auVar52 = vpor_avx2(auVar49,auVar52);
          auVar42 = vpshufd_avx(auVar52._0_16_,0xee);
          auVar49 = vpmovzxbd_avx2(auVar52._0_16_);
          auVar41 = vpshufd_avx(auVar52._16_16_,0xee);
          auVar52 = vpmovzxbd_avx2(auVar52._16_16_);
          auVar55 = vpmovzxbd_avx2(auVar42);
          auVar44 = vpmovzxbd_avx2(auVar41);
          auVar49 = vpsrlvd_avx2(auVar49,auVar43);
          auVar55 = vpsrlvd_avx2(auVar55,auVar43);
          auVar52 = vpsrlvd_avx2(auVar52,auVar43);
          auVar44 = vpsrlvd_avx2(auVar44,auVar43);
          auVar49 = vpackusdw_avx2(auVar49,auVar55);
          auVar52 = vpackusdw_avx2(auVar52,auVar44);
          auVar49 = vpermq_avx2(auVar49,0xd8);
          auVar52 = vpermq_avx2(auVar52,0xd8);
          auVar49 = vpackuswb_avx2(auVar49,auVar52);
          (*pauVar32)[0] = auVar49[0];
          (*pauVar32)[3] = auVar49[1];
          (*pauVar32)[6] = auVar49[2];
          (*pauVar32)[9] = auVar49[3];
          (*pauVar32)[0xc] = auVar49[4];
          (*pauVar32)[0xf] = auVar49[5];
          pauVar32[1][2] = auVar49[6];
          pauVar32[1][5] = auVar49[7];
          pauVar32[1][8] = auVar49[0x10];
          pauVar32[1][0xb] = auVar49[0x11];
          pauVar32[1][0xe] = auVar49[0x12];
          pauVar32[2][1] = auVar49[0x13];
          pauVar32[2][4] = auVar49[0x14];
          pauVar32[2][7] = auVar49[0x15];
          pauVar32[2][10] = auVar49[0x16];
          pauVar32[2][0xd] = auVar49[0x17];
          pauVar32[3][0] = auVar49[8];
          pauVar32[3][3] = auVar49[9];
          pauVar32[3][6] = auVar49[10];
          pauVar32[3][9] = auVar49[0xb];
          pauVar32[3][0xc] = auVar49[0xc];
          pauVar32[3][0xf] = auVar49[0xd];
          pauVar32[4][2] = auVar49[0xe];
          pauVar32[4][5] = auVar49[0xf];
          pauVar32[4][8] = auVar49[0x18];
          pauVar32[4][0xb] = auVar49[0x19];
          pauVar32[4][0xe] = auVar49[0x1a];
          pauVar32[5][1] = auVar49[0x1b];
          pauVar32[5][4] = auVar49[0x1c];
          pauVar32[5][7] = auVar49[0x1d];
          pauVar32[5][10] = auVar49[0x1e];
          pauVar32[5][0xd] = auVar49[0x1f];
          pauVar32 = pauVar32 + 6;
        } while (uVar27 != uVar33);
        lVar28 = lVar30;
        if ((uint)uVar27 < 0x11) goto code_r0x001637be;
      }
      auVar13 = _UNK_005b16e0;
      auVar35 = _UNK_005b11a0;
      auVar41 = _UNK_005b1060;
      auVar42 = _UNK_005b0d10;
      auVar36._4_4_ = uVar18;
      auVar36._0_4_ = uVar18;
      auVar36._8_4_ = uVar18;
      auVar36._12_4_ = uVar18;
      auVar36._16_4_ = uVar18;
      auVar36._20_4_ = uVar18;
      auVar36._24_4_ = uVar18;
      auVar36._28_4_ = uVar18;
      uVar27 = 0x10;
      if ((uVar3 & 0xf) != 0) {
        uVar27 = (ulong)(uVar3 & 0xf);
      }
      pauVar32 = (undefined1 (*) [16])(*pauVar31 + lVar28 * 3);
      lVar30 = uVar29 - uVar27;
      lVar28 = (uVar27 + lVar28) - uVar29;
      do {
        auVar9 = vpshufb_avx(*pauVar32,auVar42);
        auVar10 = vpshufb_avx(pauVar32[2],auVar41);
        auVar11 = vpshufb_avx(pauVar32[1],auVar13);
        auVar9 = vpor_avx(auVar9,auVar10);
        auVar9 = vpshufb_avx(auVar9,auVar35);
        auVar9 = vpor_avx(auVar9,auVar11);
        auVar10 = vpshufd_avx(auVar9,0xee);
        auVar37 = vpmovzxbd_avx2(auVar9);
        auVar43 = vpmovzxbd_avx2(auVar10);
        auVar37 = vpsrlvd_avx2(auVar37,auVar36);
        auVar43 = vpsrlvd_avx2(auVar43,auVar36);
        auVar37 = vpackusdw_avx2(auVar37,auVar43);
        (*pauVar32)[0] = auVar37[0];
        (*pauVar32)[3] = auVar37[2];
        (*pauVar32)[6] = auVar37[4];
        (*pauVar32)[9] = auVar37[6];
        (*pauVar32)[0xc] = auVar37[0x10];
        (*pauVar32)[0xf] = auVar37[0x12];
        pauVar32[1][2] = auVar37[0x14];
        pauVar32[1][5] = auVar37[0x16];
        pauVar32[1][8] = auVar37[8];
        pauVar32[1][0xb] = auVar37[10];
        pauVar32[1][0xe] = auVar37[0xc];
        pauVar32[2][1] = auVar37[0xe];
        pauVar32[2][4] = auVar37[0x18];
        pauVar32[2][7] = auVar37[0x1a];
        pauVar32[2][10] = auVar37[0x1c];
        pauVar32[2][0xd] = auVar37[0x1e];
        pauVar32 = pauVar32 + 3;
        lVar28 = lVar28 + 0x10;
      } while (lVar28 != 0);
    }
code_r0x001637be:
    pbVar25 = *pauVar31 + lVar30 * 3;
    lVar30 = uVar29 - lVar30;
    do {
      *pbVar25 = *pbVar25 >> (uVar18 & 0x1f);
      pbVar25 = pbVar25 + 3;
      lVar30 = lVar30 + -1;
    } while (lVar30 != 0);
  }
  auVar37 = _UNK_005e3240;
  auVar36 = _UNK_005e09a0;
  if (((byte)(*(byte *)(param_1 + 0x271) - 1) < 7) && (uVar3 != 0)) {
    uVar18 = 8 - *(byte *)(param_1 + 0x271);
    lVar30 = *(long *)(param_1 + 0x1e8);
    if (uVar3 < 0x11) {
      lVar28 = 0;
    }
    else {
      if (uVar3 < 0x21) {
        lVar21 = 0;
      }
      else {
        auVar47._16_16_ = _UNK_005b0740;
        auVar47._0_16_ = _UNK_005b0740;
        auVar44._4_4_ = uVar18;
        auVar44._0_4_ = uVar18;
        auVar44._8_4_ = uVar18;
        auVar44._12_4_ = uVar18;
        auVar44._16_4_ = uVar18;
        auVar44._20_4_ = uVar18;
        auVar44._24_4_ = uVar18;
        auVar44._28_4_ = uVar18;
        pauVar31 = (undefined1 (*) [16])(lVar30 + 1);
        uVar27 = 0x20;
        if ((uVar3 & 0x1f) != 0) {
          uVar27 = (ulong)(uVar3 & 0x1f);
        }
        lVar28 = uVar29 - uVar27;
        uVar33 = uVar29;
        do {
          uVar33 = uVar33 - 0x20;
          auVar50._16_16_ = ZEXT116(1) * pauVar31[3];
          auVar50._0_16_ = ZEXT116(0) * pauVar31[3] | ZEXT116(1) * *pauVar31;
          auVar56._16_16_ = ZEXT116(1) * pauVar31[5];
          auVar56._0_16_ = ZEXT116(0) * pauVar31[5] | ZEXT116(1) * pauVar31[2];
          auVar53._16_16_ = ZEXT116(1) * pauVar31[4];
          auVar53._0_16_ = ZEXT116(0) * pauVar31[4] | ZEXT116(1) * pauVar31[1];
          auVar43 = vpblendvb_avx2(auVar56,auVar50,auVar47);
          auVar46 = vpshufb_avx2(auVar53,auVar36);
          auVar43 = vpshufb_avx2(auVar43,auVar37);
          auVar46 = vpor_avx2(auVar43,auVar46);
          auVar42 = vpshufd_avx(auVar46._0_16_,0xee);
          auVar43 = vpmovzxbd_avx2(auVar46._0_16_);
          auVar41 = vpshufd_avx(auVar46._16_16_,0xee);
          auVar46 = vpmovzxbd_avx2(auVar46._16_16_);
          auVar49 = vpmovzxbd_avx2(auVar42);
          auVar52 = vpmovzxbd_avx2(auVar41);
          auVar43 = vpsrlvd_avx2(auVar43,auVar44);
          auVar49 = vpsrlvd_avx2(auVar49,auVar44);
          auVar46 = vpsrlvd_avx2(auVar46,auVar44);
          auVar52 = vpsrlvd_avx2(auVar52,auVar44);
          auVar43 = vpackusdw_avx2(auVar43,auVar49);
          auVar46 = vpackusdw_avx2(auVar46,auVar52);
          auVar43 = vpermq_avx2(auVar43,0xd8);
          auVar46 = vpermq_avx2(auVar46,0xd8);
          auVar43 = vpackuswb_avx2(auVar43,auVar46);
          (*pauVar31)[0] = auVar43[0];
          (*pauVar31)[3] = auVar43[1];
          (*pauVar31)[6] = auVar43[2];
          (*pauVar31)[9] = auVar43[3];
          (*pauVar31)[0xc] = auVar43[4];
          (*pauVar31)[0xf] = auVar43[5];
          pauVar31[1][2] = auVar43[6];
          pauVar31[1][5] = auVar43[7];
          pauVar31[1][8] = auVar43[0x10];
          pauVar31[1][0xb] = auVar43[0x11];
          pauVar31[1][0xe] = auVar43[0x12];
          pauVar31[2][1] = auVar43[0x13];
          pauVar31[2][4] = auVar43[0x14];
          pauVar31[2][7] = auVar43[0x15];
          pauVar31[2][10] = auVar43[0x16];
          pauVar31[2][0xd] = auVar43[0x17];
          pauVar31[3][0] = auVar43[8];
          pauVar31[3][3] = auVar43[9];
          pauVar31[3][6] = auVar43[10];
          pauVar31[3][9] = auVar43[0xb];
          pauVar31[3][0xc] = auVar43[0xc];
          pauVar31[3][0xf] = auVar43[0xd];
          pauVar31[4][2] = auVar43[0xe];
          pauVar31[4][5] = auVar43[0xf];
          pauVar31[4][8] = auVar43[0x18];
          pauVar31[4][0xb] = auVar43[0x19];
          pauVar31[4][0xe] = auVar43[0x1a];
          pauVar31[5][1] = auVar43[0x1b];
          pauVar31[5][4] = auVar43[0x1c];
          pauVar31[5][7] = auVar43[0x1d];
          pauVar31[5][10] = auVar43[0x1e];
          pauVar31[5][0xd] = auVar43[0x1f];
          pauVar31 = pauVar31 + 6;
        } while (uVar27 != uVar33);
        lVar21 = lVar28;
        if ((uint)uVar27 < 0x11) goto code_r0x00163b1e;
      }
      auVar13 = _UNK_005b16e0;
      auVar35 = _UNK_005b11a0;
      auVar41 = _UNK_005b1060;
      auVar42 = _UNK_005b0d10;
      auVar37._4_4_ = uVar18;
      auVar37._0_4_ = uVar18;
      auVar37._8_4_ = uVar18;
      auVar37._12_4_ = uVar18;
      auVar37._16_4_ = uVar18;
      auVar37._20_4_ = uVar18;
      auVar37._24_4_ = uVar18;
      auVar37._28_4_ = uVar18;
      uVar27 = 0x10;
      if ((uVar3 & 0xf) != 0) {
        uVar27 = (ulong)(uVar3 & 0xf);
      }
      pauVar31 = (undefined1 (*) [16])(lVar30 + 1 + lVar21 * 3);
      lVar28 = uVar29 - uVar27;
      lVar21 = (uVar27 + lVar21) - uVar29;
      do {
        auVar9 = vpshufb_avx(*pauVar31,auVar42);
        auVar10 = vpshufb_avx(pauVar31[2],auVar41);
        auVar11 = vpshufb_avx(pauVar31[1],auVar13);
        auVar9 = vpor_avx(auVar9,auVar10);
        auVar9 = vpshufb_avx(auVar9,auVar35);
        auVar9 = vpor_avx(auVar9,auVar11);
        auVar10 = vpshufd_avx(auVar9,0xee);
        auVar36 = vpmovzxbd_avx2(auVar9);
        auVar43 = vpmovzxbd_avx2(auVar10);
        auVar36 = vpsrlvd_avx2(auVar36,auVar37);
        auVar43 = vpsrlvd_avx2(auVar43,auVar37);
        auVar36 = vpackusdw_avx2(auVar36,auVar43);
        (*pauVar31)[0] = auVar36[0];
        (*pauVar31)[3] = auVar36[2];
        (*pauVar31)[6] = auVar36[4];
        (*pauVar31)[9] = auVar36[6];
        (*pauVar31)[0xc] = auVar36[0x10];
        (*pauVar31)[0xf] = auVar36[0x12];
        pauVar31[1][2] = auVar36[0x14];
        pauVar31[1][5] = auVar36[0x16];
        pauVar31[1][8] = auVar36[8];
        pauVar31[1][0xb] = auVar36[10];
        pauVar31[1][0xe] = auVar36[0xc];
        pauVar31[2][1] = auVar36[0xe];
        pauVar31[2][4] = auVar36[0x18];
        pauVar31[2][7] = auVar36[0x1a];
        pauVar31[2][10] = auVar36[0x1c];
        pauVar31[2][0xd] = auVar36[0x1e];
        pauVar31 = pauVar31 + 3;
        lVar21 = lVar21 + 0x10;
      } while (lVar21 != 0);
    }
code_r0x00163b1e:
    pbVar25 = (byte *)(lVar30 + 1 + lVar28 * 3);
    lVar28 = uVar29 - lVar28;
    do {
      *pbVar25 = *pbVar25 >> (uVar18 & 0x1f);
      pbVar25 = pbVar25 + 3;
      lVar28 = lVar28 + -1;
    } while (lVar28 != 0);
  }
  auVar37 = _UNK_005e3240;
  auVar36 = _UNK_005e09a0;
  if (6 < (byte)(*(byte *)(param_1 + 0x272) - 1)) {
    return;
  }
  if (uVar3 == 0) {
    return;
  }
  uVar18 = 8 - *(byte *)(param_1 + 0x272);
  lVar30 = *(long *)(param_1 + 0x1e8);
  if (uVar3 < 0x11) {
    lVar28 = 0;
  }
  else {
    if (uVar3 < 0x21) {
      lVar21 = 0;
    }
    else {
      auVar48._16_16_ = _UNK_005b0740;
      auVar48._0_16_ = _UNK_005b0740;
      auVar45._4_4_ = uVar18;
      auVar45._0_4_ = uVar18;
      auVar45._8_4_ = uVar18;
      auVar45._12_4_ = uVar18;
      auVar45._16_4_ = uVar18;
      auVar45._20_4_ = uVar18;
      auVar45._24_4_ = uVar18;
      auVar45._28_4_ = uVar18;
      pauVar31 = (undefined1 (*) [16])(lVar30 + 2);
      uVar27 = 0x20;
      if ((uVar3 & 0x1f) != 0) {
        uVar27 = (ulong)(uVar3 & 0x1f);
      }
      lVar28 = uVar29 - uVar27;
      uVar33 = uVar29;
      do {
        uVar33 = uVar33 - 0x20;
        auVar51._16_16_ = ZEXT116(1) * pauVar31[3];
        auVar51._0_16_ = ZEXT116(0) * pauVar31[3] | ZEXT116(1) * *pauVar31;
        auVar57._16_16_ = ZEXT116(1) * pauVar31[5];
        auVar57._0_16_ = ZEXT116(0) * pauVar31[5] | ZEXT116(1) * pauVar31[2];
        auVar54._16_16_ = ZEXT116(1) * pauVar31[4];
        auVar54._0_16_ = ZEXT116(0) * pauVar31[4] | ZEXT116(1) * pauVar31[1];
        auVar43 = vpblendvb_avx2(auVar57,auVar51,auVar48);
        auVar46 = vpshufb_avx2(auVar54,auVar36);
        auVar43 = vpshufb_avx2(auVar43,auVar37);
        auVar46 = vpor_avx2(auVar43,auVar46);
        auVar42 = vpshufd_avx(auVar46._0_16_,0xee);
        auVar43 = vpmovzxbd_avx2(auVar46._0_16_);
        auVar41 = vpshufd_avx(auVar46._16_16_,0xee);
        auVar46 = vpmovzxbd_avx2(auVar46._16_16_);
        auVar49 = vpmovzxbd_avx2(auVar42);
        auVar52 = vpmovzxbd_avx2(auVar41);
        auVar43 = vpsrlvd_avx2(auVar43,auVar45);
        auVar49 = vpsrlvd_avx2(auVar49,auVar45);
        auVar46 = vpsrlvd_avx2(auVar46,auVar45);
        auVar52 = vpsrlvd_avx2(auVar52,auVar45);
        auVar43 = vpackusdw_avx2(auVar43,auVar49);
        auVar46 = vpackusdw_avx2(auVar46,auVar52);
        auVar43 = vpermq_avx2(auVar43,0xd8);
        auVar46 = vpermq_avx2(auVar46,0xd8);
        auVar43 = vpackuswb_avx2(auVar43,auVar46);
        (*pauVar31)[0] = auVar43[0];
        (*pauVar31)[3] = auVar43[1];
        (*pauVar31)[6] = auVar43[2];
        (*pauVar31)[9] = auVar43[3];
        (*pauVar31)[0xc] = auVar43[4];
        (*pauVar31)[0xf] = auVar43[5];
        pauVar31[1][2] = auVar43[6];
        pauVar31[1][5] = auVar43[7];
        pauVar31[1][8] = auVar43[0x10];
        pauVar31[1][0xb] = auVar43[0x11];
        pauVar31[1][0xe] = auVar43[0x12];
        pauVar31[2][1] = auVar43[0x13];
        pauVar31[2][4] = auVar43[0x14];
        pauVar31[2][7] = auVar43[0x15];
        pauVar31[2][10] = auVar43[0x16];
        pauVar31[2][0xd] = auVar43[0x17];
        pauVar31[3][0] = auVar43[8];
        pauVar31[3][3] = auVar43[9];
        pauVar31[3][6] = auVar43[10];
        pauVar31[3][9] = auVar43[0xb];
        pauVar31[3][0xc] = auVar43[0xc];
        pauVar31[3][0xf] = auVar43[0xd];
        pauVar31[4][2] = auVar43[0xe];
        pauVar31[4][5] = auVar43[0xf];
        pauVar31[4][8] = auVar43[0x18];
        pauVar31[4][0xb] = auVar43[0x19];
        pauVar31[4][0xe] = auVar43[0x1a];
        pauVar31[5][1] = auVar43[0x1b];
        pauVar31[5][4] = auVar43[0x1c];
        pauVar31[5][7] = auVar43[0x1d];
        pauVar31[5][10] = auVar43[0x1e];
        pauVar31[5][0xd] = auVar43[0x1f];
        pauVar31 = pauVar31 + 6;
      } while (uVar27 != uVar33);
      lVar21 = lVar28;
      if ((uint)uVar27 < 0x11) goto code_r0x00163e7e;
    }
    auVar13 = _UNK_005b16e0;
    auVar35 = _UNK_005b11a0;
    auVar41 = _UNK_005b1060;
    auVar42 = _UNK_005b0d10;
    auVar38._4_4_ = uVar18;
    auVar38._0_4_ = uVar18;
    auVar38._8_4_ = uVar18;
    auVar38._12_4_ = uVar18;
    auVar38._16_4_ = uVar18;
    auVar38._20_4_ = uVar18;
    auVar38._24_4_ = uVar18;
    auVar38._28_4_ = uVar18;
    uVar27 = 0x10;
    if ((uVar3 & 0xf) != 0) {
      uVar27 = (ulong)(uVar3 & 0xf);
    }
    pauVar31 = (undefined1 (*) [16])(lVar30 + 2 + lVar21 * 3);
    lVar28 = uVar29 - uVar27;
    lVar21 = (uVar27 + lVar21) - uVar29;
    do {
      auVar9 = vpshufb_avx(*pauVar31,auVar42);
      auVar10 = vpshufb_avx(pauVar31[2],auVar41);
      auVar11 = vpshufb_avx(pauVar31[1],auVar13);
      auVar9 = vpor_avx(auVar9,auVar10);
      auVar9 = vpshufb_avx(auVar9,auVar35);
      auVar9 = vpor_avx(auVar9,auVar11);
      auVar10 = vpshufd_avx(auVar9,0xee);
      auVar36 = vpmovzxbd_avx2(auVar9);
      auVar37 = vpmovzxbd_avx2(auVar10);
      auVar36 = vpsrlvd_avx2(auVar36,auVar38);
      auVar37 = vpsrlvd_avx2(auVar37,auVar38);
      auVar36 = vpackusdw_avx2(auVar36,auVar37);
      (*pauVar31)[0] = auVar36[0];
      (*pauVar31)[3] = auVar36[2];
      (*pauVar31)[6] = auVar36[4];
      (*pauVar31)[9] = auVar36[6];
      (*pauVar31)[0xc] = auVar36[0x10];
      (*pauVar31)[0xf] = auVar36[0x12];
      pauVar31[1][2] = auVar36[0x14];
      pauVar31[1][5] = auVar36[0x16];
      pauVar31[1][8] = auVar36[8];
      pauVar31[1][0xb] = auVar36[10];
      pauVar31[1][0xe] = auVar36[0xc];
      pauVar31[2][1] = auVar36[0xe];
      pauVar31[2][4] = auVar36[0x18];
      pauVar31[2][7] = auVar36[0x1a];
      pauVar31[2][10] = auVar36[0x1c];
      pauVar31[2][0xd] = auVar36[0x1e];
      pauVar31 = pauVar31 + 3;
      lVar21 = lVar21 + 0x10;
    } while (lVar21 != 0);
  }
code_r0x00163e7e:
  lVar21 = uVar29 - lVar28;
  pbVar25 = (byte *)(lVar30 + 2 + lVar28 * 3);
  do {
    *pbVar25 = *pbVar25 >> (uVar18 & 0x1f);
    pbVar25 = pbVar25 + 3;
    lVar21 = lVar21 + -1;
  } while (lVar21 != 0);
  return;
}

