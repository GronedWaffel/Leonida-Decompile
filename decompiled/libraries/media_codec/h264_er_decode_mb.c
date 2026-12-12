/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x004c836a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * h264_er_decode_mb(long param_1,uint param_2,undefined8 param_3,undefined8 param_4,
                        ushort *param_5,undefined8 param_6,int param_7)

{
  byte bVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  ulong uVar7;
  undefined4 uVar8;
  char cVar9;
  undefined2 uVar10;
  int iVar11;
  undefined8 uVar12;
  code *pcVar13;
  long lVar14;
  long lVar15;
  code *pcVar16;
  long *plVar17;
  long *plVar18;
  long lVar19;
  long *plVar20;
  code *pcVar21;
  undefined1 auVar22 [8];
  long *plVar23;
  byte bVar24;
  uint uVar25;
  long lVar26;
  undefined8 *puVar27;
  short sVar28;
  uint uVar29;
  byte *pbVar30;
  long lVar31;
  ulong uVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  code **ppcVar36;
  code *pcVar37;
  undefined8 *puVar38;
  long lVar39;
  ushort *puVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  ulong uVar43;
  uint uVar44;
  long lVar45;
  code *pcVar46;
  int iVar47;
  undefined8 *puVar48;
  code *pcVar49;
  ulong uVar50;
  undefined2 *puVar51;
  long lVar52;
  code *pcVar53;
  int iVar54;
  long lVar55;
  bool bVar56;
  undefined1 auVar57 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  long lVar61;
  code *pcVar62;
  long lVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  undefined8 uVar66;
  undefined8 uVar67;
  undefined8 *puStack_f0;
  code *pcStack_e0;
  undefined8 uStack_d8;
  code *pcStack_d0;
  code *pcStack_c8;
  code *pcStack_c0;
  undefined1 auStack_b8 [16];
  code *pcStack_a8;
  undefined1 auStack_a0 [8];
  undefined8 uStack_98;
  undefined8 uStack_90;
  code *pcStack_88;
  undefined8 uStack_80;
  code *pcStack_78;
  code *pcStack_70;
  code *apcStack_68 [2];
  undefined4 uStack_58;
  int iStack_54;
  code *pcStack_50;
  code *pcStack_48;
  long lStack_40;
  long lStack_38;
  undefined *puStack_30;
  undefined1 auVar58 [16];
  
  lVar19 = *(long *)(param_1 + 0x7548);
  auVar57._0_12_ = ZEXT812(0);
  auVar57._12_4_ = 0;
  *(int *)(lVar19 + 0x5260) = (int)param_6;
  *(int *)(lVar19 + 0x5264) = param_7;
  *(int *)(lVar19 + 0x5268) = param_7 * *(int *)(param_1 + 0x7bf4) + (int)param_6;
  *(undefined1 (*) [32])(lVar19 + 0x7048) = ZEXT1632(auVar57);
  *(undefined1 (*) [32])(lVar19 + 0x7008) = ZEXT1632(auVar57);
  *(undefined1 (*) [32])(lVar19 + 0x7028) = ZEXT1632(auVar57);
  *(undefined1 (*) [32])(lVar19 + 0x7060) = ZEXT1632(auVar57);
  if (*(uint *)(lVar19 + 0x58b0) <= param_2) {
    param_2 = 0;
  }
  puVar40 = param_5;
  if (*(long *)(lVar19 + 0x58c0 + (long)(int)param_2 * 0x38) == 0) {
    puStack_30 = &UNK_001d4d83;
    av_log(*(undefined8 *)(param_1 + 8),0x30,&UNK_00596324);
    param_2 = 0;
  }
  if ((~*(uint *)(lVar19 + 0x58e4 + (long)(int)param_2 * 0x38) & 3) != 0) {
    plVar20 = *(long **)(param_1 + 8);
    iVar11 = 0x30;
    pcStack_c8 = (code *)auStack_b8;
    pcStack_d0 = (code *)&param_7;
    uStack_d8 = (code *)0x3000000018;
    if ((((plVar20 != (long *)0x0) && (lVar19 = *plVar20, lVar19 != 0)) &&
        (0x320f01 < *(int *)(lVar19 + 0x18))) && ((long)*(int *)(lVar19 + 0x1c) != 0)) {
      iVar11 = *(int *)((long)plVar20 + (long)*(int *)(lVar19 + 0x1c)) + 0x30;
    }
    plVar23 = (long *)0x0;
    if (av_log_callback != (code *)0x0) {
      auStack_a0 = (undefined1  [8])param_4;
      uStack_98 = (code *)puVar40;
      uStack_90 = (code *)param_6;
      plVar23 = (long *)(*av_log_callback)(plVar20,iVar11,&UNK_00594012,&uStack_d8);
    }
    return plVar23;
  }
  lVar39 = *(long *)(param_1 + 0x6fd0);
  iVar11 = *(int *)(lVar19 + 0x5268);
  sVar28 = (short)(param_2 << 8) + (short)param_2;
  *(short *)(lVar39 + (long)iVar11 * 4) = sVar28;
  *(short *)(lVar39 + 2 + (long)iVar11 * 4) = sVar28;
  iVar11 = param_2 * 0x1010101;
  *(int *)(lVar19 + 0x71cc) = iVar11;
  *(int *)(lVar19 + 0x71d4) = iVar11;
  *(int *)(lVar19 + 0x71dc) = iVar11;
  *(int *)(lVar19 + 0x71e4) = iVar11;
  uVar25 = *(int *)(param_5 + 2) << 0x10 | (uint)*param_5;
  uVar12 = CONCAT44(uVar25,uVar25);
  *(undefined8 *)(lVar19 + 0x70b0) = uVar12;
  *(undefined8 *)(lVar19 + 0x70b8) = uVar12;
  *(undefined8 *)(lVar19 + 0x70d0) = uVar12;
  *(undefined8 *)(lVar19 + 0x70d8) = uVar12;
  *(undefined8 *)(lVar19 + 0x70f0) = uVar12;
  *(undefined8 *)(lVar19 + 0x70f8) = uVar12;
  *(undefined8 *)(lVar19 + 0x7110) = uVar12;
  *(undefined8 *)(lVar19 + 0x7118) = uVar12;
  *(undefined8 *)(lVar19 + 0x5288) = 0;
  pcVar53 = *(code **)(param_1 + 0x7548);
  bVar56 = true;
  if (((int)*(long *)((long)pcVar53 + 0x5280) == 0) &&
     ((*(byte *)(*(long *)(param_1 + 0x6fc0) + (long)(int)*(long *)((long)pcVar53 + 0x5268) * 4) & 4
      ) == 0)) {
    bVar56 = (int)*(long *)((long)pcVar53 + 0x78) == 0;
  }
  if (*(int *)(*(long *)(param_1 + 0x8520) + 0xc) != 3) {
    if (!bVar56) {
      if (*(int *)(param_1 + 0x7588) != 0) {
        uVar25 = *(uint *)((long)pcVar53 + 0x5260);
        lVar39 = *(long *)((long)pcVar53 + 0x5268);
        plVar20 = *(long **)(param_1 + 0x6f58);
        pcStack_70 = (code *)(param_1 + 0x77b8);
        iVar11 = *(int *)(*(long *)(param_1 + 0x8520) + 0xc);
        lVar19 = *(long *)((long)pcVar53 + 0x5240);
        lVar52 = (0x10UL >> ((ulong)*(byte *)(param_1 + 0x7598) & 0x3f)) *
                 (long)*(int *)((long)pcVar53 + 0x5264) * *(long *)((long)pcVar53 + 0x5248);
        pcVar37 = (code *)(plVar20[1] + (long)(int)(uVar25 << 4) + lVar52);
        lVar52 = (long)(int)(uVar25 << 4) + plVar20[2] + lVar52;
        uStack_d8 = (code *)((lVar19 * *(int *)((long)pcVar53 + 0x5264) + (long)(int)(uVar25 * 2)) *
                             0x10 + *plVar20);
        uStack_90._4_4_ = *(uint *)(*(long *)(param_1 + 0x6fc0) + (long)(int)lVar39 * 4);
        (**(code **)(param_1 + 0x18))
                  ((ulong)((uVar25 & 3) << 2) * lVar19 + 0x80 + (long)uStack_d8,lVar19,4);
        uVar25 = uStack_90._4_4_;
        pcStack_c8 = pcVar37;
        pcStack_c0 = (code *)lVar52;
        (**(code **)(param_1 + 0x18))
                  (pcVar37 + (ulong)(*(uint *)((long)pcVar53 + 0x5260) & 7) *
                             *(long *)((long)pcVar53 + 0x5248) + 0x80,lVar52 - (long)pcVar37,2);
        uStack_80 = (code *)CONCAT44(iVar11,(uint)uStack_80);
        *(char *)(*(long *)(param_1 + 0x7968) + (long)(int)lVar39) =
             (char)*(long *)((long)pcVar53 + 0x58b8);
        uVar32 = *(ulong *)((long)pcVar53 + 0x5240);
        lStack_38 = *(long *)((long)pcVar53 + 0x5248);
        *(ulong *)((long)pcVar53 + 0x5250) = uVar32;
        *(long *)((long)pcVar53 + 0x5258) = lStack_38;
        iVar54 = (int)uVar32;
        pcStack_50 = (code *)uVar32;
        if ((uVar25 & 7) == 0) {
          lVar39 = param_1 + 0x170;
          lVar19 = param_1 + 0x2f0;
          pcVar37 = (code *)(param_1 + 0x20);
          pcVar46 = (code *)(param_1 + 0x40);
          uVar25 = *(uint *)(*(long *)(param_1 + 0x6fc0) +
                            (long)(int)*(long *)((long)pcVar53 + 0x5268) * 4);
          uVar43 = (ulong)uVar25;
          pcStack_78 = (code *)CONCAT44(pcStack_78._4_4_,uVar25);
          if (iVar11 == 2) {
            if (((uVar25 & 0x3000) != 0) &&
               (lVar52 = (long)*(char *)((long)pcVar53 + 0x71cc), -1 < lVar52)) {
              auStack_b8._8_8_ = lVar19;
              auStack_b8._0_8_ = lVar39;
              iVar11 = *(int *)((long)pcVar53 + 0x5264) * 0x10 +
                       ((int)*(short *)((long)pcVar53 + 0x70b2) >> 2);
              uVar25 = *(uint *)((long)pcVar53 + 0x5260) * 0x10 +
                       ((int)(short)*(long *)((long)pcVar53 + 0x70b0) >> 2);
              pcStack_d0 = pcVar46;
              (**(code **)(param_1 + 0x18))
                        ((long)(int)((iVar11 + (*(uint *)((long)pcVar53 + 0x5260) & 3) * 4) * iVar54
                                     + 0x90 + uVar25 * 2) +
                         *(long *)((long)pcVar53 + (lVar52 * 7 + 0xb18) * 8),uVar32,4);
              pcVar46 = pcStack_d0;
              lVar19 = auStack_b8._8_8_;
              lVar39 = auStack_b8._0_8_;
              (**(code **)(param_1 + 0x18))
                        ((long)(int)((uVar25 & 0xfffffffe) + 0x88 +
                                    ((*(uint *)((long)pcVar53 + 0x5260) & 7) + (iVar11 >> 1)) *
                                    (int)*(long *)((long)pcVar53 + 0x5248)) +
                         *(long *)((long)pcVar53 + (lVar52 * 7 + 0xb19) * 8),
                         *(long *)((long)pcVar53 + (lVar52 * 7 + 0xb1a) * 8) -
                         *(long *)((long)pcVar53 + (lVar52 * 7 + 0xb19) * 8),2);
              uVar43 = (ulong)pcStack_78 & 0xffffffff;
            }
            pcVar16 = pcStack_c0;
            pcVar49 = pcStack_c8;
            lVar52 = (long)uStack_d8;
            uVar25 = (uint)uVar43;
            if ((uVar43 & 8) == 0) {
              if ((uVar43 & 0x10) == 0) {
                if ((uVar43 & 0x20) == 0) {
                  lVar19 = 0x72d8;
                  lVar39 = -0x10;
                  do {
                    uVar2 = *(ushort *)((long)pcVar53 + lVar19);
                    uVar33 = (uint)uVar2;
                    uVar32 = lVar39 + 0x10;
                    uVar25 = (int)lVar19 - 0x72d8;
                    uVar44 = (uint)uVar32 & 4;
                    pcVar37 = (code *)(ulong)uVar44;
                    uVar29 = uVar25 & 4;
                    uVar43 = (ulong)uVar29;
                    if ((uVar2 & 8) == 0) {
                      iVar11 = (int)lVar39;
                      if ((uVar2 & 0x10) == 0) {
                        if ((uVar2 & 0x20) == 0) {
                          uVar35 = uVar33 & 0x4000;
                          auStack_a0 = (undefined1  [8])(ulong)(uVar33 & 0x1000);
                          uStack_98 = (code *)(param_1 + 0x50);
                          pcStack_a8 = (code *)(param_1 + 0x30);
                          auStack_b8._8_4_ = uVar29;
                          auStack_b8._0_8_ = param_1 + 0x3f0;
                          auStack_b8._12_4_ = 0;
                          pcStack_d0 = (code *)(param_1 + 0x270);
                          pcStack_88 = pcVar37;
                          mc_part_422_simple_16
                                    (param_1,pcVar53,uVar32,1,4,0,uStack_d8,pcStack_c8,pcStack_c0,
                                     pcVar37,uVar43,pcStack_d0,*(undefined8 *)(param_1 + 0x140),
                                     param_1 + 0x3f0,*(undefined8 *)(param_1 + 0x160),pcStack_a8,
                                     uStack_98,auStack_a0,uVar35);
                          auVar57 = auStack_b8;
                          pcVar37 = pcStack_c0;
                          apcStack_68[0] = (code *)(ulong)(uVar44 | 2);
                          mc_part_422_simple_16
                                    (param_1,pcVar53,iVar11 + 0x11,1,4,0,uStack_d8,pcStack_c8,
                                     pcStack_c0,apcStack_68[0],auStack_b8._8_8_,pcStack_d0,
                                     *(undefined8 *)(param_1 + 0x140),auStack_b8._0_8_,
                                     *(undefined8 *)(param_1 + 0x160),pcStack_a8,uStack_98,
                                     auStack_a0,uVar35);
                          pcVar62 = pcStack_c8;
                          lVar55 = (long)uStack_d8;
                          uVar25 = auVar57._8_4_ | 2;
                          auStack_b8._8_4_ = uVar25;
                          auStack_b8._12_4_ = 0;
                          mc_part_422_simple_16
                                    (param_1,pcVar53,iVar11 + 0x12,1,4,0,uStack_d8,pcStack_c8,
                                     pcVar37,pcStack_88,uVar25,pcStack_d0,
                                     *(undefined8 *)(param_1 + 0x140),auStack_b8._0_8_,
                                     *(undefined8 *)(param_1 + 0x160),pcStack_a8,uStack_98,
                                     auStack_a0,uVar35);
                          uVar32 = (ulong)(iVar11 + 0x13);
                          uVar42 = 1;
                          uVar66 = 4;
                          iVar11 = 0;
                          uVar12 = *(undefined8 *)(param_1 + 0x160);
                          uVar41 = *(undefined8 *)(param_1 + 0x140);
                          pcVar37 = apcStack_68[0];
                          uVar43 = auStack_b8._8_8_;
                          pcVar16 = pcStack_d0;
                          lVar52 = auStack_b8._0_8_;
                          pcVar49 = pcStack_a8;
                          pcVar46 = uStack_98;
                          auVar22 = auStack_a0;
                        }
                        else {
                          auStack_a0 = (undefined1  [8])(ulong)(uVar33 & 0x1000);
                          uStack_98 = (code *)(param_1 + 0x50);
                          pcStack_a8 = (code *)(param_1 + 0x30);
                          auStack_b8._8_4_ = uVar29;
                          auStack_b8._0_8_ = param_1 + 0x3f0;
                          auStack_b8._12_4_ = 0;
                          pcStack_d0 = (code *)(param_1 + 0x270);
                          mc_part_422_simple_16
                                    (param_1,pcVar53,uVar32,0,8,
                                     (int)*(long *)((long)pcVar53 + 0x5250) << 2,uStack_d8,
                                     pcStack_c8,pcStack_c0,pcVar37,uVar43,pcStack_d0,
                                     *(undefined8 *)(param_1 + 0x140),param_1 + 0x3f0,
                                     *(undefined8 *)(param_1 + 0x160),pcStack_a8,uStack_98,
                                     auStack_a0,uVar33 & 0x4000);
                          uVar32 = (ulong)(iVar11 + 0x11);
                          pcVar37 = (code *)(ulong)(uVar44 | 2);
                          iVar11 = (int)*(long *)((long)pcVar53 + 0x5250) << 2;
                          uVar42 = 0;
                          uVar66 = 8;
                          uVar12 = *(undefined8 *)(param_1 + 0x160);
                          uVar41 = *(undefined8 *)(param_1 + 0x140);
                          lVar55 = (long)uStack_d8;
                          pcVar62 = pcStack_c8;
                          uVar43 = auStack_b8._8_8_;
                          pcVar16 = pcStack_d0;
                          lVar52 = auStack_b8._0_8_;
                          pcVar49 = pcStack_a8;
                          pcVar46 = uStack_98;
                          auVar22 = auStack_a0;
                        }
                      }
                      else {
                        auVar22 = (undefined1  [8])(ulong)(uVar33 & 0x1000);
                        apcStack_68[1] = (code *)(param_1 + 0x48);
                        _uStack_58 = (code *)(param_1 + 0x28);
                        auStack_b8._8_4_ = uVar29;
                        auStack_b8._0_8_ = param_1 + 0x3f0;
                        auStack_b8._12_4_ = 0;
                        pcStack_d0 = (code *)(param_1 + 0x270);
                        pcStack_88 = pcVar37;
                        mc_part_422_simple_16
                                  (param_1,pcVar53,uVar32,0,4,8,uStack_d8,pcStack_c8,pcStack_c0,
                                   pcVar37,uVar29,pcStack_d0,*(undefined8 *)(param_1 + 0x138),
                                   param_1 + 0x3f0,*(undefined8 *)(param_1 + 0x158),_uStack_58,
                                   apcStack_68[1],auVar22,uVar33 & 0x4000);
                        uVar32 = (ulong)(iVar11 + 0x12);
                        uVar43 = (ulong)(uVar25 | 2);
                        uVar42 = 0;
                        uVar66 = 4;
                        iVar11 = 8;
                        uVar12 = *(undefined8 *)(param_1 + 0x158);
                        uVar41 = *(undefined8 *)(param_1 + 0x138);
                        lVar55 = (long)uStack_d8;
                        pcVar62 = pcStack_c8;
                        pcVar37 = pcStack_88;
                        pcVar16 = pcStack_d0;
                        lVar52 = auStack_b8._0_8_;
                        pcVar49 = _uStack_58;
                        pcVar46 = apcStack_68[1];
                      }
                    }
                    else {
                      auVar22 = (undefined1  [8])(ulong)(uVar33 & 0x1000);
                      uVar42 = 1;
                      uVar66 = 8;
                      iVar11 = 0;
                      pcVar46 = (code *)(param_1 + 0x48);
                      pcVar49 = (code *)(param_1 + 0x28);
                      uVar12 = *(undefined8 *)(param_1 + 0x158);
                      lVar52 = param_1 + 0x370;
                      uVar41 = *(undefined8 *)(param_1 + 0x138);
                      pcVar16 = (code *)(param_1 + 0x1f0);
                      lVar55 = (long)uStack_d8;
                      pcVar62 = pcStack_c8;
                    }
                    plVar20 = (long *)mc_part_422_simple_16
                                                (param_1,pcVar53,uVar32,uVar42,uVar66,iVar11,lVar55,
                                                 pcVar62,pcStack_c0,pcVar37,uVar43,pcVar16,uVar41,
                                                 lVar52,uVar12,pcVar49,pcVar46,auVar22,
                                                 uVar33 & 0x4000);
                    lVar19 = lVar19 + 2;
                    lVar39 = lVar39 + 4;
                  } while (lVar39 != 0);
                  goto code_r0x001e6c7f;
                }
                pcVar46 = (code *)(param_1 + 0x48);
                mc_part_422_simple_16
                          (param_1,pcVar53,0,0,0x10,(int)*(long *)((long)pcVar53 + 0x5250) << 3,
                           uStack_d8,pcStack_c8,pcStack_c0,0,0,param_1 + 0x1f0,
                           *(undefined8 *)(param_1 + 0x138),param_1 + 0x370,
                           *(undefined8 *)(param_1 + 0x158),param_1 + 0x28,pcVar46,uVar25 & 0x1000,
                           uVar25 & 0x4000);
                uVar44 = uVar25 & 0x8000;
                uVar33 = uVar25 & 0x2000;
                iVar11 = (int)*(long *)((long)pcVar53 + 0x5250) << 3;
                uVar66 = 4;
                uVar42 = 0;
                uVar67 = 0x10;
                uVar12 = *(undefined8 *)(param_1 + 0x158);
                lVar19 = param_1 + 0x370;
                uVar41 = *(undefined8 *)(param_1 + 0x138);
                lVar39 = param_1 + 0x1f0;
                uVar65 = 0;
                uVar64 = 4;
                pcVar37 = (code *)(param_1 + 0x28);
              }
              else {
                pcStack_d0 = pcVar37;
                mc_part_422_simple_16
                          (param_1,pcVar53,0,0,8,0x10,uStack_d8,pcStack_c8,pcStack_c0,0,0,
                           param_1 + 0x1f0,*(undefined8 *)(param_1 + 0x130),param_1 + 0x370,
                           *(undefined8 *)(param_1 + 0x150),pcVar37,pcVar46,uVar25 & 0x1000,
                           uVar25 & 0x4000);
                uVar33 = uVar25 & 0x2000;
                uVar44 = uVar25 & 0x8000;
                uVar66 = 8;
                uVar42 = 0;
                uVar67 = 8;
                iVar11 = 0x10;
                uVar12 = *(undefined8 *)(param_1 + 0x150);
                lVar19 = param_1 + 0x370;
                uVar41 = *(undefined8 *)(param_1 + 0x130);
                lVar39 = param_1 + 0x1f0;
                uVar65 = 4;
                uVar64 = 0;
                pcVar37 = pcStack_d0;
              }
            }
            else {
              uVar33 = uVar25 & 0x1000;
              uVar44 = uVar25 & 0x4000;
              uVar66 = 0;
              uVar42 = 1;
              uVar67 = 0x10;
              iVar11 = 0;
              uVar12 = *(undefined8 *)(param_1 + 0x150);
              uVar41 = *(undefined8 *)(param_1 + 0x130);
              uVar65 = 0;
              uVar64 = 0;
            }
            plVar20 = (long *)mc_part_422_simple_16
                                        (param_1,pcVar53,uVar66,uVar42,uVar67,iVar11,lVar52,pcVar49,
                                         pcVar16,uVar64,uVar65,lVar39,uVar41,lVar19,uVar12,pcVar37,
                                         pcVar46,uVar33,uVar44);
          }
          else {
            if (((uVar25 & 0x3000) != 0) &&
               (lVar52 = (long)*(char *)((long)pcVar53 + 0x71cc), -1 < lVar52)) {
              auStack_b8._8_8_ = lVar19;
              auStack_b8._0_8_ = lVar39;
              iVar11 = *(int *)((long)pcVar53 + 0x5264) * 0x10 +
                       ((int)*(short *)((long)pcVar53 + 0x70b2) >> 2);
              uVar25 = *(uint *)((long)pcVar53 + 0x5260) * 0x10 +
                       ((int)(short)*(long *)((long)pcVar53 + 0x70b0) >> 2);
              pcStack_d0 = pcVar46;
              (**(code **)(param_1 + 0x18))
                        ((long)(int)((iVar11 + (*(uint *)((long)pcVar53 + 0x5260) & 3) * 4) * iVar54
                                     + 0x90 + uVar25 * 2) +
                         *(long *)((long)pcVar53 + (lVar52 * 7 + 0xb18) * 8),uVar32,4);
              pcVar46 = pcStack_d0;
              lVar19 = auStack_b8._8_8_;
              lVar39 = auStack_b8._0_8_;
              (**(code **)(param_1 + 0x18))
                        ((long)(int)((uVar25 & 0xfffffffe) + 0x88 +
                                    ((*(uint *)((long)pcVar53 + 0x5260) & 7) + (iVar11 >> 1)) *
                                    (int)*(long *)((long)pcVar53 + 0x5248)) +
                         *(long *)((long)pcVar53 + (lVar52 * 7 + 0xb19) * 8),
                         *(long *)((long)pcVar53 + (lVar52 * 7 + 0xb1a) * 8) -
                         *(long *)((long)pcVar53 + (lVar52 * 7 + 0xb19) * 8),2);
              uVar43 = (ulong)pcStack_78 & 0xffffffff;
            }
            pcVar16 = pcStack_c0;
            pcVar49 = pcStack_c8;
            lVar52 = (long)uStack_d8;
            uVar25 = (uint)uVar43;
            if ((uVar43 & 8) == 0) {
              if ((uVar43 & 0x10) == 0) {
                if ((uVar43 & 0x20) == 0) {
                  lVar19 = 0x72d8;
                  lVar39 = -0x10;
                  do {
                    uVar2 = *(ushort *)((long)pcVar53 + lVar19);
                    uVar33 = (uint)uVar2;
                    uVar32 = lVar39 + 0x10;
                    uVar25 = (int)lVar19 - 0x72d8;
                    uVar44 = (uint)uVar32 & 4;
                    pcVar37 = (code *)(ulong)uVar44;
                    uVar29 = uVar25 & 4;
                    uVar43 = (ulong)uVar29;
                    if ((uVar2 & 8) == 0) {
                      iVar11 = (int)lVar39;
                      if ((uVar2 & 0x10) == 0) {
                        if ((uVar2 & 0x20) == 0) {
                          uVar35 = uVar33 & 0x4000;
                          auStack_a0 = (undefined1  [8])(ulong)(uVar33 & 0x1000);
                          uStack_98 = (code *)(param_1 + 0x50);
                          pcStack_a8 = (code *)(param_1 + 0x30);
                          auStack_b8._8_4_ = uVar29;
                          auStack_b8._0_8_ = param_1 + 0x3f0;
                          auStack_b8._12_4_ = 0;
                          pcStack_d0 = (code *)(param_1 + 0x270);
                          pcStack_88 = pcVar37;
                          mc_part_420_simple_16
                                    (param_1,pcVar53,uVar32,1,4,0,uStack_d8,pcStack_c8,pcStack_c0,
                                     pcVar37,uVar43,pcStack_d0,*(undefined8 *)(param_1 + 0x140),
                                     param_1 + 0x3f0,*(undefined8 *)(param_1 + 0x160),pcStack_a8,
                                     uStack_98,auStack_a0,uVar35);
                          auVar57 = auStack_b8;
                          pcVar37 = pcStack_c0;
                          apcStack_68[0] = (code *)(ulong)(uVar44 | 2);
                          mc_part_420_simple_16
                                    (param_1,pcVar53,iVar11 + 0x11,1,4,0,uStack_d8,pcStack_c8,
                                     pcStack_c0,apcStack_68[0],auStack_b8._8_8_,pcStack_d0,
                                     *(undefined8 *)(param_1 + 0x140),auStack_b8._0_8_,
                                     *(undefined8 *)(param_1 + 0x160),pcStack_a8,uStack_98,
                                     auStack_a0,uVar35);
                          pcVar62 = pcStack_c8;
                          lVar55 = (long)uStack_d8;
                          uVar25 = auVar57._8_4_ | 2;
                          auStack_b8._8_4_ = uVar25;
                          auStack_b8._12_4_ = 0;
                          mc_part_420_simple_16
                                    (param_1,pcVar53,iVar11 + 0x12,1,4,0,uStack_d8,pcStack_c8,
                                     pcVar37,pcStack_88,uVar25,pcStack_d0,
                                     *(undefined8 *)(param_1 + 0x140),auStack_b8._0_8_,
                                     *(undefined8 *)(param_1 + 0x160),pcStack_a8,uStack_98,
                                     auStack_a0,uVar35);
                          uVar32 = (ulong)(iVar11 + 0x13);
                          uVar42 = 1;
                          uVar66 = 4;
                          iVar11 = 0;
                          uVar12 = *(undefined8 *)(param_1 + 0x160);
                          uVar41 = *(undefined8 *)(param_1 + 0x140);
                          pcVar37 = apcStack_68[0];
                          uVar43 = auStack_b8._8_8_;
                          pcVar16 = pcStack_d0;
                          lVar52 = auStack_b8._0_8_;
                          pcVar49 = pcStack_a8;
                          pcVar46 = uStack_98;
                          auVar22 = auStack_a0;
                        }
                        else {
                          auStack_a0 = (undefined1  [8])(ulong)(uVar33 & 0x1000);
                          uStack_98 = (code *)(param_1 + 0x50);
                          pcStack_a8 = (code *)(param_1 + 0x30);
                          auStack_b8._8_4_ = uVar29;
                          auStack_b8._0_8_ = param_1 + 0x3f0;
                          auStack_b8._12_4_ = 0;
                          pcStack_d0 = (code *)(param_1 + 0x270);
                          mc_part_420_simple_16
                                    (param_1,pcVar53,uVar32,0,8,
                                     (int)*(long *)((long)pcVar53 + 0x5250) << 2,uStack_d8,
                                     pcStack_c8,pcStack_c0,pcVar37,uVar43,pcStack_d0,
                                     *(undefined8 *)(param_1 + 0x140),param_1 + 0x3f0,
                                     *(undefined8 *)(param_1 + 0x160),pcStack_a8,uStack_98,
                                     auStack_a0,uVar33 & 0x4000);
                          uVar32 = (ulong)(iVar11 + 0x11);
                          pcVar37 = (code *)(ulong)(uVar44 | 2);
                          iVar11 = (int)*(long *)((long)pcVar53 + 0x5250) << 2;
                          uVar42 = 0;
                          uVar66 = 8;
                          uVar12 = *(undefined8 *)(param_1 + 0x160);
                          uVar41 = *(undefined8 *)(param_1 + 0x140);
                          lVar55 = (long)uStack_d8;
                          pcVar62 = pcStack_c8;
                          uVar43 = auStack_b8._8_8_;
                          pcVar16 = pcStack_d0;
                          lVar52 = auStack_b8._0_8_;
                          pcVar49 = pcStack_a8;
                          pcVar46 = uStack_98;
                          auVar22 = auStack_a0;
                        }
                      }
                      else {
                        auVar22 = (undefined1  [8])(ulong)(uVar33 & 0x1000);
                        apcStack_68[1] = (code *)(param_1 + 0x48);
                        _uStack_58 = (code *)(param_1 + 0x28);
                        auStack_b8._8_4_ = uVar29;
                        auStack_b8._0_8_ = param_1 + 0x3f0;
                        auStack_b8._12_4_ = 0;
                        pcStack_d0 = (code *)(param_1 + 0x270);
                        pcStack_88 = pcVar37;
                        mc_part_420_simple_16
                                  (param_1,pcVar53,uVar32,0,4,8,uStack_d8,pcStack_c8,pcStack_c0,
                                   pcVar37,uVar29,pcStack_d0,*(undefined8 *)(param_1 + 0x138),
                                   param_1 + 0x3f0,*(undefined8 *)(param_1 + 0x158),_uStack_58,
                                   apcStack_68[1],auVar22,uVar33 & 0x4000);
                        uVar32 = (ulong)(iVar11 + 0x12);
                        uVar43 = (ulong)(uVar25 | 2);
                        uVar42 = 0;
                        uVar66 = 4;
                        iVar11 = 8;
                        uVar12 = *(undefined8 *)(param_1 + 0x158);
                        uVar41 = *(undefined8 *)(param_1 + 0x138);
                        lVar55 = (long)uStack_d8;
                        pcVar62 = pcStack_c8;
                        pcVar37 = pcStack_88;
                        pcVar16 = pcStack_d0;
                        lVar52 = auStack_b8._0_8_;
                        pcVar49 = _uStack_58;
                        pcVar46 = apcStack_68[1];
                      }
                    }
                    else {
                      auVar22 = (undefined1  [8])(ulong)(uVar33 & 0x1000);
                      uVar42 = 1;
                      uVar66 = 8;
                      iVar11 = 0;
                      pcVar46 = (code *)(param_1 + 0x48);
                      pcVar49 = (code *)(param_1 + 0x28);
                      uVar12 = *(undefined8 *)(param_1 + 0x158);
                      lVar52 = param_1 + 0x370;
                      uVar41 = *(undefined8 *)(param_1 + 0x138);
                      pcVar16 = (code *)(param_1 + 0x1f0);
                      lVar55 = (long)uStack_d8;
                      pcVar62 = pcStack_c8;
                    }
                    plVar20 = (long *)mc_part_420_simple_16
                                                (param_1,pcVar53,uVar32,uVar42,uVar66,iVar11,lVar55,
                                                 pcVar62,pcStack_c0,pcVar37,uVar43,pcVar16,uVar41,
                                                 lVar52,uVar12,pcVar49,pcVar46,auVar22,
                                                 uVar33 & 0x4000);
                    lVar19 = lVar19 + 2;
                    lVar39 = lVar39 + 4;
                  } while (lVar39 != 0);
                }
                else {
                  mc_part_420_simple_16
                            (param_1,pcVar53,0,0,0x10,(int)*(long *)((long)pcVar53 + 0x5250) << 3,
                             uStack_d8,pcStack_c8,pcStack_c0,0,0,param_1 + 0x1f0,
                             *(undefined8 *)(param_1 + 0x138),param_1 + 0x370,
                             *(undefined8 *)(param_1 + 0x158),param_1 + 0x28,param_1 + 0x48,
                             uVar25 & 0x1000,uVar25 & 0x4000);
                  plVar20 = (long *)mc_part_420_simple_16
                                              (param_1,pcVar53,4,0,0x10,
                                               (int)*(long *)((long)pcVar53 + 0x5250) << 3,lVar52,
                                               pcVar49,pcVar16,4,0,param_1 + 0x1f0,
                                               *(undefined8 *)(param_1 + 0x138),param_1 + 0x370,
                                               *(undefined8 *)(param_1 + 0x158),param_1 + 0x28,
                                               param_1 + 0x48,uVar25 & 0x2000,uVar25 & 0x8000);
                }
              }
              else {
                pcStack_d0 = pcVar37;
                mc_part_420_simple_16
                          (param_1,pcVar53,0,0,8,0x10,uStack_d8,pcStack_c8,pcStack_c0,0,0,
                           param_1 + 0x1f0,*(undefined8 *)(param_1 + 0x130),param_1 + 0x370,
                           *(undefined8 *)(param_1 + 0x150),pcVar37,pcVar46,uVar25 & 0x1000,
                           uVar25 & 0x4000);
                plVar20 = (long *)mc_part_420_simple_16
                                            (param_1,pcVar53,8,0,8,0x10,lVar52,pcVar49,pcVar16,0,4,
                                             param_1 + 0x1f0,*(undefined8 *)(param_1 + 0x130),
                                             param_1 + 0x370,*(undefined8 *)(param_1 + 0x150),
                                             pcStack_d0,pcVar46,uVar25 & 0x2000,uVar25 & 0x8000);
              }
            }
            else {
              plVar20 = (long *)mc_part_420_simple_16
                                          (param_1,pcVar53,0,1,0x10,0,uStack_d8,pcStack_c8,
                                           pcStack_c0,0,0,lVar39,*(undefined8 *)(param_1 + 0x130),
                                           lVar19,*(undefined8 *)(param_1 + 0x150),pcVar37,pcVar46,
                                           uVar25 & 0x1000,uVar25 & 0x4000);
            }
          }
code_r0x001e6c7f:
          uVar25 = uStack_90._4_4_;
          iVar11 = uStack_80._4_4_;
          if ((((ulong)pcStack_78 & 0xc000) != 0) &&
             (plVar20 = (long *)(long)*(char *)((long)pcVar53 + 0x71f4), -1 < (long)plVar20)) {
            iVar54 = *(int *)((long)pcVar53 + 0x5264) * 0x10 +
                     ((int)*(short *)((long)pcVar53 + 0x7152) >> 2);
            uVar33 = *(uint *)((long)pcVar53 + 0x5260) * 0x10 +
                     ((int)(short)*(long *)((long)pcVar53 + 0x7150) >> 2);
            (**(code **)(param_1 + 0x18))
                      ((long)(int)((iVar54 + (*(uint *)((long)pcVar53 + 0x5260) & 3) * 4) *
                                   (int)*(long *)((long)pcVar53 + 0x5250) + 0x90 + uVar33 * 2) +
                       *(long *)((long)pcVar53 + ((long)plVar20 * 7 + 0xc68) * 8),
                       *(long *)((long)pcVar53 + 0x5240),4);
            plVar20 = (long *)(**(code **)(param_1 + 0x18))
                                        ((long)(int)((uVar33 & 0xfffffffe) + 0x88 +
                                                    ((*(uint *)((long)pcVar53 + 0x5260) & 7) +
                                                    (iVar54 >> 1)) *
                                                    (int)*(long *)((long)pcVar53 + 0x5248)) +
                                         *(long *)((long)pcVar53 + ((long)plVar20 * 7 + 0xc69) * 8),
                                         *(long *)((long)pcVar53 + ((long)plVar20 * 7 + 0xc6a) * 8)
                                         - *(long *)((long)pcVar53 + ((long)plVar20 * 7 + 0xc69) * 8
                                                    ),2);
          }
          goto code_r0x001e6d71;
        }
        if (*(int *)((long)pcVar53 + 0x8c) == 2) {
          iVar11 = (int)*(long *)((long)pcVar53 + 0x5260);
          bVar56 = *(uint *)((long)pcVar53 + 0x68) ==
                   (uint)*(ushort *)
                          (*(long *)(param_1 + 0x7950) +
                          (long)(~(*(int *)(param_1 + 0x7bf4) <<
                                  (*(byte *)((long)pcVar53 + 0x5288) & 0x1f)) +
                                (int)*(long *)((long)pcVar53 + 0x5268)) * 2);
          if ((int)*(long *)((long)pcVar53 + 0x5210) != 0) {
code_r0x001e5b4e:
            puVar27 = (undefined8 *)((long)iVar11 * 0x60 + *(long *)((long)pcVar53 + 0x6ff0));
            lVar19 = -((long)((uVar32 << 0x20) + 0x200000000) >> 0x20);
            if (bVar56) {
              uVar12 = puVar27[-10];
              puVar27[-10] = *(undefined8 *)((long)uStack_d8 + -0xe + lVar19);
              *(undefined8 *)((long)uStack_d8 + -0xe + lVar19) = uVar12;
              uVar12 = puVar27[-9];
              puVar27[-9] = *(undefined8 *)((long)uStack_d8 + -6 + lVar19);
              *(undefined8 *)((long)uStack_d8 + -6 + lVar19) = uVar12;
            }
            uVar12 = *puVar27;
            *puVar27 = *(undefined8 *)((long)uStack_d8 + 2 + lVar19);
            *(undefined8 *)((long)uStack_d8 + 2 + lVar19) = uVar12;
            uVar12 = puVar27[1];
            puVar27[1] = *(undefined8 *)((long)uStack_d8 + 10 + lVar19);
            *(undefined8 *)((long)uStack_d8 + 10 + lVar19) = uVar12;
            uVar12 = puVar27[2];
            puVar27[2] = *(undefined8 *)((long)uStack_d8 + 0x12 + lVar19);
            *(undefined8 *)((long)uStack_d8 + 0x12 + lVar19) = uVar12;
            uVar12 = puVar27[3];
            puVar27[3] = *(undefined8 *)((long)uStack_d8 + 0x1a + lVar19);
            *(undefined8 *)((long)uStack_d8 + 0x1a + lVar19) = uVar12;
            lVar39 = (long)(int)*(long *)((long)pcVar53 + 0x5260) + 1;
            if ((int)lVar39 < *(int *)(param_1 + 0x7bf0)) {
              lVar39 = lVar39 * 0x60;
              uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6ff0) + lVar39);
              *(undefined8 *)(*(long *)((long)pcVar53 + 0x6ff0) + lVar39) =
                   *(undefined8 *)((long)uStack_d8 + 0x22 + lVar19);
              *(undefined8 *)((long)uStack_d8 + 0x22 + lVar19) = uVar12;
              lVar39 = (long)(int)*(long *)((long)pcVar53 + 0x5260) * 0x60;
              uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6ff0) + 0x68 + lVar39);
              *(undefined8 *)(*(long *)((long)pcVar53 + 0x6ff0) + 0x68 + lVar39) =
                   *(undefined8 *)((long)uStack_d8 + 0x2a + lVar19);
              *(undefined8 *)((long)uStack_d8 + 0x2a + lVar19) = uVar12;
            }
            lVar19 = -((lStack_38 << 0x20) + 0x200000000 >> 0x20);
            if (bVar56) {
              uVar12 = puVar27[-8];
              puVar27[-8] = *(undefined8 *)(pcStack_c8 + lVar19 + -0xe);
              *(undefined8 *)(pcStack_c8 + lVar19 + -0xe) = uVar12;
              uVar12 = puVar27[-7];
              puVar27[-7] = *(undefined8 *)(pcStack_c8 + lVar19 + -6);
              *(undefined8 *)(pcStack_c8 + lVar19 + -6) = uVar12;
              uVar12 = puVar27[-6];
              puVar27[-6] = *(undefined8 *)((long)pcStack_c0 + -0xe + lVar19);
              *(undefined8 *)((long)pcStack_c0 + -0xe + lVar19) = uVar12;
              uVar12 = puVar27[-5];
              puVar27[-5] = *(undefined8 *)((long)pcStack_c0 + -6 + lVar19);
              *(undefined8 *)((long)pcStack_c0 + -6 + lVar19) = uVar12;
            }
            uVar12 = puVar27[4];
            puVar27[4] = *(undefined8 *)(pcStack_c8 + lVar19 + 2);
            *(undefined8 *)(pcStack_c8 + lVar19 + 2) = uVar12;
            uVar12 = puVar27[5];
            puVar27[5] = *(undefined8 *)(pcStack_c8 + lVar19 + 10);
            *(undefined8 *)(pcStack_c8 + lVar19 + 10) = uVar12;
            uVar12 = puVar27[6];
            puVar27[6] = *(undefined8 *)((long)pcStack_c0 + 2 + lVar19);
            *(undefined8 *)((long)pcStack_c0 + 2 + lVar19) = uVar12;
            uVar12 = puVar27[7];
            puVar27[7] = *(undefined8 *)((long)pcStack_c0 + 10 + lVar19);
            *(undefined8 *)((long)pcStack_c0 + 10 + lVar19) = uVar12;
          }
        }
        else if (*(int *)((long)pcVar53 + 0x8c) != 0) {
          iVar11 = (int)*(long *)((long)pcVar53 + 0x5260);
          bVar56 = 0 < iVar11;
          if ((int)(uint)((int)*(long *)((long)pcVar53 + 0x5288) != 0) <
              *(int *)((long)pcVar53 + 0x5264)) goto code_r0x001e5b4e;
        }
        pcStack_78 = (code *)(lStack_38 << 0x20);
        lVar19 = (long)pcStack_78 >> 0x20;
        (**(code **)(param_1 + 0x76b0 + (long)(int)*(long *)((long)pcVar53 + 0x51c0) * 8))
                  (pcStack_c8,lVar19);
        (**(code **)(param_1 + 0x76b0 + (long)(int)*(long *)((long)pcVar53 + 0x51c0) * 8))
                  (pcStack_c0,lVar19);
        if ((uVar25 & 1) == 0) {
          lVar19 = *(long *)((long)pcVar53 + 0x78);
          (**(code **)(param_1 + 0x7708 + (long)*(int *)((long)pcVar53 + 0x51c4) * 8))
                    (uStack_d8,(long)iVar54);
          if ((char)*(long *)((long)pcVar53 + 0x7008) != '\0') {
            (**(code **)(param_1 + 0x108))
                      ((long *)((long)pcVar53 + 0x72e0),(long *)((long)pcVar53 + 0x7ee0),
                       *(undefined4 *)
                        (*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + (long)(int)lVar19 * 0x40
                        ));
          }
        }
        else if ((uVar25 & 0x1000000) == 0) {
          pcStack_d0 = *(code **)(param_1 + 200);
          lVar39 = (long)iVar54;
          lVar19 = 0;
          plVar20 = (long *)((long)pcVar53 + 0x72e0);
          auStack_b8._8_8_ = -lVar39;
          auStack_b8._0_8_ = *(undefined8 *)(param_1 + 0xd8);
          pcStack_a8 = (code *)(long)-((int)(((uint)(uVar32 >> 0x1f) & 1) + iVar54) >> 1);
          do {
            lVar52 = (long)*(int *)(pcStack_70 + lVar19 * 4) + (long)uStack_d8;
            bVar24 = scan8[lVar19];
            bVar1 = *(byte *)((long)pcVar53 + (ulong)bVar24 + 0x51c8);
            if ((bVar1 & 0xfb) == 3) {
              if ((short)(*(int *)((long)pcVar53 + 0x5234) << ((uint)lVar19 & 0x1f)) < 0) {
                ppcVar36 = (code **)(lVar52 + 8 + auStack_b8._8_8_);
              }
              else {
                ppcVar36 = &pcStack_48;
                pcStack_48 = (code *)((ulong)*(ushort *)(lVar52 + 6 + (long)pcStack_a8 * 2) *
                                     0x1000100010001);
              }
            }
            else {
              ppcVar36 = (code **)0x0;
            }
            (**(code **)(param_1 + 0x75d8 + (long)(char)bVar1 * 8))(lVar52,ppcVar36,lVar39);
            cVar9 = *(char *)((long)pcVar53 + (ulong)bVar24 + 0x7008);
            if (cVar9 != '\0') {
              if ((cVar9 != '\x01') || (pcVar37 = (code *)auStack_b8._0_8_, (int)*plVar20 == 0)) {
                pcVar37 = pcStack_d0;
              }
              (*pcVar37)(lVar52,plVar20,lVar39);
            }
            lVar19 = lVar19 + 1;
            plVar20 = plVar20 + 8;
          } while (lVar19 != 0x10);
        }
        else {
          lVar39 = (long)iVar54;
          pcStack_d0 = *(code **)(param_1 + 0xd0);
          lVar19 = (long)*(int *)(param_1 + 0x77b8) + (long)uStack_d8;
          cVar9 = *(char *)((long)pcVar53 + 0x7014);
          auStack_b8._0_8_ = *(undefined8 *)(param_1 + 0xe0);
          (**(code **)(param_1 + 0x7650 + (long)*(char *)((long)pcVar53 + 0x51d4) * 8))
                    (lVar19,*(uint *)((long)pcVar53 + 0x522c) & 0x8000,
                     *(uint *)((long)pcVar53 + 0x5234) & 0x4000,lVar39);
          if (cVar9 != '\0') {
            if ((cVar9 != '\x01') ||
               (pcVar37 = (code *)auStack_b8._0_8_, (int)*(long *)((long)pcVar53 + 0x72e0) == 0)) {
              pcVar37 = pcStack_d0;
            }
            (*pcVar37)(lVar19,(long *)((long)pcVar53 + 0x72e0),lVar39);
          }
          lVar19 = (long)*(int *)(param_1 + 0x77c8) + (long)uStack_d8;
          cVar9 = *(char *)((long)pcVar53 + 0x7016);
          (**(code **)(param_1 + 0x7650 + (long)*(char *)((long)pcVar53 + 0x51d6) * 8))
                    (lVar19,(*(uint *)((long)pcVar53 + 0x522c) & 0x800) << 4,
                     (*(uint *)((long)pcVar53 + 0x5234) & 0x400) << 4,lVar39);
          if (cVar9 != '\0') {
            if ((cVar9 == '\x01') && ((int)*(long *)((long)pcVar53 + 0x73e0) != 0)) {
              (*(code *)auStack_b8._0_8_)(lVar19,(long *)((long)pcVar53 + 0x73e0),lVar39);
            }
            else {
              (*pcStack_d0)(lVar19,(long *)((long)pcVar53 + 0x73e0),lVar39);
            }
          }
          lVar19 = (long)*(int *)(param_1 + 0x77d8) + (long)uStack_d8;
          cVar9 = *(char *)((long)pcVar53 + 0x7024);
          (**(code **)(param_1 + 0x7650 + (long)*(char *)((long)pcVar53 + 0x51e4) * 8))
                    (lVar19,(*(uint *)((long)pcVar53 + 0x522c) & 0x80) << 8,
                     (*(uint *)((long)pcVar53 + 0x5234) & 0x40) << 8,lVar39);
          if (cVar9 != '\0') {
            if ((cVar9 == '\x01') && ((int)*(long *)((long)pcVar53 + 0x74e0) != 0)) {
              (*(code *)auStack_b8._0_8_)(lVar19,(long *)((long)pcVar53 + 0x74e0),lVar39);
            }
            else {
              (*pcStack_d0)(lVar19,(long *)((long)pcVar53 + 0x74e0),lVar39);
            }
          }
          lVar19 = (long)*(int *)(param_1 + 0x77e8) + (long)uStack_d8;
          cVar9 = *(char *)((long)pcVar53 + 0x7026);
          (**(code **)(param_1 + 0x7650 + (long)*(char *)((long)pcVar53 + 0x51e6) * 8))
                    (lVar19,(*(uint *)((long)pcVar53 + 0x522c) & 8) << 0xc,
                     (*(uint *)((long)pcVar53 + 0x5234) & 4) << 0xc,lVar39);
          if (cVar9 != '\0') {
            if ((cVar9 == '\x01') && ((int)*(long *)((long)pcVar53 + 0x75e0) != 0)) {
              (*(code *)auStack_b8._0_8_)(lVar19,(long *)((long)pcVar53 + 0x75e0),lVar39);
            }
            else {
              (*pcStack_d0)(lVar19,(long *)((long)pcVar53 + 0x75e0),lVar39);
            }
          }
        }
        uVar33 = *(uint *)((long)pcVar53 + 0x8c);
        plVar20 = (long *)(ulong)uVar33;
        uVar25 = uStack_90._4_4_;
        iVar11 = uStack_80._4_4_;
        if (uVar33 != 0) {
          if (uVar33 == 2) {
            uVar2 = *(ushort *)
                     (*(long *)(param_1 + 0x7950) +
                     (long)(~(*(int *)(param_1 + 0x7bf4) <<
                             (*(byte *)((long)pcVar53 + 0x5288) & 0x1f)) +
                           (int)*(long *)((long)pcVar53 + 0x5268)) * 2);
            iVar54 = (int)*(long *)((long)pcVar53 + 0x5260);
            plVar20 = (long *)(ulong)CONCAT11((char)(uVar2 >> 8),
                                              *(uint *)((long)pcVar53 + 0x68) == (uint)uVar2);
            if ((int)*(long *)((long)pcVar53 + 0x5210) == 0) goto code_r0x001e6d71;
          }
          else {
            iVar54 = (int)*(long *)((long)pcVar53 + 0x5260);
            plVar20 = (long *)(ulong)CONCAT31((int3)(uVar33 >> 8),0 < iVar54);
            if (*(int *)((long)pcVar53 + 0x5264) <=
                (int)(uint)((int)*(long *)((long)pcVar53 + 0x5288) != 0)) goto code_r0x001e6d71;
          }
          puVar27 = (undefined8 *)((long)iVar54 * 0x60 + *(long *)((long)pcVar53 + 0x6ff0));
          lVar19 = -(((long)pcStack_50 << 0x20) + 0x200000000 >> 0x20);
          if ((char)plVar20 != '\0') {
            uVar12 = puVar27[-10];
            puVar27[-10] = *(undefined8 *)((long)uStack_d8 + -0xe + lVar19);
            *(undefined8 *)((long)uStack_d8 + -0xe + lVar19) = uVar12;
            uVar12 = puVar27[-9];
            puVar27[-9] = *(undefined8 *)((long)uStack_d8 + -6 + lVar19);
            *(undefined8 *)((long)uStack_d8 + -6 + lVar19) = uVar12;
          }
          uVar12 = puVar27[1];
          puVar38 = (undefined8 *)((long)uStack_d8 + 2 + lVar19);
          *puVar38 = *puVar27;
          puVar38[1] = uVar12;
          uVar12 = puVar27[2];
          puVar27[2] = *(undefined8 *)((long)uStack_d8 + 0x12 + lVar19);
          *(undefined8 *)((long)uStack_d8 + 0x12 + lVar19) = uVar12;
          uVar12 = puVar27[3];
          puVar27[3] = *(undefined8 *)((long)uStack_d8 + 0x1a + lVar19);
          *(undefined8 *)((long)uStack_d8 + 0x1a + lVar19) = uVar12;
          lVar39 = (long)(int)*(long *)((long)pcVar53 + 0x5260) + 1;
          if ((int)lVar39 < *(int *)(param_1 + 0x7bf0)) {
            lVar39 = lVar39 * 0x60;
            uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6ff0) + lVar39);
            *(undefined8 *)(*(long *)((long)pcVar53 + 0x6ff0) + lVar39) =
                 *(undefined8 *)((long)uStack_d8 + 0x22 + lVar19);
            *(undefined8 *)((long)uStack_d8 + 0x22 + lVar19) = uVar12;
            lVar39 = (long)(int)*(long *)((long)pcVar53 + 0x5260) * 0x60;
            uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6ff0) + 0x68 + lVar39);
            *(undefined8 *)(*(long *)((long)pcVar53 + 0x6ff0) + 0x68 + lVar39) =
                 *(undefined8 *)((long)uStack_d8 + 0x2a + lVar19);
            *(undefined8 *)((long)uStack_d8 + 0x2a + lVar19) = uVar12;
          }
          lVar19 = -((long)((long)pcStack_78 + 0x200000000U) >> 0x20);
          if ((char)plVar20 != '\0') {
            uVar12 = puVar27[-8];
            puVar27[-8] = *(undefined8 *)(pcStack_c8 + lVar19 + -0xe);
            *(undefined8 *)(pcStack_c8 + lVar19 + -0xe) = uVar12;
            uVar12 = puVar27[-7];
            puVar27[-7] = *(undefined8 *)(pcStack_c8 + lVar19 + -6);
            *(undefined8 *)(pcStack_c8 + lVar19 + -6) = uVar12;
            uVar12 = puVar27[-6];
            puVar27[-6] = *(undefined8 *)((long)pcStack_c0 + -0xe + lVar19);
            *(undefined8 *)((long)pcStack_c0 + -0xe + lVar19) = uVar12;
            uVar12 = puVar27[-5];
            puVar27[-5] = *(undefined8 *)((long)pcStack_c0 + -6 + lVar19);
            *(undefined8 *)((long)pcStack_c0 + -6 + lVar19) = uVar12;
          }
          uVar12 = puVar27[4];
          puVar27[4] = *(undefined8 *)(pcStack_c8 + lVar19 + 2);
          *(undefined8 *)(pcStack_c8 + lVar19 + 2) = uVar12;
          uVar12 = puVar27[5];
          puVar27[5] = *(undefined8 *)(pcStack_c8 + lVar19 + 10);
          *(undefined8 *)(pcStack_c8 + lVar19 + 10) = uVar12;
          uVar12 = puVar27[6];
          puVar27[6] = *(undefined8 *)((long)pcStack_c0 + 2 + lVar19);
          *(undefined8 *)((long)pcStack_c0 + 2 + lVar19) = uVar12;
          plVar20 = (long *)puVar27[7];
          puVar27[7] = *(undefined8 *)((long)pcStack_c0 + 10 + lVar19);
          *(long **)((long)pcStack_c0 + 10 + lVar19) = plVar20;
        }
code_r0x001e6d71:
        if ((uVar25 & 1) == 0) {
          if ((uVar25 & 2) == 0) {
            if ((*(byte *)((long)pcVar53 + 0x52a4) & 0xf) != 0) {
              if ((uVar25 & 0x1000000) == 0) {
                plVar20 = (long *)(**(code **)(param_1 + 0xe8))(uStack_d8,pcStack_70);
              }
              else {
                plVar20 = (long *)(**(code **)(param_1 + 0xf0))
                                            (uStack_d8,pcStack_70,(long *)((long)pcVar53 + 0x72e0),
                                             (long)(int)pcStack_50,(long *)((long)pcVar53 + 0x7008))
                ;
              }
            }
          }
          else {
            plVar20 = (long *)(**(code **)(param_1 + 0x100))
                                        (uStack_d8,pcStack_70,(long *)((long)pcVar53 + 0x72e0),
                                         (long)(int)pcStack_50,(long *)((long)pcVar53 + 0x7008));
          }
        }
        if ((*(byte *)((long)pcVar53 + 0x52a4) & 0x30) != 0) {
          pcStack_48 = pcStack_c8;
          lStack_40 = (long)pcStack_c0;
          iVar54 = *(int *)((long)pcVar53 + 0x7c);
          if (iVar11 == 2) {
            iVar54 = iVar54 + 3;
            iVar11 = (int)*(long *)((long)pcVar53 + 0x80) + 3;
            cVar9 = (char)*(long *)((long)pcVar53 + 0x7030);
          }
          else {
            iVar11 = (int)*(long *)((long)pcVar53 + 0x80);
            cVar9 = (char)*(long *)((long)pcVar53 + 0x7030);
          }
          if (cVar9 != '\0') {
            (**(code **)(param_1 + 0x110))
                      ((long *)((long)pcVar53 + 0x76e0),
                       *(undefined4 *)
                        (*(long *)((ulong)((uint)((uVar25 & 7) == 0) * 0x18) + 0x2a6f8 +
                                  *(long *)(param_1 + 0x8518)) + (long)iVar54 * 0x40));
          }
          if ((char)*(long *)((long)pcVar53 + 0x7058) != '\0') {
            (**(code **)(param_1 + 0x110))
                      ((long *)((long)pcVar53 + 0x7ae0),
                       *(undefined4 *)
                        (*(long *)((ulong)((uint)((uVar25 & 7) == 0) * 0x18) + 0x2a700 +
                                  *(long *)(param_1 + 0x8518)) + (long)iVar11 * 0x40));
          }
          plVar20 = (long *)(**(code **)(param_1 + 0xf8))
                                      (&pcStack_48,pcStack_70,(long *)((long)pcVar53 + 0x72e0),
                                       (long)(int)lStack_38,(long *)((long)pcVar53 + 0x7008));
        }
        return plVar20;
      }
      iVar11 = (int)*(long *)((long)pcVar53 + 0x5260);
      lVar39 = *(long *)((long)pcVar53 + 0x5268);
      plVar20 = *(long **)(param_1 + 0x6f58);
      apcStack_68[0] = (code *)(param_1 + 0x77b8);
      uVar25 = *(uint *)(*(long *)(param_1 + 0x6fc0) + (long)(int)lVar39 * 4);
      lVar52 = (0x10UL >> ((ulong)*(byte *)(param_1 + 0x7598) & 0x3f)) *
               (long)*(int *)((long)pcVar53 + 0x5264) * *(long *)((long)pcVar53 + 0x5248);
      uStack_80 = (code *)CONCAT44(uStack_80._4_4_,
                                   *(undefined4 *)(*(long *)(param_1 + 0x8520) + 0xc));
      lVar19 = *(long *)((long)pcVar53 + 0x5240);
      lVar55 = (long)iVar11 * 8;
      uStack_d8 = (code *)((lVar19 * *(int *)((long)pcVar53 + 0x5264) + (long)iVar11) * 0x10 +
                          *plVar20);
      pcVar37 = (code *)(plVar20[1] + lVar55 + lVar52);
      lVar52 = lVar55 + plVar20[2] + lVar52;
      (**(code **)(param_1 + 0x18))
                ((ulong)(iVar11 * 4 & 0xc) * lVar19 + 0x40 + (long)uStack_d8,lVar19,4);
      pcStack_d0 = pcVar37;
      pcStack_c8 = (code *)lVar52;
      (**(code **)(param_1 + 0x18))
                (pcVar37 + (ulong)(*(uint *)((long)pcVar53 + 0x5260) & 7) *
                           *(long *)((long)pcVar53 + 0x5248) + 0x40,lVar52 - (long)pcVar37,2);
      *(char *)(*(long *)(param_1 + 0x7968) + (long)(int)lVar39) =
           (char)*(long *)((long)pcVar53 + 0x58b8);
      pcStack_88 = *(code **)((long)pcVar53 + 0x5240);
      lStack_38 = *(long *)((long)pcVar53 + 0x5248);
      *(code **)((long)pcVar53 + 0x5250) = pcStack_88;
      *(long *)((long)pcVar53 + 0x5258) = lStack_38;
      uStack_80._4_4_ = uVar25;
      if ((uVar25 & 7) == 0) {
        lVar55 = param_1 + 0x170;
        lVar52 = param_1 + 0x2f0;
        lVar19 = param_1 + 0x20;
        lVar39 = param_1 + 0x40;
        uVar25 = *(uint *)(*(long *)(param_1 + 0x6fc0) +
                          (long)(int)*(long *)((long)pcVar53 + 0x5268) * 4);
        pcStack_70 = (code *)CONCAT44(pcStack_70._4_4_,uVar25);
        if ((uint)uStack_80 == 2) {
          if (((uVar25 & 0x3000) != 0) &&
             (lVar45 = (long)*(char *)((long)pcVar53 + 0x71cc), -1 < lVar45)) {
            auVar57 = vpsraw_avx(ZEXT416(*(uint *)((long)pcVar53 + 0x70b0)),2);
            auVar59._8_8_ = 0;
            auVar59._0_8_ = *(ulong *)((long)pcVar53 + 0x5260);
            auVar58 = vpslld_avx(auVar59,4);
            auVar57 = vpmovsxwd_avx(auVar57);
            auStack_b8._0_4_ = auVar58._0_4_ + auVar57._0_4_;
            auStack_b8._4_4_ = auVar58._4_4_ + auVar57._4_4_;
            auStack_b8._8_4_ = auVar58._8_4_ + auVar57._8_4_;
            auStack_b8._12_4_ = auVar58._12_4_ + auVar57._12_4_;
            (**(code **)(param_1 + 0x18))
                      ((long)(auStack_b8._0_4_ + _UNK_005b0550 +
                             (auStack_b8._4_4_ + _UNK_005b0554) * (int)pcStack_88) +
                       *(long *)((long)pcVar53 + (lVar45 * 7 + 0xb18) * 8),pcStack_88,4);
            uVar25 = (uint)pcStack_70;
            (**(code **)(param_1 + 0x18))
                      ((long)(int)((auStack_b8._0_4_ + 8 >> 1) + 0x40 +
                                  ((*(uint *)((long)pcVar53 + 0x5260) & 7) + (auStack_b8._4_4_ >> 1)
                                  ) * (int)*(long *)((long)pcVar53 + 0x5248)) +
                       *(long *)((long)pcVar53 + (lVar45 * 7 + 0xb19) * 8),
                       *(long *)((long)pcVar53 + (lVar45 * 7 + 0xb1a) * 8) -
                       *(long *)((long)pcVar53 + (lVar45 * 7 + 0xb19) * 8),2);
          }
          pcVar46 = pcStack_c8;
          pcVar37 = pcStack_d0;
          lVar45 = (long)uStack_d8;
          if ((uVar25 & 8) == 0) {
            if ((uVar25 & 0x10) == 0) {
              if ((uVar25 & 0x20) == 0) {
                lVar19 = 0x72d8;
                lVar39 = -0x10;
                do {
                  uVar2 = *(ushort *)((long)pcVar53 + lVar19);
                  uVar44 = (uint)uVar2;
                  uVar32 = lVar39 + 0x10;
                  uVar25 = (int)lVar19 - 0x72d8;
                  uVar33 = (uint)uVar32 & 4;
                  pcVar37 = (code *)(ulong)uVar33;
                  pcVar46 = (code *)(ulong)(uVar25 & 4);
                  if ((uVar2 & 8) == 0) {
                    iVar11 = (int)lVar39;
                    uStack_98 = pcVar46;
                    if ((uVar2 & 0x10) == 0) {
                      if ((uVar2 & 0x20) == 0) {
                        uVar25 = uVar44 & 0x4000;
                        uStack_90 = (code *)(ulong)(uVar44 & 0x1000);
                        pcStack_a8 = (code *)(param_1 + 0x50);
                        auStack_a0 = (undefined1  [8])(param_1 + 0x30);
                        pcStack_c0 = (code *)(param_1 + 0x3f0);
                        auStack_b8._0_8_ = param_1 + 0x270;
                        pcStack_78 = pcVar37;
                        mc_part_422_simple_8
                                  (param_1,pcVar53,uVar32,1,4,0,uStack_d8,pcStack_d0,pcStack_c8,
                                   pcVar37,pcVar46,param_1 + 0x270,*(undefined8 *)(param_1 + 0x140),
                                   pcStack_c0,*(undefined8 *)(param_1 + 0x160),auStack_a0,pcStack_a8
                                   ,uStack_90,uVar25);
                        pcVar46 = uStack_98;
                        pcVar37 = pcStack_c8;
                        apcStack_68[1] = (code *)(ulong)(uVar33 | 2);
                        mc_part_422_simple_8
                                  (param_1,pcVar53,iVar11 + 0x11,1,4,0,uStack_d8,pcStack_d0,
                                   pcStack_c8,apcStack_68[1],uStack_98,auStack_b8._0_8_,
                                   *(undefined8 *)(param_1 + 0x140),pcStack_c0,
                                   *(undefined8 *)(param_1 + 0x160),auStack_a0,pcStack_a8,uStack_90,
                                   uVar25);
                        pcVar62 = pcStack_d0;
                        lVar55 = (long)uStack_d8;
                        uStack_98 = (code *)(ulong)((uint)pcVar46 | 2);
                        mc_part_422_simple_8
                                  (param_1,pcVar53,iVar11 + 0x12,1,4,0,uStack_d8,pcStack_d0,pcVar37,
                                   pcStack_78,uStack_98,auStack_b8._0_8_,
                                   *(undefined8 *)(param_1 + 0x140),pcStack_c0,
                                   *(undefined8 *)(param_1 + 0x160),auStack_a0,pcStack_a8,uStack_90,
                                   uVar25);
                        uVar32 = (ulong)(iVar11 + 0x13);
                        uVar42 = 1;
                        uVar66 = 4;
                        iVar11 = 0;
                        uVar12 = *(undefined8 *)(param_1 + 0x160);
                        uVar41 = *(undefined8 *)(param_1 + 0x140);
                        pcVar37 = apcStack_68[1];
                        pcVar46 = uStack_98;
                        lVar52 = auStack_b8._0_8_;
                        pcVar16 = pcStack_c0;
                        auVar22 = auStack_a0;
                        pcVar49 = pcStack_a8;
                        pcVar13 = uStack_90;
                      }
                      else {
                        uStack_90 = (code *)(ulong)(uVar44 & 0x1000);
                        pcStack_a8 = (code *)(param_1 + 0x50);
                        auStack_a0 = (undefined1  [8])(param_1 + 0x30);
                        pcStack_c0 = (code *)(param_1 + 0x3f0);
                        auStack_b8._0_8_ = param_1 + 0x270;
                        mc_part_422_simple_8
                                  (param_1,pcVar53,uVar32,0,8,
                                   (int)*(long *)((long)pcVar53 + 0x5250) << 2,uStack_d8,pcStack_d0,
                                   pcStack_c8,pcVar37,pcVar46,param_1 + 0x270,
                                   *(undefined8 *)(param_1 + 0x140),pcStack_c0,
                                   *(undefined8 *)(param_1 + 0x160),auStack_a0,pcStack_a8,uStack_90,
                                   uVar44 & 0x4000);
                        uVar32 = (ulong)(iVar11 + 0x11);
                        pcVar37 = (code *)(ulong)(uVar33 | 2);
                        iVar11 = (int)*(long *)((long)pcVar53 + 0x5250) << 2;
                        uVar42 = 0;
                        uVar66 = 8;
                        uVar12 = *(undefined8 *)(param_1 + 0x160);
                        uVar41 = *(undefined8 *)(param_1 + 0x140);
                        lVar55 = (long)uStack_d8;
                        pcVar62 = pcStack_d0;
                        pcVar46 = uStack_98;
                        lVar52 = auStack_b8._0_8_;
                        pcVar16 = pcStack_c0;
                        auVar22 = auStack_a0;
                        pcVar49 = pcStack_a8;
                        pcVar13 = uStack_90;
                      }
                    }
                    else {
                      pcVar13 = (code *)(ulong)(uVar44 & 0x1000);
                      _uStack_58 = (code *)(param_1 + 0x48);
                      pcStack_50 = (code *)(param_1 + 0x28);
                      pcStack_c0 = (code *)(param_1 + 0x3f0);
                      auStack_b8._0_8_ = param_1 + 0x270;
                      pcStack_78 = pcVar37;
                      mc_part_422_simple_8
                                (param_1,pcVar53,uVar32,0,4,4,uStack_d8,pcStack_d0,pcStack_c8,
                                 pcVar37,pcVar46,param_1 + 0x270,*(undefined8 *)(param_1 + 0x138),
                                 pcStack_c0,*(undefined8 *)(param_1 + 0x158),pcStack_50,_uStack_58,
                                 pcVar13,uVar44 & 0x4000);
                      uVar32 = (ulong)(iVar11 + 0x12);
                      pcVar46 = (code *)(ulong)(uVar25 | 2);
                      uVar42 = 0;
                      uVar66 = 4;
                      iVar11 = 4;
                      uVar12 = *(undefined8 *)(param_1 + 0x158);
                      uVar41 = *(undefined8 *)(param_1 + 0x138);
                      lVar55 = (long)uStack_d8;
                      pcVar62 = pcStack_d0;
                      pcVar37 = pcStack_78;
                      lVar52 = auStack_b8._0_8_;
                      pcVar16 = pcStack_c0;
                      auVar22 = (undefined1  [8])pcStack_50;
                      pcVar49 = _uStack_58;
                    }
                  }
                  else {
                    pcVar13 = (code *)(ulong)(uVar44 & 0x1000);
                    uVar42 = 1;
                    uVar66 = 8;
                    iVar11 = 0;
                    pcVar49 = (code *)(param_1 + 0x48);
                    auVar22 = (undefined1  [8])(param_1 + 0x28);
                    uVar12 = *(undefined8 *)(param_1 + 0x158);
                    pcVar16 = (code *)(param_1 + 0x370);
                    uVar41 = *(undefined8 *)(param_1 + 0x138);
                    lVar52 = param_1 + 0x1f0;
                    lVar55 = (long)uStack_d8;
                    pcVar62 = pcStack_d0;
                  }
                  plVar20 = (long *)mc_part_422_simple_8
                                              (param_1,pcVar53,uVar32,uVar42,uVar66,iVar11,lVar55,
                                               pcVar62,pcStack_c8,pcVar37,pcVar46,lVar52,uVar41,
                                               pcVar16,uVar12,auVar22,pcVar49,pcVar13,
                                               uVar44 & 0x4000);
                  lVar19 = lVar19 + 2;
                  lVar39 = lVar39 + 4;
                } while (lVar39 != 0);
                goto code_r0x001e878c;
              }
              lVar39 = param_1 + 0x48;
              mc_part_422_simple_8
                        (param_1,pcVar53,0,0,0x10,(int)*(long *)((long)pcVar53 + 0x5250) << 3,
                         uStack_d8,pcStack_d0,pcStack_c8,0,0,param_1 + 0x1f0,
                         *(undefined8 *)(param_1 + 0x138),param_1 + 0x370,
                         *(undefined8 *)(param_1 + 0x158),param_1 + 0x28,lVar39,uVar25 & 0x1000,
                         uVar25 & 0x4000);
              uVar44 = uVar25 & 0x8000;
              uVar33 = uVar25 & 0x2000;
              iVar11 = (int)*(long *)((long)pcVar53 + 0x5250) << 3;
              uVar66 = 4;
              uVar42 = 0;
              uVar67 = 0x10;
              uVar12 = *(undefined8 *)(param_1 + 0x158);
              lVar52 = param_1 + 0x370;
              uVar41 = *(undefined8 *)(param_1 + 0x138);
              lVar55 = param_1 + 0x1f0;
              uVar65 = 0;
              uVar64 = 4;
              lVar19 = param_1 + 0x28;
            }
            else {
              auStack_b8._0_8_ = lVar19;
              mc_part_422_simple_8
                        (param_1,pcVar53,0,0,8,8,uStack_d8,pcStack_d0,pcStack_c8,0,0,param_1 + 0x1f0
                         ,*(undefined8 *)(param_1 + 0x130),param_1 + 0x370,
                         *(undefined8 *)(param_1 + 0x150),lVar19,lVar39,uVar25 & 0x1000,
                         uVar25 & 0x4000);
              uVar33 = uVar25 & 0x2000;
              uVar44 = uVar25 & 0x8000;
              uVar66 = 8;
              uVar42 = 0;
              uVar67 = 8;
              iVar11 = 8;
              uVar12 = *(undefined8 *)(param_1 + 0x150);
              lVar52 = param_1 + 0x370;
              uVar41 = *(undefined8 *)(param_1 + 0x130);
              lVar55 = param_1 + 0x1f0;
              uVar65 = 4;
              uVar64 = 0;
              lVar19 = auStack_b8._0_8_;
            }
          }
          else {
            uVar33 = uVar25 & 0x1000;
            uVar44 = uVar25 & 0x4000;
            uVar66 = 0;
            uVar42 = 1;
            uVar67 = 0x10;
            iVar11 = 0;
            uVar12 = *(undefined8 *)(param_1 + 0x150);
            uVar41 = *(undefined8 *)(param_1 + 0x130);
            uVar65 = 0;
            uVar64 = 0;
          }
          plVar20 = (long *)mc_part_422_simple_8
                                      (param_1,pcVar53,uVar66,uVar42,uVar67,iVar11,lVar45,pcVar37,
                                       pcVar46,uVar64,uVar65,lVar55,uVar41,lVar52,uVar12,lVar19,
                                       lVar39,uVar33,uVar44);
        }
        else {
          if (((uVar25 & 0x3000) != 0) &&
             (lVar45 = (long)*(char *)((long)pcVar53 + 0x71cc), -1 < lVar45)) {
            auVar57 = vpsraw_avx(ZEXT416(*(uint *)((long)pcVar53 + 0x70b0)),2);
            auVar58._8_8_ = 0;
            auVar58._0_8_ = *(ulong *)((long)pcVar53 + 0x5260);
            auVar58 = vpslld_avx(auVar58,4);
            auVar57 = vpmovsxwd_avx(auVar57);
            auStack_b8._0_4_ = auVar58._0_4_ + auVar57._0_4_;
            auStack_b8._4_4_ = auVar58._4_4_ + auVar57._4_4_;
            auStack_b8._8_4_ = auVar58._8_4_ + auVar57._8_4_;
            auStack_b8._12_4_ = auVar58._12_4_ + auVar57._12_4_;
            (**(code **)(param_1 + 0x18))
                      ((long)(auStack_b8._0_4_ + _UNK_005b0550 +
                             (auStack_b8._4_4_ + _UNK_005b0554) * (int)pcStack_88) +
                       *(long *)((long)pcVar53 + (lVar45 * 7 + 0xb18) * 8),pcStack_88,4);
            uVar25 = (uint)pcStack_70;
            (**(code **)(param_1 + 0x18))
                      ((long)(int)((auStack_b8._0_4_ + 8 >> 1) + 0x40 +
                                  ((*(uint *)((long)pcVar53 + 0x5260) & 7) + (auStack_b8._4_4_ >> 1)
                                  ) * (int)*(long *)((long)pcVar53 + 0x5248)) +
                       *(long *)((long)pcVar53 + (lVar45 * 7 + 0xb19) * 8),
                       *(long *)((long)pcVar53 + (lVar45 * 7 + 0xb1a) * 8) -
                       *(long *)((long)pcVar53 + (lVar45 * 7 + 0xb19) * 8),2);
          }
          pcVar46 = pcStack_c8;
          pcVar37 = pcStack_d0;
          lVar45 = (long)uStack_d8;
          if ((uVar25 & 8) == 0) {
            if ((uVar25 & 0x10) == 0) {
              if ((uVar25 & 0x20) == 0) {
                lVar19 = 0x72d8;
                lVar39 = -0x10;
                do {
                  uVar2 = *(ushort *)((long)pcVar53 + lVar19);
                  uVar44 = (uint)uVar2;
                  uVar32 = lVar39 + 0x10;
                  uVar25 = (int)lVar19 - 0x72d8;
                  uVar33 = (uint)uVar32 & 4;
                  pcVar37 = (code *)(ulong)uVar33;
                  pcVar46 = (code *)(ulong)(uVar25 & 4);
                  if ((uVar2 & 8) == 0) {
                    iVar11 = (int)lVar39;
                    uStack_98 = pcVar46;
                    if ((uVar2 & 0x10) == 0) {
                      if ((uVar2 & 0x20) == 0) {
                        uVar25 = uVar44 & 0x4000;
                        uStack_90 = (code *)(ulong)(uVar44 & 0x1000);
                        pcStack_a8 = (code *)(param_1 + 0x50);
                        auStack_a0 = (undefined1  [8])(param_1 + 0x30);
                        pcStack_c0 = (code *)(param_1 + 0x3f0);
                        auStack_b8._0_8_ = param_1 + 0x270;
                        pcStack_78 = pcVar37;
                        mc_part_420_simple_8
                                  (param_1,pcVar53,uVar32,1,4,0,uStack_d8,pcStack_d0,pcStack_c8,
                                   pcVar37,pcVar46,param_1 + 0x270,*(undefined8 *)(param_1 + 0x140),
                                   pcStack_c0,*(undefined8 *)(param_1 + 0x160),auStack_a0,pcStack_a8
                                   ,uStack_90,uVar25);
                        pcVar46 = uStack_98;
                        pcVar37 = pcStack_c8;
                        apcStack_68[1] = (code *)(ulong)(uVar33 | 2);
                        mc_part_420_simple_8
                                  (param_1,pcVar53,iVar11 + 0x11,1,4,0,uStack_d8,pcStack_d0,
                                   pcStack_c8,apcStack_68[1],uStack_98,auStack_b8._0_8_,
                                   *(undefined8 *)(param_1 + 0x140),pcStack_c0,
                                   *(undefined8 *)(param_1 + 0x160),auStack_a0,pcStack_a8,uStack_90,
                                   uVar25);
                        pcVar62 = pcStack_d0;
                        lVar55 = (long)uStack_d8;
                        uStack_98 = (code *)(ulong)((uint)pcVar46 | 2);
                        mc_part_420_simple_8
                                  (param_1,pcVar53,iVar11 + 0x12,1,4,0,uStack_d8,pcStack_d0,pcVar37,
                                   pcStack_78,uStack_98,auStack_b8._0_8_,
                                   *(undefined8 *)(param_1 + 0x140),pcStack_c0,
                                   *(undefined8 *)(param_1 + 0x160),auStack_a0,pcStack_a8,uStack_90,
                                   uVar25);
                        uVar32 = (ulong)(iVar11 + 0x13);
                        uVar42 = 1;
                        uVar66 = 4;
                        iVar11 = 0;
                        uVar12 = *(undefined8 *)(param_1 + 0x160);
                        uVar41 = *(undefined8 *)(param_1 + 0x140);
                        pcVar37 = apcStack_68[1];
                        pcVar46 = uStack_98;
                        lVar52 = auStack_b8._0_8_;
                        pcVar16 = pcStack_c0;
                        auVar22 = auStack_a0;
                        pcVar49 = pcStack_a8;
                        pcVar13 = uStack_90;
                      }
                      else {
                        uStack_90 = (code *)(ulong)(uVar44 & 0x1000);
                        pcStack_a8 = (code *)(param_1 + 0x50);
                        auStack_a0 = (undefined1  [8])(param_1 + 0x30);
                        pcStack_c0 = (code *)(param_1 + 0x3f0);
                        auStack_b8._0_8_ = param_1 + 0x270;
                        mc_part_420_simple_8
                                  (param_1,pcVar53,uVar32,0,8,
                                   (int)*(long *)((long)pcVar53 + 0x5250) << 2,uStack_d8,pcStack_d0,
                                   pcStack_c8,pcVar37,pcVar46,param_1 + 0x270,
                                   *(undefined8 *)(param_1 + 0x140),pcStack_c0,
                                   *(undefined8 *)(param_1 + 0x160),auStack_a0,pcStack_a8,uStack_90,
                                   uVar44 & 0x4000);
                        uVar32 = (ulong)(iVar11 + 0x11);
                        pcVar37 = (code *)(ulong)(uVar33 | 2);
                        iVar11 = (int)*(long *)((long)pcVar53 + 0x5250) << 2;
                        uVar42 = 0;
                        uVar66 = 8;
                        uVar12 = *(undefined8 *)(param_1 + 0x160);
                        uVar41 = *(undefined8 *)(param_1 + 0x140);
                        lVar55 = (long)uStack_d8;
                        pcVar62 = pcStack_d0;
                        pcVar46 = uStack_98;
                        lVar52 = auStack_b8._0_8_;
                        pcVar16 = pcStack_c0;
                        auVar22 = auStack_a0;
                        pcVar49 = pcStack_a8;
                        pcVar13 = uStack_90;
                      }
                    }
                    else {
                      pcVar13 = (code *)(ulong)(uVar44 & 0x1000);
                      _uStack_58 = (code *)(param_1 + 0x48);
                      pcStack_50 = (code *)(param_1 + 0x28);
                      pcStack_c0 = (code *)(param_1 + 0x3f0);
                      auStack_b8._0_8_ = param_1 + 0x270;
                      pcStack_78 = pcVar37;
                      mc_part_420_simple_8
                                (param_1,pcVar53,uVar32,0,4,4,uStack_d8,pcStack_d0,pcStack_c8,
                                 pcVar37,pcVar46,param_1 + 0x270,*(undefined8 *)(param_1 + 0x138),
                                 pcStack_c0,*(undefined8 *)(param_1 + 0x158),pcStack_50,_uStack_58,
                                 pcVar13,uVar44 & 0x4000);
                      uVar32 = (ulong)(iVar11 + 0x12);
                      pcVar46 = (code *)(ulong)(uVar25 | 2);
                      uVar42 = 0;
                      uVar66 = 4;
                      iVar11 = 4;
                      uVar12 = *(undefined8 *)(param_1 + 0x158);
                      uVar41 = *(undefined8 *)(param_1 + 0x138);
                      lVar55 = (long)uStack_d8;
                      pcVar62 = pcStack_d0;
                      pcVar37 = pcStack_78;
                      lVar52 = auStack_b8._0_8_;
                      pcVar16 = pcStack_c0;
                      auVar22 = (undefined1  [8])pcStack_50;
                      pcVar49 = _uStack_58;
                    }
                  }
                  else {
                    pcVar13 = (code *)(ulong)(uVar44 & 0x1000);
                    uVar42 = 1;
                    uVar66 = 8;
                    iVar11 = 0;
                    pcVar49 = (code *)(param_1 + 0x48);
                    auVar22 = (undefined1  [8])(param_1 + 0x28);
                    uVar12 = *(undefined8 *)(param_1 + 0x158);
                    pcVar16 = (code *)(param_1 + 0x370);
                    uVar41 = *(undefined8 *)(param_1 + 0x138);
                    lVar52 = param_1 + 0x1f0;
                    lVar55 = (long)uStack_d8;
                    pcVar62 = pcStack_d0;
                  }
                  plVar20 = (long *)mc_part_420_simple_8
                                              (param_1,pcVar53,uVar32,uVar42,uVar66,iVar11,lVar55,
                                               pcVar62,pcStack_c8,pcVar37,pcVar46,lVar52,uVar41,
                                               pcVar16,uVar12,auVar22,pcVar49,pcVar13,
                                               uVar44 & 0x4000);
                  lVar19 = lVar19 + 2;
                  lVar39 = lVar39 + 4;
                } while (lVar39 != 0);
              }
              else {
                mc_part_420_simple_8
                          (param_1,pcVar53,0,0,0x10,(int)*(long *)((long)pcVar53 + 0x5250) << 3,
                           uStack_d8,pcStack_d0,pcStack_c8,0,0,param_1 + 0x1f0,
                           *(undefined8 *)(param_1 + 0x138),param_1 + 0x370,
                           *(undefined8 *)(param_1 + 0x158),param_1 + 0x28,param_1 + 0x48,
                           uVar25 & 0x1000,uVar25 & 0x4000);
                plVar20 = (long *)mc_part_420_simple_8
                                            (param_1,pcVar53,4,0,0x10,
                                             (int)*(long *)((long)pcVar53 + 0x5250) << 3,lVar45,
                                             pcVar37,pcVar46,4,0,param_1 + 0x1f0,
                                             *(undefined8 *)(param_1 + 0x138),param_1 + 0x370,
                                             *(undefined8 *)(param_1 + 0x158),param_1 + 0x28,
                                             param_1 + 0x48,uVar25 & 0x2000,uVar25 & 0x8000);
              }
            }
            else {
              auStack_b8._0_8_ = lVar19;
              mc_part_420_simple_8
                        (param_1,pcVar53,0,0,8,8,uStack_d8,pcStack_d0,pcStack_c8,0,0,param_1 + 0x1f0
                         ,*(undefined8 *)(param_1 + 0x130),param_1 + 0x370,
                         *(undefined8 *)(param_1 + 0x150),lVar19,lVar39,uVar25 & 0x1000,
                         uVar25 & 0x4000);
              plVar20 = (long *)mc_part_420_simple_8
                                          (param_1,pcVar53,8,0,8,8,lVar45,pcVar37,pcVar46,0,4,
                                           param_1 + 0x1f0,*(undefined8 *)(param_1 + 0x130),
                                           param_1 + 0x370,*(undefined8 *)(param_1 + 0x150),
                                           auStack_b8._0_8_,lVar39,uVar25 & 0x2000,uVar25 & 0x8000);
            }
          }
          else {
            plVar20 = (long *)mc_part_420_simple_8
                                        (param_1,pcVar53,0,1,0x10,0,uStack_d8,pcStack_d0,pcStack_c8,
                                         0,0,lVar55,*(undefined8 *)(param_1 + 0x130),lVar52,
                                         *(undefined8 *)(param_1 + 0x150),lVar19,lVar39,
                                         uVar25 & 0x1000,uVar25 & 0x4000);
          }
        }
code_r0x001e878c:
        uVar25 = uStack_80._4_4_;
        iVar11 = (uint)uStack_80;
        lVar19 = param_1;
        if ((((ulong)pcStack_70 & 0xc000) != 0) &&
           (plVar20 = (long *)(long)*(char *)((long)pcVar53 + 0x71f4), lVar19 = param_1,
           -1 < (long)plVar20)) {
          auVar57 = vpsraw_avx(*(undefined1 (*) [16])((long)pcVar53 + 0x7150),2);
          auVar60._8_8_ = 0;
          auVar60._0_8_ = *(ulong *)((long)pcVar53 + 0x5260);
          auVar58 = vpslld_avx(auVar60,4);
          auVar57 = vpmovsxwd_avx(auVar57);
          auStack_b8._0_4_ = auVar58._0_4_ + auVar57._0_4_;
          auStack_b8._4_4_ = auVar58._4_4_ + auVar57._4_4_;
          auStack_b8._8_4_ = auVar58._8_4_ + auVar57._8_4_;
          auStack_b8._12_4_ = auVar58._12_4_ + auVar57._12_4_;
          (**(code **)(param_1 + 0x18))
                    ((long)(auStack_b8._0_4_ + _UNK_005b0550 +
                           (auStack_b8._4_4_ + _UNK_005b0554) *
                           (int)*(long *)((long)pcVar53 + 0x5250)) +
                     *(long *)((long)pcVar53 + ((long)plVar20 * 7 + 0xc68) * 8),
                     *(long *)((long)pcVar53 + 0x5240),4);
          plVar20 = (long *)(**(code **)(param_1 + 0x18))
                                      ((long)(int)((auStack_b8._0_4_ + 8 >> 1) + 0x40 +
                                                  ((*(uint *)((long)pcVar53 + 0x5260) & 7) +
                                                  (auStack_b8._4_4_ >> 1)) *
                                                  (int)*(long *)((long)pcVar53 + 0x5248)) +
                                       *(long *)((long)pcVar53 + ((long)plVar20 * 7 + 0xc69) * 8),
                                       *(long *)((long)pcVar53 + ((long)plVar20 * 7 + 0xc6a) * 8) -
                                       *(long *)((long)pcVar53 + ((long)plVar20 * 7 + 0xc69) * 8),2)
          ;
          lVar19 = param_1;
        }
        goto code_r0x001e8899;
      }
      if (*(int *)((long)pcVar53 + 0x8c) == 2) {
        iVar11 = (int)*(long *)((long)pcVar53 + 0x5260);
        bVar56 = *(uint *)((long)pcVar53 + 0x68) ==
                 (uint)*(ushort *)
                        (*(long *)(param_1 + 0x7950) +
                        (long)(~(*(int *)(param_1 + 0x7bf4) <<
                                (*(byte *)((long)pcVar53 + 0x5288) & 0x1f)) +
                              (int)*(long *)((long)pcVar53 + 0x5268)) * 2);
        if ((int)*(long *)((long)pcVar53 + 0x5210) != 0) {
code_r0x001e77cd:
          puVar27 = (undefined8 *)((long)iVar11 * 0x60 + *(long *)((long)pcVar53 + 0x6ff0));
          lVar19 = -(((long)pcStack_88 << 0x20) + 0x100000000 >> 0x20);
          if (bVar56) {
            uVar12 = puVar27[-0xb];
            puVar27[-0xb] = *(undefined8 *)((long)uStack_d8 + -7 + lVar19);
            *(undefined8 *)((long)uStack_d8 + -7 + lVar19) = uVar12;
          }
          uVar12 = *puVar27;
          *puVar27 = *(undefined8 *)((long)uStack_d8 + 1 + lVar19);
          *(undefined8 *)((long)uStack_d8 + 1 + lVar19) = uVar12;
          uVar12 = puVar27[1];
          puVar27[1] = *(undefined8 *)((long)uStack_d8 + 9 + lVar19);
          *(undefined8 *)((long)uStack_d8 + 9 + lVar19) = uVar12;
          lVar39 = (long)(int)*(long *)((long)pcVar53 + 0x5260) + 1;
          if ((int)lVar39 < *(int *)(param_1 + 0x7bf0)) {
            lVar39 = lVar39 * 0x60;
            uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6ff0) + lVar39);
            *(undefined8 *)(*(long *)((long)pcVar53 + 0x6ff0) + lVar39) =
                 *(undefined8 *)((long)uStack_d8 + 0x11 + lVar19);
            *(undefined8 *)((long)uStack_d8 + 0x11 + lVar19) = uVar12;
          }
          lVar19 = -((lStack_38 << 0x20) + 0x100000000 >> 0x20);
          if (bVar56) {
            uVar12 = puVar27[-10];
            puVar27[-10] = *(undefined8 *)(pcStack_d0 + lVar19 + -7);
            *(undefined8 *)(pcStack_d0 + lVar19 + -7) = uVar12;
            uVar12 = puVar27[-9];
            puVar27[-9] = *(undefined8 *)((long)pcStack_c8 + -7 + lVar19);
            *(undefined8 *)((long)pcStack_c8 + -7 + lVar19) = uVar12;
          }
          uVar12 = puVar27[2];
          puVar27[2] = *(undefined8 *)(pcStack_d0 + lVar19 + 1);
          *(undefined8 *)(pcStack_d0 + lVar19 + 1) = uVar12;
          uVar12 = puVar27[3];
          puVar27[3] = *(undefined8 *)((long)pcStack_c8 + 1 + lVar19);
          *(undefined8 *)((long)pcStack_c8 + 1 + lVar19) = uVar12;
        }
      }
      else if (*(int *)((long)pcVar53 + 0x8c) != 0) {
        iVar11 = (int)*(long *)((long)pcVar53 + 0x5260);
        bVar56 = 0 < iVar11;
        if ((int)(uint)((int)*(long *)((long)pcVar53 + 0x5288) != 0) <
            *(int *)((long)pcVar53 + 0x5264)) goto code_r0x001e77cd;
      }
      pcStack_70 = (code *)(lStack_38 << 0x20);
      lVar19 = (long)pcStack_70 >> 0x20;
      (**(code **)(param_1 + 0x76b0 + (long)(int)*(long *)((long)pcVar53 + 0x51c0) * 8))
                (pcStack_d0,lVar19);
      (**(code **)(param_1 + 0x76b0 + (long)(int)*(long *)((long)pcVar53 + 0x51c0) * 8))
                (pcStack_c8,lVar19);
      auStack_b8._0_8_ = param_1;
      if ((uStack_80._4_4_ & 1) == 0) {
        lVar19 = *(long *)((long)pcVar53 + 0x78);
        (**(code **)(param_1 + 0x7708 + (long)*(int *)((long)pcVar53 + 0x51c4) * 8))
                  (uStack_d8,(long)(int)pcStack_88);
        if ((char)*(long *)((long)pcVar53 + 0x7008) != '\0') {
          (**(code **)(auStack_b8._0_8_ + 0x108))
                    ((long *)((long)pcVar53 + 0x72e0),(long *)((long)pcVar53 + 0x7ee0),
                     *(undefined4 *)
                      (*(long *)(*(long *)(auStack_b8._0_8_ + 0x8518) + 0x2a6f0) +
                      (long)(int)lVar19 * 0x40));
        }
      }
      else if ((uStack_80._4_4_ & 0x1000000) == 0) {
        lVar39 = (long)(int)pcStack_88;
        pcStack_c0 = *(code **)(param_1 + 200);
        auStack_a0 = *(undefined1 (*) [8])(param_1 + 0xd8);
        lVar19 = 0;
        plVar20 = (long *)((long)pcVar53 + 0x72e0);
        uStack_98 = (code *)-lVar39;
        pcStack_a8 = (code *)(long)(3 - (int)pcStack_88);
        do {
          bVar24 = scan8[lVar19];
          bVar1 = *(byte *)((long)pcVar53 + (ulong)bVar24 + 0x51c8);
          lVar52 = (long)*(int *)(apcStack_68[0] + lVar19 * 4) + (long)uStack_d8;
          if ((bVar1 & 0xfb) == 3) {
            if ((short)(*(int *)((long)pcVar53 + 0x5234) << ((uint)lVar19 & 0x1f)) < 0) {
              ppcVar36 = (code **)(uStack_98 + lVar52 + 4);
            }
            else {
              ppcVar36 = &pcStack_48;
              pcStack_48 = (code *)CONCAT44(pcStack_48._4_4_,
                                            (uint)(byte)pcStack_a8[lVar52] * 0x1010101);
            }
          }
          else {
            ppcVar36 = (code **)0x0;
          }
          (**(code **)(auStack_b8._0_8_ + 0x75d8 + (long)(char)bVar1 * 8))(lVar52,ppcVar36,lVar39);
          cVar9 = *(char *)((long)pcVar53 + (ulong)bVar24 + 0x7008);
          if (cVar9 != '\0') {
            if ((cVar9 == '\x01') && ((short)*plVar20 != 0)) {
              (*(code *)auStack_a0)(lVar52,plVar20,lVar39);
            }
            else {
              (*pcStack_c0)(lVar52,plVar20,lVar39);
            }
          }
          lVar19 = lVar19 + 1;
          plVar20 = plVar20 + 4;
        } while (lVar19 != 0x10);
      }
      else {
        pcStack_c0 = *(code **)(param_1 + 0xe0);
        lVar19 = (long)*(int *)(param_1 + 0x77b8) + (long)uStack_d8;
        lVar39 = (long)(int)pcStack_88;
        pcVar37 = *(code **)(param_1 + 0xd0);
        cVar9 = *(char *)((long)pcVar53 + 0x7014);
        (**(code **)(param_1 + 0x7650 + (long)*(char *)((long)pcVar53 + 0x51d4) * 8))
                  (lVar19,*(uint *)((long)pcVar53 + 0x522c) & 0x8000,
                   *(uint *)((long)pcVar53 + 0x5234) & 0x4000,lVar39);
        if (cVar9 != '\0') {
          if ((cVar9 != '\x01') ||
             (pcVar46 = pcStack_c0, (short)*(long *)((long)pcVar53 + 0x72e0) == 0)) {
            pcVar46 = pcVar37;
          }
          (*pcVar46)(lVar19,(long *)((long)pcVar53 + 0x72e0),lVar39);
        }
        lVar19 = (long)*(int *)(param_1 + 0x77c8) + (long)uStack_d8;
        cVar9 = *(char *)((long)pcVar53 + 0x7016);
        (**(code **)(param_1 + 0x7650 + (long)*(char *)((long)pcVar53 + 0x51d6) * 8))
                  (lVar19,(*(uint *)((long)pcVar53 + 0x522c) & 0x800) << 4,
                   (*(uint *)((long)pcVar53 + 0x5234) & 0x400) << 4,lVar39);
        if (cVar9 != '\0') {
          if ((cVar9 == '\x01') && ((short)*(long *)((long)pcVar53 + 0x7360) != 0)) {
            (*pcStack_c0)(lVar19,(long *)((long)pcVar53 + 0x7360),lVar39);
          }
          else {
            (*pcVar37)(lVar19,(long *)((long)pcVar53 + 0x7360),lVar39);
          }
        }
        lVar19 = (long)*(int *)(param_1 + 0x77d8) + (long)uStack_d8;
        cVar9 = *(char *)((long)pcVar53 + 0x7024);
        (**(code **)(param_1 + 0x7650 + (long)*(char *)((long)pcVar53 + 0x51e4) * 8))
                  (lVar19,(*(uint *)((long)pcVar53 + 0x522c) & 0x80) << 8,
                   (*(uint *)((long)pcVar53 + 0x5234) & 0x40) << 8,lVar39);
        if (cVar9 != '\0') {
          if ((cVar9 == '\x01') && ((short)*(long *)((long)pcVar53 + 0x73e0) != 0)) {
            (*pcStack_c0)(lVar19,(long *)((long)pcVar53 + 0x73e0),lVar39);
          }
          else {
            (*pcVar37)(lVar19,(long *)((long)pcVar53 + 0x73e0),lVar39);
          }
        }
        lVar19 = (long)*(int *)(param_1 + 0x77e8) + (long)uStack_d8;
        cVar9 = *(char *)((long)pcVar53 + 0x7026);
        (**(code **)(param_1 + 0x7650 + (long)*(char *)((long)pcVar53 + 0x51e6) * 8))
                  (lVar19,(*(uint *)((long)pcVar53 + 0x522c) & 8) << 0xc,
                   (*(uint *)((long)pcVar53 + 0x5234) & 4) << 0xc,lVar39);
        if (cVar9 != '\0') {
          if ((cVar9 == '\x01') && ((short)*(long *)((long)pcVar53 + 0x7460) != 0)) {
            (*pcStack_c0)(lVar19,(long *)((long)pcVar53 + 0x7460),lVar39);
          }
          else {
            (*pcVar37)(lVar19,(long *)((long)pcVar53 + 0x7460),lVar39);
          }
        }
      }
      uVar33 = *(uint *)((long)pcVar53 + 0x8c);
      plVar20 = (long *)(ulong)uVar33;
      lVar19 = auStack_b8._0_8_;
      uVar25 = uStack_80._4_4_;
      iVar11 = (uint)uStack_80;
      if (uVar33 != 0) {
        if (uVar33 == 2) {
          uVar2 = *(ushort *)
                   (*(long *)(auStack_b8._0_8_ + 0x7950) +
                   (long)(~(*(int *)(auStack_b8._0_8_ + 0x7bf4) <<
                           (*(byte *)((long)pcVar53 + 0x5288) & 0x1f)) +
                         (int)*(long *)((long)pcVar53 + 0x5268)) * 2);
          iVar54 = (int)*(long *)((long)pcVar53 + 0x5260);
          plVar20 = (long *)(ulong)CONCAT11((char)(uVar2 >> 8),
                                            *(uint *)((long)pcVar53 + 0x68) == (uint)uVar2);
          if ((int)*(long *)((long)pcVar53 + 0x5210) == 0) goto code_r0x001e8899;
        }
        else {
          iVar54 = (int)*(long *)((long)pcVar53 + 0x5260);
          plVar20 = (long *)(ulong)CONCAT31((int3)(uVar33 >> 8),0 < iVar54);
          if (*(int *)((long)pcVar53 + 0x5264) <=
              (int)(uint)((int)*(long *)((long)pcVar53 + 0x5288) != 0)) goto code_r0x001e8899;
        }
        puVar27 = (undefined8 *)((long)iVar54 * 0x60 + *(long *)((long)pcVar53 + 0x6ff0));
        lVar39 = -(((long)pcStack_88 << 0x20) + 0x100000000 >> 0x20);
        if ((char)plVar20 != '\0') {
          uVar12 = puVar27[-0xb];
          puVar27[-0xb] = *(undefined8 *)((long)uStack_d8 + -7 + lVar39);
          *(undefined8 *)((long)uStack_d8 + -7 + lVar39) = uVar12;
        }
        *(undefined8 *)((long)uStack_d8 + 1 + lVar39) = *puVar27;
        uVar12 = puVar27[1];
        puVar27[1] = *(undefined8 *)((long)uStack_d8 + 9 + lVar39);
        *(undefined8 *)((long)uStack_d8 + 9 + lVar39) = uVar12;
        lVar52 = (long)(int)*(long *)((long)pcVar53 + 0x5260) + 1;
        if ((int)lVar52 < *(int *)(auStack_b8._0_8_ + 0x7bf0)) {
          lVar52 = lVar52 * 0x60;
          uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6ff0) + lVar52);
          *(undefined8 *)(*(long *)((long)pcVar53 + 0x6ff0) + lVar52) =
               *(undefined8 *)((long)uStack_d8 + 0x11 + lVar39);
          *(undefined8 *)((long)uStack_d8 + 0x11 + lVar39) = uVar12;
        }
        lVar39 = -((long)(pcStack_70 + 0x100000000) >> 0x20);
        if ((char)plVar20 != '\0') {
          uVar12 = puVar27[-10];
          puVar27[-10] = *(undefined8 *)(pcStack_d0 + lVar39 + -7);
          *(undefined8 *)(pcStack_d0 + lVar39 + -7) = uVar12;
          uVar12 = puVar27[-9];
          puVar27[-9] = *(undefined8 *)((long)pcStack_c8 + -7 + lVar39);
          *(undefined8 *)((long)pcStack_c8 + -7 + lVar39) = uVar12;
        }
        uVar12 = puVar27[2];
        puVar27[2] = *(undefined8 *)(pcStack_d0 + lVar39 + 1);
        *(undefined8 *)(pcStack_d0 + lVar39 + 1) = uVar12;
        plVar20 = (long *)puVar27[3];
        puVar27[3] = *(undefined8 *)((long)pcStack_c8 + 1 + lVar39);
        *(long **)((long)pcStack_c8 + 1 + lVar39) = plVar20;
      }
code_r0x001e8899:
      if ((uVar25 & 1) == 0) {
        if ((uVar25 & 2) == 0) {
          if ((*(byte *)((long)pcVar53 + 0x52a4) & 0xf) != 0) {
            if ((uVar25 & 0x1000000) == 0) {
              plVar20 = (long *)(**(code **)(lVar19 + 0xe8))(uStack_d8,apcStack_68[0]);
            }
            else {
              plVar20 = (long *)(**(code **)(lVar19 + 0xf0))
                                          (uStack_d8,apcStack_68[0],(long *)((long)pcVar53 + 0x72e0)
                                           ,(long)(int)pcStack_88,(long *)((long)pcVar53 + 0x7008));
            }
          }
        }
        else {
          plVar20 = (long *)(**(code **)(lVar19 + 0x100))
                                      (uStack_d8,apcStack_68[0],(long *)((long)pcVar53 + 0x72e0),
                                       (long)(int)pcStack_88,(long *)((long)pcVar53 + 0x7008));
        }
      }
      if ((*(byte *)((long)pcVar53 + 0x52a4) & 0x30) != 0) {
        pcStack_48 = pcStack_d0;
        lStack_40 = (long)pcStack_c8;
        iVar54 = *(int *)((long)pcVar53 + 0x7c);
        if (iVar11 == 2) {
          iVar54 = iVar54 + 3;
          iVar11 = (int)*(long *)((long)pcVar53 + 0x80) + 3;
          cVar9 = (char)*(long *)((long)pcVar53 + 0x7030);
        }
        else {
          iVar11 = (int)*(long *)((long)pcVar53 + 0x80);
          cVar9 = (char)*(long *)((long)pcVar53 + 0x7030);
        }
        if (cVar9 != '\0') {
          (**(code **)(lVar19 + 0x110))
                    ((long *)((long)pcVar53 + 0x74e0),
                     *(undefined4 *)
                      (*(long *)((ulong)((uint)((uVar25 & 7) == 0) * 0x18) + 0x2a6f8 +
                                *(long *)(lVar19 + 0x8518)) + (long)iVar54 * 0x40));
        }
        if ((char)*(long *)((long)pcVar53 + 0x7058) != '\0') {
          (**(code **)(lVar19 + 0x110))
                    ((long *)((long)pcVar53 + 0x76e0),
                     *(undefined4 *)
                      (*(long *)((ulong)((uint)((uVar25 & 7) == 0) * 0x18) + 0x2a700 +
                                *(long *)(lVar19 + 0x8518)) + (long)iVar11 * 0x40));
        }
        plVar20 = (long *)(**(code **)(lVar19 + 0xf8))
                                    (&pcStack_48,apcStack_68[0],(long *)((long)pcVar53 + 0x72e0),
                                     (long)(int)lStack_38,(long *)((long)pcVar53 + 0x7008));
      }
      return plVar20;
    }
    iVar11 = (int)*(long *)((long)pcVar53 + 0x5268);
    uVar32 = (ulong)*(int *)((long)pcVar53 + 0x5264);
    if ((int)*(long *)((long)pcVar53 + 0x78) == 0) {
      auStack_b8._8_4_ =
           (int)CONCAT71((int7)(int3)((uint)iVar11 >> 8),
                         *(int *)(*(long *)(param_1 + 0x8520) + 0x10) != 0);
      auStack_b8._0_8_ = (long)iVar11;
    }
    else {
      auStack_b8._8_4_ = 0;
      auStack_b8._0_8_ = (long)iVar11;
    }
    auVar57 = auStack_b8;
    pcStack_c0 = (code *)(ulong)*(uint *)(param_1 + 0x7598);
    plVar20 = *(long **)(param_1 + 0x6f58);
    iVar11 = *(uint *)((long)pcVar53 + 0x5260) << (*(byte *)(param_1 + 0x7588) & 0x1f);
    uVar50 = 0x10L >> ((ulong)pcStack_c0 & 0x3f);
    lVar19 = *(long *)((long)pcVar53 + 0x5240);
    lVar52 = uVar50 * uVar32 * *(long *)((long)pcVar53 + 0x5248);
    uVar12 = auStack_b8._0_8_;
    puVar27 = (undefined8 *)((lVar19 * uVar32 + (long)iVar11) * 0x10 + *plVar20);
    lVar39 = (long)(iVar11 << 3);
    pcVar37 = (code *)(plVar20[1] + lVar39 + lVar52);
    uStack_d8 = (code *)CONCAT44(*(undefined4 *)(*(long *)(param_1 + 0x6fc0) + auStack_b8._0_8_ * 4)
                                 ,(undefined4)uStack_d8);
    plVar20 = (long *)(lVar39 + plVar20[2] + lVar52);
    auStack_b8 = auVar57;
    iStack_54 = *(int *)(*(long *)(param_1 + 0x8520) + 0xc);
    (**(code **)(param_1 + 0x18))
              ((long)(0x40 << (*(byte *)(param_1 + 0x7588) & 0x1f)) +
               (ulong)((*(uint *)((long)pcVar53 + 0x5260) & 3) << 2) * lVar19 + (long)puVar27,lVar19
               ,4);
    pcStack_d0 = (code *)plVar20;
    (**(code **)(param_1 + 0x18))
              (pcVar37 + (long)(0x40 << (*(byte *)(param_1 + 0x7588) & 0x1f)) +
                         (ulong)(*(uint *)((long)pcVar53 + 0x5260) & 7) *
                         *(long *)((long)pcVar53 + 0x5248),(long)plVar20 - (long)pcVar37,2);
    uVar7 = (ulong)uStack_d8;
    *(char *)(*(long *)(param_1 + 0x7968) + uVar12) = (char)*(long *)((long)pcVar53 + 0x58b8);
    uVar25 = *(uint *)((long)pcVar53 + 0x5288);
    uVar43 = *(ulong *)((long)pcVar53 + 0x5240);
    iVar11 = (int)uVar50;
    if (uVar25 == 0) {
      *(ulong *)((long)pcVar53 + 0x5250) = uVar43;
      lStack_38 = *(long *)((long)pcVar53 + 0x5248);
      auStack_b8._0_8_ = param_1 + 0x77b8;
      *(long *)((long)pcVar53 + 0x5258) = lStack_38;
      pcStack_a8 = (code *)uVar43;
    }
    else {
      pcStack_a8 = (code *)(uVar43 * 2);
      *(code **)((long)pcVar53 + 0x5250) = pcStack_a8;
      lStack_38 = *(long *)((long)pcVar53 + 0x5248) * 2;
      *(long *)((long)pcVar53 + 0x5258) = lStack_38;
      if ((uVar32 & 1) != 0) {
        puVar27 = (undefined8 *)((long)puVar27 + uVar43 * -0xf);
        lVar19 = *(long *)((long)pcVar53 + 0x5248) * (long)(1 - iVar11);
        pcStack_d0 = (code *)((long)pcStack_d0 + lVar19);
        pcVar37 = pcVar37 + lVar19;
      }
      auStack_b8._0_8_ = param_1 + 0x7878;
      if ((*(int *)(param_1 + 0x7958) != 0) &&
         (uVar33 = *(uint *)((long)pcVar53 + 0x58b8), (ulong)uVar33 != 0)) {
        pbVar30 = (byte *)((long)pcVar53 + 0x71cc);
        lVar19 = 0;
        do {
          if ((uStack_d8._4_4_ >> ((uint)lVar19 & 0x1f) & 0x3000) != 0) {
            if (((ulong)uStack_d8 & 0x800000000) == 0) {
              if (-1 < (char)*pbVar30) {
                uVar44 = *(uint *)((long)pcVar53 + 0x5264) & 1 ^ *pbVar30 + 0x10;
                sVar28 = (short)(uVar44 << 8) + (short)uVar44;
                *(short *)pbVar30 = sVar28;
                *(short *)(pbVar30 + 8) = sVar28;
              }
              if (-1 < (char)pbVar30[2]) {
                uVar44 = *(uint *)((long)pcVar53 + 0x5264) & 1 ^ pbVar30[2] + 0x10;
                sVar28 = (short)(uVar44 << 8) + (short)uVar44;
                *(short *)(pbVar30 + 2) = sVar28;
                *(short *)(pbVar30 + 10) = sVar28;
              }
              if (-1 < (char)pbVar30[0x10]) {
                uVar44 = *(uint *)((long)pcVar53 + 0x5264) & 1 ^ pbVar30[0x10] + 0x10;
                sVar28 = (short)(uVar44 << 8) + (short)uVar44;
                *(short *)(pbVar30 + 0x10) = sVar28;
                *(short *)(pbVar30 + 0x18) = sVar28;
              }
              if (-1 < (char)pbVar30[0x12]) {
                uVar44 = *(uint *)((long)pcVar53 + 0x5264) & 1 ^ pbVar30[0x12] + 0x10;
                sVar28 = (short)(uVar44 << 8) + (short)uVar44;
                *(short *)(pbVar30 + 0x12) = sVar28;
                *(short *)(pbVar30 + 0x1a) = sVar28;
              }
            }
            else {
              iVar54 = (*(uint *)((long)pcVar53 + 0x5264) & 1 ^ (int)(char)*pbVar30 + 0x10U) *
                       0x1010101;
              *(int *)pbVar30 = iVar54;
              *(int *)(pbVar30 + 8) = iVar54;
              *(int *)(pbVar30 + 0x10) = iVar54;
              *(int *)(pbVar30 + 0x18) = iVar54;
            }
          }
          lVar19 = lVar19 + 2;
          pbVar30 = pbVar30 + 0x28;
        } while ((ulong)uVar33 * 2 != lVar19);
      }
    }
    iVar54 = (int)lStack_38;
    if (((ulong)uStack_d8 & 0x400000000) != 0) {
      uVar25 = *(uint *)(*(long *)(param_1 + 0x8520) + 0x7d4);
      plVar20 = (long *)(ulong)uVar25;
      cVar9 = (char)uVar25;
      if (*(int *)(param_1 + 0x7588) != 0) {
        iVar34 = *(int *)(*(long *)(param_1 + 0x8520) + 0xc);
        lVar19 = *(long *)((long)pcVar53 + 0x6fd0);
        lVar39 = 0x10;
        uVar44 = *(ushort *)((long)&ff_h264_mb_sizes + (long)iVar34 * 2) * uVar25;
        uVar33 = uVar44 + 8;
        if (0x7ffffdfe < uVar44) {
          uVar33 = 8;
        }
        if (lVar19 == 0) {
          uVar33 = 8;
        }
        puVar51 = (undefined2 *)((long)puVar27 + 0x1e);
        uVar32 = 0;
        bVar24 = -cVar9;
        do {
          uVar29 = (int)uVar32 + uVar25;
          iVar47 = swap_bytes(*(undefined4 *)(lVar19 + (uVar32 >> 3)));
          uVar44 = uVar33;
          if (uVar29 <= uVar33) {
            uVar44 = uVar29;
          }
          puVar51[-0xf] = (short)((uint)(iVar47 << ((byte)uVar32 & 7)) >> (bVar24 & 0x1f));
          iVar47 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar33;
          if (uVar44 + uVar25 <= uVar33) {
            uVar29 = uVar44 + uVar25;
          }
          puVar51[-0xe] = (short)((uint)(iVar47 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar47 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar33;
          if (uVar29 + uVar25 <= uVar33) {
            uVar44 = uVar29 + uVar25;
          }
          puVar51[-0xd] = (short)((uint)(iVar47 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar47 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar33;
          if (uVar44 + uVar25 <= uVar33) {
            uVar29 = uVar44 + uVar25;
          }
          puVar51[-0xc] = (short)((uint)(iVar47 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar47 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar33;
          if (uVar29 + uVar25 <= uVar33) {
            uVar44 = uVar29 + uVar25;
          }
          puVar51[-0xb] = (short)((uint)(iVar47 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar47 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar33;
          if (uVar44 + uVar25 <= uVar33) {
            uVar29 = uVar44 + uVar25;
          }
          puVar51[-10] = (short)((uint)(iVar47 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar47 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar33;
          if (uVar29 + uVar25 <= uVar33) {
            uVar44 = uVar29 + uVar25;
          }
          puVar51[-9] = (short)((uint)(iVar47 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar47 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar33;
          if (uVar44 + uVar25 <= uVar33) {
            uVar29 = uVar44 + uVar25;
          }
          puVar51[-8] = (short)((uint)(iVar47 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar47 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar33;
          if (uVar29 + uVar25 <= uVar33) {
            uVar44 = uVar29 + uVar25;
          }
          puVar51[-7] = (short)((uint)(iVar47 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar47 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar33;
          if (uVar44 + uVar25 <= uVar33) {
            uVar29 = uVar44 + uVar25;
          }
          puVar51[-6] = (short)((uint)(iVar47 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar47 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar33;
          if (uVar29 + uVar25 <= uVar33) {
            uVar44 = uVar29 + uVar25;
          }
          puVar51[-5] = (short)((uint)(iVar47 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar47 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar33;
          if (uVar44 + uVar25 <= uVar33) {
            uVar29 = uVar44 + uVar25;
          }
          puVar51[-4] = (short)((uint)(iVar47 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar47 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar33;
          if (uVar29 + uVar25 <= uVar33) {
            uVar44 = uVar29 + uVar25;
          }
          puVar51[-3] = (short)((uint)(iVar47 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar47 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar33;
          if (uVar44 + uVar25 <= uVar33) {
            uVar29 = uVar44 + uVar25;
          }
          puVar51[-2] = (short)((uint)(iVar47 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar47 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar33;
          if (uVar29 + uVar25 <= uVar33) {
            uVar44 = uVar29 + uVar25;
          }
          puVar51[-1] = (short)((uint)(iVar47 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar47 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar33;
          if (uVar44 + uVar25 <= uVar33) {
            uVar29 = uVar44 + uVar25;
          }
          uVar32 = (ulong)uVar29;
          *puVar51 = (short)((uint)(iVar47 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          puVar51 = (undefined2 *)((long)puVar51 + (long)(int)pcStack_a8);
          lVar39 = lVar39 + -1;
        } while (lVar39 != 0);
        if (iVar34 != 0) {
          if (4 < (uint)pcStack_c0) {
            return plVar20;
          }
          uVar43 = (ulong)(iVar11 + (uint)(iVar11 == 0));
          pcVar37 = pcVar37 + 0xe;
          do {
            uVar29 = (int)uVar32 + uVar25;
            iVar34 = swap_bytes(*(undefined4 *)(lVar19 + (uVar32 >> 3)));
            uVar44 = uVar33;
            if (uVar29 <= uVar33) {
              uVar44 = uVar29;
            }
            *(short *)(pcVar37 + -0xe) =
                 (short)((uint)(iVar34 << ((byte)uVar32 & 7)) >> (bVar24 & 0x1f));
            iVar34 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
            uVar29 = uVar33;
            if (uVar44 + uVar25 <= uVar33) {
              uVar29 = uVar44 + uVar25;
            }
            *(short *)(pcVar37 + -0xc) =
                 (short)((uint)(iVar34 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
            iVar34 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
            uVar44 = uVar33;
            if (uVar29 + uVar25 <= uVar33) {
              uVar44 = uVar29 + uVar25;
            }
            *(short *)(pcVar37 + -10) =
                 (short)((uint)(iVar34 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
            iVar34 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
            uVar29 = uVar33;
            if (uVar44 + uVar25 <= uVar33) {
              uVar29 = uVar44 + uVar25;
            }
            *(short *)(pcVar37 + -8) =
                 (short)((uint)(iVar34 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
            iVar34 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
            uVar44 = uVar33;
            if (uVar29 + uVar25 <= uVar33) {
              uVar44 = uVar29 + uVar25;
            }
            *(short *)(pcVar37 + -6) =
                 (short)((uint)(iVar34 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
            iVar34 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
            uVar29 = uVar33;
            if (uVar44 + uVar25 <= uVar33) {
              uVar29 = uVar44 + uVar25;
            }
            *(short *)(pcVar37 + -4) =
                 (short)((uint)(iVar34 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
            iVar34 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
            uVar44 = uVar33;
            if (uVar29 + uVar25 <= uVar33) {
              uVar44 = uVar29 + uVar25;
            }
            *(short *)(pcVar37 + -2) =
                 (short)((uint)(iVar34 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
            iVar34 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
            uVar29 = uVar33;
            if (uVar44 + uVar25 <= uVar33) {
              uVar29 = uVar44 + uVar25;
            }
            uVar32 = (ulong)uVar29;
            *(short *)pcVar37 = (short)((uint)(iVar34 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
            pcVar37 = pcVar37 + iVar54;
            uVar43 = uVar43 - 1;
          } while (uVar43 != 0);
          uVar43 = (ulong)(iVar11 + (uint)(iVar11 == 0));
          puVar51 = (undefined2 *)((long)pcStack_d0 + 0xe);
          do {
            uVar29 = (int)uVar32 + uVar25;
            iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (uVar32 >> 3)));
            uVar44 = uVar33;
            if (uVar29 <= uVar33) {
              uVar44 = uVar29;
            }
            puVar51[-7] = (short)((uint)(iVar11 << ((byte)uVar32 & 7)) >> (bVar24 & 0x1f));
            iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
            uVar29 = uVar33;
            if (uVar44 + uVar25 <= uVar33) {
              uVar29 = uVar44 + uVar25;
            }
            puVar51[-6] = (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
            iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
            uVar44 = uVar33;
            if (uVar29 + uVar25 <= uVar33) {
              uVar44 = uVar29 + uVar25;
            }
            puVar51[-5] = (short)((uint)(iVar11 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
            iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
            uVar29 = uVar33;
            if (uVar44 + uVar25 <= uVar33) {
              uVar29 = uVar44 + uVar25;
            }
            puVar51[-4] = (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
            iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
            uVar44 = uVar33;
            if (uVar29 + uVar25 <= uVar33) {
              uVar44 = uVar29 + uVar25;
            }
            puVar51[-3] = (short)((uint)(iVar11 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
            iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
            uVar29 = uVar33;
            if (uVar44 + uVar25 <= uVar33) {
              uVar29 = uVar44 + uVar25;
            }
            puVar51[-2] = (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
            iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
            uVar44 = uVar33;
            if (uVar29 + uVar25 <= uVar33) {
              uVar44 = uVar29 + uVar25;
            }
            puVar51[-1] = (short)((uint)(iVar11 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
            iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
            uVar29 = uVar33;
            if (uVar44 + uVar25 <= uVar33) {
              uVar29 = uVar44 + uVar25;
            }
            uVar32 = (ulong)uVar29;
            *puVar51 = (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
            puVar51 = (undefined2 *)((long)puVar51 + (long)iVar54);
            uVar43 = uVar43 - 1;
          } while (uVar43 != 0);
          return plVar20;
        }
        if (4 < (uint)pcStack_c0) {
          return plVar20;
        }
        lVar19 = 0xe;
        uVar25 = 1 << ((byte)(cVar9 - 1) & 0x1f);
        uVar32 = (ulong)(iVar11 + (uint)(iVar11 == 0));
        do {
          uVar10 = (undefined2)uVar25;
          *(undefined2 *)((long)pcStack_d0 + lVar19 + -0xe) = uVar10;
          *(undefined2 *)(pcVar37 + lVar19 + -0xe) = uVar10;
          *(undefined2 *)((long)pcStack_d0 + lVar19 + -0xc) = uVar10;
          *(undefined2 *)(pcVar37 + lVar19 + -0xc) = uVar10;
          *(undefined2 *)((long)pcStack_d0 + lVar19 + -10) = uVar10;
          *(undefined2 *)(pcVar37 + lVar19 + -10) = uVar10;
          *(undefined2 *)((long)pcStack_d0 + lVar19 + -8) = uVar10;
          *(undefined2 *)(pcVar37 + lVar19 + -8) = uVar10;
          *(undefined2 *)((long)pcStack_d0 + lVar19 + -6) = uVar10;
          *(undefined2 *)(pcVar37 + lVar19 + -6) = uVar10;
          *(undefined2 *)((long)pcStack_d0 + lVar19 + -4) = uVar10;
          *(undefined2 *)(pcVar37 + lVar19 + -4) = uVar10;
          *(undefined2 *)((long)pcStack_d0 + lVar19 + -2) = uVar10;
          *(undefined2 *)(pcVar37 + lVar19 + -2) = uVar10;
          *(undefined2 *)((long)pcStack_d0 + lVar19) = uVar10;
          *(undefined2 *)(pcVar37 + lVar19) = uVar10;
          lVar19 = lVar19 + iVar54;
          uVar32 = uVar32 - 1;
        } while (uVar32 != 0);
        return (long *)(ulong)uVar25;
      }
      uVar12 = (*(undefined8 **)((long)pcVar53 + 0x6fd0))[1];
      lVar19 = (long)(int)pcStack_a8;
      lVar39 = (long)pcStack_a8 << 0x20;
      *puVar27 = **(undefined8 **)((long)pcVar53 + 0x6fd0);
      puVar27[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x18);
      *(undefined8 *)((long)puVar27 + lVar19) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x10);
      ((undefined8 *)((long)puVar27 + lVar19))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x28);
      puVar38 = (undefined8 *)((long)puVar27 + (lVar39 >> 0x1f));
      *puVar38 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x20);
      puVar38[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x38);
      puVar38 = (undefined8 *)((long)puVar27 + lVar19 * 3);
      *puVar38 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x30);
      puVar38[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x48);
      puVar38 = (undefined8 *)((long)puVar27 + (lVar39 >> 0x1e));
      *puVar38 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x40);
      puVar38[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x58);
      puVar38 = (undefined8 *)((long)puVar27 + lVar19 * 5);
      *puVar38 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x50);
      puVar38[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x68);
      puVar38 = (undefined8 *)((long)puVar27 + lVar19 * 7);
      puVar48 = (undefined8 *)((long)puVar27 + lVar19 * 6);
      *puVar48 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x60);
      puVar48[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x78);
      *puVar38 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x70);
      puVar38[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x88);
      puVar38 = (undefined8 *)((long)puVar27 + (lVar39 >> 0x1d));
      *puVar38 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x80);
      puVar38[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x98);
      puVar38 = (undefined8 *)((long)puVar27 + lVar19 * 9);
      *puVar38 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x90);
      puVar38[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0xa8);
      puVar38 = (undefined8 *)((long)puVar27 + lVar19 * 10);
      *puVar38 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0xa0);
      puVar38[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0xb8);
      puVar38 = (undefined8 *)((long)puVar27 + lVar19 * 0xb);
      *puVar38 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0xb0);
      puVar38[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 200);
      puVar38 = (undefined8 *)((long)puVar27 + lVar19 * 0xc);
      *puVar38 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0xc0);
      puVar38[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0xd8);
      puVar38 = (undefined8 *)((long)puVar27 + lVar19 * 0xd);
      *puVar38 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0xd0);
      puVar38[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0xe8);
      puVar38 = (undefined8 *)((long)puVar27 + lVar19 * 0xe);
      *puVar38 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0xe0);
      puVar38[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0xf8);
      puVar27 = (undefined8 *)((long)puVar27 + lVar19 * 0xf);
      *puVar27 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0xf0);
      puVar27[1] = uVar12;
      if (*(int *)(*(long *)(param_1 + 0x8520) + 0xc) == 0) {
        plVar20 = (long *)(long)iVar54;
        lVar52 = (ulong)(1 << ((byte)(cVar9 - 1) & 0x1f) & 0xff) * 0x101010101010101;
        lVar39 = (lStack_38 << 0x20) >> 0x1e;
        lVar19 = (lStack_38 << 0x20) >> 0x1f;
        *(long *)pcVar37 = lVar52;
        *(long *)pcStack_d0 = lVar52;
        *(long *)(pcVar37 + (long)plVar20) = lVar52;
        *(long *)((long)pcStack_d0 + (long)plVar20) = lVar52;
        *(long *)(pcVar37 + lVar19) = lVar52;
        *(long *)((long)pcStack_d0 + lVar19) = lVar52;
        *(long *)(pcVar37 + (long)plVar20 * 3) = lVar52;
        *(long *)((long)pcStack_d0 + (long)plVar20 * 3) = lVar52;
        *(long *)(pcVar37 + lVar39) = lVar52;
        *(long *)((long)pcStack_d0 + lVar39) = lVar52;
        *(long *)(pcVar37 + (long)plVar20 * 5) = lVar52;
        *(long *)((long)pcStack_d0 + (long)plVar20 * 5) = lVar52;
        *(long *)(pcVar37 + (long)plVar20 * 6) = lVar52;
        *(long *)((long)pcStack_d0 + (long)plVar20 * 6) = lVar52;
        *(long *)(pcVar37 + (long)plVar20 * 7) = lVar52;
        *(long *)((long)pcStack_d0 + (long)plVar20 * 7) = lVar52;
        return plVar20;
      }
      if (4 < (uint)pcStack_c0) {
        return plVar20;
      }
      lVar19 = *(long *)((long)pcVar53 + 0x6fd0);
      plVar20 = (long *)(lVar19 + 0x100);
      lVar39 = 0;
      uVar32 = 0;
      do {
        *(long *)(pcVar37 + lVar39) = plVar20[uVar32];
        lVar52 = uVar32 * 8;
        uVar32 = uVar32 + 1;
        *(undefined8 *)((long)pcStack_d0 + lVar39) =
             *(undefined8 *)(lVar19 + 0x100 + (uVar50 & 0xffffffff) * 8 + lVar52);
        lVar39 = lVar39 + iVar54;
      } while (iVar11 + (uint)(iVar11 == 0) != uVar32);
      return plVar20;
    }
    pcStack_c8 = pcVar37;
    if (((ulong)uStack_d8 & 0x300000000) == 0) {
      lVar39 = param_1 + 0x2f0;
      pcVar49 = (code *)(param_1 + 0x170);
      lVar19 = param_1 + 0x20;
      pcVar46 = (code *)(param_1 + 0x40);
      uVar25 = *(uint *)(*(long *)(param_1 + 0x6fc0) +
                        (long)(int)*(long *)((long)pcVar53 + 0x5268) * 4);
      uStack_80 = (code *)CONCAT44(uStack_80._4_4_,uVar25);
      if (iStack_54 == 2) {
        if (((uVar25 & 0x3000) != 0) &&
           (lVar52 = (long)*(char *)((long)pcVar53 + 0x71cc), -1 < lVar52)) {
          bVar24 = *(byte *)(param_1 + 0x7588);
          iVar54 = (int)(short)*(long *)((long)pcVar53 + 0x70b0) >> 2;
          iVar11 = *(int *)((long)pcVar53 + 0x5264) * 0x10 +
                   ((int)*(short *)((long)pcVar53 + 0x70b2) >> 2);
          iVar34 = *(uint *)((long)pcVar53 + 0x5260) * 0x10;
          pcStack_c0 = pcVar46;
          pcStack_88 = pcVar49;
          (**(code **)(param_1 + 0x18))
                    ((long)(int)((iVar34 + 0x48 + iVar54 << (bVar24 & 0x1f)) +
                                (iVar11 + (*(uint *)((long)pcVar53 + 0x5260) & 3) * 4) *
                                (int)pcStack_a8) +
                     *(long *)((long)pcVar53 + (lVar52 * 7 + 0xb18) * 8),uVar43,4);
          pcVar49 = pcStack_88;
          pcVar46 = pcStack_c0;
          pcVar37 = pcStack_c8;
          (**(code **)(param_1 + 0x18))
                    ((long)(int)(((*(uint *)((long)pcVar53 + 0x5260) & 7) + (iVar11 >> 1)) *
                                 (int)*(long *)((long)pcVar53 + 0x5248) +
                                ((iVar34 + 8 + iVar54 >> 1) + 0x40 << (bVar24 & 0x1f))) +
                     *(long *)((long)pcVar53 + (lVar52 * 7 + 0xb19) * 8),
                     *(long *)((long)pcVar53 + (lVar52 * 7 + 0xb1a) * 8) -
                     *(long *)((long)pcVar53 + (lVar52 * 7 + 0xb19) * 8),2);
          uVar25 = (uint)uStack_80;
        }
        pcVar16 = pcStack_d0;
        if ((uVar25 & 8) == 0) {
          pcVar37 = pcStack_c8;
          if ((uVar25 & 0x10) == 0) {
            if ((uVar25 & 0x20) == 0) {
              pcStack_48 = (code *)(param_1 + 0x370);
              pcStack_88 = (code *)(param_1 + 0x28);
              lStack_40 = param_1 + 0x1f0;
              lVar55 = 0x72d8;
              lVar52 = -0x10;
              pcStack_70 = (code *)(param_1 + 0x48);
              lVar19 = param_1 + 0x270;
              pcVar37 = (code *)(param_1 + 0x3f0);
              auStack_a0 = (undefined1  [8])(param_1 + 0x30);
              uStack_90 = (code *)(param_1 + 0x50);
              lVar39 = param_1;
              do {
                uVar2 = *(ushort *)((long)pcVar53 + lVar55);
                uVar44 = (uint)uVar2;
                uVar32 = lVar52 + 0x10;
                uVar25 = (int)lVar55 - 0x72d8;
                uVar33 = (uint)uVar32 & 4;
                pcVar46 = (code *)(ulong)uVar33;
                pcVar49 = (code *)(ulong)(uVar25 & 4);
                param_1 = lVar39;
                if ((uVar2 & 8) == 0) {
                  iVar11 = (int)lVar52;
                  lVar45 = lVar19;
                  pcVar62 = pcVar37;
                  pcStack_c0 = pcVar49;
                  pcStack_78 = pcVar46;
                  if ((uVar2 & 0x10) == 0) {
                    if ((uVar2 & 0x20) == 0) {
                      uVar25 = uVar44 & 0x4000;
                      uStack_98 = (code *)(ulong)(uVar44 & 0x1000);
                      mc_part_422_complex(lVar39,pcVar53,uVar32,1,4,0,puVar27,pcStack_c8,pcStack_d0,
                                          pcVar46,pcVar49,lVar19,*(undefined8 *)(lVar39 + 0x140),
                                          pcVar37,*(undefined8 *)(lVar39 + 0x160),auStack_a0,
                                          uStack_90,uStack_98,uVar25);
                      pcVar49 = uStack_98;
                      pcVar46 = pcStack_c0;
                      pcStack_50 = (code *)(ulong)(uVar33 | 2);
                      mc_part_422_complex(lVar39,pcVar53,iVar11 + 0x11,1,4,0,puVar27,pcStack_c8,
                                          pcStack_d0,pcStack_50,pcStack_c0,lVar19,
                                          *(undefined8 *)(lVar39 + 0x140),pcVar37,
                                          *(undefined8 *)(lVar39 + 0x160),auStack_a0,uStack_90,
                                          uStack_98,uVar25);
                      pcVar16 = pcStack_d0;
                      pcStack_c0 = (code *)(ulong)((uint)pcVar46 | 2);
                      param_1 = lVar39;
                      mc_part_422_complex(lVar39,pcVar53,iVar11 + 0x12,1,4,0,puVar27,pcStack_c8,
                                          pcStack_d0,pcStack_78,pcStack_c0,lVar19,
                                          *(undefined8 *)(lVar39 + 0x140),pcVar37,
                                          *(undefined8 *)(lVar39 + 0x160),auStack_a0,uStack_90,
                                          pcVar49,uVar25);
                      uVar32 = (ulong)(iVar11 + 0x13);
                      uVar42 = 1;
                      uVar66 = 4;
                      iVar11 = 0;
                      uVar12 = *(undefined8 *)(lVar39 + 0x160);
                      uVar41 = *(undefined8 *)(lVar39 + 0x140);
                      pcVar46 = pcStack_50;
                      pcVar49 = pcStack_c0;
                      auVar22 = auStack_a0;
                      pcVar13 = uStack_90;
                      pcVar21 = uStack_98;
                    }
                    else {
                      uStack_98 = (code *)(ulong)(uVar44 & 0x1000);
                      mc_part_422_complex(lVar39,pcVar53,uVar32,0,8,
                                          (int)*(long *)((long)pcVar53 + 0x5250) << 2,puVar27,
                                          pcStack_c8,pcStack_d0,pcVar46,pcVar49,lVar19,
                                          *(undefined8 *)(lVar39 + 0x140),pcVar37,
                                          *(undefined8 *)(lVar39 + 0x160),auStack_a0,uStack_90,
                                          uStack_98,uVar44 & 0x4000);
                      uVar32 = (ulong)(iVar11 + 0x11);
                      iVar11 = (int)*(long *)((long)pcVar53 + 0x5250) << 2;
                      pcVar46 = (code *)(ulong)((uint)pcStack_78 | 2);
                      uVar42 = 0;
                      uVar66 = 8;
                      uVar12 = *(undefined8 *)(lVar39 + 0x160);
                      uVar41 = *(undefined8 *)(lVar39 + 0x140);
                      pcVar16 = pcStack_d0;
                      pcVar49 = pcStack_c0;
                      auVar22 = auStack_a0;
                      pcVar13 = uStack_90;
                      pcVar21 = uStack_98;
                    }
                  }
                  else {
                    uStack_98 = (code *)(ulong)(uVar44 & 0x1000);
                    mc_part_422_complex(lVar39,pcVar53,uVar32,0,4,
                                        4 << (*(byte *)(lVar39 + 0x7588) & 0x1f),puVar27,pcStack_c8,
                                        pcStack_d0,pcVar46,pcVar49,lVar19,
                                        *(undefined8 *)(lVar39 + 0x138),pcVar37,
                                        *(undefined8 *)(lVar39 + 0x158),pcStack_88,pcStack_70,
                                        uStack_98,uVar44 & 0x4000);
                    uVar32 = (ulong)(iVar11 + 0x12);
                    pcVar49 = (code *)(ulong)(uVar25 | 2);
                    iVar11 = 4 << (*(byte *)(lVar39 + 0x7588) & 0x1f);
                    uVar42 = 0;
                    uVar66 = 4;
                    uVar12 = *(undefined8 *)(lVar39 + 0x158);
                    uVar41 = *(undefined8 *)(lVar39 + 0x138);
                    pcVar16 = pcStack_d0;
                    pcVar46 = pcStack_78;
                    auVar22 = (undefined1  [8])pcStack_88;
                    pcVar13 = pcStack_70;
                    pcVar21 = uStack_98;
                  }
                }
                else {
                  pcVar21 = (code *)(ulong)(uVar44 & 0x1000);
                  uVar42 = 1;
                  uVar66 = 8;
                  iVar11 = 0;
                  uVar12 = *(undefined8 *)(lVar39 + 0x158);
                  uVar41 = *(undefined8 *)(lVar39 + 0x138);
                  pcVar16 = pcStack_d0;
                  lVar45 = lStack_40;
                  pcVar62 = pcStack_48;
                  auVar22 = (undefined1  [8])pcStack_88;
                  pcVar13 = pcStack_70;
                }
                mc_part_422_complex(lVar39,pcVar53,uVar32,uVar42,uVar66,iVar11,puVar27,pcStack_c8,
                                    pcVar16,pcVar46,pcVar49,lVar45,uVar41,pcVar62,uVar12,auVar22,
                                    pcVar13,pcVar21,uVar44 & 0x4000);
                lVar55 = lVar55 + 2;
                lVar52 = lVar52 + 4;
                lVar39 = param_1;
              } while (lVar52 != 0);
              goto code_r0x001e4937;
            }
            lVar19 = param_1 + 0x28;
            pcVar46 = (code *)(param_1 + 0x48);
            pcVar49 = (code *)(param_1 + 0x1f0);
            lVar39 = param_1 + 0x370;
            mc_part_422_complex(param_1,pcVar53,0,0,0x10,(int)*(long *)((long)pcVar53 + 0x5250) << 3
                                ,puVar27,pcStack_c8,pcStack_d0,0,0,pcVar49,
                                *(undefined8 *)(param_1 + 0x138),lVar39,
                                *(undefined8 *)(param_1 + 0x158),lVar19,pcVar46,uVar25 & 0x1000,
                                uVar25 & 0x4000);
            uVar44 = uVar25 & 0x8000;
            uVar33 = uVar25 & 0x2000;
            iVar11 = (int)*(long *)((long)pcVar53 + 0x5250) << 3;
            uVar66 = 4;
            uVar42 = 0;
            uVar67 = 0x10;
            uVar12 = *(undefined8 *)(param_1 + 0x158);
            uVar41 = *(undefined8 *)(param_1 + 0x138);
            uVar65 = 0;
            uVar64 = 4;
          }
          else {
            pcVar49 = (code *)(param_1 + 0x1f0);
            lVar39 = param_1 + 0x370;
            mc_part_422_complex(param_1,pcVar53,0,0,8,8 << (*(byte *)(param_1 + 0x7588) & 0x1f),
                                puVar27,pcStack_c8,pcStack_d0,0,0,pcVar49,
                                *(undefined8 *)(param_1 + 0x130),lVar39,
                                *(undefined8 *)(param_1 + 0x150),lVar19,pcVar46,uVar25 & 0x1000,
                                uVar25 & 0x4000);
            uVar44 = uVar25 & 0x8000;
            iVar11 = 8 << (*(byte *)(param_1 + 0x7588) & 0x1f);
            uVar33 = uVar25 & 0x2000;
            uVar66 = 8;
            uVar42 = 0;
            uVar67 = 8;
            uVar12 = *(undefined8 *)(param_1 + 0x150);
            uVar41 = *(undefined8 *)(param_1 + 0x130);
            uVar65 = 4;
            uVar64 = 0;
          }
        }
        else {
          uVar33 = uVar25 & 0x1000;
          uVar44 = uVar25 & 0x4000;
          uVar66 = 0;
          uVar42 = 1;
          uVar67 = 0x10;
          iVar11 = 0;
          uVar12 = *(undefined8 *)(param_1 + 0x150);
          uVar41 = *(undefined8 *)(param_1 + 0x130);
          uVar65 = 0;
          uVar64 = 0;
        }
        mc_part_422_complex(param_1,pcVar53,uVar66,uVar42,uVar67,iVar11,puVar27,pcVar37,pcVar16,
                            uVar64,uVar65,pcVar49,uVar41,lVar39,uVar12,lVar19,pcVar46,uVar33,uVar44)
        ;
      }
      else {
        if (((uVar25 & 0x3000) != 0) &&
           (lVar52 = (long)*(char *)((long)pcVar53 + 0x71cc), -1 < lVar52)) {
          bVar24 = *(byte *)(param_1 + 0x7588);
          iVar54 = (int)(short)*(long *)((long)pcVar53 + 0x70b0) >> 2;
          iVar11 = *(int *)((long)pcVar53 + 0x5264) * 0x10 +
                   ((int)*(short *)((long)pcVar53 + 0x70b2) >> 2);
          iVar34 = *(uint *)((long)pcVar53 + 0x5260) * 0x10;
          pcStack_c0 = pcVar46;
          pcStack_88 = pcVar49;
          (**(code **)(param_1 + 0x18))
                    ((long)(int)((iVar34 + 0x48 + iVar54 << (bVar24 & 0x1f)) +
                                (iVar11 + (*(uint *)((long)pcVar53 + 0x5260) & 3) * 4) *
                                (int)pcStack_a8) +
                     *(long *)((long)pcVar53 + (lVar52 * 7 + 0xb18) * 8),uVar43,4);
          pcVar49 = pcStack_88;
          pcVar46 = pcStack_c0;
          pcVar37 = pcStack_c8;
          (**(code **)(param_1 + 0x18))
                    ((long)(int)(((*(uint *)((long)pcVar53 + 0x5260) & 7) + (iVar11 >> 1)) *
                                 (int)*(long *)((long)pcVar53 + 0x5248) +
                                ((iVar34 + 8 + iVar54 >> 1) + 0x40 << (bVar24 & 0x1f))) +
                     *(long *)((long)pcVar53 + (lVar52 * 7 + 0xb19) * 8),
                     *(long *)((long)pcVar53 + (lVar52 * 7 + 0xb1a) * 8) -
                     *(long *)((long)pcVar53 + (lVar52 * 7 + 0xb19) * 8),2);
          uVar25 = (uint)uStack_80;
        }
        pcVar16 = pcStack_d0;
        if ((uVar25 & 8) == 0) {
          pcVar37 = pcStack_c8;
          if ((uVar25 & 0x10) == 0) {
            if ((uVar25 & 0x20) == 0) {
              pcStack_48 = (code *)(param_1 + 0x370);
              pcStack_88 = (code *)(param_1 + 0x28);
              lStack_40 = param_1 + 0x1f0;
              lVar55 = 0x72d8;
              lVar52 = -0x10;
              pcStack_70 = (code *)(param_1 + 0x48);
              lVar19 = param_1 + 0x270;
              pcVar37 = (code *)(param_1 + 0x3f0);
              auStack_a0 = (undefined1  [8])(param_1 + 0x30);
              uStack_90 = (code *)(param_1 + 0x50);
              lVar39 = param_1;
              do {
                uVar2 = *(ushort *)((long)pcVar53 + lVar55);
                uVar44 = (uint)uVar2;
                uVar32 = lVar52 + 0x10;
                uVar25 = (int)lVar55 - 0x72d8;
                uVar33 = (uint)uVar32 & 4;
                pcVar46 = (code *)(ulong)uVar33;
                pcVar49 = (code *)(ulong)(uVar25 & 4);
                param_1 = lVar39;
                if ((uVar2 & 8) == 0) {
                  iVar11 = (int)lVar52;
                  lVar45 = lVar19;
                  pcVar62 = pcVar37;
                  pcStack_c0 = pcVar49;
                  pcStack_78 = pcVar46;
                  if ((uVar2 & 0x10) == 0) {
                    if ((uVar2 & 0x20) == 0) {
                      uVar25 = uVar44 & 0x4000;
                      uStack_98 = (code *)(ulong)(uVar44 & 0x1000);
                      mc_part_420_complex(lVar39,pcVar53,uVar32,1,4,0,puVar27,pcStack_c8,pcStack_d0,
                                          pcVar46,pcVar49,lVar19,*(undefined8 *)(lVar39 + 0x140),
                                          pcVar37,*(undefined8 *)(lVar39 + 0x160),auStack_a0,
                                          uStack_90,uStack_98,uVar25);
                      pcVar49 = uStack_98;
                      pcVar46 = pcStack_c0;
                      pcStack_50 = (code *)(ulong)(uVar33 | 2);
                      mc_part_420_complex(lVar39,pcVar53,iVar11 + 0x11,1,4,0,puVar27,pcStack_c8,
                                          pcStack_d0,pcStack_50,pcStack_c0,lVar19,
                                          *(undefined8 *)(lVar39 + 0x140),pcVar37,
                                          *(undefined8 *)(lVar39 + 0x160),auStack_a0,uStack_90,
                                          uStack_98,uVar25);
                      pcVar16 = pcStack_d0;
                      pcStack_c0 = (code *)(ulong)((uint)pcVar46 | 2);
                      param_1 = lVar39;
                      mc_part_420_complex(lVar39,pcVar53,iVar11 + 0x12,1,4,0,puVar27,pcStack_c8,
                                          pcStack_d0,pcStack_78,pcStack_c0,lVar19,
                                          *(undefined8 *)(lVar39 + 0x140),pcVar37,
                                          *(undefined8 *)(lVar39 + 0x160),auStack_a0,uStack_90,
                                          pcVar49,uVar25);
                      uVar32 = (ulong)(iVar11 + 0x13);
                      uVar42 = 1;
                      uVar66 = 4;
                      iVar11 = 0;
                      uVar12 = *(undefined8 *)(lVar39 + 0x160);
                      uVar41 = *(undefined8 *)(lVar39 + 0x140);
                      pcVar46 = pcStack_50;
                      pcVar49 = pcStack_c0;
                      auVar22 = auStack_a0;
                      pcVar13 = uStack_90;
                      pcVar21 = uStack_98;
                    }
                    else {
                      uStack_98 = (code *)(ulong)(uVar44 & 0x1000);
                      mc_part_420_complex(lVar39,pcVar53,uVar32,0,8,
                                          (int)*(long *)((long)pcVar53 + 0x5250) << 2,puVar27,
                                          pcStack_c8,pcStack_d0,pcVar46,pcVar49,lVar19,
                                          *(undefined8 *)(lVar39 + 0x140),pcVar37,
                                          *(undefined8 *)(lVar39 + 0x160),auStack_a0,uStack_90,
                                          uStack_98,uVar44 & 0x4000);
                      uVar32 = (ulong)(iVar11 + 0x11);
                      iVar11 = (int)*(long *)((long)pcVar53 + 0x5250) << 2;
                      pcVar46 = (code *)(ulong)((uint)pcStack_78 | 2);
                      uVar42 = 0;
                      uVar66 = 8;
                      uVar12 = *(undefined8 *)(lVar39 + 0x160);
                      uVar41 = *(undefined8 *)(lVar39 + 0x140);
                      pcVar16 = pcStack_d0;
                      pcVar49 = pcStack_c0;
                      auVar22 = auStack_a0;
                      pcVar13 = uStack_90;
                      pcVar21 = uStack_98;
                    }
                  }
                  else {
                    uStack_98 = (code *)(ulong)(uVar44 & 0x1000);
                    mc_part_420_complex(lVar39,pcVar53,uVar32,0,4,
                                        4 << (*(byte *)(lVar39 + 0x7588) & 0x1f),puVar27,pcStack_c8,
                                        pcStack_d0,pcVar46,pcVar49,lVar19,
                                        *(undefined8 *)(lVar39 + 0x138),pcVar37,
                                        *(undefined8 *)(lVar39 + 0x158),pcStack_88,pcStack_70,
                                        uStack_98,uVar44 & 0x4000);
                    uVar32 = (ulong)(iVar11 + 0x12);
                    pcVar49 = (code *)(ulong)(uVar25 | 2);
                    iVar11 = 4 << (*(byte *)(lVar39 + 0x7588) & 0x1f);
                    uVar42 = 0;
                    uVar66 = 4;
                    uVar12 = *(undefined8 *)(lVar39 + 0x158);
                    uVar41 = *(undefined8 *)(lVar39 + 0x138);
                    pcVar16 = pcStack_d0;
                    pcVar46 = pcStack_78;
                    auVar22 = (undefined1  [8])pcStack_88;
                    pcVar13 = pcStack_70;
                    pcVar21 = uStack_98;
                  }
                }
                else {
                  pcVar21 = (code *)(ulong)(uVar44 & 0x1000);
                  uVar42 = 1;
                  uVar66 = 8;
                  iVar11 = 0;
                  uVar12 = *(undefined8 *)(lVar39 + 0x158);
                  uVar41 = *(undefined8 *)(lVar39 + 0x138);
                  pcVar16 = pcStack_d0;
                  lVar45 = lStack_40;
                  pcVar62 = pcStack_48;
                  auVar22 = (undefined1  [8])pcStack_88;
                  pcVar13 = pcStack_70;
                }
                mc_part_420_complex(lVar39,pcVar53,uVar32,uVar42,uVar66,iVar11,puVar27,pcStack_c8,
                                    pcVar16,pcVar46,pcVar49,lVar45,uVar41,pcVar62,uVar12,auVar22,
                                    pcVar13,pcVar21,uVar44 & 0x4000);
                lVar55 = lVar55 + 2;
                lVar52 = lVar52 + 4;
                lVar39 = param_1;
              } while (lVar52 != 0);
              goto code_r0x001e4937;
            }
            lVar19 = param_1 + 0x28;
            pcVar46 = (code *)(param_1 + 0x48);
            pcVar49 = (code *)(param_1 + 0x1f0);
            lVar39 = param_1 + 0x370;
            mc_part_420_complex(param_1,pcVar53,0,0,0x10,(int)*(long *)((long)pcVar53 + 0x5250) << 3
                                ,puVar27,pcStack_c8,pcStack_d0,0,0,pcVar49,
                                *(undefined8 *)(param_1 + 0x138),lVar39,
                                *(undefined8 *)(param_1 + 0x158),lVar19,pcVar46,uVar25 & 0x1000,
                                uVar25 & 0x4000);
            uVar44 = uVar25 & 0x8000;
            uVar33 = uVar25 & 0x2000;
            iVar11 = (int)*(long *)((long)pcVar53 + 0x5250) << 3;
            uVar66 = 4;
            uVar42 = 0;
            uVar67 = 0x10;
            uVar12 = *(undefined8 *)(param_1 + 0x158);
            uVar41 = *(undefined8 *)(param_1 + 0x138);
            uVar65 = 0;
            uVar64 = 4;
          }
          else {
            pcVar49 = (code *)(param_1 + 0x1f0);
            lVar39 = param_1 + 0x370;
            mc_part_420_complex(param_1,pcVar53,0,0,8,8 << (*(byte *)(param_1 + 0x7588) & 0x1f),
                                puVar27,pcStack_c8,pcStack_d0,0,0,pcVar49,
                                *(undefined8 *)(param_1 + 0x130),lVar39,
                                *(undefined8 *)(param_1 + 0x150),lVar19,pcVar46,uVar25 & 0x1000,
                                uVar25 & 0x4000);
            uVar44 = uVar25 & 0x8000;
            iVar11 = 8 << (*(byte *)(param_1 + 0x7588) & 0x1f);
            uVar33 = uVar25 & 0x2000;
            uVar66 = 8;
            uVar42 = 0;
            uVar67 = 8;
            uVar12 = *(undefined8 *)(param_1 + 0x150);
            uVar41 = *(undefined8 *)(param_1 + 0x130);
            uVar65 = 4;
            uVar64 = 0;
          }
        }
        else {
          uVar33 = uVar25 & 0x1000;
          uVar44 = uVar25 & 0x4000;
          uVar66 = 0;
          uVar42 = 1;
          uVar67 = 0x10;
          iVar11 = 0;
          uVar12 = *(undefined8 *)(param_1 + 0x150);
          uVar41 = *(undefined8 *)(param_1 + 0x130);
          uVar65 = 0;
          uVar64 = 0;
        }
        mc_part_420_complex(param_1,pcVar53,uVar66,uVar42,uVar67,iVar11,puVar27,pcVar37,pcVar16,
                            uVar64,uVar65,pcVar49,uVar41,lVar39,uVar12,lVar19,pcVar46,uVar33,uVar44)
        ;
      }
code_r0x001e4937:
      uVar25 = uStack_d8._4_4_;
      if ((((ulong)uStack_80 & 0xc000) != 0) &&
         (lVar19 = (long)*(char *)((long)pcVar53 + 0x71f4), -1 < lVar19)) {
        bVar24 = *(byte *)(param_1 + 0x7588);
        iVar54 = (int)(short)*(long *)((long)pcVar53 + 0x7150) >> 2;
        iVar34 = *(int *)((long)pcVar53 + 0x5264) * 0x10 +
                 ((int)*(short *)((long)pcVar53 + 0x7152) >> 2);
        iVar11 = *(uint *)((long)pcVar53 + 0x5260) * 0x10;
        (**(code **)(param_1 + 0x18))
                  ((long)(int)((iVar11 + 0x48 + iVar54 << (bVar24 & 0x1f)) +
                              (iVar34 + (*(uint *)((long)pcVar53 + 0x5260) & 3) * 4) *
                              (int)*(long *)((long)pcVar53 + 0x5250)) +
                   *(long *)((long)pcVar53 + (lVar19 * 7 + 0xc68) * 8),
                   *(long *)((long)pcVar53 + 0x5240),4);
        uVar25 = uStack_d8._4_4_;
        (**(code **)(param_1 + 0x18))
                  ((long)(int)(((*(uint *)((long)pcVar53 + 0x5260) & 7) + (iVar34 >> 1)) *
                               (int)*(long *)((long)pcVar53 + 0x5248) +
                              ((iVar11 + 8 + iVar54 >> 1) + 0x40 << (bVar24 & 0x1f))) +
                   *(long *)((long)pcVar53 + (lVar19 * 7 + 0xc69) * 8),
                   *(long *)((long)pcVar53 + (lVar19 * 7 + 0xc6a) * 8) -
                   *(long *)((long)pcVar53 + (lVar19 * 7 + 0xc69) * 8),2);
      }
    }
    else {
      if (*(int *)((long)pcVar53 + 0x8c) != 0) {
        uVar33 = *(uint *)(param_1 + 0x7588);
        lVar19 = (long)(int)uVar33;
        uVar32 = 1;
        if (*(int *)(param_1 + 0x7958) != 0) {
          if ((*(byte *)((long)pcVar53 + 0x5264) & 1) == 0) {
            uVar32 = (ulong)(*(int *)((long)pcVar53 + 0x528c) == 0);
          }
          else if (*(int *)((long)pcVar53 + 0x528c) == 0) goto code_r0x001e3c61;
        }
        if (*(int *)((long)pcVar53 + 0x8c) == 2) {
          iVar11 = (int)*(long *)((long)pcVar53 + 0x5260);
          bVar56 = *(uint *)((long)pcVar53 + 0x68) ==
                   (uint)*(ushort *)
                          (*(long *)(param_1 + 0x7950) +
                          (long)(~(*(int *)(param_1 + 0x7bf4) << (uVar25 & 0x1f)) +
                                (int)*(long *)((long)pcVar53 + 0x5268)) * 2);
          if ((int)*(long *)((long)pcVar53 + 0x5210) != 0) {
code_r0x001e3653:
            puVar38 = (undefined8 *)
                      ((long)iVar11 * 0x60 + *(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8));
            iVar11 = (int)pcStack_a8 + 1 + uVar33;
            lVar39 = (long)(int)(iVar54 + 1 + uVar33);
            if (bVar56) {
              if (uVar33 == 0) {
                uVar12 = puVar38[-0xb];
                puVar38[-0xb] = *(undefined8 *)((long)puVar27 + (-7 - (long)iVar11));
                *(undefined8 *)((long)puVar27 + (-7 - (long)iVar11)) = uVar12;
code_r0x001e3bc2:
                uVar12 = *puVar38;
                *puVar38 = *(undefined8 *)((long)puVar27 + (1 - (long)iVar11));
                *(undefined8 *)((long)puVar27 + (1 - (long)iVar11)) = uVar12;
                uVar12 = puVar38[1];
                puVar38[1] = *(undefined8 *)((long)puVar27 + (9 - (long)iVar11));
                *(undefined8 *)((long)puVar27 + (9 - (long)iVar11)) = uVar12;
                lVar19 = (long)(int)*(long *)((long)pcVar53 + 0x5260) + 1;
                if ((int)lVar19 < *(int *)(param_1 + 0x7bf0)) {
                  lVar19 = lVar19 * 0x60;
                  uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8) + lVar19)
                  ;
                  *(undefined8 *)(*(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8) + lVar19) =
                       *(undefined8 *)((long)puVar27 + (0x11 - (long)iVar11));
                  *(undefined8 *)((long)puVar27 + (0x11 - (long)iVar11)) = uVar12;
                }
                if (bVar56) {
                  uVar12 = puVar38[-10];
                  puVar38[-10] = *(undefined8 *)(pcVar37 + (-7 - lVar39));
                  *(undefined8 *)(pcVar37 + (-7 - lVar39)) = uVar12;
                  uVar12 = puVar38[-9];
                  puVar38[-9] = *(undefined8 *)((long)pcStack_d0 + (-7 - lVar39));
                  *(undefined8 *)((long)pcStack_d0 + (-7 - lVar39)) = uVar12;
                }
                uVar12 = puVar38[2];
                puVar38[2] = *(undefined8 *)(pcVar37 + (1 - lVar39));
                *(undefined8 *)(pcVar37 + (1 - lVar39)) = uVar12;
                uVar12 = puVar38[3];
                puVar38[3] = *(undefined8 *)((long)pcStack_d0 + (1 - lVar39));
                *(undefined8 *)((long)pcStack_d0 + (1 - lVar39)) = uVar12;
                goto code_r0x001e3c61;
              }
              lVar52 = (long)(8 << (uVar33 & 0x1f));
              puVar48 = (undefined8 *)
                        ((long)puVar27 + (-(long)(7 << (uVar33 & 0x1f)) - (long)iVar11));
              uVar12 = *(undefined8 *)((long)puVar38 + lVar52 + -0x60);
              *(undefined8 *)((long)puVar38 + lVar52 + -0x60) = *puVar48;
              *puVar48 = uVar12;
              uVar12 = *(undefined8 *)((long)puVar38 + lVar52 + -0x58);
              *(undefined8 *)((long)puVar38 + lVar52 + -0x58) = puVar48[1];
              puVar48[1] = uVar12;
            }
            else {
              if (uVar33 == 0) goto code_r0x001e3bc2;
              lVar52 = (long)(8 << (uVar33 & 0x1f));
            }
            uVar12 = *puVar38;
            lVar55 = (long)(1 << (uVar33 & 0x1f));
            *puVar38 = *(undefined8 *)((long)puVar27 + (lVar55 - iVar11));
            *(undefined8 *)((long)puVar27 + (lVar55 - iVar11)) = uVar12;
            uVar12 = puVar38[1];
            puVar38[1] = *(undefined8 *)((long)puVar27 + lVar55 + (8 - (long)iVar11));
            *(undefined8 *)((long)puVar27 + lVar55 + (8 - (long)iVar11)) = uVar12;
            uVar12 = *(undefined8 *)((long)puVar38 + lVar52);
            lVar55 = (long)(9 << (uVar33 & 0x1f));
            *(undefined8 *)((long)puVar38 + lVar52) =
                 *(undefined8 *)((long)puVar27 + (lVar55 - iVar11));
            *(undefined8 *)((long)puVar27 + (lVar55 - iVar11)) = uVar12;
            uVar12 = *(undefined8 *)((long)puVar38 + lVar52 + 8);
            *(undefined8 *)((long)puVar38 + lVar52 + 8) =
                 *(undefined8 *)((long)puVar27 + lVar55 + (8 - (long)iVar11));
            *(undefined8 *)((long)puVar27 + lVar55 + (8 - (long)iVar11)) = uVar12;
            lVar52 = (long)(int)*(long *)((long)pcVar53 + 0x5260) + 1;
            if ((int)lVar52 < *(int *)(param_1 + 0x7bf0)) {
              lVar52 = lVar52 * 0x60;
              lVar55 = (long)(0x11 << (uVar33 & 0x1f));
              uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8) + lVar52);
              *(undefined8 *)(*(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8) + lVar52) =
                   *(undefined8 *)((long)puVar27 + (lVar55 - iVar11));
              *(undefined8 *)((long)puVar27 + (lVar55 - iVar11)) = uVar12;
              lVar52 = (long)(int)*(long *)((long)pcVar53 + 0x5260) * 0x60;
              uVar12 = *(undefined8 *)
                        (*(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8) + 0x68 + lVar52);
              *(undefined8 *)(*(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8) + 0x68 + lVar52) =
                   *(undefined8 *)((long)puVar27 + lVar55 + (8 - (long)iVar11));
              *(undefined8 *)((long)puVar27 + lVar55 + (8 - (long)iVar11)) = uVar12;
            }
            if (bVar56) {
              lVar55 = (long)(7 << (uVar33 & 0x1f));
              lVar52 = (long)(0x10 << (uVar33 & 0x1f));
              pcVar46 = pcVar37 + (-lVar55 - lVar39);
              uVar12 = *(undefined8 *)((long)puVar38 + lVar52 + -0x60);
              *(undefined8 *)((long)puVar38 + lVar52 + -0x60) = *(undefined8 *)pcVar46;
              *(undefined8 *)pcVar46 = uVar12;
              uVar12 = *(undefined8 *)((long)puVar38 + lVar52 + -0x58);
              *(undefined8 *)((long)puVar38 + lVar52 + -0x58) = *(undefined8 *)(pcVar46 + 8);
              *(undefined8 *)(pcVar46 + 8) = uVar12;
              puVar48 = (undefined8 *)((long)pcStack_d0 + (-lVar55 - lVar39));
              lVar52 = (long)(0x18 << (uVar33 & 0x1f));
              uVar12 = *(undefined8 *)((long)puVar38 + lVar52 + -0x60);
              *(undefined8 *)((long)puVar38 + lVar52 + -0x60) = *puVar48;
              *puVar48 = uVar12;
              uVar12 = *(undefined8 *)((long)puVar38 + lVar52 + -0x58);
              *(undefined8 *)((long)puVar38 + lVar52 + -0x58) = puVar48[1];
              puVar48[1] = uVar12;
            }
            lVar52 = (long)(0x10 << (uVar33 & 0x1f));
            uVar12 = *(undefined8 *)((long)puVar38 + lVar52);
            *(undefined8 *)((long)puVar38 + lVar52) =
                 *(undefined8 *)(pcVar37 + lVar19 + (1 - lVar39));
            *(undefined8 *)(pcVar37 + lVar19 + (1 - lVar39)) = uVar12;
            uVar12 = *(undefined8 *)((long)puVar38 + lVar52 + 8);
            *(undefined8 *)((long)puVar38 + lVar52 + 8) =
                 *(undefined8 *)(pcVar37 + lVar19 + (9 - lVar39));
            *(undefined8 *)(pcVar37 + lVar19 + (9 - lVar39)) = uVar12;
            lVar52 = (long)(0x18 << (uVar33 & 0x1f));
            uVar12 = *(undefined8 *)((long)puVar38 + lVar52);
            *(undefined8 *)((long)puVar38 + lVar52) =
                 *(undefined8 *)((long)pcStack_d0 + lVar19 + (1 - lVar39));
            *(undefined8 *)((long)pcStack_d0 + lVar19 + (1 - lVar39)) = uVar12;
            uVar12 = *(undefined8 *)((long)puVar38 + lVar52 + 8);
            *(undefined8 *)((long)puVar38 + lVar52 + 8) =
                 *(undefined8 *)((long)pcStack_d0 + lVar19 + (9 - lVar39));
            *(undefined8 *)((long)pcStack_d0 + lVar19 + (9 - lVar39)) = uVar12;
          }
        }
        else {
          iVar11 = (int)*(long *)((long)pcVar53 + 0x5260);
          bVar56 = 0 < iVar11;
          if ((int)(uint)(uVar25 != 0) < *(int *)((long)pcVar53 + 0x5264)) goto code_r0x001e3653;
        }
      }
code_r0x001e3c61:
      (**(code **)(param_1 + 0x76b0 + (long)(int)*(long *)((long)pcVar53 + 0x51c0) * 8))
                (pcVar37,(long)iVar54);
      (**(code **)(param_1 + 0x76b0 + (long)(int)*(long *)((long)pcVar53 + 0x51c0) * 8))
                (pcStack_d0,(long)iVar54);
      uVar25 = *(uint *)(param_1 + 0x7588);
      if ((uVar7 & 0x100000000) == 0) {
        lVar19 = *(long *)((long)pcVar53 + 0x78);
        (**(code **)(param_1 + 0x7708 + (long)*(int *)((long)pcVar53 + 0x51c4) * 8))
                  (puVar27,(long)(int)pcStack_a8);
        if ((char)*(long *)((long)pcVar53 + 0x7008) != '\0') {
          if (auStack_b8[8] == '\0') {
            (**(code **)(param_1 + 0x108))
                      ((long *)((long)pcVar53 + 0x72e0),(long *)((long)pcVar53 + 0x7ee0),
                       *(undefined4 *)
                        (*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + (long)(int)lVar19 * 0x40
                        ));
          }
          else if (uVar25 == 0) {
            *(short *)((long)pcVar53 + 0x72e0) = (short)*(long *)((long)pcVar53 + 0x7ee0);
            *(undefined2 *)((long)pcVar53 + 0x7300) = *(undefined2 *)((long)pcVar53 + 0x7ee2);
            *(undefined2 *)((long)pcVar53 + 0x7360) = *(undefined2 *)((long)pcVar53 + 0x7ee4);
            *(undefined2 *)((long)pcVar53 + 0x7380) = *(undefined2 *)((long)pcVar53 + 0x7ee6);
            *(short *)((long)pcVar53 + 0x7320) = (short)*(long *)((long)pcVar53 + 0x7ee8);
            *(undefined2 *)((long)pcVar53 + 0x7340) = *(undefined2 *)((long)pcVar53 + 0x7eea);
            *(undefined2 *)((long)pcVar53 + 0x73a0) = *(undefined2 *)((long)pcVar53 + 0x7eec);
            *(undefined2 *)((long)pcVar53 + 0x73c0) = *(undefined2 *)((long)pcVar53 + 0x7eee);
            *(short *)((long)pcVar53 + 0x73e0) = (short)*(long *)((long)pcVar53 + 0x7ef0);
            *(undefined2 *)((long)pcVar53 + 0x7400) = *(undefined2 *)((long)pcVar53 + 0x7ef2);
            *(undefined2 *)((long)pcVar53 + 0x7460) = *(undefined2 *)((long)pcVar53 + 0x7ef4);
            *(undefined2 *)((long)pcVar53 + 0x7480) = *(undefined2 *)((long)pcVar53 + 0x7ef6);
            *(short *)((long)pcVar53 + 0x7420) = (short)*(long *)((long)pcVar53 + 0x7ef8);
            *(undefined2 *)((long)pcVar53 + 0x7440) = *(undefined2 *)((long)pcVar53 + 0x7efa);
            *(undefined2 *)((long)pcVar53 + 0x74a0) = *(undefined2 *)((long)pcVar53 + 0x7efc);
            *(undefined2 *)((long)pcVar53 + 0x74c0) = *(undefined2 *)((long)pcVar53 + 0x7efe);
          }
          else {
            *(int *)((long)pcVar53 + 0x72e0) = (int)*(long *)((long)pcVar53 + 0x7ee0);
            *(undefined4 *)((long)pcVar53 + 0x7320) = *(undefined4 *)((long)pcVar53 + 0x7ee4);
            *(int *)((long)pcVar53 + 0x73e0) = (int)*(long *)((long)pcVar53 + 0x7ee8);
            *(undefined4 *)((long)pcVar53 + 0x7420) = *(undefined4 *)((long)pcVar53 + 0x7eec);
            *(int *)((long)pcVar53 + 0x7360) = (int)*(long *)((long)pcVar53 + 0x7ef0);
            *(undefined4 *)((long)pcVar53 + 0x73a0) = *(undefined4 *)((long)pcVar53 + 0x7ef4);
            *(int *)((long)pcVar53 + 0x7460) = (int)*(long *)((long)pcVar53 + 0x7ef8);
            *(undefined4 *)((long)pcVar53 + 0x74a0) = *(undefined4 *)((long)pcVar53 + 0x7efc);
            *(int *)((long)pcVar53 + 0x74e0) = (int)*(long *)((long)pcVar53 + 0x7f00);
            *(undefined4 *)((long)pcVar53 + 0x7520) = *(undefined4 *)((long)pcVar53 + 0x7f04);
            *(int *)((long)pcVar53 + 0x75e0) = (int)*(long *)((long)pcVar53 + 0x7f08);
            *(undefined4 *)((long)pcVar53 + 0x7620) = *(undefined4 *)((long)pcVar53 + 0x7f0c);
            *(int *)((long)pcVar53 + 0x7560) = (int)*(long *)((long)pcVar53 + 0x7f10);
            *(undefined4 *)((long)pcVar53 + 0x75a0) = *(undefined4 *)((long)pcVar53 + 0x7f14);
            *(int *)((long)pcVar53 + 0x7660) = (int)*(long *)((long)pcVar53 + 0x7f18);
            *(undefined4 *)((long)pcVar53 + 0x76a0) = *(undefined4 *)((long)pcVar53 + 0x7f1c);
          }
        }
      }
      else if ((uVar7 & 0x100000000000000) == 0) {
        if (auStack_b8[8] == '\0') {
          pcStack_c0 = *(code **)(param_1 + 200);
          uStack_80 = *(code **)(param_1 + 0xd8);
        }
        else {
          pcStack_c0 = *(code **)(param_1 + 0x120);
          uStack_80 = pcStack_c0;
        }
        lVar52 = 0;
        lVar19 = 0;
        pcStack_88 = (code *)(long)(4 << (uVar25 & 0x1f));
        lVar39 = (long)(int)pcStack_a8;
        pcStack_70 = (code *)-lVar39;
        pcStack_78 = (code *)(long)-((int)(((uint)((ulong)pcStack_a8 >> 0x1f) & 1) + (int)pcStack_a8
                                          ) >> 1);
        auStack_a0 = (undefined1  [8])(long)(3 - (int)pcStack_a8);
        do {
          bVar24 = scan8[lVar19];
          lVar55 = (long)*(int *)(auStack_b8._0_8_ + lVar19 * 4) + (long)puVar27;
          bVar1 = *(byte *)((long)pcVar53 + (ulong)bVar24 + 0x51c8);
          if (((auStack_b8[8] == '\0') || (*(int *)(*(long *)(param_1 + 0x8520) + 4) != 0xf4)) ||
             ('\x01' < (char)bVar1)) {
            if ((bVar1 & 0xfb) == 3) {
              if ((short)(*(int *)((long)pcVar53 + 0x5234) << ((uint)lVar19 & 0x1f)) < 0) {
                ppcVar36 = (code **)(pcStack_88 + lVar55 + (long)pcStack_70);
              }
              else if (uVar25 == 0) {
                ppcVar36 = apcStack_68;
                apcStack_68[0] =
                     (code *)CONCAT44(apcStack_68[0]._4_4_,
                                      (uint)(byte)*(code *)((long)auStack_a0 + lVar55) * 0x1010101);
              }
              else {
                ppcVar36 = apcStack_68;
                apcStack_68[0] =
                     (code *)((ulong)*(ushort *)(lVar55 + 6 + (long)pcStack_78 * 2) *
                             0x1000100010001);
              }
            }
            else {
              ppcVar36 = (code **)0x0;
            }
            (**(code **)(param_1 + 0x75d8 + (long)(char)bVar1 * 8))(lVar55,ppcVar36,lVar39);
            cVar9 = *(char *)((long)pcVar53 + (ulong)bVar24 + 0x7008);
            if (cVar9 != '\0') {
              pcVar37 = pcStack_c0;
              if (cVar9 == '\x01') {
                if (uVar25 == 0) {
                  uVar33 = (uint)*(ushort *)((long)pcVar53 + lVar52 * 2 + 0x72e0);
                }
                else {
                  uVar33 = *(uint *)((long)pcVar53 + lVar52 * 4 + 0x72e0);
                }
                pcVar37 = uStack_80;
                if (uVar33 == 0) {
                  pcVar37 = pcStack_c0;
                }
              }
              (*pcVar37)(lVar55,(long)pcVar53 + (long)((int)lVar52 << (uVar25 & 0x1f)) * 2 + 0x72e0,
                         lVar39);
            }
          }
          else {
            (**(code **)(param_1 + 0x7750 + (long)(char)bVar1 * 8))
                      (lVar55,(long)pcVar53 + (long)((int)lVar52 << (uVar25 & 0x1f)) * 2 + 0x72e0,
                       lVar39);
          }
          lVar19 = lVar19 + 1;
          lVar52 = lVar52 + 0x10;
        } while (lVar19 != 0x10);
      }
      else {
        if (auStack_b8[8] == '\0') {
          pcStack_c0 = *(code **)(param_1 + 0xd0);
          uStack_80 = *(code **)(param_1 + 0xe0);
        }
        else {
          pcStack_c0 = *(code **)(param_1 + 0x118);
          uStack_80 = pcStack_c0;
        }
        lVar39 = (long)(int)pcStack_a8;
        uVar32 = 0;
        lVar19 = 0;
        do {
          lVar55 = (long)*(int *)(auStack_b8._0_8_ + uVar32 * 4) + (long)puVar27;
          cVar9 = *(char *)((long)pcVar53 + (ulong)(byte)scan8[uVar32] + 0x51c8);
          lVar52 = (long)cVar9;
          iVar11 = (int)lVar19;
          uVar33 = (uint)uVar32;
          if (((auStack_b8[8] == '\0') || (*(int *)(*(long *)(param_1 + 0x8520) + 4) != 0xf4)) ||
             ('\x01' < cVar9)) {
            cVar9 = *(char *)((long)pcVar53 + (ulong)(byte)scan8[uVar32] + 0x7008);
            (**(code **)(param_1 + 0x7650 + lVar52 * 8))
                      (lVar55,*(int *)((long)pcVar53 + 0x522c) << (uVar33 & 0x1f) & 0x8000,
                       *(int *)((long)pcVar53 + 0x5234) << (uVar33 & 0x1f) & 0x4000,lVar39);
            if (cVar9 != '\0') {
              if (cVar9 == '\x01') {
                if (uVar25 == 0) {
                  if (*(short *)((long)pcVar53 + lVar19 * 2 + 0x72e0) != 0) goto code_r0x001e4202;
                }
                else if (*(int *)((long)pcVar53 + lVar19 * 4 + 0x72e0) != 0) {
code_r0x001e4202:
                  (*uStack_80)(lVar55,(long)pcVar53 + (long)(iVar11 << (uVar25 & 0x1f)) * 2 + 0x72e0
                               ,lVar39);
                  goto code_r0x001e40ce;
                }
              }
              (*pcStack_c0)(lVar55,(long)pcVar53 + (long)(iVar11 << (uVar25 & 0x1f)) * 2 + 0x72e0,
                            lVar39);
            }
          }
          else {
            lVar45 = (long)pcVar53 + (long)(iVar11 << (uVar25 & 0x1f)) * 2 + 0x72e0;
            if (*(uint *)(param_1 + 0x75ac) < 0x97) {
              (**(code **)(param_1 + 0x7760 + lVar52 * 8))(lVar55,lVar45,lVar39);
            }
            else {
              (**(code **)(param_1 + 0x7770 + lVar52 * 8))
                        (lVar55,lVar45,*(int *)((long)pcVar53 + 0x522c) << (uVar33 & 0x1f) & 0x8000,
                         *(int *)((long)pcVar53 + 0x5234) << (uVar33 & 0x1f) & 0x4000,lVar39);
            }
          }
code_r0x001e40ce:
          lVar19 = lVar19 + 0x40;
          bVar56 = uVar32 < 0xc;
          uVar32 = uVar32 + 4;
        } while (bVar56);
      }
      uVar25 = uStack_d8._4_4_;
      if (*(int *)((long)pcVar53 + 0x8c) != 0) {
        uVar33 = *(uint *)(param_1 + 0x7588);
        lVar19 = (long)(int)uVar33;
        uVar32 = 1;
        if (*(int *)(param_1 + 0x7958) != 0) {
          if ((*(byte *)((long)pcVar53 + 0x5264) & 1) == 0) {
            uVar32 = (ulong)(*(int *)((long)pcVar53 + 0x528c) == 0);
          }
          else if (*(int *)((long)pcVar53 + 0x528c) == 0) goto code_r0x001e4a3e;
        }
        if (*(int *)((long)pcVar53 + 0x8c) == 2) {
          iVar11 = (int)*(long *)((long)pcVar53 + 0x5260);
          bVar56 = *(uint *)((long)pcVar53 + 0x68) ==
                   (uint)*(ushort *)
                          (*(long *)(param_1 + 0x7950) +
                          (long)(~(*(int *)(param_1 + 0x7bf4) <<
                                  (*(byte *)((long)pcVar53 + 0x5288) & 0x1f)) +
                                (int)*(long *)((long)pcVar53 + 0x5268)) * 2);
          if ((int)*(long *)((long)pcVar53 + 0x5210) != 0) {
code_r0x001e43ed:
            puVar38 = (undefined8 *)
                      ((long)iVar11 * 0x60 + *(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8));
            iVar11 = (int)pcStack_a8 + 1 + uVar33;
            lVar39 = (long)(int)((int)lStack_38 + 1 + uVar33);
            if (bVar56) {
              if (uVar33 == 0) {
                uVar12 = puVar38[-0xb];
                puVar38[-0xb] = *(undefined8 *)((long)puVar27 + (-7 - (long)iVar11));
                *(undefined8 *)((long)puVar27 + (-7 - (long)iVar11)) = uVar12;
code_r0x001e467b:
                *(undefined8 *)((long)puVar27 + (1 - (long)iVar11)) = *puVar38;
                uVar12 = puVar38[1];
                puVar38[1] = *(undefined8 *)((long)puVar27 + (9 - (long)iVar11));
                *(undefined8 *)((long)puVar27 + (9 - (long)iVar11)) = uVar12;
                lVar19 = (long)(int)*(long *)((long)pcVar53 + 0x5260) + 1;
                if ((int)lVar19 < *(int *)(param_1 + 0x7bf0)) {
                  lVar19 = lVar19 * 0x60;
                  uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8) + lVar19)
                  ;
                  *(undefined8 *)(*(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8) + lVar19) =
                       *(undefined8 *)((long)puVar27 + (0x11 - (long)iVar11));
                  *(undefined8 *)((long)puVar27 + (0x11 - (long)iVar11)) = uVar12;
                }
                if (bVar56) {
                  uVar12 = puVar38[-10];
                  puVar38[-10] = *(undefined8 *)(pcStack_c8 + (-7 - lVar39));
                  *(undefined8 *)(pcStack_c8 + (-7 - lVar39)) = uVar12;
                  uVar12 = puVar38[-9];
                  puVar38[-9] = *(undefined8 *)((long)pcStack_d0 + (-7 - lVar39));
                  *(undefined8 *)((long)pcStack_d0 + (-7 - lVar39)) = uVar12;
                }
                uVar12 = puVar38[2];
                puVar38[2] = *(undefined8 *)(pcStack_c8 + (1 - lVar39));
                *(undefined8 *)(pcStack_c8 + (1 - lVar39)) = uVar12;
                uVar12 = puVar38[3];
                puVar38[3] = *(undefined8 *)((long)pcStack_d0 + (1 - lVar39));
                *(undefined8 *)((long)pcStack_d0 + (1 - lVar39)) = uVar12;
                goto code_r0x001e4a3e;
              }
              lVar55 = (long)(7 << (uVar33 & 0x1f));
              lVar52 = (long)(8 << (uVar33 & 0x1f));
              puVar48 = (undefined8 *)((long)puVar27 + (-lVar55 - (long)iVar11));
              uVar12 = *(undefined8 *)((long)puVar38 + lVar52 + -0x60);
              *(undefined8 *)((long)puVar38 + lVar52 + -0x60) = *puVar48;
              *puVar48 = uVar12;
              uVar12 = *(undefined8 *)((long)puVar38 + lVar52 + -0x58);
              *(undefined8 *)((long)puVar38 + lVar52 + -0x58) = puVar48[1];
              *(undefined8 *)((long)puVar27 + ((8 - (long)iVar11) - lVar55)) = uVar12;
              uVar12 = puVar38[1];
              puVar48 = (undefined8 *)
                        ((long)puVar27 + ((long)(1 << (uVar33 & 0x1f)) - (long)iVar11));
              *puVar48 = *puVar38;
              puVar48[1] = uVar12;
            }
            else {
              if (uVar33 == 0) goto code_r0x001e467b;
              uVar12 = puVar38[1];
              puVar48 = (undefined8 *)
                        ((long)puVar27 + ((long)(1 << (uVar33 & 0x1f)) - (long)iVar11));
              *puVar48 = *puVar38;
              puVar48[1] = uVar12;
              lVar52 = (long)(8 << (uVar33 & 0x1f));
            }
            uVar12 = *(undefined8 *)((long)puVar38 + lVar52);
            lVar55 = (long)(9 << (uVar33 & 0x1f));
            *(undefined8 *)((long)puVar38 + lVar52) =
                 *(undefined8 *)((long)puVar27 + (lVar55 - iVar11));
            *(undefined8 *)((long)puVar27 + (lVar55 - iVar11)) = uVar12;
            uVar12 = *(undefined8 *)((long)puVar38 + lVar52 + 8);
            *(undefined8 *)((long)puVar38 + lVar52 + 8) =
                 *(undefined8 *)((long)puVar27 + lVar55 + (8 - (long)iVar11));
            *(undefined8 *)((long)puVar27 + lVar55 + (8 - (long)iVar11)) = uVar12;
            lVar52 = (long)(int)*(long *)((long)pcVar53 + 0x5260) + 1;
            if ((int)lVar52 < *(int *)(param_1 + 0x7bf0)) {
              lVar52 = lVar52 * 0x60;
              lVar55 = (long)(0x11 << (uVar33 & 0x1f));
              uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8) + lVar52);
              *(undefined8 *)(*(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8) + lVar52) =
                   *(undefined8 *)((long)puVar27 + (lVar55 - iVar11));
              *(undefined8 *)((long)puVar27 + (lVar55 - iVar11)) = uVar12;
              lVar52 = (long)(int)*(long *)((long)pcVar53 + 0x5260) * 0x60;
              uVar12 = *(undefined8 *)
                        (*(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8) + 0x68 + lVar52);
              *(undefined8 *)(*(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8) + 0x68 + lVar52) =
                   *(undefined8 *)((long)puVar27 + lVar55 + (8 - (long)iVar11));
              *(undefined8 *)((long)puVar27 + lVar55 + (8 - (long)iVar11)) = uVar12;
            }
            if (bVar56) {
              lVar55 = (long)(7 << (uVar33 & 0x1f));
              lVar52 = (long)(0x10 << (uVar33 & 0x1f));
              pcVar37 = pcStack_c8 + (-lVar55 - lVar39);
              uVar12 = *(undefined8 *)((long)puVar38 + lVar52 + -0x60);
              *(undefined8 *)((long)puVar38 + lVar52 + -0x60) = *(undefined8 *)pcVar37;
              *(undefined8 *)pcVar37 = uVar12;
              uVar12 = *(undefined8 *)((long)puVar38 + lVar52 + -0x58);
              *(undefined8 *)((long)puVar38 + lVar52 + -0x58) = *(undefined8 *)(pcVar37 + 8);
              *(undefined8 *)(pcVar37 + 8) = uVar12;
              puVar48 = (undefined8 *)((long)pcStack_d0 + (-lVar55 - lVar39));
              lVar52 = (long)(0x18 << (uVar33 & 0x1f));
              uVar12 = *(undefined8 *)((long)puVar38 + lVar52 + -0x60);
              *(undefined8 *)((long)puVar38 + lVar52 + -0x60) = *puVar48;
              *puVar48 = uVar12;
              uVar12 = *(undefined8 *)((long)puVar38 + lVar52 + -0x58);
              *(undefined8 *)((long)puVar38 + lVar52 + -0x58) = puVar48[1];
              puVar48[1] = uVar12;
            }
            lVar52 = (long)(0x10 << (uVar33 & 0x1f));
            uVar12 = *(undefined8 *)((long)puVar38 + lVar52);
            *(undefined8 *)((long)puVar38 + lVar52) =
                 *(undefined8 *)(pcStack_c8 + lVar19 + (1 - lVar39));
            *(undefined8 *)(pcStack_c8 + lVar19 + (1 - lVar39)) = uVar12;
            uVar12 = *(undefined8 *)((long)puVar38 + lVar52 + 8);
            *(undefined8 *)((long)puVar38 + lVar52 + 8) =
                 *(undefined8 *)(pcStack_c8 + lVar19 + (9 - lVar39));
            *(undefined8 *)(pcStack_c8 + lVar19 + (9 - lVar39)) = uVar12;
            lVar52 = (long)(0x18 << (uVar33 & 0x1f));
            uVar12 = *(undefined8 *)((long)puVar38 + lVar52);
            *(undefined8 *)((long)puVar38 + lVar52) =
                 *(undefined8 *)((long)pcStack_d0 + lVar19 + (1 - lVar39));
            *(undefined8 *)((long)pcStack_d0 + lVar19 + (1 - lVar39)) = uVar12;
            uVar12 = *(undefined8 *)((long)puVar38 + lVar52 + 8);
            *(undefined8 *)((long)puVar38 + lVar52 + 8) =
                 *(undefined8 *)((long)pcStack_d0 + lVar19 + (9 - lVar39));
            *(undefined8 *)((long)pcStack_d0 + lVar19 + (9 - lVar39)) = uVar12;
          }
        }
        else {
          iVar11 = (int)*(long *)((long)pcVar53 + 0x5260);
          bVar56 = 0 < iVar11;
          if ((int)(uint)((int)*(long *)((long)pcVar53 + 0x5288) != 0) <
              *(int *)((long)pcVar53 + 0x5264)) goto code_r0x001e43ed;
        }
      }
    }
code_r0x001e4a3e:
    lVar19 = param_1;
    if ((uVar25 & 1) == 0) {
      uVar25 = *(uint *)(param_1 + 0x7588);
      if (((ulong)uStack_d8 & 0x200000000) == 0) {
        if ((*(byte *)((long)pcVar53 + 0x52a4) & 0xf) != 0) {
          if (auStack_b8[8] == '\0') {
            if (((ulong)uStack_d8 & 0x100000000000000) == 0) {
              (**(code **)(param_1 + 0xe8))(puVar27,auStack_b8._0_8_);
              lVar19 = param_1;
            }
            else {
              (**(code **)(param_1 + 0xf0))
                        (puVar27,auStack_b8._0_8_,(long *)((long)pcVar53 + 0x72e0),
                         (long)(int)pcStack_a8,(long *)((long)pcVar53 + 0x7008));
              lVar19 = param_1;
            }
          }
          else {
            uVar32 = 0;
            iVar11 = 0;
            lVar39 = (ulong)((uStack_d8._4_4_ & 0x1000000) >> 0x18) * 3 + 1;
            pcStack_a8 = (code *)(long)(int)pcStack_a8;
            pcVar37 = *(code **)(param_1 + 0x118 +
                                (ulong)(((ulong)uStack_d8 & 0x100000000000000) == 0) * 8);
            do {
              if (*(char *)((long)pcVar53 + (ulong)(byte)scan8[uVar32] + 0x7008) != '\0') {
                param_1 = lVar19;
                (*pcVar37)((long)*(int *)(auStack_b8._0_8_ + uVar32 * 4) + (long)puVar27,
                           (long)pcVar53 + (long)(iVar11 << (uVar25 & 0x1f)) * 2 + 0x72e0,pcStack_a8
                          );
                lVar19 = param_1;
              }
              uVar32 = uVar32 + lVar39;
              iVar11 = iVar11 + (int)lVar39 * 0x10;
            } while (uVar32 < 0x10);
          }
        }
      }
      else if (auStack_b8[8] == '\0') {
        (**(code **)(param_1 + 0x100))
                  (puVar27,auStack_b8._0_8_,(long *)((long)pcVar53 + 0x72e0),(long)(int)pcStack_a8,
                   (long *)((long)pcVar53 + 0x7008));
        lVar19 = param_1;
      }
      else {
        if ((*(int *)(*(long *)(param_1 + 0x8520) + 4) == 0xf4) &&
           (*(uint *)((long)pcVar53 + 0x51c4) - 1 < 2)) {
          (**(code **)(param_1 + 0x7798 + (ulong)*(uint *)((long)pcVar53 + 0x51c4) * 8))
                    (puVar27,auStack_b8._0_8_,(long *)((long)pcVar53 + 0x72e0),(long)(int)pcStack_a8
                    );
          iVar11 = (int)lStack_38;
          if ((*(byte *)((long)pcVar53 + 0x52a4) & 0x30) == 0) {
            return (long *)pcStack_d0;
          }
          apcStack_68[0] = pcStack_c8;
          apcStack_68[1] = pcStack_d0;
          lVar19 = param_1;
          goto code_r0x001e4ce5;
        }
        lVar39 = (long)(int)pcStack_a8;
        lVar52 = 0;
        lVar55 = 0;
        do {
          if (*(char *)((long)pcVar53 + (ulong)(byte)scan8[lVar55] + 0x7008) == '\0') {
            if (uVar25 == 0) {
              if (*(short *)((long)pcVar53 + lVar52 * 2 + 0x72e0) != 0) goto code_r0x001e4bf0;
            }
            else if (*(int *)((long)pcVar53 + lVar52 * 4 + 0x72e0) != 0) goto code_r0x001e4bf0;
          }
          else {
code_r0x001e4bf0:
            param_1 = lVar19;
            (**(code **)(lVar19 + 0x120))
                      ((long)*(int *)(auStack_b8._0_8_ + lVar55 * 4) + (long)puVar27,
                       (long)pcVar53 + (long)((int)lVar52 << (uVar25 & 0x1f)) * 2 + 0x72e0,lVar39);
            lVar19 = param_1;
          }
          lVar55 = lVar55 + 1;
          lVar52 = lVar52 + 0x10;
        } while (lVar52 != 0x100);
      }
    }
    iVar11 = (int)lStack_38;
    if ((*(byte *)((long)pcVar53 + 0x52a4) & 0x30) == 0) {
      return (long *)pcStack_d0;
    }
    apcStack_68[0] = pcStack_c8;
    apcStack_68[1] = pcStack_d0;
    if (auStack_b8[8] == '\0') {
      iVar54 = *(int *)((long)pcVar53 + 0x7c);
      if (iStack_54 == 2) {
        iVar54 = iVar54 + 3;
        iVar34 = (int)*(long *)((long)pcVar53 + 0x80) + 3;
        cVar9 = (char)*(long *)((long)pcVar53 + 0x7030);
      }
      else {
        iVar34 = (int)*(long *)((long)pcVar53 + 0x80);
        cVar9 = (char)*(long *)((long)pcVar53 + 0x7030);
      }
      if (cVar9 != '\0') {
        pbVar30 = (byte *)(param_1 + 0x7588);
        plVar20 = (long *)(param_1 + 0x8518);
        param_1 = lVar19;
        (**(code **)(lVar19 + 0x110))
                  ((long)pcVar53 + (long)(0x100 << (*pbVar30 & 0x1f)) * 2 + 0x72e0,
                   *(undefined4 *)
                    (*(long *)((ulong)((uint)(((ulong)uStack_d8 & 0x300000000) == 0) * 0x18) +
                               0x2a6f8 + *plVar20) + (long)iVar54 * 0x40));
        lVar19 = param_1;
      }
      if ((char)*(long *)((long)pcVar53 + 0x7058) != '\0') {
        pbVar30 = (byte *)(param_1 + 0x7588);
        plVar20 = (long *)(param_1 + 0x8518);
        param_1 = lVar19;
        (**(code **)(lVar19 + 0x110))
                  ((long)pcVar53 + (long)(0x200 << (*pbVar30 & 0x1f)) * 2 + 0x72e0,
                   *(undefined4 *)
                    (*(long *)((ulong)((uint)(((ulong)uStack_d8 & 0x300000000) == 0) * 0x18) +
                               0x2a700 + *plVar20) + (long)iVar34 * 0x40));
      }
      plVar20 = (long *)(**(code **)(param_1 + 0xf8))
                                  (apcStack_68,auStack_b8._0_8_,(long *)((long)pcVar53 + 0x72e0),
                                   (long)iVar11,(long *)((long)pcVar53 + 0x7008));
      return plVar20;
    }
code_r0x001e4ce5:
    uVar12 = auStack_b8._0_8_;
    apcStack_68[0] = pcStack_c8;
    apcStack_68[1] = pcStack_d0;
    if (((((ulong)uStack_d8 & 0x300000000) == 0) ||
        (*(int *)(*(long *)(param_1 + 0x8520) + 4) != 0xf4)) ||
       (1 < *(uint *)((long)pcVar53 + 0x51c0) - 1)) {
      pcVar37 = *(code **)(param_1 + 0x120);
      auStack_b8._8_8_ = (long)pcVar53 + 0x72e0;
      lVar39 = (long)iVar11;
      lVar45 = 8;
      lVar55 = 0x1b;
      lVar52 = 0;
      bVar56 = false;
      do {
        uVar25 = *(uint *)(param_1 + 0x7588);
        plVar20 = (long *)(ulong)uVar25;
        iVar11 = (int)lVar52;
        if (*(char *)((long)pcVar53 +
                     (ulong)*(byte *)((long)&ff_h264_mb_sizes + lVar55 + 5) + 0x7008) == '\0') {
          if (uVar25 == 0) {
            if (*(short *)((long)pcVar53 + lVar52 * 2 + 0x74e0) != 0) goto code_r0x001e4e90;
          }
          else if (*(int *)((long)pcVar53 + lVar52 * 4 + 0x76e0) != 0) goto code_r0x001e4e90;
        }
        else {
code_r0x001e4e90:
          param_1 = lVar19;
          (*pcVar37)((long)*(int *)(auStack_b8._0_8_ + -0x2c + lVar55 * 4) +
                     *(long *)((long)apcStack_68 + lVar45 + -8),
                     auStack_b8._8_8_ + (long)(iVar11 + 0x100 << (uVar25 & 0x1f)) * 2,lVar39);
          plVar20 = (long *)(ulong)*(uint *)(param_1 + 0x7588);
          lVar19 = param_1;
        }
        if (*(char *)((long)pcVar53 +
                     (ulong)*(byte *)((long)&ff_h264_mb_sizes + lVar55 + 6) + 0x7008) == '\0') {
          if ((uint)plVar20 == 0) {
            if (*(short *)((long)pcVar53 + lVar52 * 2 + 0x7500) != 0) goto code_r0x001e4f00;
          }
          else if (*(int *)((long)pcVar53 + lVar52 * 4 + 0x7720) != 0) goto code_r0x001e4f00;
        }
        else {
code_r0x001e4f00:
          param_1 = lVar19;
          (*pcVar37)((long)*(int *)(auStack_b8._0_8_ + -0x28 + lVar55 * 4) +
                     *(long *)((long)apcStack_68 + lVar45 + -8),
                     auStack_b8._8_8_ + (long)(iVar11 + 0x110 << ((uint)plVar20 & 0x1f)) * 2,lVar39)
          ;
          plVar20 = (long *)(ulong)*(uint *)(param_1 + 0x7588);
          lVar19 = param_1;
        }
        if (*(char *)((long)pcVar53 +
                     (ulong)*(byte *)((long)&ff_h264_mb_sizes + lVar55 + 7) + 0x7008) == '\0') {
          if ((uint)plVar20 == 0) {
            if (*(short *)((long)pcVar53 + lVar52 * 2 + 0x7520) != 0) goto code_r0x001e4f70;
          }
          else if (*(int *)((long)pcVar53 + lVar52 * 4 + 0x7760) != 0) goto code_r0x001e4f70;
        }
        else {
code_r0x001e4f70:
          param_1 = lVar19;
          (*pcVar37)((long)*(int *)(auStack_b8._0_8_ + -0x24 + lVar55 * 4) +
                     *(long *)((long)apcStack_68 + lVar45 + -8),
                     auStack_b8._8_8_ + (long)(iVar11 + 0x120 << ((uint)plVar20 & 0x1f)) * 2,lVar39)
          ;
          plVar20 = (long *)(ulong)*(uint *)(param_1 + 0x7588);
          lVar19 = param_1;
        }
        if (*(char *)((long)pcVar53 + (ulong)*(byte *)((long)&_compoundliteral + lVar55) + 0x7008)
            == '\0') {
          if ((uint)plVar20 == 0) {
            if (*(short *)((long)pcVar53 + lVar52 * 2 + 0x7540) != 0) goto code_r0x001e4fe0;
          }
          else if (*(int *)((long)pcVar53 + lVar52 * 4 + 0x77a0) != 0) goto code_r0x001e4fe0;
        }
        else {
code_r0x001e4fe0:
          param_1 = lVar19;
          plVar20 = (long *)(*pcVar37)((long)*(int *)(auStack_b8._0_8_ + -0x20 + lVar55 * 4) +
                                       *(long *)((long)apcStack_68 + lVar45 + -8),
                                       auStack_b8._8_8_ +
                                       (long)(iVar11 + 0x130 << ((uint)plVar20 & 0x1f)) * 2,lVar39);
          lVar19 = param_1;
        }
        if (iStack_54 != 2) goto code_r0x001e4e36;
        uVar25 = *(uint *)(param_1 + 0x7588);
        plVar20 = (long *)(ulong)uVar25;
        if (*(char *)((long)pcVar53 +
                     (ulong)*(byte *)((long)&_compoundliteral + lVar55 + 5) + 0x7008) == '\0') {
          if (uVar25 == 0) {
            if (*(short *)((long)pcVar53 + lVar52 * 2 + 0x7560) != 0) goto code_r0x001e5060;
          }
          else if (*(int *)((long)pcVar53 + lVar52 * 4 + 0x77e0) != 0) goto code_r0x001e5060;
        }
        else {
code_r0x001e5060:
          param_1 = lVar19;
          (*pcVar37)((long)*(int *)(auStack_b8._0_8_ + -0xc + lVar55 * 4) +
                     *(long *)((long)apcStack_68 + lVar45 + -8),
                     auStack_b8._8_8_ + (long)(iVar11 + 0x140 << (uVar25 & 0x1f)) * 2,lVar39);
          plVar20 = (long *)(ulong)*(uint *)(param_1 + 0x7588);
          lVar19 = param_1;
        }
        if (*(char *)((long)pcVar53 +
                     (ulong)*(byte *)((long)&_compoundliteral + lVar55 + 6) + 0x7008) == '\0') {
          if ((uint)plVar20 == 0) {
            if (*(short *)((long)pcVar53 + lVar52 * 2 + 0x7580) != 0) goto code_r0x001e50d0;
          }
          else if (*(int *)((long)pcVar53 + lVar52 * 4 + 0x7820) != 0) goto code_r0x001e50d0;
        }
        else {
code_r0x001e50d0:
          param_1 = lVar19;
          (*pcVar37)((long)*(int *)(auStack_b8._0_8_ + -8 + lVar55 * 4) +
                     *(long *)((long)apcStack_68 + lVar45 + -8),
                     auStack_b8._8_8_ + (long)(iVar11 + 0x150 << ((uint)plVar20 & 0x1f)) * 2,lVar39)
          ;
          plVar20 = (long *)(ulong)*(uint *)(param_1 + 0x7588);
          lVar19 = param_1;
        }
        if (*(char *)((long)pcVar53 +
                     (ulong)*(byte *)((long)&_compoundliteral + lVar55 + 7) + 0x7008) == '\0') {
          if ((uint)plVar20 == 0) {
            if (*(short *)((long)pcVar53 + lVar52 * 2 + 0x75a0) != 0) goto code_r0x001e5140;
          }
          else if (*(int *)((long)pcVar53 + lVar52 * 4 + 0x7860) != 0) goto code_r0x001e5140;
        }
        else {
code_r0x001e5140:
          param_1 = lVar19;
          (*pcVar37)((long)*(int *)(auStack_b8._0_8_ + -4 + lVar55 * 4) +
                     *(long *)((long)apcStack_68 + lVar45 + -8),
                     auStack_b8._8_8_ + (long)(iVar11 + 0x160 << ((uint)plVar20 & 0x1f)) * 2,lVar39)
          ;
          plVar20 = (long *)(ulong)*(uint *)(param_1 + 0x7588);
          lVar19 = param_1;
        }
        if (*(char *)((long)pcVar53 + (ulong)(byte)scan8[lVar55] + 0x7008) == '\0') {
          if ((uint)plVar20 == 0) {
            if (*(short *)((long)pcVar53 + lVar52 * 2 + 0x75c0) != 0) goto code_r0x001e4e00;
          }
          else if (*(int *)((long)pcVar53 + lVar52 * 4 + 0x78a0) != 0) goto code_r0x001e4e00;
        }
        else {
code_r0x001e4e00:
          param_1 = lVar19;
          plVar20 = (long *)(*pcVar37)((long)*(int *)(auStack_b8._0_8_ + lVar55 * 4) +
                                       *(long *)((long)apcStack_68 + lVar45 + -8),
                                       auStack_b8._8_8_ +
                                       (long)(iVar11 + 0x170 << ((uint)plVar20 & 0x1f)) * 2,lVar39);
          lVar19 = param_1;
        }
code_r0x001e4e36:
        lVar52 = lVar52 + 0x100;
        lVar55 = lVar55 + 0x10;
        lVar45 = 0x10;
        bVar6 = !bVar56;
        bVar56 = true;
      } while (bVar6);
    }
    else {
      (**(code **)(param_1 + 0x7780 + (ulong)*(uint *)((long)pcVar53 + 0x51c0) * 8))
                (pcStack_c8,auStack_b8._0_8_ + 0x40,
                 (long)pcVar53 + (long)(0x100 << (*(byte *)(param_1 + 0x7588) & 0x1f)) * 2 + 0x72e0,
                 (long)iVar11);
      plVar20 = (long *)(**(code **)(param_1 + 0x7780 +
                                    (long)(int)*(long *)((long)pcVar53 + 0x51c0) * 8))
                                  (apcStack_68[1],uVar12 + 0x80,
                                   (long)pcVar53 +
                                   (long)(0x200 << (*(byte *)(param_1 + 0x7588) & 0x1f)) * 2 +
                                   0x72e0,(long)iVar11);
    }
    return plVar20;
  }
  if ((bVar56) || (*(int *)(param_1 + 0x7588) != 0)) {
    lVar19 = *(long *)((long)pcVar53 + 0x5268);
    iVar11 = (int)*(long *)((long)pcVar53 + 0x5260);
    uVar32 = (ulong)*(int *)((long)pcVar53 + 0x5264);
    pcStack_c0 = (code *)CONCAT71(pcStack_c0._1_7_,1);
    auStack_b8._4_4_ = *(undefined4 *)(*(long *)(param_1 + 0x6fc0) + (long)(int)lVar19 * 4);
    if ((int)*(long *)((long)pcVar53 + 0x78) == 0) {
      pcStack_c0 = (code *)CONCAT71(pcStack_c0._1_7_,
                                    *(int *)(*(long *)(param_1 + 0x8520) + 0x10) == 0);
    }
    lVar39 = *(long *)((long)pcVar53 + 0x5240);
    uStack_d8 = (code *)((lVar39 * uVar32 + (long)(iVar11 << (*(byte *)(param_1 + 0x7588) & 0x1f)))
                         * 0x10 + **(long **)(param_1 + 0x6f58));
    apcStack_68[0] = uStack_d8;
    (**(code **)(param_1 + 0x18))
              (uStack_d8 +
               (long)(0x40 << (*(byte *)(param_1 + 0x7588) & 0x1f)) +
               (ulong)(iVar11 * 4 & 0xc) * lVar39,lVar39,4);
    lVar39 = *(long *)((long)pcVar53 + 0x5240);
    puVar27 = (undefined8 *)
              ((lVar39 * uVar32 + (long)(iVar11 << (*(byte *)(param_1 + 0x7588) & 0x1f))) * 0x10 +
              *(long *)(*(long *)(param_1 + 0x6f58) + 8));
    apcStack_68[1] = (code *)puVar27;
    (**(code **)(param_1 + 0x18))
              ((long)(0x40 << (*(byte *)(param_1 + 0x7588) & 0x1f)) +
               (ulong)((*(uint *)((long)pcVar53 + 0x5260) & 3) << 2) * lVar39 + (long)puVar27,lVar39
               ,4);
    lVar39 = *(long *)((long)pcVar53 + 0x5240);
    puStack_f0 = (undefined8 *)
                 ((lVar39 * uVar32 + (long)(iVar11 << (*(byte *)(param_1 + 0x7588) & 0x1f))) * 0x10
                 + *(long *)(*(long *)(param_1 + 0x6f58) + 0x10));
    _uStack_58 = (code *)puStack_f0;
    (**(code **)(param_1 + 0x18))
              ((long)(0x40 << (*(byte *)(param_1 + 0x7588) & 0x1f)) +
               (ulong)((*(uint *)((long)pcVar53 + 0x5260) & 3) << 2) * lVar39 + (long)puStack_f0,
               lVar39,4);
    *(char *)(*(long *)(param_1 + 0x7968) + (long)(int)lVar19) =
         (char)*(long *)((long)pcVar53 + 0x58b8);
    uVar25 = *(uint *)((long)pcVar53 + 0x5288);
    uVar43 = *(ulong *)((long)pcVar53 + 0x5240);
    uVar8 = auStack_b8._4_4_;
    if (uVar25 == 0) {
      plVar20 = (long *)(param_1 + 0x77b8);
      *(ulong *)((long)pcVar53 + 0x5258) = uVar43;
      *(ulong *)((long)pcVar53 + 0x5250) = uVar43;
      uStack_90 = (code *)uVar43;
      pcVar37 = uStack_d8;
    }
    else {
      uStack_90 = (code *)(uVar43 * 2);
      *(code **)((long)pcVar53 + 0x5258) = uStack_90;
      *(code **)((long)pcVar53 + 0x5250) = uStack_90;
      if ((uVar32 & 1) != 0) {
        lVar19 = uVar43 * -0xf;
        puVar27 = (undefined8 *)((long)puVar27 + lVar19);
        uStack_d8 = uStack_d8 + lVar19;
        puStack_f0 = (undefined8 *)((long)puStack_f0 + lVar19);
        apcStack_68[0] = uStack_d8;
        apcStack_68[1] = (code *)puVar27;
        _uStack_58 = (code *)puStack_f0;
      }
      plVar20 = (long *)(param_1 + 0x7878);
      pcVar37 = uStack_d8;
      if ((*(int *)(param_1 + 0x7958) != 0) && ((ulong)*(uint *)((long)pcVar53 + 0x58b8) != 0)) {
        pbVar30 = (byte *)((long)pcVar53 + 0x71cc);
        lVar19 = (ulong)*(uint *)((long)pcVar53 + 0x58b8) * 2;
        lVar39 = 0;
        if ((auStack_b8._4_4_ & 8) == 0) {
          do {
            if (((uint)auStack_b8._4_4_ >> ((uint)lVar39 & 0x1f) & 0x3000) != 0) {
              if (-1 < (char)*pbVar30) {
                uVar33 = *(uint *)((long)pcVar53 + 0x5264) & 1 ^ *pbVar30 + 0x10;
                sVar28 = (short)(uVar33 << 8) + (short)uVar33;
                *(short *)pbVar30 = sVar28;
                *(short *)(pbVar30 + 8) = sVar28;
              }
              if (-1 < (char)pbVar30[2]) {
                uVar33 = *(uint *)((long)pcVar53 + 0x5264) & 1 ^ pbVar30[2] + 0x10;
                sVar28 = (short)(uVar33 << 8) + (short)uVar33;
                *(short *)(pbVar30 + 2) = sVar28;
                *(short *)(pbVar30 + 10) = sVar28;
              }
              if (-1 < (char)pbVar30[0x10]) {
                uVar33 = *(uint *)((long)pcVar53 + 0x5264) & 1 ^ pbVar30[0x10] + 0x10;
                sVar28 = (short)(uVar33 << 8) + (short)uVar33;
                *(short *)(pbVar30 + 0x10) = sVar28;
                *(short *)(pbVar30 + 0x18) = sVar28;
              }
              if (-1 < (char)pbVar30[0x12]) {
                uVar33 = *(uint *)((long)pcVar53 + 0x5264) & 1 ^ pbVar30[0x12] + 0x10;
                sVar28 = (short)(uVar33 << 8) + (short)uVar33;
                *(short *)(pbVar30 + 0x12) = sVar28;
                *(short *)(pbVar30 + 0x1a) = sVar28;
              }
            }
            lVar39 = lVar39 + 2;
            pbVar30 = pbVar30 + 0x28;
          } while (lVar19 != lVar39);
        }
        else {
          do {
            if (((uint)auStack_b8._4_4_ >> ((uint)lVar39 & 0x1f) & 0x3000) != 0) {
              iVar11 = (*(uint *)((long)pcVar53 + 0x5264) & 1 ^ (int)(char)*pbVar30 + 0x10U) *
                       0x1010101;
              *(int *)pbVar30 = iVar11;
              *(int *)(pbVar30 + 8) = iVar11;
              *(int *)(pbVar30 + 0x10) = iVar11;
              *(int *)(pbVar30 + 0x18) = iVar11;
            }
            lVar39 = lVar39 + 2;
            pbVar30 = pbVar30 + 0x28;
          } while (lVar19 != lVar39);
        }
      }
    }
    uVar33 = auStack_b8._4_4_ & 4;
    iVar11 = (int)uStack_90;
    if (uVar33 != 0) {
      if (*(int *)(param_1 + 0x7588) != 0) {
        lVar19 = *(long *)((long)pcVar53 + 0x6fd0);
        lVar39 = (long)iVar11;
        lVar52 = 0x10;
        uVar33 = *(uint *)(*(long *)(param_1 + 0x8520) + 0x7d4);
        uVar25 = uVar33 * 0x300 + 8;
        if (0x7ffffdfe < uVar33 * 0x300) {
          uVar25 = 8;
        }
        if (lVar19 == 0) {
          uVar25 = 8;
        }
        pcVar37 = pcVar37 + 0x1e;
        uVar32 = 0;
        bVar24 = -(char)uVar33;
        do {
          uVar29 = (int)uVar32 + uVar33;
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (uVar32 >> 3)));
          uVar44 = uVar25;
          if (uVar29 <= uVar25) {
            uVar44 = uVar29;
          }
          *(short *)(pcVar37 + -0x1e) =
               (short)((uint)(iVar11 << ((byte)uVar32 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar25;
          if (uVar44 + uVar33 <= uVar25) {
            uVar29 = uVar44 + uVar33;
          }
          *(short *)(pcVar37 + -0x1c) =
               (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar25;
          if (uVar29 + uVar33 <= uVar25) {
            uVar44 = uVar29 + uVar33;
          }
          *(short *)(pcVar37 + -0x1a) =
               (short)((uint)(iVar11 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar25;
          if (uVar44 + uVar33 <= uVar25) {
            uVar29 = uVar44 + uVar33;
          }
          *(short *)(pcVar37 + -0x18) =
               (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar25;
          if (uVar29 + uVar33 <= uVar25) {
            uVar44 = uVar29 + uVar33;
          }
          *(short *)(pcVar37 + -0x16) =
               (short)((uint)(iVar11 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar25;
          if (uVar44 + uVar33 <= uVar25) {
            uVar29 = uVar44 + uVar33;
          }
          *(short *)(pcVar37 + -0x14) =
               (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar25;
          if (uVar29 + uVar33 <= uVar25) {
            uVar44 = uVar29 + uVar33;
          }
          *(short *)(pcVar37 + -0x12) =
               (short)((uint)(iVar11 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar25;
          if (uVar44 + uVar33 <= uVar25) {
            uVar29 = uVar44 + uVar33;
          }
          *(short *)(pcVar37 + -0x10) =
               (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar25;
          if (uVar29 + uVar33 <= uVar25) {
            uVar44 = uVar29 + uVar33;
          }
          *(short *)(pcVar37 + -0xe) =
               (short)((uint)(iVar11 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar25;
          if (uVar44 + uVar33 <= uVar25) {
            uVar29 = uVar44 + uVar33;
          }
          *(short *)(pcVar37 + -0xc) =
               (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar25;
          if (uVar29 + uVar33 <= uVar25) {
            uVar44 = uVar29 + uVar33;
          }
          *(short *)(pcVar37 + -10) =
               (short)((uint)(iVar11 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar25;
          if (uVar44 + uVar33 <= uVar25) {
            uVar29 = uVar44 + uVar33;
          }
          *(short *)(pcVar37 + -8) =
               (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar25;
          if (uVar29 + uVar33 <= uVar25) {
            uVar44 = uVar29 + uVar33;
          }
          *(short *)(pcVar37 + -6) =
               (short)((uint)(iVar11 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar25;
          if (uVar44 + uVar33 <= uVar25) {
            uVar29 = uVar44 + uVar33;
          }
          *(short *)(pcVar37 + -4) =
               (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar25;
          if (uVar29 + uVar33 <= uVar25) {
            uVar44 = uVar29 + uVar33;
          }
          *(short *)(pcVar37 + -2) =
               (short)((uint)(iVar11 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar25;
          if (uVar44 + uVar33 <= uVar25) {
            uVar29 = uVar44 + uVar33;
          }
          uVar32 = (ulong)uVar29;
          *(short *)pcVar37 = (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          pcVar37 = pcVar37 + lVar39;
          lVar52 = lVar52 + -1;
        } while (lVar52 != 0);
        puVar51 = (undefined2 *)((long)puVar27 + 0x1e);
        lVar52 = 0x10;
        do {
          uVar29 = (int)uVar32 + uVar33;
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (uVar32 >> 3)));
          uVar44 = uVar25;
          if (uVar29 <= uVar25) {
            uVar44 = uVar29;
          }
          puVar51[-0xf] = (short)((uint)(iVar11 << ((byte)uVar32 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar25;
          if (uVar44 + uVar33 <= uVar25) {
            uVar29 = uVar44 + uVar33;
          }
          puVar51[-0xe] = (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar25;
          if (uVar29 + uVar33 <= uVar25) {
            uVar44 = uVar29 + uVar33;
          }
          puVar51[-0xd] = (short)((uint)(iVar11 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar25;
          if (uVar44 + uVar33 <= uVar25) {
            uVar29 = uVar44 + uVar33;
          }
          puVar51[-0xc] = (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar25;
          if (uVar29 + uVar33 <= uVar25) {
            uVar44 = uVar29 + uVar33;
          }
          puVar51[-0xb] = (short)((uint)(iVar11 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar25;
          if (uVar44 + uVar33 <= uVar25) {
            uVar29 = uVar44 + uVar33;
          }
          puVar51[-10] = (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar25;
          if (uVar29 + uVar33 <= uVar25) {
            uVar44 = uVar29 + uVar33;
          }
          puVar51[-9] = (short)((uint)(iVar11 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar25;
          if (uVar44 + uVar33 <= uVar25) {
            uVar29 = uVar44 + uVar33;
          }
          puVar51[-8] = (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar25;
          if (uVar29 + uVar33 <= uVar25) {
            uVar44 = uVar29 + uVar33;
          }
          puVar51[-7] = (short)((uint)(iVar11 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar25;
          if (uVar44 + uVar33 <= uVar25) {
            uVar29 = uVar44 + uVar33;
          }
          puVar51[-6] = (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar25;
          if (uVar29 + uVar33 <= uVar25) {
            uVar44 = uVar29 + uVar33;
          }
          puVar51[-5] = (short)((uint)(iVar11 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar25;
          if (uVar44 + uVar33 <= uVar25) {
            uVar29 = uVar44 + uVar33;
          }
          puVar51[-4] = (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar25;
          if (uVar29 + uVar33 <= uVar25) {
            uVar44 = uVar29 + uVar33;
          }
          puVar51[-3] = (short)((uint)(iVar11 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar25;
          if (uVar44 + uVar33 <= uVar25) {
            uVar29 = uVar44 + uVar33;
          }
          puVar51[-2] = (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar25;
          if (uVar29 + uVar33 <= uVar25) {
            uVar44 = uVar29 + uVar33;
          }
          puVar51[-1] = (short)((uint)(iVar11 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar25;
          if (uVar44 + uVar33 <= uVar25) {
            uVar29 = uVar44 + uVar33;
          }
          uVar32 = (ulong)uVar29;
          *puVar51 = (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          puVar51 = (undefined2 *)((long)puVar51 + lVar39);
          lVar52 = lVar52 + -1;
        } while (lVar52 != 0);
        lVar52 = 0x10;
        puVar51 = (undefined2 *)((long)puStack_f0 + 0x1e);
        do {
          uVar29 = (int)uVar32 + uVar33;
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (uVar32 >> 3)));
          uVar44 = uVar25;
          if (uVar29 <= uVar25) {
            uVar44 = uVar29;
          }
          puVar51[-0xf] = (short)((uint)(iVar11 << ((byte)uVar32 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar25;
          if (uVar44 + uVar33 <= uVar25) {
            uVar29 = uVar44 + uVar33;
          }
          puVar51[-0xe] = (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar25;
          if (uVar29 + uVar33 <= uVar25) {
            uVar44 = uVar29 + uVar33;
          }
          puVar51[-0xd] = (short)((uint)(iVar11 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar25;
          if (uVar44 + uVar33 <= uVar25) {
            uVar29 = uVar44 + uVar33;
          }
          puVar51[-0xc] = (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar25;
          if (uVar29 + uVar33 <= uVar25) {
            uVar44 = uVar29 + uVar33;
          }
          puVar51[-0xb] = (short)((uint)(iVar11 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar25;
          if (uVar44 + uVar33 <= uVar25) {
            uVar29 = uVar44 + uVar33;
          }
          puVar51[-10] = (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar25;
          if (uVar29 + uVar33 <= uVar25) {
            uVar44 = uVar29 + uVar33;
          }
          puVar51[-9] = (short)((uint)(iVar11 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar25;
          if (uVar44 + uVar33 <= uVar25) {
            uVar29 = uVar44 + uVar33;
          }
          puVar51[-8] = (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar25;
          if (uVar29 + uVar33 <= uVar25) {
            uVar44 = uVar29 + uVar33;
          }
          puVar51[-7] = (short)((uint)(iVar11 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar25;
          if (uVar44 + uVar33 <= uVar25) {
            uVar29 = uVar44 + uVar33;
          }
          puVar51[-6] = (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar25;
          if (uVar29 + uVar33 <= uVar25) {
            uVar44 = uVar29 + uVar33;
          }
          puVar51[-5] = (short)((uint)(iVar11 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar25;
          if (uVar44 + uVar33 <= uVar25) {
            uVar29 = uVar44 + uVar33;
          }
          puVar51[-4] = (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar25;
          if (uVar29 + uVar33 <= uVar25) {
            uVar44 = uVar29 + uVar33;
          }
          puVar51[-3] = (short)((uint)(iVar11 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar25;
          if (uVar44 + uVar33 <= uVar25) {
            uVar29 = uVar44 + uVar33;
          }
          puVar51[-2] = (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar29 >> 3)));
          uVar44 = uVar25;
          if (uVar29 + uVar33 <= uVar25) {
            uVar44 = uVar29 + uVar33;
          }
          puVar51[-1] = (short)((uint)(iVar11 << ((byte)uVar29 & 7)) >> (bVar24 & 0x1f));
          iVar11 = swap_bytes(*(undefined4 *)(lVar19 + (ulong)(uVar44 >> 3)));
          uVar29 = uVar25;
          if (uVar44 + uVar33 <= uVar25) {
            uVar29 = uVar44 + uVar33;
          }
          uVar32 = (ulong)uVar29;
          *puVar51 = (short)((uint)(iVar11 << ((byte)uVar44 & 7)) >> (bVar24 & 0x1f));
          puVar51 = (undefined2 *)((long)puVar51 + lVar39);
          lVar52 = lVar52 + -1;
        } while (lVar52 != 0);
        return (long *)(ulong)uVar33;
      }
      lVar26 = (long)iVar11;
      lVar14 = (long)uStack_90 << 0x20;
      lVar19 = lVar26 * 3;
      uVar12 = (*(undefined8 **)((long)pcVar53 + 0x6fd0))[1];
      *(undefined8 *)pcVar37 = **(undefined8 **)((long)pcVar53 + 0x6fd0);
      *(undefined8 *)(pcVar37 + 8) = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x18);
      lVar31 = lVar14 >> 0x1f;
      *(undefined8 *)(pcVar37 + lVar26) = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x10);
      *(undefined8 *)(pcVar37 + lVar26 + 8) = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x28);
      *(undefined8 *)(pcVar37 + lVar31) = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x20);
      *(undefined8 *)(pcVar37 + lVar31 + 8) = uVar12;
      lVar15 = lVar14 >> 0x1d;
      lVar14 = lVar14 >> 0x1e;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x38);
      *(undefined8 *)(pcVar37 + lVar19) = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x30);
      *(undefined8 *)(pcVar37 + lVar19 + 8) = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x48);
      *(undefined8 *)(pcVar37 + lVar14) = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x40);
      *(undefined8 *)(pcVar37 + lVar14 + 8) = uVar12;
      lVar4 = lVar26 * 6;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x58);
      lVar39 = lVar26 * 5;
      *(undefined8 *)(pcVar37 + lVar39) = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x50);
      *(undefined8 *)(pcVar37 + lVar39 + 8) = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x68);
      *(undefined8 *)(pcVar37 + lVar4) = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x60);
      *(undefined8 *)(pcVar37 + lVar4 + 8) = uVar12;
      lVar52 = lVar26 * 7;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x78);
      *(undefined8 *)(pcVar37 + lVar52) = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x70);
      *(undefined8 *)(pcVar37 + lVar52 + 8) = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x88);
      *(undefined8 *)(pcVar37 + lVar15) = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x80);
      *(undefined8 *)(pcVar37 + lVar15 + 8) = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x98);
      *(undefined8 *)(pcVar37 + lVar26 * 9) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x90);
      *(undefined8 *)(pcVar37 + lVar26 * 9 + 8) = uVar12;
      lVar45 = lVar26 * 0xb;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0xa8);
      lVar5 = lVar26 * 10;
      *(undefined8 *)(pcVar37 + lVar5) = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0xa0);
      *(undefined8 *)(pcVar37 + lVar5 + 8) = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0xb8);
      lVar61 = lVar26 * 0xd;
      *(undefined8 *)(pcVar37 + lVar45) = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0xb0);
      *(undefined8 *)(pcVar37 + lVar45 + 8) = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 200);
      lVar55 = lVar26 * 0xc;
      *(undefined8 *)(pcVar37 + lVar55) = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0xc0);
      *(undefined8 *)(pcVar37 + lVar55 + 8) = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0xd8);
      lVar63 = lVar26 * 0xe;
      *(undefined8 *)(pcVar37 + lVar61) = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0xd0);
      *(undefined8 *)(pcVar37 + lVar61 + 8) = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0xe8);
      *(undefined8 *)(pcVar37 + lVar63) = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0xe0);
      *(undefined8 *)(pcVar37 + lVar63 + 8) = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0xf8);
      lVar3 = lVar26 * 0xf;
      *(undefined8 *)(pcVar37 + lVar3) = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0xf0);
      *(undefined8 *)(pcVar37 + lVar3 + 8) = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x108);
      *puVar27 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x100);
      puVar27[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x118);
      *(undefined8 *)((long)puVar27 + lVar26) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x110);
      ((undefined8 *)((long)puVar27 + lVar26))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x128);
      *(undefined8 *)((long)puVar27 + lVar31) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x120);
      ((undefined8 *)((long)puVar27 + lVar31))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x138);
      *(undefined8 *)((long)puVar27 + lVar19) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x130);
      ((undefined8 *)((long)puVar27 + lVar19))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x148);
      *(undefined8 *)((long)puVar27 + lVar14) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x140);
      ((undefined8 *)((long)puVar27 + lVar14))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x158);
      *(undefined8 *)((long)puVar27 + lVar39) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x150);
      ((undefined8 *)((long)puVar27 + lVar39))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x168);
      *(undefined8 *)((long)puVar27 + lVar4) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x160);
      ((undefined8 *)((long)puVar27 + lVar4))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x178);
      *(undefined8 *)((long)puVar27 + lVar52) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x170);
      ((undefined8 *)((long)puVar27 + lVar52))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x188);
      *(undefined8 *)((long)puVar27 + lVar15) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x180);
      ((undefined8 *)((long)puVar27 + lVar15))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x198);
      puVar38 = (undefined8 *)((long)puVar27 + lVar26 * 9);
      *puVar38 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 400);
      puVar38[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x1a8);
      *(undefined8 *)((long)puVar27 + lVar5) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x1a0);
      ((undefined8 *)((long)puVar27 + lVar5))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x1b8);
      *(undefined8 *)((long)puVar27 + lVar45) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x1b0);
      ((undefined8 *)((long)puVar27 + lVar45))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x1c8);
      *(undefined8 *)((long)puVar27 + lVar55) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x1c0);
      ((undefined8 *)((long)puVar27 + lVar55))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x1d8);
      *(undefined8 *)((long)puVar27 + lVar61) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x1d0);
      ((undefined8 *)((long)puVar27 + lVar61))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x1e8);
      *(undefined8 *)((long)puVar27 + lVar63) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x1e0);
      ((undefined8 *)((long)puVar27 + lVar63))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x1f8);
      *(undefined8 *)((long)puVar27 + lVar3) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x1f0);
      ((undefined8 *)((long)puVar27 + lVar3))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x208);
      *puStack_f0 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x200);
      puStack_f0[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x218);
      *(undefined8 *)((long)puStack_f0 + lVar26) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x210);
      ((undefined8 *)((long)puStack_f0 + lVar26))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x228);
      *(undefined8 *)((long)puStack_f0 + lVar31) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x220);
      ((undefined8 *)((long)puStack_f0 + lVar31))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x238);
      *(undefined8 *)((long)puStack_f0 + lVar19) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x230);
      ((undefined8 *)((long)puStack_f0 + lVar19))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x248);
      *(undefined8 *)((long)puStack_f0 + lVar14) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x240);
      ((undefined8 *)((long)puStack_f0 + lVar14))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 600);
      *(undefined8 *)((long)puStack_f0 + lVar39) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x250);
      ((undefined8 *)((long)puStack_f0 + lVar39))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x268);
      *(undefined8 *)((long)puStack_f0 + lVar4) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x260);
      ((undefined8 *)((long)puStack_f0 + lVar4))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x278);
      *(undefined8 *)((long)puStack_f0 + lVar52) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x270);
      ((undefined8 *)((long)puStack_f0 + lVar52))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x288);
      *(undefined8 *)((long)puStack_f0 + lVar15) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x280);
      ((undefined8 *)((long)puStack_f0 + lVar15))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x298);
      puVar27 = (undefined8 *)((long)puStack_f0 + lVar26 * 9);
      *puVar27 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x290);
      puVar27[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x2a8);
      *(undefined8 *)((long)puStack_f0 + lVar5) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x2a0);
      ((undefined8 *)((long)puStack_f0 + lVar5))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x2b8);
      *(undefined8 *)((long)puStack_f0 + lVar45) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x2b0);
      ((undefined8 *)((long)puStack_f0 + lVar45))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x2c8);
      *(undefined8 *)((long)puStack_f0 + lVar55) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x2c0);
      ((undefined8 *)((long)puStack_f0 + lVar55))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x2d8);
      *(undefined8 *)((long)puStack_f0 + lVar61) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x2d0);
      ((undefined8 *)((long)puStack_f0 + lVar61))[1] = uVar12;
      uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x2e8);
      *(undefined8 *)((long)puStack_f0 + lVar63) =
           *(undefined8 *)(*(long *)((long)pcVar53 + 0x6fd0) + 0x2e0);
      ((undefined8 *)((long)puStack_f0 + lVar63))[1] = uVar12;
      plVar20 = *(long **)((long)pcVar53 + 0x6fd0);
      lVar19 = plVar20[0x5f];
      *(long *)((long)puStack_f0 + lVar3) = plVar20[0x5e];
      ((long *)((long)puStack_f0 + lVar3))[1] = lVar19;
      return plVar20;
    }
    auStack_b8._8_8_ = puVar27;
    pcVar46 = pcVar53;
    uStack_d8 = pcVar37;
    pcStack_c8 = pcVar53;
    if ((uVar8 & 3) != 0) {
      if (*(int *)((long)pcVar53 + 0x8c) != 0) {
        uVar33 = *(uint *)(param_1 + 0x7588);
        uVar32 = 1;
        if (*(int *)(param_1 + 0x7958) != 0) {
          if ((*(byte *)((long)pcVar53 + 0x5264) & 1) == 0) {
            uVar32 = (ulong)(*(int *)((long)pcVar53 + 0x528c) == 0);
          }
          else if (*(int *)((long)pcVar53 + 0x528c) == 0) goto code_r0x001dda54;
        }
        if (*(int *)((long)pcVar53 + 0x8c) == 2) {
          iVar54 = (int)*(long *)((long)pcVar53 + 0x5260);
          bVar56 = *(uint *)((long)pcVar53 + 0x68) ==
                   (uint)*(ushort *)
                          (*(long *)(param_1 + 0x7950) +
                          (long)(~(*(int *)(param_1 + 0x7bf4) << (uVar25 & 0x1f)) +
                                (int)*(long *)((long)pcVar53 + 0x5268)) * 2);
          if ((int)*(long *)((long)pcVar53 + 0x5210) != 0) {
code_r0x001dd2d0:
            lVar19 = (long)(int)(iVar11 + 1 + uVar33);
            puVar38 = (undefined8 *)
                      ((long)iVar54 * 0x60 + *(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8));
            if (bVar56) {
              if (uVar33 == 0) {
                uVar12 = puVar38[-0xb];
                puVar38[-0xb] = *(undefined8 *)(pcVar37 + (-7 - lVar19));
                *(undefined8 *)(pcVar37 + (-7 - lVar19)) = uVar12;
code_r0x001dd930:
                uVar12 = *puVar38;
                *puVar38 = *(undefined8 *)(pcVar37 + (1 - lVar19));
                *(undefined8 *)(pcVar37 + (1 - lVar19)) = uVar12;
                uVar12 = puVar38[1];
                puVar38[1] = *(undefined8 *)(pcVar37 + (9 - lVar19));
                *(undefined8 *)(pcVar37 + (9 - lVar19)) = uVar12;
                lVar39 = (long)(int)*(long *)((long)pcVar53 + 0x5260) + 1;
                if ((int)lVar39 < *(int *)(param_1 + 0x7bf0)) {
                  lVar39 = lVar39 * 0x60;
                  uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8) + lVar39)
                  ;
                  *(undefined8 *)(*(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8) + lVar39) =
                       *(undefined8 *)(pcVar37 + (0x11 - lVar19));
                  *(undefined8 *)(pcVar37 + (0x11 - lVar19)) = uVar12;
                }
                if (bVar56) {
                  uVar12 = puVar38[-9];
                  puVar38[-9] = *(undefined8 *)((long)puVar27 + (-7 - lVar19));
                  *(undefined8 *)((long)puVar27 + (-7 - lVar19)) = uVar12;
                  uVar12 = puVar38[-7];
                  puVar38[-7] = *(undefined8 *)((long)puStack_f0 + (-7 - lVar19));
                  *(undefined8 *)((long)puStack_f0 + (-7 - lVar19)) = uVar12;
                }
                uVar12 = puVar38[2];
                puVar38[2] = *(undefined8 *)((long)puVar27 + (1 - lVar19));
                *(undefined8 *)((long)puVar27 + (1 - lVar19)) = uVar12;
                uVar12 = puVar38[3];
                puVar38[3] = *(undefined8 *)((long)puVar27 + (9 - lVar19));
                *(undefined8 *)((long)puVar27 + (9 - lVar19)) = uVar12;
                uVar12 = puVar38[4];
                puVar38[4] = *(undefined8 *)((long)puStack_f0 + (1 - lVar19));
                *(undefined8 *)((long)puStack_f0 + (1 - lVar19)) = uVar12;
                uVar12 = puVar38[5];
                puVar38[5] = *(undefined8 *)((long)puStack_f0 + (9 - lVar19));
                *(undefined8 *)((long)puStack_f0 + (9 - lVar19)) = uVar12;
                lVar39 = (long)(int)*(long *)((long)pcVar53 + 0x5260) + 1;
                if ((int)lVar39 < *(int *)(param_1 + 0x7bf0)) {
                  lVar39 = lVar39 * 0x60;
                  uVar12 = *(undefined8 *)
                            (*(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8) + 0x10 + lVar39);
                  *(undefined8 *)(*(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8) + 0x10 + lVar39) =
                       *(undefined8 *)((long)puVar27 + (0x11 - lVar19));
                  *(undefined8 *)((long)puVar27 + (0x11 - lVar19)) = uVar12;
                  lVar39 = (long)(int)*(long *)((long)pcVar53 + 0x5260) * 0x60;
                  uVar12 = *(undefined8 *)
                            (*(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8) + 0x80 + lVar39);
                  *(undefined8 *)(*(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8) + 0x80 + lVar39) =
                       *(undefined8 *)((long)puStack_f0 + (0x11 - lVar19));
                  *(undefined8 *)((long)puStack_f0 + (0x11 - lVar19)) = uVar12;
                }
                goto code_r0x001dda54;
              }
              lVar39 = (long)(8 << (uVar33 & 0x1f));
              pcVar49 = pcVar37 + (-(long)(7 << (uVar33 & 0x1f)) - lVar19);
              uVar12 = *(undefined8 *)((long)puVar38 + lVar39 + -0x60);
              *(undefined8 *)((long)puVar38 + lVar39 + -0x60) = *(undefined8 *)pcVar49;
              *(undefined8 *)pcVar49 = uVar12;
              uVar12 = *(undefined8 *)((long)puVar38 + lVar39 + -0x58);
              *(undefined8 *)((long)puVar38 + lVar39 + -0x58) = *(undefined8 *)(pcVar49 + 8);
              *(undefined8 *)(pcVar49 + 8) = uVar12;
            }
            else {
              if (uVar33 == 0) goto code_r0x001dd930;
              lVar39 = (long)(8 << (uVar33 & 0x1f));
            }
            uVar12 = *puVar38;
            lVar52 = (long)(1 << (uVar33 & 0x1f));
            *puVar38 = *(undefined8 *)(pcVar37 + (lVar52 - lVar19));
            *(undefined8 *)(pcVar37 + (lVar52 - lVar19)) = uVar12;
            uVar12 = puVar38[1];
            puVar38[1] = *(undefined8 *)(pcVar37 + lVar52 + (8 - lVar19));
            *(undefined8 *)(pcVar37 + lVar52 + (8 - lVar19)) = uVar12;
            uVar12 = *(undefined8 *)((long)puVar38 + lVar39);
            lVar52 = (long)(9 << (uVar33 & 0x1f));
            *(undefined8 *)((long)puVar38 + lVar39) = *(undefined8 *)(pcVar37 + (lVar52 - lVar19));
            *(undefined8 *)(pcVar37 + (lVar52 - lVar19)) = uVar12;
            uVar12 = *(undefined8 *)((long)puVar38 + lVar39 + 8);
            *(undefined8 *)((long)puVar38 + lVar39 + 8) =
                 *(undefined8 *)(pcVar37 + lVar52 + (8 - lVar19));
            *(undefined8 *)(pcVar37 + lVar52 + (8 - lVar19)) = uVar12;
            lVar39 = (long)(int)*(long *)((long)pcVar53 + 0x5260) + 1;
            if ((int)lVar39 < *(int *)(param_1 + 0x7bf0)) {
              lVar39 = lVar39 * 0x60;
              lVar52 = (long)(0x11 << (uVar33 & 0x1f));
              uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8) + lVar39);
              *(undefined8 *)(*(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8) + lVar39) =
                   *(undefined8 *)(pcVar37 + (lVar52 - lVar19));
              *(undefined8 *)(pcVar37 + (lVar52 - lVar19)) = uVar12;
              lVar39 = (long)(int)*(long *)((long)pcVar53 + 0x5260) * 0x60;
              uVar12 = *(undefined8 *)
                        (*(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8) + 0x68 + lVar39);
              *(undefined8 *)(*(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8) + 0x68 + lVar39) =
                   *(undefined8 *)(pcVar37 + lVar52 + (8 - lVar19));
              *(undefined8 *)(pcVar37 + lVar52 + (8 - lVar19)) = uVar12;
            }
            if (bVar56) {
              lVar52 = (long)(7 << (uVar33 & 0x1f));
              lVar39 = (long)(0x18 << (uVar33 & 0x1f));
              puVar48 = (undefined8 *)((long)puVar27 + (-lVar52 - lVar19));
              uVar12 = *(undefined8 *)((long)puVar38 + lVar39 + -0x60);
              *(undefined8 *)((long)puVar38 + lVar39 + -0x60) = *puVar48;
              *puVar48 = uVar12;
              uVar12 = *(undefined8 *)((long)puVar38 + lVar39 + -0x58);
              *(undefined8 *)((long)puVar38 + lVar39 + -0x58) = puVar48[1];
              puVar48[1] = uVar12;
              puVar48 = (undefined8 *)((long)puStack_f0 + (-lVar52 - lVar19));
              lVar39 = (long)(0x28 << (uVar33 & 0x1f));
              uVar12 = *(undefined8 *)((long)puVar38 + lVar39 + -0x60);
              *(undefined8 *)((long)puVar38 + lVar39 + -0x60) = *puVar48;
              *puVar48 = uVar12;
              uVar12 = *(undefined8 *)((long)puVar38 + lVar39 + -0x58);
              *(undefined8 *)((long)puVar38 + lVar39 + -0x58) = puVar48[1];
              puVar48[1] = uVar12;
            }
            lVar52 = (long)(0x10 << (uVar33 & 0x1f));
            lVar45 = (long)(1 << (uVar33 & 0x1f));
            lVar39 = (long)(9 << (uVar33 & 0x1f));
            uVar12 = *(undefined8 *)((long)puVar38 + lVar52);
            *(undefined8 *)((long)puVar38 + lVar52) =
                 *(undefined8 *)((long)puVar27 + (lVar45 - lVar19));
            *(undefined8 *)((long)puVar27 + (lVar45 - lVar19)) = uVar12;
            uVar12 = *(undefined8 *)((long)puVar38 + lVar52 + 8);
            *(undefined8 *)((long)puVar38 + lVar52 + 8) =
                 *(undefined8 *)((long)puVar27 + lVar45 + (8 - lVar19));
            *(undefined8 *)((long)puVar27 + lVar45 + (8 - lVar19)) = uVar12;
            lVar55 = (long)(0x18 << (uVar33 & 0x1f));
            uVar12 = *(undefined8 *)((long)puVar38 + lVar55);
            *(undefined8 *)((long)puVar38 + lVar55) =
                 *(undefined8 *)((long)puVar27 + (lVar39 - lVar19));
            *(undefined8 *)((long)puVar27 + (lVar39 - lVar19)) = uVar12;
            uVar12 = *(undefined8 *)((long)puVar38 + lVar55 + 8);
            *(undefined8 *)((long)puVar38 + lVar55 + 8) =
                 *(undefined8 *)((long)puVar27 + lVar39 + (8 - lVar19));
            *(undefined8 *)((long)puVar27 + lVar39 + (8 - lVar19)) = uVar12;
            lVar55 = (long)(0x20 << (uVar33 & 0x1f));
            uVar12 = *(undefined8 *)((long)puVar38 + lVar55);
            *(undefined8 *)((long)puVar38 + lVar55) =
                 *(undefined8 *)((long)puStack_f0 + (lVar45 - lVar19));
            *(undefined8 *)((long)puStack_f0 + (lVar45 - lVar19)) = uVar12;
            uVar12 = *(undefined8 *)((long)puVar38 + lVar55 + 8);
            *(undefined8 *)((long)puVar38 + lVar55 + 8) =
                 *(undefined8 *)((long)puStack_f0 + lVar45 + (8 - lVar19));
            *(undefined8 *)((long)puStack_f0 + lVar45 + (8 - lVar19)) = uVar12;
            lVar45 = (long)(0x28 << (uVar33 & 0x1f));
            uVar12 = *(undefined8 *)((long)puVar38 + lVar45);
            *(undefined8 *)((long)puVar38 + lVar45) =
                 *(undefined8 *)((long)puStack_f0 + (lVar39 - lVar19));
            *(undefined8 *)((long)puStack_f0 + (lVar39 - lVar19)) = uVar12;
            uVar12 = *(undefined8 *)((long)puVar38 + lVar45 + 8);
            *(undefined8 *)((long)puVar38 + lVar45 + 8) =
                 *(undefined8 *)((long)puStack_f0 + lVar39 + (8 - lVar19));
            *(undefined8 *)((long)puStack_f0 + lVar39 + (8 - lVar19)) = uVar12;
            lVar39 = (long)(int)*(long *)((long)pcVar53 + 0x5260) + 1;
            if ((int)lVar39 < *(int *)(param_1 + 0x7bf0)) {
              lVar39 = lVar39 * 0x60 + *(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8);
              lVar45 = (long)(0x11 << (uVar33 & 0x1f));
              uVar12 = *(undefined8 *)(lVar52 + lVar39);
              *(undefined8 *)(lVar52 + lVar39) = *(undefined8 *)((long)puVar27 + (lVar45 - lVar19));
              *(undefined8 *)((long)puVar27 + (lVar45 - lVar19)) = uVar12;
              lVar39 = (long)(int)*(long *)((long)pcVar53 + 0x5260) * 0x60 +
                       *(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8);
              uVar12 = *(undefined8 *)(lVar52 + 0x68 + lVar39);
              *(undefined8 *)(lVar52 + 0x68 + lVar39) =
                   *(undefined8 *)((long)puVar27 + lVar45 + (8 - lVar19));
              *(undefined8 *)((long)puVar27 + lVar45 + (8 - lVar19)) = uVar12;
              lVar39 = (long)(int)*(long *)((long)pcVar53 + 0x5260) * 0x60 +
                       *(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8);
              uVar12 = *(undefined8 *)(lVar55 + 0x60 + lVar39);
              *(undefined8 *)(lVar55 + 0x60 + lVar39) =
                   *(undefined8 *)((long)puStack_f0 + (lVar45 - lVar19));
              *(undefined8 *)((long)puStack_f0 + (lVar45 - lVar19)) = uVar12;
              lVar39 = (long)(int)*(long *)((long)pcVar53 + 0x5260) * 0x60 +
                       *(long *)((long)pcVar53 + (uVar32 + 0xdfd) * 8);
              uVar12 = *(undefined8 *)(lVar55 + 0x68 + lVar39);
              *(undefined8 *)(lVar55 + 0x68 + lVar39) =
                   *(undefined8 *)((long)puStack_f0 + lVar45 + (8 - lVar19));
              *(undefined8 *)((long)puStack_f0 + lVar45 + (8 - lVar19)) = uVar12;
            }
          }
        }
        else {
          iVar54 = (int)*(long *)((long)pcVar53 + 0x5260);
          bVar56 = 0 < iVar54;
          if ((int)(uint)(uVar25 != 0) < *(int *)((long)pcVar53 + 0x5264)) goto code_r0x001dd2d0;
        }
      }
code_r0x001dda54:
      lVar19 = (long)iVar11;
      if ((uVar8 & 1) == 0) {
        lVar39 = 0;
        lVar52 = 0x7ee0;
        iVar11 = 0;
        do {
          uVar25 = *(uint *)(param_1 + 0x7588);
          iVar54 = *(int *)((long)pcVar53 + lVar39 * 4 + 0x78);
          (**(code **)(param_1 + 0x7708 + (long)*(int *)((long)pcVar53 + 0x51c4) * 8))
                    (apcStack_68[lVar39],lVar19);
          if (*(char *)((long)pcVar53 + (ulong)(byte)scan8[lVar39 + 0x30] + 0x7008) != '\0') {
            if ((char)pcStack_c0 == '\0') {
              lVar55 = (long)(iVar11 << (uVar25 & 0x1f));
              if (uVar25 == 0) {
                *(undefined2 *)((long)pcVar53 + lVar55 * 2 + 0x72e0) =
                     *(undefined2 *)((long)pcVar53 + lVar52);
                *(undefined2 *)((long)pcVar53 + lVar55 * 2 + 0x7300) =
                     *(undefined2 *)((long)pcVar53 + lVar52 + 2);
                *(undefined2 *)((long)pcVar53 + lVar55 * 2 + 0x7360) =
                     *(undefined2 *)((long)pcVar53 + lVar52 + 4);
                *(undefined2 *)((long)pcVar53 + lVar55 * 2 + 0x7380) =
                     *(undefined2 *)((long)pcVar53 + lVar52 + 6);
                *(undefined2 *)((long)pcVar53 + lVar55 * 2 + 0x7320) =
                     *(undefined2 *)((long)pcVar53 + lVar52 + 8);
                *(undefined2 *)((long)pcVar53 + lVar55 * 2 + 0x7340) =
                     *(undefined2 *)((long)pcVar53 + lVar52 + 10);
                *(undefined2 *)((long)pcVar53 + lVar55 * 2 + 0x73a0) =
                     *(undefined2 *)((long)pcVar53 + lVar52 + 0xc);
                *(undefined2 *)((long)pcVar53 + lVar55 * 2 + 0x73c0) =
                     *(undefined2 *)((long)pcVar53 + lVar52 + 0xe);
                *(undefined2 *)((long)pcVar53 + lVar55 * 2 + 0x73e0) =
                     *(undefined2 *)((long)pcVar53 + lVar52 + 0x10);
                *(undefined2 *)((long)pcVar53 + lVar55 * 2 + 0x7400) =
                     *(undefined2 *)((long)pcVar53 + lVar52 + 0x12);
                *(undefined2 *)((long)pcVar53 + lVar55 * 2 + 0x7460) =
                     *(undefined2 *)((long)pcVar53 + lVar52 + 0x14);
                *(undefined2 *)((long)pcVar53 + lVar55 * 2 + 0x7480) =
                     *(undefined2 *)((long)pcVar53 + lVar52 + 0x16);
                *(undefined2 *)((long)pcVar53 + lVar55 * 2 + 0x7420) =
                     *(undefined2 *)((long)pcVar53 + lVar52 + 0x18);
                *(undefined2 *)((long)pcVar53 + lVar55 * 2 + 0x7440) =
                     *(undefined2 *)((long)pcVar53 + lVar52 + 0x1a);
                *(undefined2 *)((long)pcVar53 + lVar55 * 2 + 0x74a0) =
                     *(undefined2 *)((long)pcVar53 + lVar52 + 0x1c);
                *(undefined2 *)((long)pcVar53 + lVar55 * 2 + 0x74c0) =
                     *(undefined2 *)((long)pcVar53 + lVar52 + 0x1e);
              }
              else {
                *(undefined4 *)((long)pcVar53 + lVar55 * 2 + 0x72e0) =
                     *(undefined4 *)((long)pcVar53 + lVar52);
                *(undefined4 *)((long)pcVar53 + lVar55 * 2 + 0x7320) =
                     *(undefined4 *)((long)pcVar53 + lVar52 + 4);
                *(undefined4 *)((long)pcVar53 + lVar55 * 2 + 0x73e0) =
                     *(undefined4 *)((long)pcVar53 + lVar52 + 8);
                *(undefined4 *)((long)pcVar53 + lVar55 * 2 + 0x7420) =
                     *(undefined4 *)((long)pcVar53 + lVar52 + 0xc);
                *(undefined4 *)((long)pcVar53 + lVar55 * 2 + 0x7360) =
                     *(undefined4 *)((long)pcVar53 + lVar52 + 0x10);
                *(undefined4 *)((long)pcVar53 + lVar55 * 2 + 0x73a0) =
                     *(undefined4 *)((long)pcVar53 + lVar52 + 0x14);
                *(undefined4 *)((long)pcVar53 + lVar55 * 2 + 0x7460) =
                     *(undefined4 *)((long)pcVar53 + lVar52 + 0x18);
                *(undefined4 *)((long)pcVar53 + lVar55 * 2 + 0x74a0) =
                     *(undefined4 *)((long)pcVar53 + lVar52 + 0x1c);
                *(undefined4 *)((long)pcVar53 + lVar55 * 2 + 0x74e0) =
                     *(undefined4 *)((long)pcVar53 + lVar52 + 0x20);
                *(undefined4 *)((long)pcVar53 + lVar55 * 2 + 0x7520) =
                     *(undefined4 *)((long)pcVar53 + lVar52 + 0x24);
                *(undefined4 *)((long)pcVar53 + lVar55 * 2 + 0x75e0) =
                     *(undefined4 *)((long)pcVar53 + lVar52 + 0x28);
                *(undefined4 *)((long)pcVar53 + lVar55 * 2 + 0x7620) =
                     *(undefined4 *)((long)pcVar53 + lVar52 + 0x2c);
                *(undefined4 *)((long)pcVar53 + lVar55 * 2 + 0x7560) =
                     *(undefined4 *)((long)pcVar53 + lVar52 + 0x30);
                *(undefined4 *)((long)pcVar53 + lVar55 * 2 + 0x75a0) =
                     *(undefined4 *)((long)pcVar53 + lVar52 + 0x34);
                *(undefined4 *)((long)pcVar53 + lVar55 * 2 + 0x7660) =
                     *(undefined4 *)((long)pcVar53 + lVar52 + 0x38);
                *(undefined4 *)((long)pcVar53 + lVar55 * 2 + 0x76a0) =
                     *(undefined4 *)((long)pcVar53 + lVar52 + 0x3c);
              }
            }
            else {
              (**(code **)(param_1 + 0x108))
                        ((long)pcVar53 + (long)(iVar11 << (uVar25 & 0x1f)) * 2 + 0x72e0,
                         (long)pcVar53 + lVar52,
                         *(undefined4 *)
                          (*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0 + lVar39 * 8) +
                          (long)iVar54 * 0x40));
            }
          }
          lVar39 = lVar39 + 1;
          iVar11 = iVar11 + 0x100;
          lVar52 = lVar52 + 0x40;
        } while (lVar39 != 3);
      }
      else {
        if ((uVar8 & 0x1000000) == 0) {
          uVar25 = *(uint *)(param_1 + 0x7588);
          if ((char)pcStack_c0 == '\0') {
            pcVar37 = *(code **)(param_1 + 0x120);
            pcStack_d0 = pcVar37;
          }
          else {
            pcVar37 = *(code **)(param_1 + 200);
            pcStack_d0 = *(code **)(param_1 + 0xd8);
          }
          uStack_98 = (code *)(long)-((int)(((uint)((ulong)uStack_90 >> 0x1f) & 1) + iVar11) >> 1);
          lVar39 = 0;
          lVar52 = 0;
          uStack_80 = (code *)(long)(3 - iVar11);
          pcStack_a8 = (code *)-lVar19;
          uVar33 = uVar25 & 0x1f;
          do {
            pcVar49 = uStack_d8 + *(int *)((long)plVar20 + lVar52 * 4);
            bVar24 = scan8[lVar52];
            bVar1 = *(byte *)((long)pcVar53 + (ulong)bVar24 + 0x51c8);
            if ((((char)pcStack_c0 == '\0') && (*(int *)(*(long *)(param_1 + 0x8520) + 4) == 0xf4))
               && ((char)bVar1 < '\x02')) {
              (**(code **)(param_1 + 0x7750 + (long)(char)bVar1 * 8))
                        (pcVar49,(long)pcVar53 + (long)((int)lVar39 << (uVar25 & 0x1f)) * 2 + 0x72e0
                         ,lVar19);
              if (lVar52 == 0xf) {
                uVar32 = (ulong)*(uint *)(param_1 + 0x7588);
                pcStack_d0 = (code *)(plVar20 + 8);
                goto code_r0x001de5bb;
              }
            }
            else {
              if ((bVar1 & 0xfb) == 3) {
                if ((short)(*(int *)((long)pcVar53 + 0x5234) << ((uint)lVar52 & 0x1f)) < 0) {
                  ppcVar36 = (code **)(pcVar49 + (4 << uVar33) + (long)pcStack_a8);
                }
                else if (uVar25 == 0) {
                  ppcVar36 = (code **)(auStack_a0 + 4);
                  auStack_a0._4_4_ = (uint)(byte)pcVar49[(long)uStack_80] * 0x1010101;
                }
                else {
                  ppcVar36 = &pcStack_70;
                  pcStack_70 = (code *)((ulong)*(ushort *)(pcVar49 + (long)uStack_98 * 2 + 6) *
                                       0x1000100010001);
                }
              }
              else {
                ppcVar36 = (code **)0x0;
              }
              (**(code **)(param_1 + 0x75d8 + (long)(char)bVar1 * 8))(pcVar49,ppcVar36,lVar19);
              cVar9 = *(char *)((long)pcVar53 + (ulong)bVar24 + 0x7008);
              if (cVar9 != '\0') {
                pcVar16 = pcVar37;
                if (cVar9 == '\x01') {
                  if (uVar25 == 0) {
                    uVar44 = (uint)*(ushort *)((long)pcVar53 + lVar39 * 2 + 0x72e0);
                  }
                  else {
                    uVar44 = *(uint *)((long)pcVar53 + lVar39 * 4 + 0x72e0);
                  }
                  pcVar16 = pcStack_d0;
                  if (uVar44 == 0) {
                    pcVar16 = pcVar37;
                  }
                }
                (*pcVar16)(pcVar49,(long)pcVar53 +
                                   (long)((int)lVar39 << (uVar25 & 0x1f)) * 2 + 0x72e0,lVar19);
              }
              if (lVar52 == 0xf) goto code_r0x001ddf2f;
            }
            lVar52 = lVar52 + 1;
            lVar39 = lVar39 + 0x10;
          } while( true );
        }
        if ((char)pcStack_c0 == '\0') {
          pcVar37 = *(code **)(param_1 + 0x118);
          pcVar46 = pcVar37;
        }
        else {
          pcVar37 = *(code **)(param_1 + 0xd0);
          pcVar46 = *(code **)(param_1 + 0xe0);
        }
        uVar25 = *(uint *)(param_1 + 0x7588);
        uVar32 = 0;
        lVar39 = 0;
        do {
          pcVar49 = uStack_d8 + *(int *)((long)plVar20 + uVar32 * 4);
          cVar9 = *(char *)((long)pcStack_c8 + (ulong)(byte)scan8[uVar32] + 0x51c8);
          lVar52 = (long)cVar9;
          iVar11 = (int)lVar39;
          uVar33 = (uint)uVar32;
          if ((((char)pcStack_c0 == '\0') && (*(int *)(*(long *)(param_1 + 0x8520) + 4) == 0xf4)) &&
             (cVar9 < '\x02')) {
            lVar55 = (long)pcVar53 + (long)(iVar11 << (uVar25 & 0x1f)) * 2 + 0x72e0;
            if (*(uint *)(param_1 + 0x75ac) < 0x97) {
              (**(code **)(param_1 + 0x7760 + lVar52 * 8))(pcVar49,lVar55,lVar19);
            }
            else {
              (**(code **)(param_1 + 0x7770 + lVar52 * 8))
                        (pcVar49,lVar55,
                         *(int *)((long)pcStack_c8 + 0x522c) << (uVar33 & 0x1f) & 0x8000,
                         *(int *)((long)pcStack_c8 + 0x5234) << (uVar33 & 0x1f) & 0x4000,lVar19);
            }
          }
          else {
            cVar9 = *(char *)((long)pcStack_c8 + (ulong)(byte)scan8[uVar32] + 0x7008);
            (**(code **)(param_1 + 0x7650 + lVar52 * 8))
                      (pcVar49,*(int *)((long)pcStack_c8 + 0x522c) << (uVar33 & 0x1f) & 0x8000,
                       *(int *)((long)pcStack_c8 + 0x5234) << (uVar33 & 0x1f) & 0x4000,lVar19);
            if (cVar9 != '\0') {
              if (cVar9 == '\x01') {
                if (uVar25 == 0) {
                  if (*(short *)((long)pcVar53 + lVar39 * 2 + 0x72e0) != 0) goto code_r0x001de113;
                }
                else if (*(int *)((long)pcVar53 + lVar39 * 4 + 0x72e0) != 0) {
code_r0x001de113:
                  (*pcVar46)(pcVar49,(long)pcVar53 + (long)(iVar11 << (uVar25 & 0x1f)) * 2 + 0x72e0,
                             lVar19);
                  goto code_r0x001ddfbb;
                }
              }
              (*pcVar37)(pcVar49,(long)pcVar53 + (long)(iVar11 << (uVar25 & 0x1f)) * 2 + 0x72e0,
                         lVar19);
            }
          }
code_r0x001ddfbb:
          lVar39 = lVar39 + 0x40;
          bVar56 = uVar32 < 0xc;
          uVar32 = uVar32 + 4;
        } while (bVar56);
        if ((char)pcStack_c0 == '\0') {
          pcStack_e0 = *(code **)(param_1 + 0x118);
          pcStack_d0 = pcStack_e0;
        }
        else {
          pcStack_d0 = *(code **)(param_1 + 0xd0);
          pcStack_e0 = *(code **)(param_1 + 0xe0);
        }
        iVar54 = 0x100;
        uVar32 = 0xfffffffffffffffc;
        iVar11 = 0;
        lVar39 = 0;
        uVar43 = (ulong)*(uint *)(param_1 + 0x7588);
        do {
          lVar55 = (long)*(int *)((long)plVar20 + uVar32 * 4 + 0x50) + auStack_b8._8_8_;
          cVar9 = *(char *)((long)pcStack_c8 + (ulong)(byte)scan8[uVar32 + 4] + 0x51c8);
          lVar52 = (long)cVar9;
          if ((((char)pcStack_c0 == '\0') && (*(int *)(*(long *)(param_1 + 0x8520) + 4) == 0xf4)) &&
             (cVar9 < '\x02')) {
            lVar45 = (long)pcVar53 + (long)(iVar54 << ((uint)uVar43 & 0x1f)) * 2 + 0x72e0;
            if (*(uint *)(param_1 + 0x75ac) < 0x97) {
              (**(code **)(param_1 + 0x7760 + lVar52 * 8))(lVar55,lVar45,lVar19);
            }
            else {
              uVar25 = (int)uVar32 + 4;
              (**(code **)(param_1 + 0x7770 + lVar52 * 8))
                        (lVar55,lVar45,
                         *(int *)((long)pcStack_c8 + 0x522c) << (uVar25 & 0x1f) & 0x8000,
                         *(int *)((long)pcStack_c8 + 0x5234) << (uVar25 & 0x1f) & 0x4000,lVar19);
            }
          }
          else {
            uVar25 = (int)uVar32 + 4;
            cVar9 = *(char *)((long)pcStack_c8 + (ulong)(byte)scan8[uVar32 + 0x14] + 0x7008);
            (**(code **)(param_1 + 0x7650 + lVar52 * 8))
                      (lVar55,*(int *)((long)pcStack_c8 + 0x522c) << (uVar25 & 0x1f) & 0x8000,
                       *(int *)((long)pcStack_c8 + 0x5234) << (uVar25 & 0x1f) & 0x4000,lVar19);
            if (cVar9 != '\0') {
              uVar25 = (uint)uVar43;
              iVar34 = iVar54;
              if (cVar9 == '\x01') {
                if (uVar25 == 0) {
                  if (*(short *)((long)pcStack_c8 + lVar39 + 0x74e0) == 0) goto code_r0x001de33b;
                }
                else if (*(int *)((long)pcStack_c8 + lVar39 * 2 + 0x76e0) == 0) {
code_r0x001de33b:
                  iVar34 = iVar11 * 0x10 + 0x100;
                  goto code_r0x001de348;
                }
                (*pcStack_e0)(lVar55,(long)pcVar53 + (long)(iVar54 << (uVar25 & 0x1f)) * 2 + 0x72e0,
                              lVar19);
              }
              else {
code_r0x001de348:
                (*pcStack_d0)(lVar55,(long)pcVar53 + (long)(iVar34 << (uVar25 & 0x1f)) * 2 + 0x72e0,
                              lVar19);
              }
            }
          }
          iVar11 = iVar11 + 4;
          iVar54 = iVar54 + 0x40;
          uVar32 = uVar32 + 4;
          lVar39 = lVar39 + 0x80;
        } while (uVar32 < 0xc);
        if ((char)pcStack_c0 == '\0') {
          pcStack_e0 = *(code **)(param_1 + 0x118);
          pcStack_d0 = pcStack_e0;
        }
        else {
          pcStack_d0 = *(code **)(param_1 + 0xd0);
          pcStack_e0 = *(code **)(param_1 + 0xe0);
        }
        iVar54 = 0x200;
        uVar32 = 0xfffffffffffffffc;
        iVar11 = 0;
        lVar39 = 0;
        uVar43 = (ulong)*(uint *)(param_1 + 0x7588);
        do {
          lVar55 = (long)*(int *)((long)plVar20 + uVar32 * 4 + 0x90) + (long)puStack_f0;
          cVar9 = *(char *)((long)pcStack_c8 + (ulong)(byte)scan8[uVar32 + 4] + 0x51c8);
          lVar52 = (long)cVar9;
          if ((((char)pcStack_c0 == '\0') && (*(int *)(*(long *)(param_1 + 0x8520) + 4) == 0xf4)) &&
             (cVar9 < '\x02')) {
            lVar45 = (long)pcVar53 + (long)(iVar54 << ((uint)uVar43 & 0x1f)) * 2 + 0x72e0;
            if (*(uint *)(param_1 + 0x75ac) < 0x97) {
              (**(code **)(param_1 + 0x7760 + lVar52 * 8))(lVar55,lVar45,lVar19);
            }
            else {
              uVar25 = (int)uVar32 + 4;
              (**(code **)(param_1 + 0x7770 + lVar52 * 8))
                        (lVar55,lVar45,
                         *(int *)((long)pcStack_c8 + 0x522c) << (uVar25 & 0x1f) & 0x8000,
                         *(int *)((long)pcStack_c8 + 0x5234) << (uVar25 & 0x1f) & 0x4000,lVar19);
            }
          }
          else {
            uVar25 = (int)uVar32 + 4;
            cVar9 = *(char *)((long)pcStack_c8 + (ulong)(byte)scan8[uVar32 + 0x24] + 0x7008);
            (**(code **)(param_1 + 0x7650 + lVar52 * 8))
                      (lVar55,*(int *)((long)pcStack_c8 + 0x522c) << (uVar25 & 0x1f) & 0x8000,
                       *(int *)((long)pcStack_c8 + 0x5234) << (uVar25 & 0x1f) & 0x4000,lVar19);
            if (cVar9 != '\0') {
              uVar25 = (uint)uVar43;
              iVar34 = iVar54;
              if (cVar9 == '\x01') {
                if (uVar25 == 0) {
                  if (*(short *)((long)pcStack_c8 + lVar39 + 0x76e0) == 0) goto code_r0x001de56b;
                }
                else if (*(int *)((long)pcStack_c8 + lVar39 * 2 + 0x7ae0) == 0) {
code_r0x001de56b:
                  iVar34 = iVar11 * 0x10 + 0x200;
                  goto code_r0x001de578;
                }
                (*pcStack_e0)(lVar55,(long)pcVar53 + (long)(iVar54 << (uVar25 & 0x1f)) * 2 + 0x72e0,
                              lVar19);
              }
              else {
code_r0x001de578:
                (*pcStack_d0)(lVar55,(long)pcVar53 + (long)(iVar34 << (uVar25 & 0x1f)) * 2 + 0x72e0,
                              lVar19);
              }
            }
          }
          iVar11 = iVar11 + 4;
          iVar54 = iVar54 + 0x40;
          uVar32 = uVar32 + 4;
          lVar39 = lVar39 + 0x80;
          pcVar46 = pcStack_c8;
        } while (uVar32 < 0xc);
      }
      goto code_r0x001de9f5;
    }
    uVar25 = *(uint *)(*(long *)(param_1 + 0x6fc0) +
                      (long)(int)*(long *)((long)pcVar53 + 0x5268) * 4);
    uStack_80 = (code *)CONCAT44(uStack_80._4_4_,uVar25);
    if (((uVar25 & 0x3000) != 0) && (lVar19 = (long)*(char *)((long)pcVar53 + 0x71cc), -1 < lVar19))
    {
      lVar39 = (long)(int)(((int)(short)(((short)*(long *)((long)pcVar53 + 0x70b0) >> 2) + 0x48) +
                            *(uint *)((long)pcVar53 + 0x5260) * 0x10 <<
                           (*(byte *)(param_1 + 0x7588) & 0x1f)) +
                          (((int)*(short *)((long)pcVar53 + 0x70b2) >> 2) +
                           (*(uint *)((long)pcVar53 + 0x5260) & 3) * 4 +
                          *(int *)((long)pcVar53 + 0x5264) * 0x10) * iVar11);
      (**(code **)(param_1 + 0x18))
                (*(long *)((long)pcVar53 + (lVar19 * 7 + 0xb18) * 8) + lVar39,uVar43,4);
      (**(code **)(param_1 + 0x18))
                (*(long *)((long)pcVar53 + (lVar19 * 7 + 0xb19) * 8) + lVar39,
                 *(long *)((long)pcVar53 + 0x5240),4);
      (**(code **)(param_1 + 0x18))
                (lVar39 + *(long *)((long)pcVar53 + (lVar19 * 7 + 0xb1a) * 8),
                 *(long *)((long)pcVar53 + 0x5240),4);
      uVar25 = (uint)uStack_80;
    }
    lVar39 = param_1 + 0x20;
    lVar19 = param_1 + 0x40;
    if ((uVar25 & 8) == 0) {
      if ((uVar25 & 0x10) != 0) {
        lVar55 = param_1 + 0x370;
        lVar52 = param_1 + 0x1f0;
        mc_part_444_complex(param_1,pcVar53,0,0,8,8 << (*(byte *)(param_1 + 0x7588) & 0x1f),
                            uStack_d8,auStack_b8._8_8_,puStack_f0,0,0,lVar52,lVar55,lVar39,lVar19,
                            uVar25 & 0x1000,uVar25 & 0x4000);
        uVar44 = uVar25 & 0x8000;
        iVar11 = 8 << (*(byte *)(param_1 + 0x7588) & 0x1f);
        uVar33 = uVar25 & 0x2000;
        uVar41 = 8;
        uVar12 = 0;
        uVar42 = 8;
        uVar66 = 4;
        puVar27 = (undefined8 *)auStack_b8._8_8_;
        goto code_r0x001dd422;
      }
      if ((uVar25 & 0x20) != 0) {
        lVar19 = param_1 + 0x48;
        lVar52 = param_1 + 0x1f0;
        lVar55 = param_1 + 0x370;
        lVar39 = param_1 + 0x28;
        mc_part_444_complex(param_1,pcVar53,0,0,0x10,(int)*(long *)((long)pcVar53 + 0x5250) << 3,
                            uStack_d8,puVar27,puStack_f0,0,0,lVar52,lVar55,lVar39,lVar19,
                            uVar25 & 0x1000,uVar25 & 0x4000);
        uVar33 = uVar25 & 0x2000;
        uVar44 = uVar25 & 0x8000;
        iVar11 = (int)*(long *)((long)pcVar53 + 0x5250) << 3;
        uVar41 = 4;
        uVar12 = 0;
        uVar42 = 0x10;
        uVar66 = 0;
        uVar67 = 4;
        goto code_r0x001dd424;
      }
      lStack_40 = param_1 + 0x370;
      pcStack_d0 = (code *)(param_1 + 0x28);
      lStack_38 = param_1 + 0x1f0;
      lVar55 = 0x72d8;
      lVar45 = -0x10;
      pcVar49 = (code *)(param_1 + 0x48);
      lVar19 = param_1 + 0x270;
      lVar39 = param_1 + 0x3f0;
      pcStack_a8 = (code *)(param_1 + 0x30);
      uStack_98 = (code *)(param_1 + 0x50);
      lVar52 = param_1;
      do {
        uVar2 = *(ushort *)((long)pcVar53 + lVar55);
        uVar44 = (uint)uVar2;
        uVar32 = lVar45 + 0x10;
        uVar25 = (int)lVar55 - 0x72d8;
        uVar33 = (uint)uVar32 & 4;
        pcVar46 = (code *)(ulong)uVar33;
        uVar43 = (ulong)(uVar25 & 4);
        puVar27 = (undefined8 *)auStack_b8._8_8_;
        param_1 = lVar52;
        pcVar16 = pcVar49;
        if ((uVar2 & 8) == 0) {
          iVar11 = (int)lVar45;
          lVar63 = lVar39;
          if ((uVar2 & 0x10) == 0) {
            if ((uVar2 & 0x20) == 0) {
              uVar25 = uVar44 & 0x4000;
              pcStack_88 = (code *)(ulong)(uVar44 & 0x1000);
              lVar61 = lVar52;
              pcStack_78 = pcVar46;
              mc_part_444_complex(lVar52,pcVar53,uVar32,1,4,0,pcVar37,auStack_b8._8_8_,puStack_f0,
                                  pcVar46,uVar43,lVar19,lVar39,pcStack_a8,uStack_98,pcStack_88,
                                  uVar25);
              pcVar53 = pcStack_88;
              pcStack_48 = (code *)(ulong)(uVar33 | 2);
              mc_part_444_complex(lVar52,pcStack_c8,iVar11 + 0x11,1,4,0,pcVar37,auStack_b8._8_8_,
                                  puStack_f0,pcStack_48,uVar43,lVar19,lVar39,pcStack_a8,uStack_98,
                                  pcStack_88,uVar25);
              uVar43 = (ulong)((uint)uVar43 | 2);
              puVar27 = (undefined8 *)auStack_b8._8_8_;
              lVar52 = lVar61;
              mc_part_444_complex(lVar61,pcStack_c8,iVar11 + 0x12,1,4,0,pcVar37,auStack_b8._8_8_,
                                  puStack_f0,pcStack_78,uVar43,lVar19,lVar39,pcStack_a8,uStack_98,
                                  pcVar53,uVar25);
              uVar32 = (ulong)(iVar11 + 0x13);
              uVar12 = 1;
              uVar41 = 4;
              iVar11 = 0;
              pcVar53 = pcStack_c8;
              pcVar46 = pcStack_48;
              lVar61 = lVar19;
              pcVar62 = pcStack_a8;
              pcVar16 = uStack_98;
              pcVar13 = pcStack_88;
              param_1 = lVar52;
              goto code_r0x001dc9b2;
            }
            pcStack_88 = (code *)(ulong)(uVar44 & 0x1000);
            mc_part_444_complex(lVar52,pcVar53,uVar32,0,8,
                                (int)*(long *)((long)pcVar53 + 0x5250) << 2,pcVar37,auStack_b8._8_8_
                                ,puStack_f0,pcVar46,uVar43,lVar19,lVar39,pcStack_a8,uStack_98,
                                pcStack_88,uVar44 & 0x4000);
            uVar29 = iVar11 + 0x11;
            iVar11 = (int)*(long *)((long)pcVar53 + 0x5250) << 2;
            uVar41 = 8;
            puVar27 = (undefined8 *)auStack_b8._8_8_;
            pcVar46 = (code *)(ulong)(uVar33 | 2);
            pcVar62 = pcStack_a8;
            pcVar16 = uStack_98;
          }
          else {
            pcStack_88 = (code *)(ulong)(uVar44 & 0x1000);
            pcStack_78 = pcVar46;
            mc_part_444_complex(lVar52,pcVar53,uVar32,0,4,4 << (*(byte *)(lVar52 + 0x7588) & 0x1f),
                                pcVar37,auStack_b8._8_8_,puStack_f0,pcVar46,uVar43,lVar19,lVar39,
                                pcStack_d0,pcVar49,pcStack_88,uVar44 & 0x4000);
            uVar29 = iVar11 + 0x12;
            uVar43 = (ulong)(uVar25 | 2);
            iVar11 = 4 << (*(byte *)(lVar52 + 0x7588) & 0x1f);
            uVar41 = 4;
            pcVar53 = pcStack_c8;
            pcVar46 = pcStack_78;
            pcVar62 = pcStack_d0;
          }
          uVar12 = 0;
          uVar32 = (ulong)uVar29;
          pcVar37 = uStack_d8;
          lVar61 = lVar19;
          pcVar13 = pcStack_88;
        }
        else {
          pcVar13 = (code *)(ulong)(uVar44 & 0x1000);
          uVar12 = 1;
          uVar41 = 8;
          iVar11 = 0;
          lVar61 = lStack_38;
          lVar63 = lStack_40;
          pcVar62 = pcStack_d0;
        }
code_r0x001dc9b2:
        mc_part_444_complex(lVar52,pcVar53,uVar32,uVar12,uVar41,iVar11,pcVar37,puVar27,puStack_f0,
                            pcVar46,uVar43,lVar61,lVar63,pcVar62,pcVar16,pcVar13,uVar44 & 0x4000);
        lVar55 = lVar55 + 2;
        lVar45 = lVar45 + 4;
        pcVar46 = pcVar53;
        lVar52 = param_1;
      } while (lVar45 != 0);
    }
    else {
      lVar52 = param_1 + 0x170;
      uVar44 = uVar25 & 0x4000;
      uVar33 = uVar25 & 0x1000;
      lVar55 = param_1 + 0x2f0;
      uVar41 = 0;
      uVar12 = 1;
      uVar42 = 0x10;
      iVar11 = 0;
      uVar66 = 0;
code_r0x001dd422:
      uVar67 = 0;
code_r0x001dd424:
      pcVar37 = uStack_d8;
      mc_part_444_complex(param_1,pcVar53,uVar41,uVar12,uVar42,iVar11,uStack_d8,puVar27,puStack_f0,
                          uVar67,uVar66,lVar52,lVar55,lVar39,lVar19,uVar33,uVar44);
    }
    iVar11 = (int)uStack_90;
    uVar25 = auStack_b8._4_4_;
    if ((((ulong)uStack_80 & 0xc000) != 0) &&
       (lVar19 = (long)*(char *)((long)pcVar46 + 0x71f4), -1 < lVar19)) {
      lVar39 = (long)(int)(((int)(short)(((short)*(long *)((long)pcVar46 + 0x7150) >> 2) + 0x48) +
                            *(uint *)((long)pcVar46 + 0x5260) * 0x10 <<
                           (*(byte *)(param_1 + 0x7588) & 0x1f)) +
                          (((int)*(short *)((long)pcVar46 + 0x7152) >> 2) +
                           (*(uint *)((long)pcVar46 + 0x5260) & 3) * 4 +
                          *(int *)((long)pcVar46 + 0x5264) * 0x10) *
                          (int)*(long *)((long)pcVar46 + 0x5250));
      (**(code **)(param_1 + 0x18))
                (*(long *)((long)pcVar46 + (lVar19 * 7 + 0xc68) * 8) + lVar39,
                 *(long *)((long)pcVar46 + 0x5240),4);
      (**(code **)(param_1 + 0x18))
                (*(long *)((long)pcVar46 + (lVar19 * 7 + 0xc69) * 8) + lVar39,
                 *(long *)((long)pcVar46 + 0x5240),4);
      uVar25 = auStack_b8._4_4_;
      (**(code **)(param_1 + 0x18))
                (lVar39 + *(long *)((long)pcVar46 + (lVar19 * 7 + 0xc6a) * 8),
                 *(long *)((long)pcVar46 + 0x5240),4);
    }
    goto code_r0x001def67;
  }
  lVar55 = (long)(int)*(long *)((long)pcVar53 + 0x5260);
  lVar52 = (long)*(int *)((long)pcVar53 + 0x5264);
  lVar39 = *(long *)((long)pcVar53 + 0x5268);
  lVar19 = *(long *)((long)pcVar53 + 0x5240);
  uVar25 = *(uint *)(*(long *)(param_1 + 0x6fc0) + (long)(int)lVar39 * 4);
  pcStack_c8 = (code *)((lVar19 * lVar52 + lVar55) * 0x10 + **(long **)(param_1 + 0x6f58));
  pcStack_48 = pcStack_c8;
  (**(code **)(param_1 + 0x18))
            (pcStack_c8 + (ulong)((int)*(long *)((long)pcVar53 + 0x5260) * 4 & 0xc) * lVar19 + 0x40,
             lVar19,4);
  lVar19 = *(long *)((long)pcVar53 + 0x5240);
  pcStack_d0 = (code *)((lVar19 * lVar52 + lVar55) * 0x10 +
                       *(long *)(*(long *)(param_1 + 0x6f58) + 8));
  lStack_40 = (long)pcStack_d0;
  (**(code **)(param_1 + 0x18))
            ((ulong)((*(uint *)((long)pcVar53 + 0x5260) & 3) << 2) * lVar19 + 0x40 +
             (long)pcStack_d0,lVar19,4);
  lVar19 = *(long *)((long)pcVar53 + 0x5240);
  uStack_d8 = (code *)((lVar52 * lVar19 + lVar55) * 0x10 +
                      *(long *)(*(long *)(param_1 + 0x6f58) + 0x10));
  lStack_38 = (long)uStack_d8;
  (**(code **)(param_1 + 0x18))
            ((ulong)((*(uint *)((long)pcVar53 + 0x5260) & 3) << 2) * lVar19 + 0x40 + (long)uStack_d8
             ,lVar19,4);
  pcStack_70 = (code *)(param_1 + 0x77b8);
  uStack_80 = (code *)CONCAT44(uVar25,(uint)uStack_80);
  *(char *)(*(long *)(param_1 + 0x7968) + (long)(int)lVar39) =
       (char)*(long *)((long)pcVar53 + 0x58b8);
  apcStack_68[0] = *(code **)((long)pcVar53 + 0x5240);
  *(code **)((long)pcVar53 + 0x5258) = apcStack_68[0];
  *(code **)((long)pcVar53 + 0x5250) = apcStack_68[0];
  iVar11 = (int)apcStack_68[0];
  auStack_b8._0_8_ = param_1;
  if ((uVar25 & 7) != 0) {
    if (*(int *)((long)pcVar53 + 0x8c) != 0) {
      if (*(int *)((long)pcVar53 + 0x8c) == 2) {
        bVar56 = *(uint *)((long)pcVar53 + 0x68) ==
                 (uint)*(ushort *)
                        (*(long *)(param_1 + 0x7950) +
                        (long)(~(*(int *)(param_1 + 0x7bf4) <<
                                (*(byte *)((long)pcVar53 + 0x5288) & 0x1f)) +
                              (int)*(long *)((long)pcVar53 + 0x5268)) * 2);
        if ((int)*(long *)((long)pcVar53 + 0x5210) != 0) {
          lVar19 = (long)(int)*(long *)((long)pcVar53 + 0x5260);
code_r0x001e0c05:
          puVar27 = (undefined8 *)(lVar19 * 0x60 + *(long *)((long)pcVar53 + 0x6ff0));
          lVar19 = -(long)(iVar11 + 1);
          if (bVar56) {
            uVar12 = puVar27[-0xb];
            puVar27[-0xb] = *(undefined8 *)(pcStack_c8 + lVar19 + -7);
            *(undefined8 *)(pcStack_c8 + lVar19 + -7) = uVar12;
          }
          uVar12 = *puVar27;
          *puVar27 = *(undefined8 *)(pcStack_c8 + lVar19 + 1);
          *(undefined8 *)(pcStack_c8 + lVar19 + 1) = uVar12;
          uVar12 = puVar27[1];
          puVar27[1] = *(undefined8 *)(pcStack_c8 + lVar19 + 9);
          *(undefined8 *)(pcStack_c8 + lVar19 + 9) = uVar12;
          lVar39 = (long)(int)*(long *)((long)pcVar53 + 0x5260) + 1;
          if ((int)lVar39 < *(int *)(param_1 + 0x7bf0)) {
            lVar39 = lVar39 * 0x60;
            uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6ff0) + lVar39);
            *(undefined8 *)(*(long *)((long)pcVar53 + 0x6ff0) + lVar39) =
                 *(undefined8 *)(pcStack_c8 + lVar19 + 0x11);
            *(undefined8 *)(pcStack_c8 + lVar19 + 0x11) = uVar12;
          }
          if (bVar56) {
            uVar12 = puVar27[-9];
            puVar27[-9] = *(undefined8 *)((long)pcStack_d0 + -7 + lVar19);
            *(undefined8 *)((long)pcStack_d0 + -7 + lVar19) = uVar12;
            uVar12 = puVar27[-7];
            puVar27[-7] = *(undefined8 *)((long)uStack_d8 + -7 + lVar19);
            *(undefined8 *)((long)uStack_d8 + -7 + lVar19) = uVar12;
          }
          uVar12 = puVar27[2];
          puVar27[2] = *(undefined8 *)((long)pcStack_d0 + 1 + lVar19);
          *(undefined8 *)((long)pcStack_d0 + 1 + lVar19) = uVar12;
          uVar12 = puVar27[3];
          puVar27[3] = *(undefined8 *)((long)pcStack_d0 + 9 + lVar19);
          *(undefined8 *)((long)pcStack_d0 + 9 + lVar19) = uVar12;
          uVar12 = puVar27[4];
          puVar27[4] = *(undefined8 *)((long)uStack_d8 + 1 + lVar19);
          *(undefined8 *)((long)uStack_d8 + 1 + lVar19) = uVar12;
          uVar12 = puVar27[5];
          puVar27[5] = *(undefined8 *)((long)uStack_d8 + 9 + lVar19);
          *(undefined8 *)((long)uStack_d8 + 9 + lVar19) = uVar12;
          lVar39 = (long)(int)*(long *)((long)pcVar53 + 0x5260) + 1;
          if ((int)lVar39 < *(int *)(param_1 + 0x7bf0)) {
            lVar39 = lVar39 * 0x60;
            uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6ff0) + 0x10 + lVar39);
            *(undefined8 *)(*(long *)((long)pcVar53 + 0x6ff0) + 0x10 + lVar39) =
                 *(undefined8 *)((long)pcStack_d0 + 0x11 + lVar19);
            *(undefined8 *)((long)pcStack_d0 + 0x11 + lVar19) = uVar12;
            lVar39 = (long)(int)*(long *)((long)pcVar53 + 0x5260) * 0x60;
            uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6ff0) + 0x80 + lVar39);
            *(undefined8 *)(*(long *)((long)pcVar53 + 0x6ff0) + 0x80 + lVar39) =
                 *(undefined8 *)((long)uStack_d8 + 0x11 + lVar19);
            *(undefined8 *)((long)uStack_d8 + 0x11 + lVar19) = uVar12;
          }
        }
      }
      else {
        lVar19 = (long)(int)*(long *)((long)pcVar53 + 0x5260);
        bVar56 = 0 < lVar19;
        if ((int)(uint)((int)*(long *)((long)pcVar53 + 0x5288) != 0) <
            *(int *)((long)pcVar53 + 0x5264)) goto code_r0x001e0c05;
      }
    }
    pcVar37 = (code *)(long)iVar11;
    auStack_b8._8_8_ = (long)pcVar53 + 0x72e0;
    pcStack_88 = (code *)((long)apcStack_68[0] << 0x20);
    pcStack_c0 = pcVar37;
    if ((uVar25 & 1) == 0) {
      lVar19 = *(long *)((long)pcVar53 + 0x78);
      (**(code **)(param_1 + 0x7708 + (long)*(int *)((long)pcVar53 + 0x51c4) * 8))(pcStack_c8);
      if ((char)*(long *)((long)pcVar53 + 0x7008) != '\0') {
        (**(code **)(param_1 + 0x108))
                  (auStack_b8._8_8_,(long *)((long)pcVar53 + 0x7ee0),
                   *(undefined4 *)
                    (*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + (long)(int)lVar19 * 0x40));
      }
      pcVar37 = pcStack_c0;
      iVar11 = *(int *)((long)pcVar53 + 0x7c);
      (**(code **)(param_1 + 0x7708 + (long)*(int *)((long)pcVar53 + 0x51c4) * 8))
                (pcStack_d0,pcStack_c0);
      if ((char)*(long *)((long)pcVar53 + 0x7030) != '\0') {
        (**(code **)(param_1 + 0x108))
                  ((long *)((long)pcVar53 + 0x74e0),(long *)((long)pcVar53 + 0x7f20),
                   *(undefined4 *)
                    (*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f8) + (long)iVar11 * 0x40));
      }
      lVar19 = *(long *)((long)pcVar53 + 0x80);
      (**(code **)(param_1 + 0x7708 + (long)*(int *)((long)pcVar53 + 0x51c4) * 8))
                (uStack_d8,pcVar37);
      if ((char)*(long *)((long)pcVar53 + 0x7058) != '\0') {
        (**(code **)(param_1 + 0x108))
                  ((long *)((long)pcVar53 + 0x76e0),(long *)((long)pcVar53 + 0x7f60),
                   *(undefined4 *)
                    (*(long *)(*(long *)(param_1 + 0x8518) + 0x2a700) + (long)(int)lVar19 * 0x40));
      }
    }
    else if ((uVar25 & 0x1000000) == 0) {
      lVar19 = 0;
      plVar20 = (long *)((long)pcVar53 + 0x72e0);
      auStack_a0 = (undefined1  [8])(0x300000000 - (long)pcStack_88 >> 0x20);
      pcStack_a8 = *(code **)(param_1 + 200);
      auStack_b8._0_8_ = -(long)pcVar37;
      uStack_90 = *(code **)(param_1 + 0xd8);
      do {
        pcVar37 = pcStack_c8 + *(int *)(param_1 + 0x77b8 + lVar19 * 4);
        bVar24 = scan8[lVar19];
        bVar1 = *(byte *)((long)pcVar53 + (ulong)bVar24 + 0x51c8);
        if ((bVar1 & 0xfb) == 3) {
          if ((short)(*(int *)((long)pcVar53 + 0x5234) << ((uint)lVar19 & 0x1f)) < 0) {
            pcVar46 = pcVar37 + auStack_b8._0_8_ + 4;
          }
          else {
            pcVar46 = (code *)((long)&uStack_98 + 4);
            uStack_98 = (code *)CONCAT44((uint)(byte)*(code *)((long)auStack_a0 + (long)pcVar37) *
                                         0x1010101,(undefined4)uStack_98);
          }
        }
        else {
          pcVar46 = (code *)0x0;
        }
        (**(code **)(param_1 + 0x75d8 + (long)(char)bVar1 * 8))(pcVar37,pcVar46,pcStack_c0);
        cVar9 = *(char *)((long)pcVar53 + (ulong)bVar24 + 0x7008);
        if (cVar9 != '\0') {
          if ((cVar9 == '\x01') && ((short)*plVar20 != 0)) {
            (*uStack_90)(pcVar37,plVar20,pcStack_c0);
          }
          else {
            (*pcStack_a8)(pcVar37,plVar20,pcStack_c0);
          }
        }
        pcVar37 = pcStack_c0;
        lVar19 = lVar19 + 1;
        plVar20 = plVar20 + 4;
      } while (lVar19 != 0x10);
      pcStack_a8 = *(code **)(param_1 + 200);
      uStack_90 = *(code **)(param_1 + 0xd8);
      plVar20 = (long *)((long)pcVar53 + 0x74e0);
      lVar19 = 0x100;
      lVar39 = 0;
      do {
        lVar52 = (long)*(int *)(param_1 + 0x77f8 + lVar39 * 4) + (long)pcStack_d0;
        bVar24 = *(byte *)((long)pcVar53 + (ulong)(byte)scan8[lVar39] + 0x51c8);
        if ((bVar24 & 0xfb) == 3) {
          if ((short)(*(int *)((long)pcVar53 + 0x5234) << ((uint)lVar39 & 0x1f)) < 0) {
            lVar55 = lVar52 + 4 + auStack_b8._0_8_;
          }
          else {
            lVar55 = (long)&uStack_98 + 4;
            uStack_98 = (code *)CONCAT44((uint)(byte)*(code *)((long)auStack_a0 + lVar52) *
                                         0x1010101,(undefined4)uStack_98);
          }
        }
        else {
          lVar55 = 0;
        }
        (**(code **)(param_1 + 0x75d8 + (long)(char)bVar24 * 8))(lVar52,lVar55,pcVar37);
        cVar9 = *(char *)((long)pcVar53 + (ulong)(byte)scan8[lVar39 + 0x10] + 0x7008);
        if (cVar9 != '\0') {
          lVar55 = lVar19;
          if (cVar9 == '\x01') {
            if ((short)*plVar20 != 0) {
              (*uStack_90)(lVar52,plVar20,pcVar37);
              goto code_r0x001e15b9;
            }
            lVar55 = lVar39 * 0x10 + 0x100;
          }
          (*pcStack_a8)(lVar52,auStack_b8._8_8_ + lVar55 * 2,pcVar37);
        }
code_r0x001e15b9:
        lVar39 = lVar39 + 1;
        lVar19 = lVar19 + 0x10;
        plVar20 = plVar20 + 4;
      } while (lVar39 != 0x10);
      pcStack_a8 = *(code **)(param_1 + 200);
      uStack_90 = *(code **)(param_1 + 0xd8);
      plVar20 = (long *)((long)pcVar53 + 0x76e0);
      lVar19 = 0x200;
      lVar39 = 0;
      do {
        lVar52 = (long)*(int *)(param_1 + 0x7838 + lVar39 * 4) + (long)uStack_d8;
        bVar24 = *(byte *)((long)pcVar53 + (ulong)(byte)scan8[lVar39] + 0x51c8);
        if ((bVar24 & 0xfb) == 3) {
          if ((short)(*(int *)((long)pcVar53 + 0x5234) << ((uint)lVar39 & 0x1f)) < 0) {
            lVar55 = lVar52 + 4 + auStack_b8._0_8_;
          }
          else {
            lVar55 = (long)&uStack_98 + 4;
            uStack_98 = (code *)CONCAT44((uint)(byte)*(code *)((long)auStack_a0 + lVar52) *
                                         0x1010101,(undefined4)uStack_98);
          }
        }
        else {
          lVar55 = 0;
        }
        (**(code **)(param_1 + 0x75d8 + (long)(char)bVar24 * 8))(lVar52,lVar55,pcVar37);
        cVar9 = *(char *)((long)pcVar53 + (ulong)(byte)scan8[lVar39 + 0x20] + 0x7008);
        if (cVar9 != '\0') {
          lVar55 = lVar19;
          if (cVar9 == '\x01') {
            if ((short)*plVar20 != 0) {
              (*uStack_90)(lVar52,plVar20,pcVar37);
              goto code_r0x001e16e9;
            }
            lVar55 = lVar39 * 0x10 + 0x200;
          }
          (*pcStack_a8)(lVar52,auStack_b8._8_8_ + lVar55 * 2,pcVar37);
        }
code_r0x001e16e9:
        lVar39 = lVar39 + 1;
        lVar19 = lVar19 + 0x10;
        plVar20 = plVar20 + 4;
      } while (lVar39 != 0x10);
    }
    else {
      lVar39 = 0;
      lVar19 = 0;
      do {
        auStack_a0 = *(undefined1 (*) [8])(auStack_b8._0_8_ + 0xd0);
        auStack_b8._8_8_ = *(long *)((long)&pcStack_48 + lVar19);
        pcStack_a8 = *(code **)(auStack_b8._0_8_ + 0xe0);
        lVar52 = (long)*(int *)(auStack_b8._0_8_ + 0x77b8 + lVar19 * 8) + auStack_b8._8_8_;
        cVar9 = *(char *)((long)pcVar53 + (ulong)(byte)scan8[lVar19 * 2] + 0x7008);
        (**(code **)(auStack_b8._0_8_ + 0x7650 + (long)*(char *)((long)pcVar53 + 0x51d4) * 8))
                  (lVar52,*(uint *)((long)pcVar53 + 0x522c) & 0x8000,
                   *(uint *)((long)pcVar53 + 0x5234) & 0x4000,pcVar37);
        pcVar46 = pcStack_c0;
        if (cVar9 != '\0') {
          lVar55 = (long)pcVar53 + lVar39 + 0x72e0;
          pcVar37 = pcVar46;
          if ((cVar9 == '\x01') && (*(short *)((long)pcVar53 + lVar39 + 0x72e0) != 0)) {
            (*pcStack_a8)(lVar52,lVar55,pcStack_c0);
          }
          else {
            (*(code *)auStack_a0)(lVar52,lVar55,pcStack_c0);
          }
        }
        lVar52 = (long)*(int *)(auStack_b8._0_8_ + 0x77c8 + lVar19 * 8) + auStack_b8._8_8_;
        cVar9 = *(char *)((long)pcVar53 + (ulong)(byte)scan8[lVar19 * 2 + 4] + 0x7008);
        (**(code **)(auStack_b8._0_8_ + 0x7650 + (long)*(char *)((long)pcVar53 + 0x51d6) * 8))
                  (lVar52,(*(uint *)((long)pcVar53 + 0x522c) & 0x800) << 4,
                   (*(uint *)((long)pcVar53 + 0x5234) & 0x400) << 4,pcVar37);
        pcVar46 = pcStack_c0;
        if (cVar9 != '\0') {
          lVar55 = (long)pcVar53 + lVar39 + 0x7360;
          pcVar37 = pcVar46;
          if ((cVar9 == '\x01') && (*(short *)((long)pcVar53 + lVar39 + 0x7360) != 0)) {
            (*pcStack_a8)(lVar52,lVar55,pcStack_c0);
          }
          else {
            (*(code *)auStack_a0)(lVar52,lVar55,pcStack_c0);
          }
        }
        lVar52 = (long)*(int *)(auStack_b8._0_8_ + 0x77d8 + lVar19 * 8) + auStack_b8._8_8_;
        cVar9 = *(char *)((long)pcVar53 + (ulong)(byte)scan8[lVar19 * 2 + 8] + 0x7008);
        (**(code **)(auStack_b8._0_8_ + 0x7650 + (long)*(char *)((long)pcVar53 + 0x51e4) * 8))
                  (lVar52,(*(uint *)((long)pcVar53 + 0x522c) & 0x80) << 8,
                   (*(uint *)((long)pcVar53 + 0x5234) & 0x40) << 8,pcVar37);
        pcVar46 = pcStack_c0;
        if (cVar9 != '\0') {
          lVar55 = (long)pcVar53 + lVar39 + 0x73e0;
          pcVar37 = pcVar46;
          if ((cVar9 == '\x01') && (*(short *)((long)pcVar53 + lVar39 + 0x73e0) != 0)) {
            (*pcStack_a8)(lVar52,lVar55,pcStack_c0);
          }
          else {
            (*(code *)auStack_a0)(lVar52,lVar55,pcStack_c0);
          }
        }
        cVar9 = *(char *)((long)pcVar53 + (ulong)(byte)scan8[lVar19 * 2 + 0xc] + 0x7008);
        lVar52 = auStack_b8._8_8_ + (long)*(int *)(auStack_b8._0_8_ + 0x77e8 + lVar19 * 8);
        (**(code **)(auStack_b8._0_8_ + 0x7650 + (long)*(char *)((long)pcVar53 + 0x51e6) * 8))
                  (lVar52,(*(uint *)((long)pcVar53 + 0x522c) & 8) << 0xc,
                   (*(uint *)((long)pcVar53 + 0x5234) & 4) << 0xc,pcVar37);
        if (cVar9 != '\0') {
          lVar55 = (long)pcVar53 + lVar39 + 0x7460;
          if ((cVar9 == '\x01') && (*(short *)((long)pcVar53 + lVar39 + 0x7460) != 0)) {
            (*pcStack_a8)(lVar52,lVar55,pcVar37);
          }
          else {
            (*(code *)auStack_a0)(lVar52,lVar55,pcVar37);
          }
        }
        lVar19 = lVar19 + 8;
        lVar39 = lVar39 + 0x200;
        param_1 = auStack_b8._0_8_;
      } while (lVar39 != 0x600);
    }
    uVar25 = *(uint *)((long)pcVar53 + 0x8c);
    plVar20 = (long *)(ulong)uVar25;
    iVar11 = (int)apcStack_68[0];
    uVar33 = uStack_80._4_4_;
    if (uVar25 != 0) {
      if (uVar25 == 2) {
        uVar2 = *(ushort *)
                 (*(long *)(param_1 + 0x7950) +
                 (long)(~(*(int *)(param_1 + 0x7bf4) << (*(byte *)((long)pcVar53 + 0x5288) & 0x1f))
                       + (int)*(long *)((long)pcVar53 + 0x5268)) * 2);
        plVar20 = (long *)(ulong)uVar2;
        bVar56 = *(uint *)((long)pcVar53 + 0x68) == (uint)uVar2;
        if ((int)*(long *)((long)pcVar53 + 0x5210) == 0) goto code_r0x001e1a53;
        plVar20 = (long *)(long)(int)*(long *)((long)pcVar53 + 0x5260);
      }
      else {
        plVar20 = (long *)(long)(int)*(long *)((long)pcVar53 + 0x5260);
        bVar56 = 0 < (long)plVar20;
        if (*(int *)((long)pcVar53 + 0x5264) <=
            (int)(uint)((int)*(long *)((long)pcVar53 + 0x5288) != 0)) goto code_r0x001e1a53;
      }
      puVar27 = (undefined8 *)((long)plVar20 * 0x60 + *(long *)((long)pcVar53 + 0x6ff0));
      lVar19 = -((long)(pcStack_88 + 0x100000000) >> 0x20);
      if (bVar56) {
        uVar12 = puVar27[-0xb];
        puVar27[-0xb] = *(undefined8 *)(pcStack_c8 + lVar19 + -7);
        *(undefined8 *)(pcStack_c8 + lVar19 + -7) = uVar12;
      }
      *(undefined8 *)(pcStack_c8 + lVar19 + 1) = *puVar27;
      uVar12 = puVar27[1];
      puVar27[1] = *(undefined8 *)(pcStack_c8 + lVar19 + 9);
      *(undefined8 *)(pcStack_c8 + lVar19 + 9) = uVar12;
      lVar39 = (long)(int)*(long *)((long)pcVar53 + 0x5260) + 1;
      if ((int)lVar39 < *(int *)(param_1 + 0x7bf0)) {
        lVar39 = lVar39 * 0x60;
        uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6ff0) + lVar39);
        *(undefined8 *)(*(long *)((long)pcVar53 + 0x6ff0) + lVar39) =
             *(undefined8 *)(pcStack_c8 + lVar19 + 0x11);
        *(undefined8 *)(pcStack_c8 + lVar19 + 0x11) = uVar12;
      }
      if (bVar56) {
        uVar12 = puVar27[-9];
        puVar27[-9] = *(undefined8 *)((long)pcStack_d0 + -7 + lVar19);
        *(undefined8 *)((long)pcStack_d0 + -7 + lVar19) = uVar12;
        uVar12 = puVar27[-7];
        puVar27[-7] = *(undefined8 *)((long)uStack_d8 + -7 + lVar19);
        *(undefined8 *)((long)uStack_d8 + -7 + lVar19) = uVar12;
      }
      *(undefined8 *)((long)pcStack_d0 + 1 + lVar19) = puVar27[2];
      uVar12 = puVar27[3];
      puVar27[3] = *(undefined8 *)((long)pcStack_d0 + 9 + lVar19);
      *(undefined8 *)((long)pcStack_d0 + 9 + lVar19) = uVar12;
      *(undefined8 *)((long)uStack_d8 + 1 + lVar19) = puVar27[4];
      uVar12 = puVar27[5];
      puVar27[5] = *(undefined8 *)((long)uStack_d8 + 9 + lVar19);
      *(undefined8 *)((long)uStack_d8 + 9 + lVar19) = uVar12;
      plVar20 = (long *)((long)(int)*(long *)((long)pcVar53 + 0x5260) + 1);
      if ((int)plVar20 < *(int *)(param_1 + 0x7bf0)) {
        uVar12 = *(undefined8 *)(*(long *)((long)pcVar53 + 0x6ff0) + 0x10 + (long)plVar20 * 0x60);
        *(undefined8 *)(*(long *)((long)pcVar53 + 0x6ff0) + 0x10 + (long)plVar20 * 0x60) =
             *(undefined8 *)((long)pcStack_d0 + 0x11 + lVar19);
        *(undefined8 *)((long)pcStack_d0 + 0x11 + lVar19) = uVar12;
        plVar20 = *(long **)((long)pcVar53 + 0x6ff0);
        lVar39 = plVar20[(long)(int)*(long *)((long)pcVar53 + 0x5260) * 0xc + 0x10];
        plVar20[(long)(int)*(long *)((long)pcVar53 + 0x5260) * 0xc + 0x10] =
             *(long *)((long)uStack_d8 + 0x11 + lVar19);
        *(long *)((long)uStack_d8 + 0x11 + lVar19) = lVar39;
      }
    }
    goto code_r0x001e1a53;
  }
  uVar25 = *(uint *)(*(long *)(param_1 + 0x6fc0) + (long)(int)*(long *)((long)pcVar53 + 0x5268) * 4)
  ;
  if (((uVar25 & 0x3000) != 0) && (lVar19 = (long)*(char *)((long)pcVar53 + 0x71cc), -1 < lVar19)) {
    lVar39 = (long)(int)((int)(short)(((short)*(long *)((long)pcVar53 + 0x70b0) >> 2) + 0x48) +
                         *(uint *)((long)pcVar53 + 0x5260) * 0x10 +
                        (((int)*(short *)((long)pcVar53 + 0x70b2) >> 2) +
                         (*(uint *)((long)pcVar53 + 0x5260) & 3) * 4 +
                        *(int *)((long)pcVar53 + 0x5264) * 0x10) * iVar11);
    (**(code **)(param_1 + 0x18))
              (*(long *)((long)pcVar53 + (lVar19 * 7 + 0xb18) * 8) + lVar39,apcStack_68[0],4);
    (**(code **)(param_1 + 0x18))
              (*(long *)((long)pcVar53 + (lVar19 * 7 + 0xb19) * 8) + lVar39,
               *(long *)((long)pcVar53 + 0x5240),4);
    (**(code **)(param_1 + 0x18))
              (lVar39 + *(long *)((long)pcVar53 + (lVar19 * 7 + 0xb1a) * 8),
               *(long *)((long)pcVar53 + 0x5240),4);
  }
  pcVar46 = pcStack_c8;
  pcVar37 = pcStack_d0;
  lVar52 = (long)uStack_d8;
  lVar39 = param_1 + 0x20;
  lVar19 = param_1 + 0x40;
  uStack_90 = (code *)CONCAT44(uStack_90._4_4_,uVar25);
  if ((uVar25 & 8) == 0) {
    if ((uVar25 & 0x10) != 0) {
      mc_part_444_simple_8
                (param_1,pcVar53,0,0,8,8,pcStack_c8,pcStack_d0,uStack_d8,0,0,param_1 + 0x1f0,
                 param_1 + 0x370,lVar39,lVar19,uVar25 & 0x1000,uVar25 & 0x4000);
      uVar33 = uVar25 & 0x2000;
      uVar44 = uVar25 & 0x8000;
      uVar41 = 8;
      uVar12 = 0;
      uVar42 = 8;
      iVar11 = 8;
      lVar39 = param_1 + 0x20;
      lVar55 = param_1 + 0x370;
      lVar45 = param_1 + 0x1f0;
      uVar67 = 4;
      uVar66 = 0;
      goto code_r0x001e1961;
    }
    if ((uVar25 & 0x20) != 0) {
      lVar19 = param_1 + 0x48;
      mc_part_444_simple_8
                (param_1,pcVar53,0,0,0x10,(int)*(long *)((long)pcVar53 + 0x5250) << 3,pcStack_c8,
                 pcStack_d0,uStack_d8,0,0,param_1 + 0x1f0,param_1 + 0x370,param_1 + 0x28,lVar19,
                 uVar25 & 0x1000,uVar25 & 0x4000);
      uVar44 = uVar25 & 0x8000;
      uVar33 = uVar25 & 0x2000;
      iVar11 = (int)*(long *)((long)pcVar53 + 0x5250) << 3;
      uVar41 = 4;
      uVar12 = 0;
      uVar42 = 0x10;
      lVar39 = param_1 + 0x28;
      lVar55 = param_1 + 0x370;
      lVar45 = param_1 + 0x1f0;
      uVar67 = 0;
      uVar66 = 4;
      goto code_r0x001e1961;
    }
    lVar19 = 0x72d8;
    lVar39 = -0x10;
    do {
      uVar2 = *(ushort *)((long)pcVar53 + lVar19);
      uVar33 = (uint)uVar2;
      uVar32 = lVar39 + 0x10;
      uVar25 = (int)lVar19 - 0x72d8;
      uVar44 = (uint)uVar32 & 4;
      pcVar37 = (code *)(ulong)uVar44;
      pcVar46 = (code *)(ulong)(uVar25 & 4);
      if ((uVar2 & 8) == 0) {
        iVar11 = (int)lVar39;
        if ((uVar2 & 0x10) == 0) {
          pcStack_88 = pcVar46;
          if ((uVar2 & 0x20) == 0) {
            uVar25 = uVar33 & 0x4000;
            pcVar49 = (code *)(ulong)(uVar33 & 0x1000);
            auStack_a0 = (undefined1  [8])(param_1 + 0x50);
            pcStack_c0 = (code *)(param_1 + 0x30);
            auStack_b8._8_8_ = param_1 + 0x3f0;
            auStack_b8._0_8_ = param_1 + 0x270;
            pcStack_a8 = pcVar37;
            pcStack_78 = pcVar49;
            mc_part_444_simple_8
                      (param_1,pcVar53,uVar32,1,4,0,pcStack_c8,pcStack_d0,uStack_d8,pcVar37,pcVar46,
                       auStack_b8._0_8_,auStack_b8._8_8_,pcStack_c0,auStack_a0,pcVar49,uVar25);
            pcVar37 = pcStack_88;
            apcStack_68[1] = (code *)(ulong)(uVar44 | 2);
            mc_part_444_simple_8
                      (param_1,pcVar53,iVar11 + 0x11,1,4,0,pcStack_c8,pcStack_d0,uStack_d8,
                       apcStack_68[1],pcStack_88,auStack_b8._0_8_,auStack_b8._8_8_,pcStack_c0,
                       auStack_a0,pcVar49,uVar25);
            pcVar62 = pcStack_c8;
            pcVar16 = pcStack_d0;
            pcStack_88 = (code *)(ulong)((uint)pcVar37 | 2);
            mc_part_444_simple_8
                      (param_1,pcVar53,iVar11 + 0x12,1,4,0,pcStack_c8,pcStack_d0,uStack_d8,
                       pcStack_a8,pcStack_88,auStack_b8._0_8_,auStack_b8._8_8_,pcStack_c0,auStack_a0
                       ,pcStack_78,uVar25);
            uVar32 = (ulong)(iVar11 + 0x13);
            uVar12 = 1;
            uVar41 = 4;
            iVar11 = 0;
            pcVar37 = apcStack_68[1];
            pcVar46 = pcStack_88;
            lVar52 = auStack_b8._0_8_;
            plVar20 = (long *)auStack_b8._8_8_;
            pcVar49 = pcStack_c0;
            auVar22 = auStack_a0;
            pcVar13 = pcStack_78;
          }
          else {
            pcStack_78 = (code *)(ulong)(uVar33 & 0x1000);
            auStack_a0 = (undefined1  [8])(param_1 + 0x50);
            pcStack_c0 = (code *)(param_1 + 0x30);
            auStack_b8._8_8_ = param_1 + 0x3f0;
            auStack_b8._0_8_ = param_1 + 0x270;
            mc_part_444_simple_8
                      (param_1,pcVar53,uVar32,0,8,(int)*(long *)((long)pcVar53 + 0x5250) << 2,
                       pcStack_c8,pcStack_d0,uStack_d8,pcVar37,pcVar46,auStack_b8._0_8_,
                       auStack_b8._8_8_,pcStack_c0,auStack_a0,pcStack_78,uVar33 & 0x4000);
            uVar32 = (ulong)(iVar11 + 0x11);
            pcVar37 = (code *)(ulong)(uVar44 | 2);
            iVar11 = (int)*(long *)((long)pcVar53 + 0x5250) << 2;
            uVar12 = 0;
            uVar41 = 8;
            pcVar62 = pcStack_c8;
            pcVar16 = pcStack_d0;
            pcVar46 = pcStack_88;
            lVar52 = auStack_b8._0_8_;
            plVar20 = (long *)auStack_b8._8_8_;
            pcVar49 = pcStack_c0;
            auVar22 = auStack_a0;
            pcVar13 = pcStack_78;
          }
        }
        else {
          pcVar13 = (code *)(ulong)(uVar33 & 0x1000);
          _uStack_58 = (code *)(param_1 + 0x48);
          pcStack_50 = (code *)(param_1 + 0x28);
          auStack_b8._8_8_ = param_1 + 0x3f0;
          auStack_b8._0_8_ = param_1 + 0x270;
          pcStack_a8 = pcVar37;
          mc_part_444_simple_8
                    (param_1,pcVar53,uVar32,0,4,4,pcStack_c8,pcStack_d0,uStack_d8,pcVar37,pcVar46,
                     auStack_b8._0_8_,auStack_b8._8_8_,pcStack_50,_uStack_58,pcVar13,uVar33 & 0x4000
                    );
          uVar32 = (ulong)(iVar11 + 0x12);
          pcVar46 = (code *)(ulong)(uVar25 | 2);
          uVar12 = 0;
          uVar41 = 4;
          iVar11 = 4;
          pcVar62 = pcStack_c8;
          pcVar16 = pcStack_d0;
          pcVar37 = pcStack_a8;
          lVar52 = auStack_b8._0_8_;
          plVar20 = (long *)auStack_b8._8_8_;
          pcVar49 = pcStack_50;
          auVar22 = (undefined1  [8])_uStack_58;
        }
      }
      else {
        pcVar13 = (code *)(ulong)(uVar33 & 0x1000);
        uVar12 = 1;
        uVar41 = 8;
        iVar11 = 0;
        auVar22 = (undefined1  [8])(param_1 + 0x48);
        pcVar49 = (code *)(param_1 + 0x28);
        plVar20 = (long *)(param_1 + 0x370);
        lVar52 = param_1 + 0x1f0;
        pcVar62 = pcStack_c8;
        pcVar16 = pcStack_d0;
      }
      plVar20 = (long *)mc_part_444_simple_8
                                  (param_1,pcVar53,uVar32,uVar12,uVar41,iVar11,pcVar62,pcVar16,
                                   uStack_d8,pcVar37,pcVar46,lVar52,plVar20,pcVar49,auVar22,pcVar13,
                                   uVar33 & 0x4000);
      lVar19 = lVar19 + 2;
      lVar39 = lVar39 + 4;
    } while (lVar39 != 0);
  }
  else {
    lVar45 = param_1 + 0x170;
    lVar55 = param_1 + 0x2f0;
    uVar44 = uVar25 & 0x4000;
    uVar33 = uVar25 & 0x1000;
    uVar41 = 0;
    uVar12 = 1;
    uVar42 = 0x10;
    iVar11 = 0;
    uVar67 = 0;
    uVar66 = 0;
    param_1 = auStack_b8._0_8_;
code_r0x001e1961:
    plVar20 = (long *)mc_part_444_simple_8
                                (param_1,pcVar53,uVar41,uVar12,uVar42,iVar11,pcVar46,pcVar37,lVar52,
                                 uVar66,uVar67,lVar45,lVar55,lVar39,lVar19,uVar33,uVar44);
  }
  uVar33 = uStack_80._4_4_;
  iVar11 = (int)apcStack_68[0];
  if ((((ulong)uStack_90 & 0xc000) != 0) &&
     (plVar20 = (long *)(long)*(char *)((long)pcVar53 + 0x71f4), -1 < (long)plVar20)) {
    lVar19 = (long)(int)((int)(short)(((short)*(long *)((long)pcVar53 + 0x7150) >> 2) + 0x48) +
                         *(uint *)((long)pcVar53 + 0x5260) * 0x10 +
                        (((int)*(short *)((long)pcVar53 + 0x7152) >> 2) +
                         (*(uint *)((long)pcVar53 + 0x5260) & 3) * 4 +
                        *(int *)((long)pcVar53 + 0x5264) * 0x10) *
                        (int)*(long *)((long)pcVar53 + 0x5250));
    (**(code **)(param_1 + 0x18))
              (*(long *)((long)pcVar53 + ((long)plVar20 * 7 + 0xc68) * 8) + lVar19,
               *(long *)((long)pcVar53 + 0x5240),4);
    (**(code **)(param_1 + 0x18))
              (*(long *)((long)pcVar53 + ((long)plVar20 * 7 + 0xc69) * 8) + lVar19,
               *(long *)((long)pcVar53 + 0x5240),4);
    plVar20 = (long *)(**(code **)(param_1 + 0x18))
                                (lVar19 + *(long *)((long)pcVar53 + ((long)plVar20 * 7 + 0xc6a) * 8)
                                 ,*(long *)((long)pcVar53 + 0x5240),4);
  }
code_r0x001e1a53:
  if ((uVar33 & 1) == 0) {
    plVar23 = (long *)((long)pcVar53 + 0x72e0);
    lVar19 = (long)iVar11;
    if ((uVar33 & 2) == 0) {
      uVar25 = *(uint *)((long)pcVar53 + 0x52a4);
      plVar20 = (long *)(ulong)uVar25;
      if ((uVar33 & 0x1000000) == 0) {
        if ((((uVar25 & 0xf) != 0) &&
            ((**(code **)(param_1 + 0xe8))(pcStack_c8,pcStack_70,plVar23,lVar19),
            plVar20 = (long *)pcVar53, (*(byte *)((long)pcVar53 + 0x52a4) & 0xf) != 0)) &&
           (plVar20 = (long *)(**(code **)(param_1 + 0xe8))
                                        (pcStack_d0,param_1 + 0x77f8,
                                         (long *)((long)pcVar53 + 0x74e0),lVar19,
                                         (long *)((long)pcVar53 + 0x7030)),
           (*(byte *)((long)pcVar53 + 0x52a4) & 0xf) != 0)) {
          plVar20 = (long *)(**(code **)(param_1 + 0xe8))
                                      (uStack_d8,param_1 + 0x7838,(long *)((long)pcVar53 + 0x76e0),
                                       lVar19,(long *)((long)pcVar53 + 0x7058));
        }
      }
      else if ((((uVar25 & 0xf) != 0) &&
               ((**(code **)(param_1 + 0xf0))(pcStack_c8,pcStack_70,plVar23,lVar19),
               plVar20 = (long *)pcVar53, (*(byte *)((long)pcVar53 + 0x52a4) & 0xf) != 0)) &&
              (plVar20 = (long *)(**(code **)(param_1 + 0xf0))
                                           (pcStack_d0,param_1 + 0x77f8,
                                            (long *)((long)pcVar53 + 0x74e0),lVar19,
                                            (long *)((long)pcVar53 + 0x7030)),
              (*(byte *)((long)pcVar53 + 0x52a4) & 0xf) != 0)) {
        plVar20 = (long *)(**(code **)(param_1 + 0xf0))
                                    (uStack_d8,param_1 + 0x7838,(long *)((long)pcVar53 + 0x76e0),
                                     lVar19,(long *)((long)pcVar53 + 0x7058));
      }
    }
    else {
      (**(code **)(param_1 + 0x100))
                (pcStack_c8,pcStack_70,plVar23,lVar19,(long *)((long)pcVar53 + 0x7008));
      (**(code **)(param_1 + 0x100))
                (pcStack_d0,param_1 + 0x77f8,(long *)((long)pcVar53 + 0x74e0),lVar19,
                 (long *)((long)pcVar53 + 0x7030));
      plVar20 = (long *)(**(code **)(param_1 + 0x100))
                                  (uStack_d8,param_1 + 0x7838,(long *)((long)pcVar53 + 0x76e0),
                                   lVar19,(long *)((long)pcVar53 + 0x7058));
    }
  }
  return plVar20;
code_r0x001ddf2f:
  uVar32 = (ulong)*(uint *)(param_1 + 0x7588);
  pcStack_d0 = (code *)(plVar20 + 8);
  if ((char)pcStack_c0 == '\0') {
code_r0x001de5bb:
    pcStack_e0 = *(code **)(param_1 + 0x120);
    pcStack_78 = pcStack_e0;
  }
  else {
    pcStack_e0 = *(code **)(param_1 + 200);
    pcStack_78 = *(code **)(param_1 + 0xd8);
  }
  uVar25 = (uint)uVar32;
  iVar11 = 0x100;
  lVar52 = 0;
  lVar39 = 0;
  do {
    lVar55 = (long)*(int *)((long)pcStack_d0 + lVar52 * 4) + auStack_b8._8_8_;
    bVar24 = *(byte *)((long)pcVar53 + (ulong)(byte)scan8[lVar52] + 0x51c8);
    if ((((char)pcStack_c0 == '\0') && (*(int *)(*(long *)(param_1 + 0x8520) + 4) == 0xf4)) &&
       ((char)bVar24 < '\x02')) {
      (**(code **)(param_1 + 0x7750 + (long)(char)bVar24 * 8))
                (lVar55,(long)pcVar53 + (long)(iVar11 << ((uint)uVar32 & 0x1f)) * 2 + 0x72e0,lVar19)
      ;
      if (lVar52 == 0xf) {
        uVar32 = (ulong)*(uint *)(param_1 + 0x7588);
        pcStack_d0 = (code *)(plVar20 + 0x10);
        goto code_r0x001de80a;
      }
    }
    else {
      if ((bVar24 & 0xfb) == 3) {
        if ((short)(*(int *)((long)pcVar53 + 0x5234) << ((uint)lVar52 & 0x1f)) < 0) {
          ppcVar36 = (code **)(pcStack_a8 + lVar55 + (4 << (uVar25 & 0x1f)));
        }
        else if ((uint)uVar32 == 0) {
          ppcVar36 = (code **)(auStack_a0 + 4);
          auStack_a0._4_4_ = (uint)(byte)uStack_80[lVar55] * 0x1010101;
        }
        else {
          ppcVar36 = &pcStack_70;
          pcStack_70 = (code *)((ulong)*(ushort *)(lVar55 + 6 + (long)uStack_98 * 2) *
                               0x1000100010001);
        }
      }
      else {
        ppcVar36 = (code **)0x0;
      }
      (**(code **)(param_1 + 0x75d8 + (long)(char)bVar24 * 8))(lVar55,ppcVar36,lVar19);
      cVar9 = *(char *)((long)pcVar53 + (ulong)(byte)scan8[lVar52 + 0x10] + 0x7008);
      if (cVar9 != '\0') {
        pcVar37 = pcStack_e0;
        iVar54 = iVar11;
        if (cVar9 == '\x01') {
          if ((uint)uVar32 == 0) {
            uVar33 = (uint)*(ushort *)((long)pcVar53 + lVar39 + 0x74e0);
          }
          else {
            uVar33 = *(uint *)((long)pcVar53 + lVar39 * 2 + 0x76e0);
          }
          iVar54 = (uint)lVar52 * 0x10 + 0x100;
          pcVar37 = pcStack_78;
          if (uVar33 == 0) {
            pcVar37 = pcStack_e0;
          }
        }
        (*pcVar37)(lVar55,(long)pcVar53 + (long)(iVar54 << ((uint)uVar32 & 0x1f)) * 2 + 0x72e0,
                   lVar19);
      }
      if (lVar52 == 0xf) break;
    }
    lVar52 = lVar52 + 1;
    iVar11 = iVar11 + 0x10;
    lVar39 = lVar39 + 0x20;
  } while( true );
  uVar32 = (ulong)*(uint *)(param_1 + 0x7588);
  pcStack_d0 = (code *)(plVar20 + 0x10);
  if ((char)pcStack_c0 == '\0') {
code_r0x001de80a:
    pcVar37 = *(code **)(param_1 + 0x120);
    pcVar49 = pcVar37;
  }
  else {
    pcVar37 = *(code **)(param_1 + 200);
    pcVar49 = *(code **)(param_1 + 0xd8);
  }
  uVar25 = (uint)uVar32;
  lVar39 = 0;
  lVar52 = 0;
  do {
    lVar55 = (long)*(int *)(pcStack_d0 + lVar39 * 4) + (long)puStack_f0;
    bVar24 = *(byte *)((long)pcVar53 + (ulong)(byte)scan8[lVar39] + 0x51c8);
    iVar11 = (int)lVar52;
    if ((((char)pcStack_c0 == '\0') && (*(int *)(*(long *)(param_1 + 0x8520) + 4) == 0xf4)) &&
       ((char)bVar24 < '\x02')) {
      (**(code **)(param_1 + 0x7750 + (long)(char)bVar24 * 8))
                (lVar55,(long)pcVar53 + (long)(iVar11 + 0x200 << ((uint)uVar32 & 0x1f)) * 2 + 0x72e0
                 ,lVar19);
    }
    else {
      if ((bVar24 & 0xfb) == 3) {
        if ((short)(*(int *)((long)pcVar53 + 0x5234) << ((uint)lVar39 & 0x1f)) < 0) {
          ppcVar36 = (code **)(pcStack_a8 + lVar55 + (4 << (uVar25 & 0x1f)));
        }
        else if ((uint)uVar32 == 0) {
          ppcVar36 = (code **)(auStack_a0 + 4);
          auStack_a0._4_4_ = (uint)(byte)uStack_80[lVar55] * 0x1010101;
        }
        else {
          ppcVar36 = &pcStack_70;
          pcStack_70 = (code *)((ulong)*(ushort *)(lVar55 + 6 + (long)uStack_98 * 2) *
                               0x1000100010001);
        }
      }
      else {
        ppcVar36 = (code **)0x0;
      }
      (**(code **)(param_1 + 0x75d8 + (long)(char)bVar24 * 8))(lVar55,ppcVar36,lVar19);
      cVar9 = *(char *)((long)pcVar53 + (ulong)(byte)scan8[lVar39 + 0x20] + 0x7008);
      if (cVar9 != '\0') {
        pcVar16 = pcVar37;
        if (cVar9 == '\x01') {
          if ((uint)uVar32 == 0) {
            uVar33 = (uint)*(ushort *)((long)pcVar53 + lVar52 * 2 + 0x76e0);
          }
          else {
            uVar33 = *(uint *)((long)pcVar53 + lVar52 * 4 + 0x7ae0);
          }
          iVar11 = (int)(lVar39 << 4);
          pcVar16 = pcVar49;
          if (uVar33 == 0) {
            pcVar16 = pcVar37;
          }
        }
        (*pcVar16)(lVar55,(long)pcVar53 +
                          (long)(iVar11 + 0x200 << ((uint)uVar32 & 0x1f)) * 2 + 0x72e0,lVar19);
      }
    }
    lVar39 = lVar39 + 1;
    lVar52 = lVar52 + 0x10;
  } while (lVar52 != 0x100);
code_r0x001de9f5:
  iVar11 = (int)uStack_90;
  puVar27 = (undefined8 *)auStack_b8._8_8_;
  pcVar37 = uStack_d8;
  uVar25 = auStack_b8._4_4_;
  if (*(int *)((long)pcVar46 + 0x8c) != 0) {
    uVar33 = *(uint *)(param_1 + 0x7588);
    uVar32 = 1;
    if (*(int *)(param_1 + 0x7958) != 0) {
      if ((*(byte *)((long)pcVar46 + 0x5264) & 1) == 0) {
        uVar32 = (ulong)(*(int *)((long)pcVar46 + 0x528c) == 0);
      }
      else if (*(int *)((long)pcVar46 + 0x528c) == 0) goto code_r0x001def67;
    }
    if (*(int *)((long)pcVar46 + 0x8c) == 2) {
      iVar54 = (int)*(long *)((long)pcVar46 + 0x5260);
      bVar56 = *(uint *)((long)pcVar46 + 0x68) ==
               (uint)*(ushort *)
                      (*(long *)(param_1 + 0x7950) +
                      (long)(~(*(int *)(param_1 + 0x7bf4) <<
                              (*(byte *)((long)pcVar46 + 0x5288) & 0x1f)) +
                            (int)*(long *)((long)pcVar46 + 0x5268)) * 2);
      if ((int)*(long *)((long)pcVar46 + 0x5210) != 0) {
code_r0x001deac9:
        lVar19 = (long)(int)(iVar11 + 1 + uVar33);
        puVar38 = (undefined8 *)
                  ((long)iVar54 * 0x60 + *(long *)((long)pcVar46 + (uVar32 + 0xdfd) * 8));
        if (bVar56) {
          if (uVar33 == 0) {
            uVar12 = puVar38[-0xb];
            puVar38[-0xb] = *(undefined8 *)(uStack_d8 + (-7 - lVar19));
            *(undefined8 *)(uStack_d8 + (-7 - lVar19)) = uVar12;
code_r0x001dee5a:
            *(undefined8 *)(uStack_d8 + (1 - lVar19)) = *puVar38;
            uVar12 = puVar38[1];
            puVar38[1] = *(undefined8 *)(uStack_d8 + (9 - lVar19));
            *(undefined8 *)(uStack_d8 + (9 - lVar19)) = uVar12;
            lVar39 = (long)(int)*(long *)((long)pcVar46 + 0x5260) + 1;
            if ((int)lVar39 < *(int *)(param_1 + 0x7bf0)) {
              lVar39 = lVar39 * 0x60;
              uVar12 = *(undefined8 *)(*(long *)((long)pcVar46 + (uVar32 + 0xdfd) * 8) + lVar39);
              *(undefined8 *)(*(long *)((long)pcVar46 + (uVar32 + 0xdfd) * 8) + lVar39) =
                   *(undefined8 *)(uStack_d8 + (0x11 - lVar19));
              *(undefined8 *)(uStack_d8 + (0x11 - lVar19)) = uVar12;
            }
            if (bVar56) {
              uVar12 = puVar38[-9];
              puVar38[-9] = *(undefined8 *)(auStack_b8._8_8_ + (-7 - lVar19));
              *(undefined8 *)(auStack_b8._8_8_ + (-7 - lVar19)) = uVar12;
              uVar12 = puVar38[-7];
              puVar38[-7] = *(undefined8 *)((long)puStack_f0 + (-7 - lVar19));
              *(undefined8 *)((long)puStack_f0 + (-7 - lVar19)) = uVar12;
            }
            *(undefined8 *)(auStack_b8._8_8_ + (1 - lVar19)) = puVar38[2];
            uVar12 = puVar38[3];
            puVar38[3] = *(undefined8 *)(auStack_b8._8_8_ + (9 - lVar19));
            *(undefined8 *)(auStack_b8._8_8_ + (9 - lVar19)) = uVar12;
            *(undefined8 *)((long)puStack_f0 + (1 - lVar19)) = puVar38[4];
            uVar12 = puVar38[5];
            puVar38[5] = *(undefined8 *)((long)puStack_f0 + (9 - lVar19));
            *(undefined8 *)((long)puStack_f0 + (9 - lVar19)) = uVar12;
            lVar39 = (long)(int)*(long *)((long)pcVar46 + 0x5260) + 1;
            if ((int)lVar39 < *(int *)(param_1 + 0x7bf0)) {
              lVar39 = lVar39 * 0x60;
              uVar12 = *(undefined8 *)
                        (*(long *)((long)pcVar46 + (uVar32 + 0xdfd) * 8) + 0x10 + lVar39);
              *(undefined8 *)(*(long *)((long)pcVar46 + (uVar32 + 0xdfd) * 8) + 0x10 + lVar39) =
                   *(undefined8 *)(auStack_b8._8_8_ + (0x11 - lVar19));
              *(undefined8 *)(auStack_b8._8_8_ + (0x11 - lVar19)) = uVar12;
              lVar39 = (long)(int)*(long *)((long)pcVar46 + 0x5260) * 0x60;
              uVar12 = *(undefined8 *)
                        (*(long *)((long)pcVar46 + (uVar32 + 0xdfd) * 8) + 0x80 + lVar39);
              *(undefined8 *)(*(long *)((long)pcVar46 + (uVar32 + 0xdfd) * 8) + 0x80 + lVar39) =
                   *(undefined8 *)((long)puStack_f0 + (0x11 - lVar19));
              *(undefined8 *)((long)puStack_f0 + (0x11 - lVar19)) = uVar12;
            }
            goto code_r0x001def67;
          }
          lVar52 = (long)(7 << (uVar33 & 0x1f));
          lVar39 = (long)(8 << (uVar33 & 0x1f));
          pcVar53 = uStack_d8 + (-lVar52 - lVar19);
          uVar12 = *(undefined8 *)((long)puVar38 + lVar39 + -0x60);
          *(undefined8 *)((long)puVar38 + lVar39 + -0x60) = *(undefined8 *)pcVar53;
          *(undefined8 *)pcVar53 = uVar12;
          uVar12 = *(undefined8 *)((long)puVar38 + lVar39 + -0x58);
          *(undefined8 *)((long)puVar38 + lVar39 + -0x58) = *(undefined8 *)(pcVar53 + 8);
          *(undefined8 *)(uStack_d8 + ((8 - lVar19) - lVar52)) = uVar12;
          uVar12 = puVar38[1];
          *(undefined8 *)(uStack_d8 + ((1 << (uVar33 & 0x1f)) - lVar19)) = *puVar38;
          *(undefined8 *)(uStack_d8 + ((1 << (uVar33 & 0x1f)) - lVar19) + 8) = uVar12;
        }
        else {
          if (uVar33 == 0) goto code_r0x001dee5a;
          uVar12 = puVar38[1];
          *(undefined8 *)(uStack_d8 + ((1 << (uVar33 & 0x1f)) - lVar19)) = *puVar38;
          *(undefined8 *)(uStack_d8 + ((1 << (uVar33 & 0x1f)) - lVar19) + 8) = uVar12;
          lVar39 = (long)(8 << (uVar33 & 0x1f));
        }
        uVar12 = *(undefined8 *)((long)puVar38 + lVar39);
        lVar52 = (long)(9 << (uVar33 & 0x1f));
        *(undefined8 *)((long)puVar38 + lVar39) = *(undefined8 *)(uStack_d8 + (lVar52 - lVar19));
        *(undefined8 *)(uStack_d8 + (lVar52 - lVar19)) = uVar12;
        uVar12 = *(undefined8 *)((long)puVar38 + lVar39 + 8);
        *(undefined8 *)((long)puVar38 + lVar39 + 8) =
             *(undefined8 *)(uStack_d8 + lVar52 + (8 - lVar19));
        *(undefined8 *)(uStack_d8 + lVar52 + (8 - lVar19)) = uVar12;
        lVar39 = (long)(int)*(long *)((long)pcVar46 + 0x5260) + 1;
        if ((int)lVar39 < *(int *)(param_1 + 0x7bf0)) {
          lVar39 = lVar39 * 0x60;
          lVar52 = (long)(0x11 << (uVar33 & 0x1f));
          uVar12 = *(undefined8 *)(*(long *)((long)pcVar46 + (uVar32 + 0xdfd) * 8) + lVar39);
          *(undefined8 *)(*(long *)((long)pcVar46 + (uVar32 + 0xdfd) * 8) + lVar39) =
               *(undefined8 *)(uStack_d8 + (lVar52 - lVar19));
          *(undefined8 *)(uStack_d8 + (lVar52 - lVar19)) = uVar12;
          lVar39 = (long)(int)*(long *)((long)pcStack_c8 + 0x5260) * 0x60;
          uVar12 = *(undefined8 *)
                    (*(long *)((long)pcStack_c8 + (uVar32 + 0xdfd) * 8) + 0x68 + lVar39);
          *(undefined8 *)(*(long *)((long)pcStack_c8 + (uVar32 + 0xdfd) * 8) + 0x68 + lVar39) =
               *(undefined8 *)(uStack_d8 + lVar52 + (8 - lVar19));
          *(undefined8 *)(uStack_d8 + lVar52 + (8 - lVar19)) = uVar12;
          pcVar46 = pcStack_c8;
        }
        if (bVar56) {
          lVar52 = (long)(7 << (uVar33 & 0x1f));
          lVar39 = (long)(0x18 << (uVar33 & 0x1f));
          puVar48 = (undefined8 *)(auStack_b8._8_8_ + (-lVar52 - lVar19));
          uVar12 = *(undefined8 *)((long)puVar38 + lVar39 + -0x60);
          *(undefined8 *)((long)puVar38 + lVar39 + -0x60) = *puVar48;
          *puVar48 = uVar12;
          uVar12 = *(undefined8 *)((long)puVar38 + lVar39 + -0x58);
          *(undefined8 *)((long)puVar38 + lVar39 + -0x58) = puVar48[1];
          puVar48[1] = uVar12;
          puVar48 = (undefined8 *)((long)puStack_f0 + (-lVar52 - lVar19));
          lVar39 = (long)(0x28 << (uVar33 & 0x1f));
          uVar12 = *(undefined8 *)((long)puVar38 + lVar39 + -0x60);
          *(undefined8 *)((long)puVar38 + lVar39 + -0x60) = *puVar48;
          *puVar48 = uVar12;
          uVar12 = *(undefined8 *)((long)puVar38 + lVar39 + -0x58);
          *(undefined8 *)((long)puVar38 + lVar39 + -0x58) = puVar48[1];
          puVar48[1] = uVar12;
        }
        lVar45 = (long)(1 << (uVar33 & 0x1f));
        lVar39 = (long)(9 << (uVar33 & 0x1f));
        lVar55 = (long)(0x10 << (uVar33 & 0x1f));
        uVar12 = ((undefined8 *)((long)puVar38 + lVar55))[1];
        lVar52 = (long)(0x18 << (uVar33 & 0x1f));
        puVar48 = (undefined8 *)(auStack_b8._8_8_ + (lVar45 - lVar19));
        *puVar48 = *(undefined8 *)((long)puVar38 + lVar55);
        puVar48[1] = uVar12;
        uVar12 = *(undefined8 *)((long)puVar38 + lVar52);
        *(undefined8 *)((long)puVar38 + lVar52) =
             *(undefined8 *)(auStack_b8._8_8_ + (lVar39 - lVar19));
        *(undefined8 *)(auStack_b8._8_8_ + (lVar39 - lVar19)) = uVar12;
        uVar12 = *(undefined8 *)((long)puVar38 + lVar52 + 8);
        *(undefined8 *)((long)puVar38 + lVar52 + 8) =
             *(undefined8 *)(auStack_b8._8_8_ + lVar39 + (8 - lVar19));
        *(undefined8 *)(auStack_b8._8_8_ + lVar39 + (8 - lVar19)) = uVar12;
        lVar52 = (long)(0x20 << (uVar33 & 0x1f));
        uVar12 = ((undefined8 *)((long)puVar38 + lVar52))[1];
        puVar48 = (undefined8 *)((long)puStack_f0 + (lVar45 - lVar19));
        *puVar48 = *(undefined8 *)((long)puVar38 + lVar52);
        puVar48[1] = uVar12;
        lVar45 = (long)(0x28 << (uVar33 & 0x1f));
        uVar12 = *(undefined8 *)((long)puVar38 + lVar45);
        *(undefined8 *)((long)puVar38 + lVar45) =
             *(undefined8 *)((long)puStack_f0 + (lVar39 - lVar19));
        *(undefined8 *)((long)puStack_f0 + (lVar39 - lVar19)) = uVar12;
        uVar12 = *(undefined8 *)((long)puVar38 + lVar45 + 8);
        *(undefined8 *)((long)puVar38 + lVar45 + 8) =
             *(undefined8 *)((long)puStack_f0 + lVar39 + (8 - lVar19));
        *(undefined8 *)((long)puStack_f0 + lVar39 + (8 - lVar19)) = uVar12;
        lVar39 = (long)(int)*(long *)((long)pcVar46 + 0x5260) + 1;
        if ((int)lVar39 < *(int *)(param_1 + 0x7bf0)) {
          lVar39 = lVar39 * 0x60 + *(long *)((long)pcVar46 + (uVar32 + 0xdfd) * 8);
          lVar45 = (long)(0x11 << (uVar33 & 0x1f));
          uVar12 = *(undefined8 *)(lVar55 + lVar39);
          *(undefined8 *)(lVar55 + lVar39) = *(undefined8 *)(auStack_b8._8_8_ + (lVar45 - lVar19));
          *(undefined8 *)(auStack_b8._8_8_ + (lVar45 - lVar19)) = uVar12;
          lVar39 = (long)(int)*(long *)((long)pcVar46 + 0x5260) * 0x60 +
                   *(long *)((long)pcVar46 + (uVar32 + 0xdfd) * 8);
          uVar12 = *(undefined8 *)(lVar55 + 0x68 + lVar39);
          *(undefined8 *)(lVar55 + 0x68 + lVar39) =
               *(undefined8 *)(auStack_b8._8_8_ + lVar45 + (8 - lVar19));
          *(undefined8 *)(auStack_b8._8_8_ + lVar45 + (8 - lVar19)) = uVar12;
          lVar39 = (long)(int)*(long *)((long)pcVar46 + 0x5260) * 0x60 +
                   *(long *)((long)pcVar46 + (uVar32 + 0xdfd) * 8);
          uVar12 = *(undefined8 *)(lVar52 + 0x60 + lVar39);
          *(undefined8 *)(lVar52 + 0x60 + lVar39) =
               *(undefined8 *)((long)puStack_f0 + (lVar45 - lVar19));
          *(undefined8 *)((long)puStack_f0 + (lVar45 - lVar19)) = uVar12;
          lVar39 = (long)(int)*(long *)((long)pcVar46 + 0x5260) * 0x60 +
                   *(long *)((long)pcVar46 + (uVar32 + 0xdfd) * 8);
          uVar12 = *(undefined8 *)(lVar52 + 0x68 + lVar39);
          *(undefined8 *)(lVar52 + 0x68 + lVar39) =
               *(undefined8 *)((long)puStack_f0 + lVar45 + (8 - lVar19));
          *(undefined8 *)((long)puStack_f0 + lVar45 + (8 - lVar19)) = uVar12;
        }
      }
    }
    else {
      iVar54 = (int)*(long *)((long)pcVar46 + 0x5260);
      bVar56 = 0 < iVar54;
      if ((int)(uint)((int)*(long *)((long)pcVar46 + 0x5288) != 0) <
          *(int *)((long)pcVar46 + 0x5264)) goto code_r0x001deac9;
    }
  }
code_r0x001def67:
  if ((uVar25 & 1) != 0) {
    return (long *)0x0;
  }
  plVar23 = (long *)((long)pcVar46 + 0x72e0);
  lVar19 = (long)iVar11;
  if ((uVar25 & 2) == 0) {
    uStack_90 = (code *)(param_1 + 0xe8);
    lVar52 = (ulong)((uVar25 & 0x1000000) >> 0x18) * 3 + 1;
    lVar39 = (ulong)((uVar25 & 0x1000000) == 0) * 8 + 0x118;
    pcStack_a8 = (code *)(param_1 + 0xf0);
    iVar11 = (int)lVar52;
    lVar55 = param_1;
    if ((*(byte *)((long)pcVar46 + 0x52a4) & 0xf) != 0) {
      if ((char)pcStack_c0 == '\0') {
        uVar32 = 0;
        iVar54 = 0;
        pcStack_d0 = (code *)CONCAT44(pcStack_d0._4_4_,*(undefined4 *)(param_1 + 0x7588));
        pcVar53 = *(code **)(param_1 + lVar39);
        do {
          if (*(char *)((long)pcVar46 + (ulong)(byte)scan8[uVar32] + 0x7008) != '\0') {
            param_1 = lVar55;
            (*pcVar53)(uStack_d8 + *(int *)((long)plVar20 + uVar32 * 4),
                       (long)pcVar46 + (long)(iVar54 << ((uint)pcStack_d0 & 0x1f)) * 2 + 0x72e0,
                       lVar19);
            lVar55 = param_1;
          }
          uVar32 = uVar32 + lVar52;
          iVar54 = iVar54 + iVar11 * 0x10;
        } while (uVar32 < 0x10);
      }
      else {
        puVar27 = (undefined8 *)pcStack_a8;
        if ((auStack_b8._4_4_ & 0x1000000) == 0) {
          puVar27 = (undefined8 *)uStack_90;
        }
        (*(code *)*puVar27)(uStack_d8,plVar20,(long *)((long)pcVar46 + 0x72e0),lVar19,
                            (long *)((long)pcVar46 + 0x7008));
        lVar55 = param_1;
      }
    }
    if ((*(byte *)((long)pcVar46 + 0x52a4) & 0xf) != 0) {
      uVar25 = *(uint *)(param_1 + 0x7588);
      plVar17 = plVar20 + 8;
      if ((char)pcStack_c0 == '\0') {
        iVar54 = 0x100;
        uVar32 = 0;
        uStack_d8 = *(code **)(param_1 + lVar39);
        do {
          if (*(char *)((long)pcVar46 + 0x7008 + (ulong)(byte)scan8[uVar32 + 0x10]) != '\0') {
            param_1 = lVar55;
            (*uStack_d8)((long)*(int *)((long)plVar17 + uVar32 * 4) + auStack_b8._8_8_,
                         (long)plVar23 + (long)(iVar54 << (uVar25 & 0x1f)) * 2,lVar19);
            lVar55 = param_1;
          }
          uVar32 = uVar32 + lVar52;
          iVar54 = iVar54 + iVar11 * 0x10;
        } while (uVar32 < 0x10);
      }
      else {
        pcVar53 = pcStack_a8;
        if ((auStack_b8._4_4_ & 0x1000000) == 0) {
          pcVar53 = uStack_90;
        }
        param_1 = lVar55;
        (**(code **)pcVar53)
                  (auStack_b8._8_8_,plVar17,(long)plVar23 + (long)(0x100 << (uVar25 & 0x1f)) * 2,
                   lVar19,(long *)((long)pcStack_c8 + 0x7030));
      }
    }
    if ((*(byte *)((long)pcStack_c8 + 0x52a4) & 0xf) == 0) {
      return (long *)pcStack_c8;
    }
    plVar20 = plVar20 + 0x10;
    uVar25 = *(uint *)(param_1 + 0x7588);
    if ((char)pcStack_c0 != '\0') {
      pcVar53 = pcStack_a8;
      if ((auStack_b8._4_4_ & 0x1000000) == 0) {
        pcVar53 = uStack_90;
      }
      plVar20 = (long *)(**(code **)pcVar53)
                                  (puStack_f0,plVar20,
                                   (long)plVar23 + (long)(0x200 << (uVar25 & 0x1f)) * 2,lVar19,
                                   (long *)((long)pcStack_c8 + 0x7058));
      return plVar20;
    }
    iVar54 = 0x200;
    uVar32 = 0;
    pcVar53 = *(code **)(param_1 + lVar39);
    do {
      plVar17 = (long *)(ulong)(byte)scan8[uVar32 + 0x20];
      if (*(char *)((long)((long)pcVar46 + 0x7008) + (long)plVar17) != '\0') {
        plVar17 = (long *)(*pcVar53)((long)*(int *)((long)plVar20 + uVar32 * 4) + (long)puStack_f0,
                                     (long)plVar23 + (long)(iVar54 << (uVar25 & 0x1f)) * 2,lVar19);
      }
      uVar32 = uVar32 + lVar52;
      iVar54 = iVar54 + iVar11 * 0x10;
    } while (uVar32 < 0x10);
    return plVar17;
  }
  if ((char)pcStack_c0 != '\0') {
    plVar23 = (long *)((long)pcVar46 + 0x72e0);
    (**(code **)(param_1 + 0x100))(pcVar37,plVar20,plVar23,lVar19,(long *)((long)pcVar46 + 0x7008));
    (**(code **)(param_1 + 0x100))
              (puVar27,plVar20 + 8,
               (long)plVar23 + (long)(0x100 << (*(byte *)(param_1 + 0x7588) & 0x1f)) * 2,lVar19,
               (long *)((long)pcVar46 + 0x7030));
    plVar20 = (long *)(**(code **)(param_1 + 0x100))
                                (puStack_f0,plVar20 + 0x10,
                                 (long)plVar23 +
                                 (long)(0x200 << (*(byte *)(param_1 + 0x7588) & 0x1f)) * 2,lVar19,
                                 (long *)((long)pcVar46 + 0x7058));
    return plVar20;
  }
  uVar25 = *(uint *)(param_1 + 0x7588);
  if ((*(int *)(*(long *)(param_1 + 0x8520) + 4) == 0xf4) &&
     (*(uint *)((long)pcVar46 + 0x51c4) - 1 < 2)) {
    (**(code **)(param_1 + 0x7798 + (ulong)*(uint *)((long)pcVar46 + 0x51c4) * 8))
              (pcVar37,plVar20,(long *)((long)pcVar46 + 0x72e0),lVar19);
  }
  else {
    if (uVar25 == 0) {
      if ((*(char *)((long)pcVar46 + 0x7014) != '\0') ||
         ((short)*(long *)((long)pcVar46 + 0x72e0) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + (int)*plVar20,(long *)((long)pcVar46 + 0x72e0),lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x7015) != '\0') ||
         ((short)*(long *)((long)pcVar46 + 0x7300) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + *(int *)((long)plVar20 + 4),(long *)((long)pcVar46 + 0x7300),lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x701c) != '\0') ||
         ((short)*(long *)((long)pcVar46 + 0x7320) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + (int)plVar20[1],(long *)((long)pcVar46 + 0x7320),lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x701d) != '\0') ||
         ((short)*(long *)((long)pcVar46 + 0x7340) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + *(int *)((long)plVar20 + 0xc),(long *)((long)pcVar46 + 0x7340),lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x7016) != '\0') ||
         ((short)*(long *)((long)pcVar46 + 0x7360) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + (int)plVar20[2],(long *)((long)pcVar46 + 0x7360),lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x7017) != '\0') ||
         ((short)*(long *)((long)pcVar46 + 0x7380) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + *(int *)((long)plVar20 + 0x14),(long *)((long)pcVar46 + 0x7380),lVar19)
        ;
      }
      if ((*(char *)((long)pcVar46 + 0x701e) != '\0') ||
         ((short)*(long *)((long)pcVar46 + 0x73a0) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + (int)plVar20[3],(long *)((long)pcVar46 + 0x73a0),lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x701f) != '\0') ||
         ((short)*(long *)((long)pcVar46 + 0x73c0) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + *(int *)((long)plVar20 + 0x1c),(long *)((long)pcVar46 + 0x73c0),lVar19)
        ;
      }
      if ((*(char *)((long)pcVar46 + 0x7024) != '\0') ||
         ((short)*(long *)((long)pcVar46 + 0x73e0) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + (int)plVar20[4],(long *)((long)pcVar46 + 0x73e0),lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x7025) != '\0') ||
         ((short)*(long *)((long)pcVar46 + 0x7400) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + *(int *)((long)plVar20 + 0x24),(long *)((long)pcVar46 + 0x7400),lVar19)
        ;
      }
      if ((*(char *)((long)pcVar46 + 0x702c) != '\0') ||
         ((short)*(long *)((long)pcVar46 + 0x7420) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + (int)plVar20[5],(long *)((long)pcVar46 + 0x7420),lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x702d) != '\0') ||
         ((short)*(long *)((long)pcVar46 + 0x7440) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + *(int *)((long)plVar20 + 0x2c),(long *)((long)pcVar46 + 0x7440),lVar19)
        ;
      }
      if ((*(char *)((long)pcVar46 + 0x7026) != '\0') ||
         ((short)*(long *)((long)pcVar46 + 0x7460) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + (int)plVar20[6],(long *)((long)pcVar46 + 0x7460),lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x7027) != '\0') ||
         ((short)*(long *)((long)pcVar46 + 0x7480) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + *(int *)((long)plVar20 + 0x34),(long *)((long)pcVar46 + 0x7480),lVar19)
        ;
      }
      if ((*(char *)((long)pcVar46 + 0x702e) != '\0') ||
         ((short)*(long *)((long)pcVar46 + 0x74a0) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + (int)plVar20[7],(long *)((long)pcVar46 + 0x74a0),lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x702f) == '\0') &&
         ((short)*(long *)((long)pcVar46 + 0x74c0) == 0)) goto code_r0x001dfbbf;
      plVar17 = (long *)((long)pcVar46 + 0x74c0);
      iVar11 = *(int *)((long)plVar20 + 0x3c);
    }
    else {
      if ((*(char *)((long)pcVar46 + 0x7014) != '\0') ||
         ((int)*(long *)((long)pcVar46 + 0x72e0) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + (int)*plVar20,(long *)((long)pcVar46 + 0x72e0),lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x7015) != '\0') ||
         ((int)*(long *)((long)pcVar46 + 0x7320) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + *(int *)((long)plVar20 + 4),
                   (long)pcVar46 + (long)(0x10 << (uVar25 & 0x1f)) * 2 + 0x72e0,lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x701c) != '\0') ||
         ((int)*(long *)((long)pcVar46 + 0x7360) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + (int)plVar20[1],
                   (long)pcVar46 + (long)(0x20 << (uVar25 & 0x1f)) * 2 + 0x72e0,lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x701d) != '\0') ||
         ((int)*(long *)((long)pcVar46 + 0x73a0) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + *(int *)((long)plVar20 + 0xc),
                   (long)pcVar46 + (long)(0x30 << (uVar25 & 0x1f)) * 2 + 0x72e0,lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x7016) != '\0') ||
         ((int)*(long *)((long)pcVar46 + 0x73e0) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + (int)plVar20[2],
                   (long)pcVar46 + (long)(0x40 << (uVar25 & 0x1f)) * 2 + 0x72e0,lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x7017) != '\0') ||
         ((int)*(long *)((long)pcVar46 + 0x7420) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + *(int *)((long)plVar20 + 0x14),
                   (long)pcVar46 + (long)(0x50 << (uVar25 & 0x1f)) * 2 + 0x72e0,lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x701e) != '\0') ||
         ((int)*(long *)((long)pcVar46 + 0x7460) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + (int)plVar20[3],
                   (long)pcVar46 + (long)(0x60 << (uVar25 & 0x1f)) * 2 + 0x72e0,lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x701f) != '\0') ||
         ((int)*(long *)((long)pcVar46 + 0x74a0) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + *(int *)((long)plVar20 + 0x1c),
                   (long)pcVar46 + (long)(0x70 << (uVar25 & 0x1f)) * 2 + 0x72e0,lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x7024) != '\0') ||
         ((int)*(long *)((long)pcVar46 + 0x74e0) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + (int)plVar20[4],
                   (long)pcVar46 + (long)(0x80 << (uVar25 & 0x1f)) * 2 + 0x72e0,lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x7025) != '\0') ||
         ((int)*(long *)((long)pcVar46 + 0x7520) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + *(int *)((long)plVar20 + 0x24),
                   (long)pcVar46 + (long)(0x90 << (uVar25 & 0x1f)) * 2 + 0x72e0,lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x702c) != '\0') ||
         ((int)*(long *)((long)pcVar46 + 0x7560) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + (int)plVar20[5],
                   (long)pcVar46 + (long)(0xa0 << (uVar25 & 0x1f)) * 2 + 0x72e0,lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x702d) != '\0') ||
         ((int)*(long *)((long)pcVar46 + 0x75a0) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + *(int *)((long)plVar20 + 0x2c),
                   (long)pcVar46 + (long)(0xb0 << (uVar25 & 0x1f)) * 2 + 0x72e0,lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x7026) != '\0') ||
         ((int)*(long *)((long)pcVar46 + 0x75e0) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + (int)plVar20[6],
                   (long)pcVar46 + (long)(0xc0 << (uVar25 & 0x1f)) * 2 + 0x72e0,lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x7027) != '\0') ||
         ((int)*(long *)((long)pcVar46 + 0x7620) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + *(int *)((long)plVar20 + 0x34),
                   (long)pcVar46 + (long)(0xd0 << (uVar25 & 0x1f)) * 2 + 0x72e0,lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x702e) != '\0') ||
         ((int)*(long *)((long)pcVar46 + 0x7660) != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar37 + (int)plVar20[7],
                   (long)pcVar46 + (long)(0xe0 << (uVar25 & 0x1f)) * 2 + 0x72e0,lVar19);
      }
      if ((*(char *)((long)pcVar46 + 0x702f) == '\0') &&
         ((int)*(long *)((long)pcVar46 + 0x76a0) == 0)) goto code_r0x001dfbbf;
      iVar11 = *(int *)((long)plVar20 + 0x3c);
      plVar17 = (long *)((long)pcVar46 + (long)(0xf0 << (uVar25 & 0x1f)) * 2 + 0x72e0);
    }
    (**(code **)(param_1 + 0x120))(pcVar37 + iVar11,plVar17,lVar19);
  }
code_r0x001dfbbf:
  uVar25 = *(uint *)(param_1 + 0x7588);
  plVar17 = plVar20 + 8;
  if ((*(int *)(*(long *)(param_1 + 0x8520) + 4) == 0xf4) &&
     (*(uint *)((long)pcVar46 + 0x51c4) - 1 < 2)) {
    (**(code **)(param_1 + 0x7798 + (ulong)*(uint *)((long)pcVar46 + 0x51c4) * 8))
              (puVar27,plVar17,(long)pcVar46 + (long)(0x100 << (uVar25 & 0x1f)) * 2 + 0x72e0,lVar19)
    ;
    lVar39 = param_1;
  }
  else if (uVar25 == 0) {
    if ((*(char *)((long)pcVar46 + 0x703c) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x74e0) != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)(int)*plVar17 + (long)puVar27,(long *)((long)pcVar46 + 0x74e0),lVar19);
    }
    if ((*(char *)((long)pcVar46 + 0x703d) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x7500) != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)*(int *)((long)plVar20 + 0x44) + (long)puVar27,
                 (long *)((long)pcVar46 + 0x7500),lVar19);
    }
    if ((*(char *)((long)pcVar46 + 0x7044) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x7520) != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)(int)plVar20[9] + (long)puVar27,(long *)((long)pcVar46 + 0x7520),lVar19);
    }
    if ((*(char *)((long)pcVar46 + 0x7045) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x7540) != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)*(int *)((long)plVar20 + 0x4c) + (long)puVar27,
                 (long *)((long)pcVar46 + 0x7540),lVar19);
    }
    if ((*(char *)((long)pcVar46 + 0x703e) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x7560) != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)(int)plVar20[10] + (long)puVar27,(long *)((long)pcVar46 + 0x7560),lVar19);
    }
    if ((*(char *)((long)pcVar46 + 0x703f) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x7580) != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)*(int *)((long)plVar20 + 0x54) + (long)puVar27,
                 (long *)((long)pcVar46 + 0x7580),lVar19);
    }
    if ((*(char *)((long)pcVar46 + 0x7046) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x75a0) != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)(int)plVar20[0xb] + (long)puVar27,(long *)((long)pcVar46 + 0x75a0),lVar19);
    }
    if ((*(char *)((long)pcVar46 + 0x7047) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x75c0) != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)*(int *)((long)plVar20 + 0x5c) + (long)puVar27,
                 (long *)((long)pcVar46 + 0x75c0),lVar19);
    }
    if ((*(char *)((long)pcVar46 + 0x704c) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x75e0) != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)(int)plVar20[0xc] + (long)puVar27,(long *)((long)pcVar46 + 0x75e0),lVar19);
    }
    if ((*(char *)((long)pcVar46 + 0x704d) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x7600) != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)*(int *)((long)plVar20 + 100) + (long)puVar27,
                 (long *)((long)pcVar46 + 0x7600),lVar19);
    }
    if ((*(char *)((long)pcVar46 + 0x7054) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x7620) != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)(int)plVar20[0xd] + (long)puVar27,(long *)((long)pcVar46 + 0x7620),lVar19);
    }
    if ((*(char *)((long)pcVar46 + 0x7055) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x7640) != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)*(int *)((long)plVar20 + 0x6c) + (long)puVar27,
                 (long *)((long)pcVar46 + 0x7640),lVar19);
    }
    if ((*(char *)((long)pcVar46 + 0x704e) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x7660) != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)(int)plVar20[0xe] + (long)puVar27,(long *)((long)pcVar46 + 0x7660),lVar19);
    }
    if ((*(char *)((long)pcVar46 + 0x704f) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x7680) != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)*(int *)((long)plVar20 + 0x74) + (long)puVar27,
                 (long *)((long)pcVar46 + 0x7680),lVar19);
    }
    if ((*(char *)((long)pcVar46 + 0x7056) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x76a0) != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)(int)plVar20[0xf] + (long)puVar27,(long *)((long)pcVar46 + 0x76a0),lVar19);
    }
    if ((*(char *)((long)pcVar46 + 0x7057) != '\0') ||
       (lVar39 = param_1, (short)*(long *)((long)pcVar46 + 0x76c0) != 0)) {
      (**(code **)(param_1 + 0x120))
                (auStack_b8._8_8_ + (long)*(int *)((long)plVar20 + 0x7c),
                 (long *)((long)pcVar46 + 0x76c0),lVar19);
      lVar39 = param_1;
    }
  }
  else {
    lVar52 = 0x1db8;
    lVar55 = 0;
    lVar39 = param_1;
    do {
      if ((*(char *)((long)pcVar46 + (ulong)(byte)scan8[lVar55 + 0x10] + 0x7008) != '\0') ||
         (*(int *)((long)pcVar46 + lVar52 * 4) != 0)) {
        param_1 = lVar39;
        (**(code **)(lVar39 + 0x120))
                  ((long)*(int *)((long)plVar17 + lVar55 * 4) + auStack_b8._8_8_,
                   (long)pcVar46 + (long)((int)lVar52 + -0x1cb8 << (uVar25 & 0x1f)) * 2 + 0x72e0,
                   lVar19);
        lVar39 = param_1;
      }
      lVar55 = lVar55 + 1;
      lVar52 = lVar52 + 0x10;
    } while (lVar55 != 0x10);
  }
  uVar25 = *(uint *)(param_1 + 0x7588);
  plVar17 = plVar20 + 0x10;
  plVar18 = plVar20;
  if ((*(int *)(*(long *)(param_1 + 0x8520) + 4) == 0xf4) &&
     (plVar18 = (long *)(ulong)*(uint *)((long)pcVar46 + 0x51c4),
     *(uint *)((long)pcVar46 + 0x51c4) - 1 < 2)) {
    plVar18 = (long *)(**(code **)(param_1 + 0x7798 + (long)plVar18 * 8))
                                (puStack_f0,plVar17,
                                 (long)plVar23 + (long)(0x200 << (uVar25 & 0x1f)) * 2,lVar19);
  }
  else if (uVar25 == 0) {
    if ((*(char *)((long)pcVar46 + 0x7064) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x76e0) != 0)) {
      param_1 = lVar39;
      plVar18 = (long *)(**(code **)(lVar39 + 0x120))
                                  ((long)(int)*plVar17 + (long)puStack_f0,
                                   (long *)((long)pcVar46 + 0x76e0),lVar19);
      lVar39 = param_1;
    }
    if ((*(char *)((long)pcVar46 + 0x7065) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x7700) != 0)) {
      param_1 = lVar39;
      plVar18 = (long *)(**(code **)(lVar39 + 0x120))
                                  ((long)*(int *)((long)plVar20 + 0x84) + (long)puStack_f0,
                                   (long *)((long)pcVar46 + 0x7700),lVar19);
      lVar39 = param_1;
    }
    if ((*(char *)((long)pcVar46 + 0x706c) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x7720) != 0)) {
      param_1 = lVar39;
      plVar18 = (long *)(**(code **)(lVar39 + 0x120))
                                  ((long)(int)plVar20[0x11] + (long)puStack_f0,
                                   (long *)((long)pcVar46 + 0x7720),lVar19);
      lVar39 = param_1;
    }
    if ((*(char *)((long)pcVar46 + 0x706d) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x7740) != 0)) {
      param_1 = lVar39;
      plVar18 = (long *)(**(code **)(lVar39 + 0x120))
                                  ((long)*(int *)((long)plVar20 + 0x8c) + (long)puStack_f0,
                                   (long *)((long)pcVar46 + 0x7740),lVar19);
      lVar39 = param_1;
    }
    if ((*(char *)((long)pcVar46 + 0x7066) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x7760) != 0)) {
      param_1 = lVar39;
      plVar18 = (long *)(**(code **)(lVar39 + 0x120))
                                  ((long)(int)plVar20[0x12] + (long)puStack_f0,
                                   (long *)((long)pcVar46 + 0x7760),lVar19);
      lVar39 = param_1;
    }
    if ((*(char *)((long)pcVar46 + 0x7067) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x7780) != 0)) {
      param_1 = lVar39;
      plVar18 = (long *)(**(code **)(lVar39 + 0x120))
                                  ((long)*(int *)((long)plVar20 + 0x94) + (long)puStack_f0,
                                   (long *)((long)pcVar46 + 0x7780),lVar19);
      lVar39 = param_1;
    }
    if ((*(char *)((long)pcVar46 + 0x706e) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x77a0) != 0)) {
      param_1 = lVar39;
      plVar18 = (long *)(**(code **)(lVar39 + 0x120))
                                  ((long)(int)plVar20[0x13] + (long)puStack_f0,
                                   (long *)((long)pcVar46 + 0x77a0),lVar19);
      lVar39 = param_1;
    }
    if ((*(char *)((long)pcVar46 + 0x706f) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x77c0) != 0)) {
      param_1 = lVar39;
      plVar18 = (long *)(**(code **)(lVar39 + 0x120))
                                  ((long)*(int *)((long)plVar20 + 0x9c) + (long)puStack_f0,
                                   (long *)((long)pcVar46 + 0x77c0),lVar19);
      lVar39 = param_1;
    }
    if ((*(char *)((long)pcVar46 + 0x7074) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x77e0) != 0)) {
      param_1 = lVar39;
      plVar18 = (long *)(**(code **)(lVar39 + 0x120))
                                  ((long)(int)plVar20[0x14] + (long)puStack_f0,
                                   (long *)((long)pcVar46 + 0x77e0),lVar19);
      lVar39 = param_1;
    }
    if ((*(char *)((long)pcVar46 + 0x7075) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x7800) != 0)) {
      param_1 = lVar39;
      plVar18 = (long *)(**(code **)(lVar39 + 0x120))
                                  ((long)*(int *)((long)plVar20 + 0xa4) + (long)puStack_f0,
                                   (long *)((long)pcVar46 + 0x7800),lVar19);
      lVar39 = param_1;
    }
    if ((*(char *)((long)pcVar46 + 0x707c) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x7820) != 0)) {
      param_1 = lVar39;
      plVar18 = (long *)(**(code **)(lVar39 + 0x120))
                                  ((long)(int)plVar20[0x15] + (long)puStack_f0,
                                   (long *)((long)pcVar46 + 0x7820),lVar19);
      lVar39 = param_1;
    }
    if ((*(char *)((long)pcVar46 + 0x707d) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x7840) != 0)) {
      param_1 = lVar39;
      plVar18 = (long *)(**(code **)(lVar39 + 0x120))
                                  ((long)*(int *)((long)plVar20 + 0xac) + (long)puStack_f0,
                                   (long *)((long)pcVar46 + 0x7840),lVar19);
      lVar39 = param_1;
    }
    if ((*(char *)((long)pcVar46 + 0x7076) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x7860) != 0)) {
      param_1 = lVar39;
      plVar18 = (long *)(**(code **)(lVar39 + 0x120))
                                  ((long)(int)plVar20[0x16] + (long)puStack_f0,
                                   (long *)((long)pcVar46 + 0x7860),lVar19);
      lVar39 = param_1;
    }
    if ((*(char *)((long)pcVar46 + 0x7077) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x7880) != 0)) {
      param_1 = lVar39;
      plVar18 = (long *)(**(code **)(lVar39 + 0x120))
                                  ((long)*(int *)((long)plVar20 + 0xb4) + (long)puStack_f0,
                                   (long *)((long)pcVar46 + 0x7880),lVar19);
      lVar39 = param_1;
    }
    if ((*(char *)((long)pcVar46 + 0x707e) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x78a0) != 0)) {
      param_1 = lVar39;
      plVar18 = (long *)(**(code **)(lVar39 + 0x120))
                                  ((long)(int)plVar20[0x17] + (long)puStack_f0,
                                   (long *)((long)pcVar46 + 0x78a0),lVar19);
    }
    if ((*(char *)((long)pcVar46 + 0x707f) != '\0') ||
       ((short)*(long *)((long)pcVar46 + 0x78c0) != 0)) {
      plVar18 = (long *)(**(code **)(param_1 + 0x120))
                                  ((long)puStack_f0 + (long)*(int *)((long)plVar20 + 0xbc),
                                   (long *)((long)pcVar46 + 0x78c0),lVar19);
    }
  }
  else {
    lVar55 = 0x1eb8;
    lVar52 = 0;
    do {
      plVar18 = (long *)(ulong)(byte)scan8[lVar52 + 0x20];
      if ((*(char *)((long)((long)pcVar46 + 0x7008) + (long)plVar18) != '\0') ||
         (*(int *)((long)pcVar46 + lVar55 * 4) != 0)) {
        plVar18 = (long *)(**(code **)(lVar39 + 0x120))
                                    ((long)*(int *)((long)plVar17 + lVar52 * 4) + (long)puStack_f0,
                                     (long)pcVar46 +
                                     (long)((int)lVar55 + -0x1cb8 << (uVar25 & 0x1f)) * 2 + 0x72e0,
                                     lVar19);
      }
      lVar52 = lVar52 + 1;
      lVar55 = lVar55 + 0x10;
    } while (lVar52 != 0x10);
  }
  return plVar18;
}

