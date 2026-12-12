/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void apply_prediction(long param_1,long param_2)

{
  float fVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  byte bVar4;
  ushort uVar5;
  int iVar6;
  ushort *puVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  float fVar15;
  long lVar16;
  undefined8 *puVar17;
  ushort uVar18;
  ulong uVar19;
  long lVar20;
  bool bVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar24;
  float fVar25;
  undefined1 auVar26 [64];
  float fVar27;
  undefined1 auVar28 [16];
  float fVar29;
  
  uVar11 = _UNK_005b03f8;
  uVar10 = _UNK_005b03f0;
  if (*(int *)(param_2 + 0x68) == 0) {
    lVar20 = *(long *)(param_2 + 0x9da0);
    lVar16 = 0x10;
    do {
      *(undefined8 *)(lVar20 + lVar16) = 0;
      puVar17 = (undefined8 *)(lVar20 + -0x10 + lVar16);
      *puVar17 = uVar10;
      puVar17[1] = uVar11;
      lVar16 = lVar16 + 0x20;
    } while (lVar16 != 0x5410);
    *(undefined4 *)(param_2 + 0x68) = 1;
    iVar6 = *(int *)(param_2 + 4);
    uVar10 = _UNK_005b03f0;
    uVar11 = _UNK_005b03f8;
    fVar12 = _UNK_005e4860;
    fVar13 = _UNK_005e4898;
    uVar14 = _UNK_005e49d0;
    fVar15 = _UNK_005e4d48;
  }
  else {
    iVar6 = *(int *)(param_2 + 4);
    fVar12 = _UNK_005e4860;
    fVar13 = _UNK_005e4898;
    uVar14 = _UNK_005e49d0;
    fVar15 = _UNK_005e4d48;
  }
  _UNK_005b03f0 = uVar10;
  _UNK_005b03f8 = uVar11;
  _UNK_005e4860 = fVar12;
  _UNK_005e4898 = fVar13;
  _UNK_005e49d0 = uVar14;
  _UNK_005e4d48 = fVar15;
  if (iVar6 == 2) {
    lVar20 = *(long *)(param_2 + 0x9da0);
    lVar16 = 0x10;
    do {
      *(undefined8 *)(lVar20 + lVar16) = 0;
      puVar17 = (undefined8 *)(lVar20 + -0x10 + lVar16);
      *puVar17 = uVar10;
      puVar17[1] = uVar11;
      lVar16 = lVar16 + 0x20;
    } while (lVar16 != 0x5410);
  }
  else {
    bVar4 = ff_aac_pred_sfb_max[*(int *)(param_1 + 0x5aec)];
    if ((ulong)bVar4 != 0) {
      puVar7 = *(ushort **)(param_2 + 0x50);
      uVar19 = 0;
      uVar18 = *puVar7;
      do {
        uVar5 = puVar7[uVar19 + 1];
        if (uVar18 < uVar5) {
          iVar6 = *(int *)(param_2 + 100);
          lVar20 = (ulong)uVar5 - (ulong)uVar18;
          lVar16 = (ulong)uVar18 << 2;
          do {
            if (iVar6 == 0) {
              bVar21 = true;
            }
            else {
              bVar21 = *(char *)(param_2 + 0x70 + uVar19) == '\0';
            }
            lVar8 = *(long *)(param_2 + 0x9da0);
            fVar29 = 0.0;
            auVar26 = ZEXT1264(ZEXT812(0));
            fVar24 = *(float *)(lVar8 + 8 + lVar16 * 8);
            auVar3 = *(undefined1 (*) [16])(lVar8 + lVar16 * 8);
            if (fVar12 < fVar24) {
              fVar24 = fVar15 / fVar24;
              auVar26 = ZEXT464((uint)(auVar3._0_4_ *
                                      (float)((int)fVar24 + 0x7fff + ((uint)fVar24 & 1) & 0xffff0000
                                             )));
            }
            auVar28 = vshufps_avx(auVar3,auVar3,0xff);
            if (fVar12 < auVar28._0_4_) {
              fVar24 = fVar15 / auVar28._0_4_;
              auVar28 = vmovshdup_avx(auVar3);
              fVar29 = auVar28._0_4_ *
                       (float)((int)fVar24 + 0x7fff + ((uint)fVar24 & 1) & 0xffff0000);
            }
            uVar2 = *(ulong *)(lVar8 + 0x10 + lVar16 * 8);
            auVar28._8_8_ = 0;
            auVar28._0_8_ = uVar2;
            fVar24 = *(float *)(lVar8 + 0x14 + lVar16 * 8);
            fVar1 = *(float *)(param_2 + 0x15a0 + lVar16);
            fVar27 = (float)uVar2;
            fVar25 = auVar26._0_4_;
            if (!bVar21) {
              fVar1 = fVar1 + (float)((int)(fVar25 * fVar27 + fVar24 * fVar29) + 0x8000U &
                                     0xffff0000);
              *(float *)(param_2 + 0x15a0 + lVar16) = fVar1;
            }
            fVar29 = -(fVar25 * fVar27) + fVar1;
            auVar9._4_4_ = (int)(uVar2 >> 0x20);
            auVar9._0_4_ = fVar29;
            auVar9._8_8_ = 0;
            auVar26._0_4_ = -(fVar1 * fVar25) + fVar27;
            auVar9 = vinsertps_avx(ZEXT416((uint)fVar1),auVar9,0x10);
            auVar9 = vshufps_avx(auVar9,ZEXT416(uVar14),4);
            auVar28 = vinsertps_avx(auVar28,ZEXT416((uint)(fVar27 * fVar27 + fVar1 * fVar1)),0x20);
            auVar28 = vinsertps_avx(auVar28,ZEXT416((uint)(fVar24 * fVar24 + fVar29 * fVar29)),0x30)
            ;
            auVar22._0_4_ = fVar13 * auVar3._0_4_ + auVar28._0_4_ * auVar9._0_4_;
            auVar22._4_4_ = fVar13 * auVar3._4_4_ + auVar28._4_4_ * auVar9._4_4_;
            auVar22._8_4_ = fVar13 * auVar3._8_4_ + auVar28._8_4_ * auVar9._8_4_;
            auVar22._12_4_ = fVar13 * auVar3._12_4_ + auVar28._12_4_ * auVar9._12_4_;
            auVar3 = vpblendw_avx((undefined1  [16])0x0,auVar22,0xaa);
            *(undefined1 (*) [16])(lVar8 + lVar16 * 8) = auVar3;
            auVar3 = vinsertps_avx(ZEXT416((uint)fVar1),auVar26._0_16_,0x10);
            auVar23._0_4_ = auVar3._0_4_ * fVar15;
            auVar23._4_4_ = auVar3._4_4_ * fVar15;
            auVar23._8_4_ = auVar3._8_4_ * fVar15;
            auVar23._12_4_ = auVar3._12_4_ * fVar15;
            auVar3 = vpblendw_avx((undefined1  [16])0x0,auVar23,10);
            *(long *)(lVar8 + 0x10 + lVar16 * 8) = auVar3._0_8_;
            lVar16 = lVar16 + 4;
            lVar20 = lVar20 + -1;
          } while (lVar20 != 0);
        }
        uVar19 = uVar19 + 1;
        uVar18 = uVar5;
      } while (uVar19 != bVar4);
    }
    uVar11 = _UNK_005b03f8;
    uVar10 = _UNK_005b03f0;
    iVar6 = *(int *)(param_2 + 0x6c);
    if ((iVar6 != 0) && (iVar6 < 0x2a1)) {
      lVar20 = (long)(iVar6 + -1) + -0x1e;
      puVar17 = (undefined8 *)((long)(iVar6 + -1) * 0x20 + 0x10 + *(long *)(param_2 + 0x9da0));
      do {
        *puVar17 = 0;
        puVar17[-2] = uVar10;
        puVar17[-1] = uVar11;
        lVar20 = lVar20 + 0x1e;
        puVar17 = puVar17 + 0x78;
      } while (lVar20 < 0x282);
    }
  }
  return;
}

