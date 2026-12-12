/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hl_decode_mb_simple_8(long param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  code *pcVar10;
  int iVar11;
  ushort uVar12;
  int iVar13;
  code *pcVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long lVar18;
  uint uVar19;
  int iVar20;
  long lVar21;
  uint uVar22;
  long *plVar23;
  long lVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  long lVar27;
  uint uVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  short *psVar32;
  ushort uVar33;
  long lVar34;
  long lVar35;
  bool bVar36;
  undefined1 auVar37 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  long lStack_48;
  long lStack_40;
  long lStack_38;
  undefined1 auVar38 [16];
  
  iVar13 = *(int *)(param_2 + 0x5260);
  iVar20 = *(int *)(param_2 + 0x5268);
  plVar23 = *(long **)(param_1 + 0x6f58);
  lVar1 = param_1 + 0x77b8;
  uVar6 = *(uint *)(*(long *)(param_1 + 0x6fc0) + (long)iVar20 * 4);
  lVar24 = (0x10UL >> ((ulong)*(byte *)(param_1 + 0x7598) & 0x3f)) *
           (long)*(int *)(param_2 + 0x5264) * *(long *)(param_2 + 0x5248);
  iVar7 = *(int *)(*(long *)(param_1 + 0x8520) + 0xc);
  lVar18 = *(long *)(param_2 + 0x5240);
  lVar31 = (long)iVar13 * 8;
  lVar27 = (lVar18 * *(int *)(param_2 + 0x5264) + (long)iVar13) * 0x10 + *plVar23;
  lVar29 = plVar23[1] + lVar31 + lVar24;
  lVar24 = lVar31 + plVar23[2] + lVar24;
  (**(code **)(param_1 + 0x18))((ulong)(iVar13 * 4 & 0xc) * lVar18 + 0x40 + lVar27,lVar18,4);
  (**(code **)(param_1 + 0x18))
            ((ulong)(*(uint *)(param_2 + 0x5260) & 7) * *(long *)(param_2 + 0x5248) + 0x40 + lVar29,
             lVar24 - lVar29,2);
  *(undefined1 *)(*(long *)(param_1 + 0x7968) + (long)iVar20) = *(undefined1 *)(param_2 + 0x58b8);
  lVar18 = *(long *)(param_2 + 0x5240);
  lStack_38 = *(long *)(param_2 + 0x5248);
  *(long *)(param_2 + 0x5250) = lVar18;
  *(long *)(param_2 + 0x5258) = lStack_38;
  iVar13 = (int)lVar18;
  if ((uVar6 & 7) == 0) {
    lVar30 = param_1 + 0x170;
    lVar35 = param_1 + 0x2f0;
    lVar34 = param_1 + 0x20;
    lVar31 = param_1 + 0x40;
    uVar8 = *(uint *)(*(long *)(param_1 + 0x6fc0) + (long)*(int *)(param_2 + 0x5268) * 4);
    if (iVar7 == 2) {
      if (((uVar8 & 0x3000) != 0) && (-1 < (long)*(char *)(param_2 + 0x71cc))) {
        lVar21 = (long)*(char *)(param_2 + 0x71cc) * 0x38;
        auVar37 = vpsraw_avx(ZEXT416(*(uint *)(param_2 + 0x70b0)),2);
        auVar39._8_8_ = 0;
        auVar39._0_8_ = *(ulong *)(param_2 + 0x5260);
        auVar38 = vpslld_avx(auVar39,4);
        auVar37 = vpmovsxwd_avx(auVar37);
        iVar20 = auVar38._0_4_ + auVar37._0_4_;
        iVar11 = auVar38._4_4_ + auVar37._4_4_;
        (**(code **)(param_1 + 0x18))
                  ((long)(iVar20 + _UNK_005b0550 + (iVar11 + _UNK_005b0554) * iVar13) +
                   *(long *)(param_2 + 0x58c0 + lVar21),lVar18,4);
        lVar18 = *(long *)(param_2 + 0x58c8 + lVar21);
        (**(code **)(param_1 + 0x18))
                  ((int)((iVar20 + 8 >> 1) + 0x40 +
                        ((*(uint *)(param_2 + 0x5260) & 7) + (iVar11 >> 1)) *
                        *(int *)(param_2 + 0x5248)) + lVar18,
                   *(long *)(param_2 + 0x58d0 + lVar21) - lVar18,2);
      }
      if ((uVar8 & 8) == 0) {
        if ((uVar8 & 0x10) == 0) {
          if ((uVar8 & 0x20) == 0) {
            lVar18 = 0x72d8;
            lVar31 = -0x10;
            do {
              uVar5 = *(ushort *)(param_2 + lVar18);
              uVar17 = lVar31 + 0x10;
              uVar19 = (int)lVar18 - 0x72d8;
              uVar28 = (uint)uVar17 & 4;
              uVar22 = uVar19 & 4;
              if ((uVar5 & 8) == 0) {
                iVar20 = (int)lVar31;
                if ((uVar5 & 0x10) == 0) {
                  if ((uVar5 & 0x20) == 0) {
                    uVar33 = uVar5 & 0x4000;
                    uVar12 = uVar5 & 0x1000;
                    lVar34 = param_1 + 0x50;
                    lVar35 = param_1 + 0x30;
                    lVar30 = param_1 + 0x3f0;
                    lVar21 = param_1 + 0x270;
                    mc_part_422_simple_8
                              (param_1,param_2,uVar17,1,4,0,lVar27,lVar29,lVar24,uVar28,uVar22,
                               lVar21,*(undefined8 *)(param_1 + 0x140),lVar30,
                               *(undefined8 *)(param_1 + 0x160),lVar35,lVar34,uVar12,uVar33);
                    mc_part_422_simple_8
                              (param_1,param_2,iVar20 + 0x11,1,4,0,lVar27,lVar29,lVar24,uVar28 | 2,
                               uVar22,lVar21,*(undefined8 *)(param_1 + 0x140),lVar30,
                               *(undefined8 *)(param_1 + 0x160),lVar35,lVar34,uVar12,uVar33);
                    uVar22 = uVar22 | 2;
                    mc_part_422_simple_8
                              (param_1,param_2,iVar20 + 0x12,1,4,0,lVar27,lVar29,lVar24,uVar28,
                               uVar22,lVar21,*(undefined8 *)(param_1 + 0x140),lVar30,
                               *(undefined8 *)(param_1 + 0x160),lVar35,lVar34,uVar12,uVar33);
                    uVar17 = (ulong)(iVar20 + 0x13);
                    uVar15 = 1;
                    uVar25 = 4;
                    iVar20 = 0;
                    uVar44 = *(undefined8 *)(param_1 + 0x160);
                    uVar43 = *(undefined8 *)(param_1 + 0x140);
                    uVar28 = uVar28 | 2;
                  }
                  else {
                    lVar34 = param_1 + 0x50;
                    lVar35 = param_1 + 0x30;
                    lVar30 = param_1 + 0x3f0;
                    lVar21 = param_1 + 0x270;
                    mc_part_422_simple_8
                              (param_1,param_2,uVar17,0,8,*(int *)(param_2 + 0x5250) << 2,lVar27,
                               lVar29,lVar24,uVar28,uVar22,lVar21,*(undefined8 *)(param_1 + 0x140),
                               lVar30,*(undefined8 *)(param_1 + 0x160),lVar35,lVar34,uVar5 & 0x1000,
                               uVar5 & 0x4000);
                    uVar17 = (ulong)(iVar20 + 0x11);
                    uVar28 = uVar28 | 2;
                    iVar20 = *(int *)(param_2 + 0x5250) << 2;
                    uVar15 = 0;
                    uVar25 = 8;
                    uVar44 = *(undefined8 *)(param_1 + 0x160);
                    uVar43 = *(undefined8 *)(param_1 + 0x140);
                  }
                }
                else {
                  lVar34 = param_1 + 0x48;
                  lVar35 = param_1 + 0x28;
                  lVar30 = param_1 + 0x3f0;
                  lVar21 = param_1 + 0x270;
                  mc_part_422_simple_8
                            (param_1,param_2,uVar17,0,4,4,lVar27,lVar29,lVar24,uVar28,uVar22,lVar21,
                             *(undefined8 *)(param_1 + 0x138),lVar30,
                             *(undefined8 *)(param_1 + 0x158),lVar35,lVar34,uVar5 & 0x1000,
                             uVar5 & 0x4000);
                  uVar17 = (ulong)(iVar20 + 0x12);
                  uVar22 = uVar19 | 2;
                  uVar15 = 0;
                  uVar25 = 4;
                  iVar20 = 4;
                  uVar44 = *(undefined8 *)(param_1 + 0x158);
                  uVar43 = *(undefined8 *)(param_1 + 0x138);
                }
              }
              else {
                uVar15 = 1;
                uVar25 = 8;
                iVar20 = 0;
                lVar34 = param_1 + 0x48;
                lVar35 = param_1 + 0x28;
                uVar44 = *(undefined8 *)(param_1 + 0x158);
                lVar30 = param_1 + 0x370;
                uVar43 = *(undefined8 *)(param_1 + 0x138);
                lVar21 = param_1 + 0x1f0;
              }
              mc_part_422_simple_8
                        (param_1,param_2,uVar17,uVar15,uVar25,iVar20,lVar27,lVar29,lVar24,uVar28,
                         uVar22,lVar21,uVar43,lVar30,uVar44,lVar35,lVar34,uVar5 & 0x1000,
                         uVar5 & 0x4000);
              lVar18 = lVar18 + 2;
              lVar31 = lVar31 + 4;
            } while (lVar31 != 0);
            goto code_r0x001e878c;
          }
          lVar31 = param_1 + 0x48;
          mc_part_422_simple_8
                    (param_1,param_2,0,0,0x10,*(int *)(param_2 + 0x5250) << 3,lVar27,lVar29,lVar24,0
                     ,0,param_1 + 0x1f0,*(undefined8 *)(param_1 + 0x138),param_1 + 0x370,
                     *(undefined8 *)(param_1 + 0x158),param_1 + 0x28,lVar31,uVar8 & 0x1000,
                     uVar8 & 0x4000);
          uVar19 = uVar8 & 0x8000;
          uVar28 = uVar8 & 0x2000;
          iVar20 = *(int *)(param_2 + 0x5250) << 3;
          uVar25 = 4;
          uVar15 = 0;
          uVar26 = 0x10;
          lVar34 = param_1 + 0x28;
          uVar44 = *(undefined8 *)(param_1 + 0x158);
          lVar35 = param_1 + 0x370;
          uVar43 = *(undefined8 *)(param_1 + 0x138);
          lVar30 = param_1 + 0x1f0;
          uVar42 = 0;
          uVar41 = 4;
        }
        else {
          mc_part_422_simple_8
                    (param_1,param_2,0,0,8,8,lVar27,lVar29,lVar24,0,0,param_1 + 0x1f0,
                     *(undefined8 *)(param_1 + 0x130),param_1 + 0x370,
                     *(undefined8 *)(param_1 + 0x150),lVar34,lVar31,uVar8 & 0x1000,uVar8 & 0x4000);
          uVar28 = uVar8 & 0x2000;
          uVar19 = uVar8 & 0x8000;
          uVar25 = 8;
          uVar15 = 0;
          uVar26 = 8;
          iVar20 = 8;
          uVar44 = *(undefined8 *)(param_1 + 0x150);
          lVar35 = param_1 + 0x370;
          uVar43 = *(undefined8 *)(param_1 + 0x130);
          lVar30 = param_1 + 0x1f0;
          uVar42 = 4;
          uVar41 = 0;
        }
      }
      else {
        uVar28 = uVar8 & 0x1000;
        uVar19 = uVar8 & 0x4000;
        uVar25 = 0;
        uVar15 = 1;
        uVar26 = 0x10;
        iVar20 = 0;
        uVar44 = *(undefined8 *)(param_1 + 0x150);
        uVar43 = *(undefined8 *)(param_1 + 0x130);
        uVar42 = 0;
        uVar41 = 0;
      }
      mc_part_422_simple_8
                (param_1,param_2,uVar25,uVar15,uVar26,iVar20,lVar27,lVar29,lVar24,uVar41,uVar42,
                 lVar30,uVar43,lVar35,uVar44,lVar34,lVar31,uVar28,uVar19);
    }
    else {
      if (((uVar8 & 0x3000) != 0) && (-1 < (long)*(char *)(param_2 + 0x71cc))) {
        lVar21 = (long)*(char *)(param_2 + 0x71cc) * 0x38;
        auVar37 = vpsraw_avx(ZEXT416(*(uint *)(param_2 + 0x70b0)),2);
        auVar38._8_8_ = 0;
        auVar38._0_8_ = *(ulong *)(param_2 + 0x5260);
        auVar38 = vpslld_avx(auVar38,4);
        auVar37 = vpmovsxwd_avx(auVar37);
        iVar20 = auVar38._0_4_ + auVar37._0_4_;
        iVar11 = auVar38._4_4_ + auVar37._4_4_;
        (**(code **)(param_1 + 0x18))
                  ((long)(iVar20 + _UNK_005b0550 + (iVar11 + _UNK_005b0554) * iVar13) +
                   *(long *)(param_2 + 0x58c0 + lVar21),lVar18,4);
        lVar18 = *(long *)(param_2 + 0x58c8 + lVar21);
        (**(code **)(param_1 + 0x18))
                  ((int)((iVar20 + 8 >> 1) + 0x40 +
                        ((*(uint *)(param_2 + 0x5260) & 7) + (iVar11 >> 1)) *
                        *(int *)(param_2 + 0x5248)) + lVar18,
                   *(long *)(param_2 + 0x58d0 + lVar21) - lVar18,2);
      }
      if ((uVar8 & 8) == 0) {
        if ((uVar8 & 0x10) == 0) {
          if ((uVar8 & 0x20) == 0) {
            lVar18 = 0x72d8;
            lVar31 = -0x10;
            do {
              uVar5 = *(ushort *)(param_2 + lVar18);
              uVar17 = lVar31 + 0x10;
              uVar19 = (int)lVar18 - 0x72d8;
              uVar28 = (uint)uVar17 & 4;
              uVar22 = uVar19 & 4;
              if ((uVar5 & 8) == 0) {
                iVar20 = (int)lVar31;
                if ((uVar5 & 0x10) == 0) {
                  if ((uVar5 & 0x20) == 0) {
                    uVar33 = uVar5 & 0x4000;
                    uVar12 = uVar5 & 0x1000;
                    lVar34 = param_1 + 0x50;
                    lVar35 = param_1 + 0x30;
                    lVar30 = param_1 + 0x3f0;
                    lVar21 = param_1 + 0x270;
                    mc_part_420_simple_8
                              (param_1,param_2,uVar17,1,4,0,lVar27,lVar29,lVar24,uVar28,uVar22,
                               lVar21,*(undefined8 *)(param_1 + 0x140),lVar30,
                               *(undefined8 *)(param_1 + 0x160),lVar35,lVar34,uVar12,uVar33);
                    mc_part_420_simple_8
                              (param_1,param_2,iVar20 + 0x11,1,4,0,lVar27,lVar29,lVar24,uVar28 | 2,
                               uVar22,lVar21,*(undefined8 *)(param_1 + 0x140),lVar30,
                               *(undefined8 *)(param_1 + 0x160),lVar35,lVar34,uVar12,uVar33);
                    uVar22 = uVar22 | 2;
                    mc_part_420_simple_8
                              (param_1,param_2,iVar20 + 0x12,1,4,0,lVar27,lVar29,lVar24,uVar28,
                               uVar22,lVar21,*(undefined8 *)(param_1 + 0x140),lVar30,
                               *(undefined8 *)(param_1 + 0x160),lVar35,lVar34,uVar12,uVar33);
                    uVar17 = (ulong)(iVar20 + 0x13);
                    uVar15 = 1;
                    uVar25 = 4;
                    iVar20 = 0;
                    uVar44 = *(undefined8 *)(param_1 + 0x160);
                    uVar43 = *(undefined8 *)(param_1 + 0x140);
                    uVar28 = uVar28 | 2;
                  }
                  else {
                    lVar34 = param_1 + 0x50;
                    lVar35 = param_1 + 0x30;
                    lVar30 = param_1 + 0x3f0;
                    lVar21 = param_1 + 0x270;
                    mc_part_420_simple_8
                              (param_1,param_2,uVar17,0,8,*(int *)(param_2 + 0x5250) << 2,lVar27,
                               lVar29,lVar24,uVar28,uVar22,lVar21,*(undefined8 *)(param_1 + 0x140),
                               lVar30,*(undefined8 *)(param_1 + 0x160),lVar35,lVar34,uVar5 & 0x1000,
                               uVar5 & 0x4000);
                    uVar17 = (ulong)(iVar20 + 0x11);
                    uVar28 = uVar28 | 2;
                    iVar20 = *(int *)(param_2 + 0x5250) << 2;
                    uVar15 = 0;
                    uVar25 = 8;
                    uVar44 = *(undefined8 *)(param_1 + 0x160);
                    uVar43 = *(undefined8 *)(param_1 + 0x140);
                  }
                }
                else {
                  lVar34 = param_1 + 0x48;
                  lVar35 = param_1 + 0x28;
                  lVar30 = param_1 + 0x3f0;
                  lVar21 = param_1 + 0x270;
                  mc_part_420_simple_8
                            (param_1,param_2,uVar17,0,4,4,lVar27,lVar29,lVar24,uVar28,uVar22,lVar21,
                             *(undefined8 *)(param_1 + 0x138),lVar30,
                             *(undefined8 *)(param_1 + 0x158),lVar35,lVar34,uVar5 & 0x1000,
                             uVar5 & 0x4000);
                  uVar17 = (ulong)(iVar20 + 0x12);
                  uVar22 = uVar19 | 2;
                  uVar15 = 0;
                  uVar25 = 4;
                  iVar20 = 4;
                  uVar44 = *(undefined8 *)(param_1 + 0x158);
                  uVar43 = *(undefined8 *)(param_1 + 0x138);
                }
              }
              else {
                uVar15 = 1;
                uVar25 = 8;
                iVar20 = 0;
                lVar34 = param_1 + 0x48;
                lVar35 = param_1 + 0x28;
                uVar44 = *(undefined8 *)(param_1 + 0x158);
                lVar30 = param_1 + 0x370;
                uVar43 = *(undefined8 *)(param_1 + 0x138);
                lVar21 = param_1 + 0x1f0;
              }
              mc_part_420_simple_8
                        (param_1,param_2,uVar17,uVar15,uVar25,iVar20,lVar27,lVar29,lVar24,uVar28,
                         uVar22,lVar21,uVar43,lVar30,uVar44,lVar35,lVar34,uVar5 & 0x1000,
                         uVar5 & 0x4000);
              lVar18 = lVar18 + 2;
              lVar31 = lVar31 + 4;
            } while (lVar31 != 0);
          }
          else {
            mc_part_420_simple_8
                      (param_1,param_2,0,0,0x10,*(int *)(param_2 + 0x5250) << 3,lVar27,lVar29,lVar24
                       ,0,0,param_1 + 0x1f0,*(undefined8 *)(param_1 + 0x138),param_1 + 0x370,
                       *(undefined8 *)(param_1 + 0x158),param_1 + 0x28,param_1 + 0x48,uVar8 & 0x1000
                       ,uVar8 & 0x4000);
            mc_part_420_simple_8
                      (param_1,param_2,4,0,0x10,*(int *)(param_2 + 0x5250) << 3,lVar27,lVar29,lVar24
                       ,4,0,param_1 + 0x1f0,*(undefined8 *)(param_1 + 0x138),param_1 + 0x370,
                       *(undefined8 *)(param_1 + 0x158),param_1 + 0x28,param_1 + 0x48,uVar8 & 0x2000
                       ,uVar8 & 0x8000);
          }
        }
        else {
          mc_part_420_simple_8
                    (param_1,param_2,0,0,8,8,lVar27,lVar29,lVar24,0,0,param_1 + 0x1f0,
                     *(undefined8 *)(param_1 + 0x130),param_1 + 0x370,
                     *(undefined8 *)(param_1 + 0x150),lVar34,lVar31,uVar8 & 0x1000,uVar8 & 0x4000);
          mc_part_420_simple_8
                    (param_1,param_2,8,0,8,8,lVar27,lVar29,lVar24,0,4,param_1 + 0x1f0,
                     *(undefined8 *)(param_1 + 0x130),param_1 + 0x370,
                     *(undefined8 *)(param_1 + 0x150),lVar34,lVar31,uVar8 & 0x2000,uVar8 & 0x8000);
        }
      }
      else {
        mc_part_420_simple_8
                  (param_1,param_2,0,1,0x10,0,lVar27,lVar29,lVar24,0,0,lVar30,
                   *(undefined8 *)(param_1 + 0x130),lVar35,*(undefined8 *)(param_1 + 0x150),lVar34,
                   lVar31,uVar8 & 0x1000,uVar8 & 0x4000);
      }
    }
code_r0x001e878c:
    if (((uVar8 & 0xc000) != 0) && (-1 < (long)*(char *)(param_2 + 0x71f4))) {
      lVar31 = (long)*(char *)(param_2 + 0x71f4) * 0x38;
      auVar37 = vpsraw_avx(*(undefined1 (*) [16])(param_2 + 0x7150),2);
      auVar40._8_8_ = 0;
      auVar40._0_8_ = *(ulong *)(param_2 + 0x5260);
      auVar38 = vpslld_avx(auVar40,4);
      auVar37 = vpmovsxwd_avx(auVar37);
      iVar20 = auVar38._0_4_ + auVar37._0_4_;
      iVar11 = auVar38._4_4_ + auVar37._4_4_;
      (**(code **)(param_1 + 0x18))
                ((long)(iVar20 + _UNK_005b0550 +
                       (iVar11 + _UNK_005b0554) * *(int *)(param_2 + 0x5250)) +
                 *(long *)(param_2 + 0x6340 + lVar31),*(undefined8 *)(param_2 + 0x5240),4);
      lVar18 = *(long *)(param_2 + 0x6348 + lVar31);
      (**(code **)(param_1 + 0x18))
                ((int)((iVar20 + 8 >> 1) + 0x40 +
                      ((*(uint *)(param_2 + 0x5260) & 7) + (iVar11 >> 1)) *
                      *(int *)(param_2 + 0x5248)) + lVar18,
                 *(long *)(param_2 + 0x6350 + lVar31) - lVar18,2);
    }
    goto code_r0x001e8899;
  }
  if (*(int *)(param_2 + 0x8c) == 2) {
    iVar20 = *(int *)(param_2 + 0x5260);
    bVar36 = *(uint *)(param_2 + 0x68) ==
             (uint)*(ushort *)
                    (*(long *)(param_1 + 0x7950) +
                    (long)(~(*(int *)(param_1 + 0x7bf4) << (*(byte *)(param_2 + 0x5288) & 0x1f)) +
                          *(int *)(param_2 + 0x5268)) * 2);
    if (*(int *)(param_2 + 0x5210) != 0) {
code_r0x001e77cd:
      puVar16 = (undefined8 *)((long)iVar20 * 0x60 + *(long *)(param_2 + 0x6ff0));
      lVar31 = -((lVar18 << 0x20) + 0x100000000 >> 0x20);
      if (bVar36) {
        uVar44 = puVar16[-0xb];
        puVar16[-0xb] = *(undefined8 *)(lVar27 + -7 + lVar31);
        *(undefined8 *)(lVar27 + -7 + lVar31) = uVar44;
      }
      uVar44 = *puVar16;
      *puVar16 = *(undefined8 *)(lVar27 + 1 + lVar31);
      *(undefined8 *)(lVar27 + 1 + lVar31) = uVar44;
      uVar44 = puVar16[1];
      puVar16[1] = *(undefined8 *)(lVar27 + 9 + lVar31);
      *(undefined8 *)(lVar27 + 9 + lVar31) = uVar44;
      lVar34 = (long)*(int *)(param_2 + 0x5260) + 1;
      if ((int)lVar34 < *(int *)(param_1 + 0x7bf0)) {
        lVar34 = lVar34 * 0x60;
        uVar44 = *(undefined8 *)(*(long *)(param_2 + 0x6ff0) + lVar34);
        *(undefined8 *)(*(long *)(param_2 + 0x6ff0) + lVar34) =
             *(undefined8 *)(lVar27 + 0x11 + lVar31);
        *(undefined8 *)(lVar27 + 0x11 + lVar31) = uVar44;
      }
      lVar31 = -((lStack_38 << 0x20) + 0x100000000 >> 0x20);
      if (bVar36) {
        uVar44 = puVar16[-10];
        puVar16[-10] = *(undefined8 *)(lVar29 + -7 + lVar31);
        *(undefined8 *)(lVar29 + -7 + lVar31) = uVar44;
        uVar44 = puVar16[-9];
        puVar16[-9] = *(undefined8 *)(lVar24 + -7 + lVar31);
        *(undefined8 *)(lVar24 + -7 + lVar31) = uVar44;
      }
      uVar44 = puVar16[2];
      puVar16[2] = *(undefined8 *)(lVar29 + 1 + lVar31);
      *(undefined8 *)(lVar29 + 1 + lVar31) = uVar44;
      uVar44 = puVar16[3];
      puVar16[3] = *(undefined8 *)(lVar24 + 1 + lVar31);
      *(undefined8 *)(lVar24 + 1 + lVar31) = uVar44;
    }
  }
  else if (*(int *)(param_2 + 0x8c) != 0) {
    iVar20 = *(int *)(param_2 + 0x5260);
    bVar36 = 0 < iVar20;
    if ((int)(uint)(*(int *)(param_2 + 0x5288) != 0) < *(int *)(param_2 + 0x5264))
    goto code_r0x001e77cd;
  }
  lVar31 = lStack_38 << 0x20;
  lVar34 = lVar31 >> 0x20;
  (**(code **)(param_1 + 0x76b0 + (long)*(int *)(param_2 + 0x51c0) * 8))(lVar29,lVar34);
  (**(code **)(param_1 + 0x76b0 + (long)*(int *)(param_2 + 0x51c0) * 8))(lVar24,lVar34);
  if ((uVar6 & 1) == 0) {
    iVar20 = *(int *)(param_2 + 0x78);
    (**(code **)(param_1 + 0x7708 + (long)*(int *)(param_2 + 0x51c4) * 8))(lVar27,(long)iVar13);
    if (*(char *)(param_2 + 0x7008) != '\0') {
      (**(code **)(param_1 + 0x108))
                (param_2 + 0x72e0,param_2 + 0x7ee0,
                 *(undefined4 *)
                  (*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + (long)iVar20 * 0x40));
    }
  }
  else if ((uVar6 & 0x1000000) == 0) {
    lVar35 = (long)iVar13;
    pcVar9 = *(code **)(param_1 + 200);
    pcVar10 = *(code **)(param_1 + 0xd8);
    lVar34 = 0;
    psVar32 = (short *)(param_2 + 0x72e0);
    do {
      bVar2 = scan8[lVar34];
      bVar3 = *(byte *)(param_2 + 0x51c8 + (ulong)bVar2);
      lVar30 = *(int *)(lVar1 + lVar34 * 4) + lVar27;
      if ((bVar3 & 0xfb) == 3) {
        if ((short)(*(int *)(param_2 + 0x5234) << ((uint)lVar34 & 0x1f)) < 0) {
          plVar23 = (long *)((lVar30 + 4) - lVar35);
        }
        else {
          plVar23 = &lStack_48;
          lStack_48 = CONCAT44(lStack_48._4_4_,(uint)*(byte *)(lVar30 + (3 - iVar13)) * 0x1010101);
        }
      }
      else {
        plVar23 = (long *)0x0;
      }
      (**(code **)(param_1 + 0x75d8 + (long)(char)bVar3 * 8))(lVar30,plVar23,lVar35);
      cVar4 = *(char *)(param_2 + 0x7008 + (ulong)bVar2);
      if (cVar4 != '\0') {
        if ((cVar4 == '\x01') && (*psVar32 != 0)) {
          (*pcVar10)(lVar30,psVar32,lVar35);
        }
        else {
          (*pcVar9)(lVar30,psVar32,lVar35);
        }
      }
      lVar34 = lVar34 + 1;
      psVar32 = psVar32 + 0x10;
    } while (lVar34 != 0x10);
  }
  else {
    pcVar9 = *(code **)(param_1 + 0xe0);
    lVar34 = *(int *)(param_1 + 0x77b8) + lVar27;
    lVar35 = (long)iVar13;
    pcVar10 = *(code **)(param_1 + 0xd0);
    cVar4 = *(char *)(param_2 + 0x7014);
    (**(code **)(param_1 + 0x7650 + (long)*(char *)(param_2 + 0x51d4) * 8))
              (lVar34,*(uint *)(param_2 + 0x522c) & 0x8000,*(uint *)(param_2 + 0x5234) & 0x4000,
               lVar35);
    if (cVar4 != '\0') {
      if ((cVar4 != '\x01') || (pcVar14 = pcVar9, *(short *)(param_2 + 0x72e0) == 0)) {
        pcVar14 = pcVar10;
      }
      (*pcVar14)(lVar34,(short *)(param_2 + 0x72e0),lVar35);
    }
    lVar34 = *(int *)(param_1 + 0x77c8) + lVar27;
    cVar4 = *(char *)(param_2 + 0x7016);
    (**(code **)(param_1 + 0x7650 + (long)*(char *)(param_2 + 0x51d6) * 8))
              (lVar34,(*(uint *)(param_2 + 0x522c) & 0x800) << 4,
               (*(uint *)(param_2 + 0x5234) & 0x400) << 4,lVar35);
    if (cVar4 != '\0') {
      if ((cVar4 == '\x01') && (*(short *)(param_2 + 0x7360) != 0)) {
        (*pcVar9)(lVar34,param_2 + 0x7360,lVar35);
      }
      else {
        (*pcVar10)(lVar34,param_2 + 0x7360,lVar35);
      }
    }
    lVar34 = *(int *)(param_1 + 0x77d8) + lVar27;
    cVar4 = *(char *)(param_2 + 0x7024);
    (**(code **)(param_1 + 0x7650 + (long)*(char *)(param_2 + 0x51e4) * 8))
              (lVar34,(*(uint *)(param_2 + 0x522c) & 0x80) << 8,
               (*(uint *)(param_2 + 0x5234) & 0x40) << 8,lVar35);
    if (cVar4 != '\0') {
      if ((cVar4 == '\x01') && (*(short *)(param_2 + 0x73e0) != 0)) {
        (*pcVar9)(lVar34,param_2 + 0x73e0,lVar35);
      }
      else {
        (*pcVar10)(lVar34,param_2 + 0x73e0,lVar35);
      }
    }
    lVar34 = *(int *)(param_1 + 0x77e8) + lVar27;
    cVar4 = *(char *)(param_2 + 0x7026);
    (**(code **)(param_1 + 0x7650 + (long)*(char *)(param_2 + 0x51e6) * 8))
              (lVar34,(*(uint *)(param_2 + 0x522c) & 8) << 0xc,
               (*(uint *)(param_2 + 0x5234) & 4) << 0xc,lVar35);
    if (cVar4 != '\0') {
      if ((cVar4 == '\x01') && (*(short *)(param_2 + 0x7460) != 0)) {
        (*pcVar9)(lVar34,param_2 + 0x7460,lVar35);
      }
      else {
        (*pcVar10)(lVar34,param_2 + 0x7460,lVar35);
      }
    }
  }
  if (*(int *)(param_2 + 0x8c) != 0) {
    if (*(int *)(param_2 + 0x8c) == 2) {
      iVar20 = *(int *)(param_2 + 0x5260);
      bVar36 = *(uint *)(param_2 + 0x68) ==
               (uint)*(ushort *)
                      (*(long *)(param_1 + 0x7950) +
                      (long)(~(*(int *)(param_1 + 0x7bf4) << (*(byte *)(param_2 + 0x5288) & 0x1f)) +
                            *(int *)(param_2 + 0x5268)) * 2);
      if (*(int *)(param_2 + 0x5210) == 0) goto code_r0x001e8899;
    }
    else {
      iVar20 = *(int *)(param_2 + 0x5260);
      bVar36 = 0 < iVar20;
      if (*(int *)(param_2 + 0x5264) <= (int)(uint)(*(int *)(param_2 + 0x5288) != 0))
      goto code_r0x001e8899;
    }
    puVar16 = (undefined8 *)((long)iVar20 * 0x60 + *(long *)(param_2 + 0x6ff0));
    lVar18 = -((lVar18 << 0x20) + 0x100000000 >> 0x20);
    if (bVar36) {
      uVar44 = puVar16[-0xb];
      puVar16[-0xb] = *(undefined8 *)(lVar27 + -7 + lVar18);
      *(undefined8 *)(lVar27 + -7 + lVar18) = uVar44;
    }
    *(undefined8 *)(lVar27 + 1 + lVar18) = *puVar16;
    uVar44 = puVar16[1];
    puVar16[1] = *(undefined8 *)(lVar27 + 9 + lVar18);
    *(undefined8 *)(lVar27 + 9 + lVar18) = uVar44;
    lVar34 = (long)*(int *)(param_2 + 0x5260) + 1;
    if ((int)lVar34 < *(int *)(param_1 + 0x7bf0)) {
      lVar34 = lVar34 * 0x60;
      uVar44 = *(undefined8 *)(*(long *)(param_2 + 0x6ff0) + lVar34);
      *(undefined8 *)(*(long *)(param_2 + 0x6ff0) + lVar34) =
           *(undefined8 *)(lVar27 + 0x11 + lVar18);
      *(undefined8 *)(lVar27 + 0x11 + lVar18) = uVar44;
    }
    lVar18 = -(lVar31 + 0x100000000 >> 0x20);
    if (bVar36) {
      uVar44 = puVar16[-10];
      puVar16[-10] = *(undefined8 *)(lVar29 + -7 + lVar18);
      *(undefined8 *)(lVar29 + -7 + lVar18) = uVar44;
      uVar44 = puVar16[-9];
      puVar16[-9] = *(undefined8 *)(lVar24 + -7 + lVar18);
      *(undefined8 *)(lVar24 + -7 + lVar18) = uVar44;
    }
    uVar44 = puVar16[2];
    puVar16[2] = *(undefined8 *)(lVar29 + 1 + lVar18);
    *(undefined8 *)(lVar29 + 1 + lVar18) = uVar44;
    uVar44 = puVar16[3];
    puVar16[3] = *(undefined8 *)(lVar24 + 1 + lVar18);
    *(undefined8 *)(lVar24 + 1 + lVar18) = uVar44;
  }
code_r0x001e8899:
  if ((uVar6 & 1) == 0) {
    if ((uVar6 & 2) == 0) {
      if ((*(byte *)(param_2 + 0x52a4) & 0xf) != 0) {
        if ((uVar6 & 0x1000000) == 0) {
          (**(code **)(param_1 + 0xe8))(lVar27,lVar1);
        }
        else {
          (**(code **)(param_1 + 0xf0))(lVar27,lVar1,param_2 + 0x72e0,(long)iVar13,param_2 + 0x7008)
          ;
        }
      }
    }
    else {
      (**(code **)(param_1 + 0x100))(lVar27,lVar1,param_2 + 0x72e0,(long)iVar13,param_2 + 0x7008);
    }
  }
  if ((*(byte *)(param_2 + 0x52a4) & 0x30) != 0) {
    iVar13 = *(int *)(param_2 + 0x7c);
    if (iVar7 == 2) {
      iVar13 = iVar13 + 3;
      iVar20 = *(int *)(param_2 + 0x80) + 3;
      cVar4 = *(char *)(param_2 + 0x7030);
    }
    else {
      iVar20 = *(int *)(param_2 + 0x80);
      cVar4 = *(char *)(param_2 + 0x7030);
    }
    lStack_48 = lVar29;
    lStack_40 = lVar24;
    if (cVar4 != '\0') {
      (**(code **)(param_1 + 0x110))
                (param_2 + 0x74e0,
                 *(undefined4 *)
                  (*(long *)((ulong)((uint)((uVar6 & 7) == 0) * 0x18) + 0x2a6f8 +
                            *(long *)(param_1 + 0x8518)) + (long)iVar13 * 0x40));
    }
    if (*(char *)(param_2 + 0x7058) != '\0') {
      (**(code **)(param_1 + 0x110))
                (param_2 + 0x76e0,
                 *(undefined4 *)
                  (*(long *)((ulong)((uint)((uVar6 & 7) == 0) * 0x18) + 0x2a700 +
                            *(long *)(param_1 + 0x8518)) + (long)iVar20 * 0x40));
    }
    (**(code **)(param_1 + 0xf8))
              (&lStack_48,lVar1,param_2 + 0x72e0,(long)(int)lStack_38,param_2 + 0x7008);
  }
  return;
}

