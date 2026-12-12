/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * ff_h264_hl_decode_mb(long param_1,long *param_2)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  undefined2 uVar4;
  code *pcVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  code *pcVar13;
  undefined1 auVar14 [8];
  byte bVar15;
  long lVar16;
  code *pcVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 *puVar20;
  uint uVar21;
  byte *pbVar22;
  long lVar23;
  uint uVar24;
  ulong uVar25;
  uint uVar26;
  int iVar27;
  code **ppcVar28;
  undefined8 *puVar29;
  long lVar30;
  short sVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  ulong uVar34;
  int iVar35;
  uint uVar36;
  int iVar37;
  undefined8 *puVar38;
  code *pcVar39;
  long *plVar40;
  ulong uVar41;
  uint uVar42;
  undefined2 *puVar43;
  long lVar44;
  code *pcVar45;
  long lVar46;
  code *pcVar47;
  int iVar48;
  long lVar49;
  long lVar50;
  bool bVar51;
  bool bVar52;
  undefined1 auVar53 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  long lVar57;
  long lVar58;
  undefined8 uVar59;
  undefined8 uVar60;
  undefined8 uVar61;
  undefined8 uVar62;
  undefined8 *puStack_f0;
  code *pcStack_e0;
  code *pcStack_d0;
  code *pcStack_c0;
  undefined1 auStack_b8 [12];
  undefined4 uStack_ac;
  ulong uStack_a8;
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
  undefined1 auVar54 [16];
  
  bVar51 = true;
  if (((int)param_2[0xa50] == 0) &&
     ((*(byte *)(*(long *)(param_1 + 0x6fc0) + (long)(int)param_2[0xa4d] * 4) & 4) == 0)) {
    bVar51 = (int)param_2[0xf] == 0;
  }
  if (*(int *)(*(long *)(param_1 + 0x8520) + 0xc) != 3) {
    if (!bVar51) {
      if (*(int *)(param_1 + 0x7588) != 0) {
        uVar24 = *(uint *)(param_2 + 0xa4c);
        lVar30 = param_2[0xa4d];
        plVar11 = *(long **)(param_1 + 0x6f58);
        pcStack_70 = (code *)(param_1 + 0x77b8);
        iVar35 = *(int *)(*(long *)(param_1 + 0x8520) + 0xc);
        lVar10 = param_2[0xa48];
        lVar18 = (0x10UL >> ((ulong)*(byte *)(param_1 + 0x7598) & 0x3f)) *
                 (long)*(int *)((long)param_2 + 0x5264) * param_2[0xa49];
        pcVar17 = (code *)(plVar11[1] + (long)(int)(uVar24 << 4) + lVar18);
        lVar18 = (long)(int)(uVar24 << 4) + plVar11[2] + lVar18;
        lVar44 = (lVar10 * *(int *)((long)param_2 + 0x5264) + (long)(int)(uVar24 * 2)) * 0x10 +
                 *plVar11;
        uStack_90._4_4_ = *(uint *)(*(long *)(param_1 + 0x6fc0) + (long)(int)lVar30 * 4);
        (**(code **)(param_1 + 0x18))((ulong)((uVar24 & 3) << 2) * lVar10 + 0x80 + lVar44,lVar10,4);
        uVar24 = uStack_90._4_4_;
        (**(code **)(param_1 + 0x18))
                  (pcVar17 + (ulong)(*(uint *)(param_2 + 0xa4c) & 7) * param_2[0xa49] + 0x80,
                   lVar18 - (long)pcVar17,2);
        uStack_80 = (code *)CONCAT44(iVar35,(uint)uStack_80);
        *(char *)(*(long *)(param_1 + 0x7968) + (long)(int)lVar30) = (char)param_2[0xb17];
        uVar25 = param_2[0xa48];
        lStack_38 = param_2[0xa49];
        param_2[0xa4a] = uVar25;
        param_2[0xa4b] = lStack_38;
        iVar48 = (int)uVar25;
        pcStack_50 = (code *)uVar25;
        if ((uVar24 & 7) == 0) {
          lVar50 = param_1 + 0x170;
          lVar49 = param_1 + 0x2f0;
          lVar30 = param_1 + 0x20;
          lVar10 = param_1 + 0x40;
          uVar24 = *(uint *)(*(long *)(param_1 + 0x6fc0) + (long)(int)param_2[0xa4d] * 4);
          uVar34 = (ulong)uVar24;
          pcStack_78 = (code *)CONCAT44(pcStack_78._4_4_,uVar24);
          if (iVar35 == 2) {
            if (((uVar24 & 0x3000) != 0) &&
               (lVar46 = (long)*(char *)((long)param_2 + 0x71cc), -1 < lVar46)) {
              iVar35 = *(int *)((long)param_2 + 0x5264) * 0x10 +
                       ((int)*(short *)((long)param_2 + 0x70b2) >> 2);
              uVar24 = *(uint *)(param_2 + 0xa4c) * 0x10 + ((int)(short)param_2[0xe16] >> 2);
              (**(code **)(param_1 + 0x18))
                        ((long)(int)((iVar35 + (*(uint *)(param_2 + 0xa4c) & 3) * 4) * iVar48 + 0x90
                                    + uVar24 * 2) + param_2[lVar46 * 7 + 0xb18],uVar25,4);
              (**(code **)(param_1 + 0x18))
                        ((long)(int)((uVar24 & 0xfffffffe) + 0x88 +
                                    ((*(uint *)(param_2 + 0xa4c) & 7) + (iVar35 >> 1)) *
                                    (int)param_2[0xa49]) + param_2[lVar46 * 7 + 0xb19],
                         param_2[lVar46 * 7 + 0xb1a] - param_2[lVar46 * 7 + 0xb19],2);
              uVar34 = (ulong)pcStack_78 & 0xffffffff;
            }
            uVar24 = (uint)uVar34;
            if ((uVar34 & 8) == 0) {
              if ((uVar34 & 0x10) == 0) {
                if ((uVar34 & 0x20) == 0) {
                  lVar10 = 0x72d8;
                  lVar30 = -0x10;
                  do {
                    uVar2 = *(ushort *)((long)param_2 + lVar10);
                    uVar36 = (uint)uVar2;
                    uVar25 = lVar30 + 0x10;
                    uVar24 = (int)lVar10 - 0x72d8;
                    uVar42 = (uint)uVar25 & 4;
                    pcVar47 = (code *)(ulong)uVar42;
                    uVar26 = uVar24 & 4;
                    if ((uVar2 & 8) == 0) {
                      iVar35 = (int)lVar30;
                      if ((uVar2 & 0x10) == 0) {
                        if ((uVar2 & 0x20) == 0) {
                          uVar24 = uVar36 & 0x4000;
                          auStack_a0 = (undefined1  [8])(ulong)(uVar36 & 0x1000);
                          uStack_98 = (code *)(param_1 + 0x50);
                          pcVar39 = (code *)(param_1 + 0x30);
                          lVar49 = param_1 + 0x3f0;
                          lVar50 = param_1 + 0x270;
                          pcStack_88 = pcVar47;
                          mc_part_422_simple_16
                                    (param_1,param_2,uVar25,1,4,0,lVar44,pcVar17,lVar18,pcVar47,
                                     uVar26,lVar50,*(undefined8 *)(param_1 + 0x140),lVar49,
                                     *(undefined8 *)(param_1 + 0x160),pcVar39,uStack_98,auStack_a0,
                                     uVar24);
                          apcStack_68[0] = (code *)(ulong)(uVar42 | 2);
                          mc_part_422_simple_16
                                    (param_1,param_2,iVar35 + 0x11,1,4,0,lVar44,pcVar17,lVar18,
                                     apcStack_68[0],uVar26,lVar50,*(undefined8 *)(param_1 + 0x140),
                                     lVar49,*(undefined8 *)(param_1 + 0x160),pcVar39,uStack_98,
                                     auStack_a0,uVar24);
                          uVar26 = uVar26 | 2;
                          mc_part_422_simple_16
                                    (param_1,param_2,iVar35 + 0x12,1,4,0,lVar44,pcVar17,lVar18,
                                     pcStack_88,uVar26,lVar50,*(undefined8 *)(param_1 + 0x140),
                                     lVar49,*(undefined8 *)(param_1 + 0x160),pcVar39,uStack_98,
                                     auStack_a0,uVar24);
                          uVar25 = (ulong)(iVar35 + 0x13);
                          uVar33 = 1;
                          uVar61 = 4;
                          iVar35 = 0;
                          uVar19 = *(undefined8 *)(param_1 + 0x160);
                          uVar32 = *(undefined8 *)(param_1 + 0x140);
                          pcVar47 = apcStack_68[0];
                          pcVar45 = uStack_98;
                          auVar14 = auStack_a0;
                        }
                        else {
                          auStack_a0 = (undefined1  [8])(ulong)(uVar36 & 0x1000);
                          uStack_98 = (code *)(param_1 + 0x50);
                          lVar49 = param_1 + 0x3f0;
                          lVar50 = param_1 + 0x270;
                          mc_part_422_simple_16
                                    (param_1,param_2,uVar25,0,8,(int)param_2[0xa4a] << 2,lVar44,
                                     pcVar17,lVar18,pcVar47,uVar26,lVar50,
                                     *(undefined8 *)(param_1 + 0x140),lVar49,
                                     *(undefined8 *)(param_1 + 0x160),(code *)(param_1 + 0x30U),
                                     uStack_98,auStack_a0,uVar36 & 0x4000);
                          uVar25 = (ulong)(iVar35 + 0x11);
                          pcVar47 = (code *)(ulong)(uVar42 | 2);
                          iVar35 = (int)param_2[0xa4a] << 2;
                          uVar33 = 0;
                          uVar61 = 8;
                          uVar19 = *(undefined8 *)(param_1 + 0x160);
                          uVar32 = *(undefined8 *)(param_1 + 0x140);
                          pcVar39 = (code *)(param_1 + 0x30U);
                          pcVar45 = uStack_98;
                          auVar14 = auStack_a0;
                        }
                      }
                      else {
                        auVar14 = (undefined1  [8])(ulong)(uVar36 & 0x1000);
                        apcStack_68[1] = (code *)(param_1 + 0x48);
                        _uStack_58 = (code *)(param_1 + 0x28);
                        lVar49 = param_1 + 0x3f0;
                        lVar50 = param_1 + 0x270;
                        pcStack_88 = pcVar47;
                        mc_part_422_simple_16
                                  (param_1,param_2,uVar25,0,4,8,lVar44,pcVar17,lVar18,pcVar47,uVar26
                                   ,lVar50,*(undefined8 *)(param_1 + 0x138),lVar49,
                                   *(undefined8 *)(param_1 + 0x158),_uStack_58,apcStack_68[1],
                                   auVar14,uVar36 & 0x4000);
                        uVar25 = (ulong)(iVar35 + 0x12);
                        uVar26 = uVar24 | 2;
                        uVar33 = 0;
                        uVar61 = 4;
                        iVar35 = 8;
                        uVar19 = *(undefined8 *)(param_1 + 0x158);
                        uVar32 = *(undefined8 *)(param_1 + 0x138);
                        pcVar47 = pcStack_88;
                        pcVar39 = _uStack_58;
                        pcVar45 = apcStack_68[1];
                      }
                    }
                    else {
                      auVar14 = (undefined1  [8])(ulong)(uVar36 & 0x1000);
                      uVar33 = 1;
                      uVar61 = 8;
                      iVar35 = 0;
                      pcVar45 = (code *)(param_1 + 0x48);
                      pcVar39 = (code *)(param_1 + 0x28);
                      uVar19 = *(undefined8 *)(param_1 + 0x158);
                      lVar49 = param_1 + 0x370;
                      uVar32 = *(undefined8 *)(param_1 + 0x138);
                      lVar50 = param_1 + 0x1f0;
                    }
                    plVar11 = (long *)mc_part_422_simple_16
                                                (param_1,param_2,uVar25,uVar33,uVar61,iVar35,lVar44,
                                                 pcVar17,lVar18,pcVar47,uVar26,lVar50,uVar32,lVar49,
                                                 uVar19,pcVar39,pcVar45,auVar14,uVar36 & 0x4000);
                    lVar10 = lVar10 + 2;
                    lVar30 = lVar30 + 4;
                  } while (lVar30 != 0);
                  goto code_r0x001e6c7f;
                }
                lVar10 = param_1 + 0x48;
                mc_part_422_simple_16
                          (param_1,param_2,0,0,0x10,(int)param_2[0xa4a] << 3,lVar44,pcVar17,lVar18,0
                           ,0,param_1 + 0x1f0,*(undefined8 *)(param_1 + 0x138),param_1 + 0x370,
                           *(undefined8 *)(param_1 + 0x158),param_1 + 0x28,lVar10,uVar24 & 0x1000,
                           uVar24 & 0x4000);
                uVar36 = uVar24 & 0x8000;
                uVar26 = uVar24 & 0x2000;
                iVar35 = (int)param_2[0xa4a] << 3;
                uVar61 = 4;
                uVar33 = 0;
                uVar62 = 0x10;
                lVar30 = param_1 + 0x28;
                uVar19 = *(undefined8 *)(param_1 + 0x158);
                lVar49 = param_1 + 0x370;
                uVar32 = *(undefined8 *)(param_1 + 0x138);
                lVar50 = param_1 + 0x1f0;
                uVar60 = 0;
                uVar59 = 4;
              }
              else {
                mc_part_422_simple_16
                          (param_1,param_2,0,0,8,0x10,lVar44,pcVar17,lVar18,0,0,param_1 + 0x1f0,
                           *(undefined8 *)(param_1 + 0x130),param_1 + 0x370,
                           *(undefined8 *)(param_1 + 0x150),lVar30,lVar10,uVar24 & 0x1000,
                           uVar24 & 0x4000);
                uVar26 = uVar24 & 0x2000;
                uVar36 = uVar24 & 0x8000;
                uVar61 = 8;
                uVar33 = 0;
                uVar62 = 8;
                iVar35 = 0x10;
                uVar19 = *(undefined8 *)(param_1 + 0x150);
                lVar49 = param_1 + 0x370;
                uVar32 = *(undefined8 *)(param_1 + 0x130);
                lVar50 = param_1 + 0x1f0;
                uVar60 = 4;
                uVar59 = 0;
              }
            }
            else {
              uVar26 = uVar24 & 0x1000;
              uVar36 = uVar24 & 0x4000;
              uVar61 = 0;
              uVar33 = 1;
              uVar62 = 0x10;
              iVar35 = 0;
              uVar19 = *(undefined8 *)(param_1 + 0x150);
              uVar32 = *(undefined8 *)(param_1 + 0x130);
              uVar60 = 0;
              uVar59 = 0;
            }
            plVar11 = (long *)mc_part_422_simple_16
                                        (param_1,param_2,uVar61,uVar33,uVar62,iVar35,lVar44,pcVar17,
                                         lVar18,uVar59,uVar60,lVar50,uVar32,lVar49,uVar19,lVar30,
                                         lVar10,uVar26,uVar36);
          }
          else {
            if (((uVar24 & 0x3000) != 0) &&
               (lVar46 = (long)*(char *)((long)param_2 + 0x71cc), -1 < lVar46)) {
              iVar35 = *(int *)((long)param_2 + 0x5264) * 0x10 +
                       ((int)*(short *)((long)param_2 + 0x70b2) >> 2);
              uVar24 = *(uint *)(param_2 + 0xa4c) * 0x10 + ((int)(short)param_2[0xe16] >> 2);
              (**(code **)(param_1 + 0x18))
                        ((long)(int)((iVar35 + (*(uint *)(param_2 + 0xa4c) & 3) * 4) * iVar48 + 0x90
                                    + uVar24 * 2) + param_2[lVar46 * 7 + 0xb18],uVar25,4);
              (**(code **)(param_1 + 0x18))
                        ((long)(int)((uVar24 & 0xfffffffe) + 0x88 +
                                    ((*(uint *)(param_2 + 0xa4c) & 7) + (iVar35 >> 1)) *
                                    (int)param_2[0xa49]) + param_2[lVar46 * 7 + 0xb19],
                         param_2[lVar46 * 7 + 0xb1a] - param_2[lVar46 * 7 + 0xb19],2);
              uVar34 = (ulong)pcStack_78 & 0xffffffff;
            }
            uVar24 = (uint)uVar34;
            if ((uVar34 & 8) == 0) {
              if ((uVar34 & 0x10) == 0) {
                if ((uVar34 & 0x20) == 0) {
                  lVar10 = 0x72d8;
                  lVar30 = -0x10;
                  do {
                    uVar2 = *(ushort *)((long)param_2 + lVar10);
                    uVar36 = (uint)uVar2;
                    uVar25 = lVar30 + 0x10;
                    uVar24 = (int)lVar10 - 0x72d8;
                    uVar42 = (uint)uVar25 & 4;
                    pcVar47 = (code *)(ulong)uVar42;
                    uVar26 = uVar24 & 4;
                    if ((uVar2 & 8) == 0) {
                      iVar35 = (int)lVar30;
                      if ((uVar2 & 0x10) == 0) {
                        if ((uVar2 & 0x20) == 0) {
                          uVar24 = uVar36 & 0x4000;
                          auStack_a0 = (undefined1  [8])(ulong)(uVar36 & 0x1000);
                          uStack_98 = (code *)(param_1 + 0x50);
                          pcVar39 = (code *)(param_1 + 0x30);
                          lVar49 = param_1 + 0x3f0;
                          lVar50 = param_1 + 0x270;
                          pcStack_88 = pcVar47;
                          mc_part_420_simple_16
                                    (param_1,param_2,uVar25,1,4,0,lVar44,pcVar17,lVar18,pcVar47,
                                     uVar26,lVar50,*(undefined8 *)(param_1 + 0x140),lVar49,
                                     *(undefined8 *)(param_1 + 0x160),pcVar39,uStack_98,auStack_a0,
                                     uVar24);
                          apcStack_68[0] = (code *)(ulong)(uVar42 | 2);
                          mc_part_420_simple_16
                                    (param_1,param_2,iVar35 + 0x11,1,4,0,lVar44,pcVar17,lVar18,
                                     apcStack_68[0],uVar26,lVar50,*(undefined8 *)(param_1 + 0x140),
                                     lVar49,*(undefined8 *)(param_1 + 0x160),pcVar39,uStack_98,
                                     auStack_a0,uVar24);
                          uVar26 = uVar26 | 2;
                          mc_part_420_simple_16
                                    (param_1,param_2,iVar35 + 0x12,1,4,0,lVar44,pcVar17,lVar18,
                                     pcStack_88,uVar26,lVar50,*(undefined8 *)(param_1 + 0x140),
                                     lVar49,*(undefined8 *)(param_1 + 0x160),pcVar39,uStack_98,
                                     auStack_a0,uVar24);
                          uVar25 = (ulong)(iVar35 + 0x13);
                          uVar33 = 1;
                          uVar61 = 4;
                          iVar35 = 0;
                          uVar19 = *(undefined8 *)(param_1 + 0x160);
                          uVar32 = *(undefined8 *)(param_1 + 0x140);
                          pcVar47 = apcStack_68[0];
                          pcVar45 = uStack_98;
                          auVar14 = auStack_a0;
                        }
                        else {
                          auStack_a0 = (undefined1  [8])(ulong)(uVar36 & 0x1000);
                          uStack_98 = (code *)(param_1 + 0x50);
                          lVar49 = param_1 + 0x3f0;
                          lVar50 = param_1 + 0x270;
                          mc_part_420_simple_16
                                    (param_1,param_2,uVar25,0,8,(int)param_2[0xa4a] << 2,lVar44,
                                     pcVar17,lVar18,pcVar47,uVar26,lVar50,
                                     *(undefined8 *)(param_1 + 0x140),lVar49,
                                     *(undefined8 *)(param_1 + 0x160),(code *)(param_1 + 0x30U),
                                     uStack_98,auStack_a0,uVar36 & 0x4000);
                          uVar25 = (ulong)(iVar35 + 0x11);
                          pcVar47 = (code *)(ulong)(uVar42 | 2);
                          iVar35 = (int)param_2[0xa4a] << 2;
                          uVar33 = 0;
                          uVar61 = 8;
                          uVar19 = *(undefined8 *)(param_1 + 0x160);
                          uVar32 = *(undefined8 *)(param_1 + 0x140);
                          pcVar39 = (code *)(param_1 + 0x30U);
                          pcVar45 = uStack_98;
                          auVar14 = auStack_a0;
                        }
                      }
                      else {
                        auVar14 = (undefined1  [8])(ulong)(uVar36 & 0x1000);
                        apcStack_68[1] = (code *)(param_1 + 0x48);
                        _uStack_58 = (code *)(param_1 + 0x28);
                        lVar49 = param_1 + 0x3f0;
                        lVar50 = param_1 + 0x270;
                        pcStack_88 = pcVar47;
                        mc_part_420_simple_16
                                  (param_1,param_2,uVar25,0,4,8,lVar44,pcVar17,lVar18,pcVar47,uVar26
                                   ,lVar50,*(undefined8 *)(param_1 + 0x138),lVar49,
                                   *(undefined8 *)(param_1 + 0x158),_uStack_58,apcStack_68[1],
                                   auVar14,uVar36 & 0x4000);
                        uVar25 = (ulong)(iVar35 + 0x12);
                        uVar26 = uVar24 | 2;
                        uVar33 = 0;
                        uVar61 = 4;
                        iVar35 = 8;
                        uVar19 = *(undefined8 *)(param_1 + 0x158);
                        uVar32 = *(undefined8 *)(param_1 + 0x138);
                        pcVar47 = pcStack_88;
                        pcVar39 = _uStack_58;
                        pcVar45 = apcStack_68[1];
                      }
                    }
                    else {
                      auVar14 = (undefined1  [8])(ulong)(uVar36 & 0x1000);
                      uVar33 = 1;
                      uVar61 = 8;
                      iVar35 = 0;
                      pcVar45 = (code *)(param_1 + 0x48);
                      pcVar39 = (code *)(param_1 + 0x28);
                      uVar19 = *(undefined8 *)(param_1 + 0x158);
                      lVar49 = param_1 + 0x370;
                      uVar32 = *(undefined8 *)(param_1 + 0x138);
                      lVar50 = param_1 + 0x1f0;
                    }
                    plVar11 = (long *)mc_part_420_simple_16
                                                (param_1,param_2,uVar25,uVar33,uVar61,iVar35,lVar44,
                                                 pcVar17,lVar18,pcVar47,uVar26,lVar50,uVar32,lVar49,
                                                 uVar19,pcVar39,pcVar45,auVar14,uVar36 & 0x4000);
                    lVar10 = lVar10 + 2;
                    lVar30 = lVar30 + 4;
                  } while (lVar30 != 0);
                }
                else {
                  mc_part_420_simple_16
                            (param_1,param_2,0,0,0x10,(int)param_2[0xa4a] << 3,lVar44,pcVar17,lVar18
                             ,0,0,param_1 + 0x1f0,*(undefined8 *)(param_1 + 0x138),param_1 + 0x370,
                             *(undefined8 *)(param_1 + 0x158),param_1 + 0x28,param_1 + 0x48,
                             uVar24 & 0x1000,uVar24 & 0x4000);
                  plVar11 = (long *)mc_part_420_simple_16
                                              (param_1,param_2,4,0,0x10,(int)param_2[0xa4a] << 3,
                                               lVar44,pcVar17,lVar18,4,0,param_1 + 0x1f0,
                                               *(undefined8 *)(param_1 + 0x138),param_1 + 0x370,
                                               *(undefined8 *)(param_1 + 0x158),param_1 + 0x28,
                                               param_1 + 0x48,uVar24 & 0x2000,uVar24 & 0x8000);
                }
              }
              else {
                mc_part_420_simple_16
                          (param_1,param_2,0,0,8,0x10,lVar44,pcVar17,lVar18,0,0,param_1 + 0x1f0,
                           *(undefined8 *)(param_1 + 0x130),param_1 + 0x370,
                           *(undefined8 *)(param_1 + 0x150),lVar30,lVar10,uVar24 & 0x1000,
                           uVar24 & 0x4000);
                plVar11 = (long *)mc_part_420_simple_16
                                            (param_1,param_2,8,0,8,0x10,lVar44,pcVar17,lVar18,0,4,
                                             param_1 + 0x1f0,*(undefined8 *)(param_1 + 0x130),
                                             param_1 + 0x370,*(undefined8 *)(param_1 + 0x150),lVar30
                                             ,lVar10,uVar24 & 0x2000,uVar24 & 0x8000);
              }
            }
            else {
              plVar11 = (long *)mc_part_420_simple_16
                                          (param_1,param_2,0,1,0x10,0,lVar44,pcVar17,lVar18,0,0,
                                           lVar50,*(undefined8 *)(param_1 + 0x130),lVar49,
                                           *(undefined8 *)(param_1 + 0x150),lVar30,lVar10,
                                           uVar24 & 0x1000,uVar24 & 0x4000);
            }
          }
code_r0x001e6c7f:
          uVar24 = uStack_90._4_4_;
          iVar35 = uStack_80._4_4_;
          if ((((ulong)pcStack_78 & 0xc000) != 0) &&
             (plVar11 = (long *)(long)*(char *)((long)param_2 + 0x71f4), -1 < (long)plVar11)) {
            iVar48 = *(int *)((long)param_2 + 0x5264) * 0x10 +
                     ((int)*(short *)((long)param_2 + 0x7152) >> 2);
            uVar26 = *(uint *)(param_2 + 0xa4c) * 0x10 + ((int)(short)param_2[0xe2a] >> 2);
            (**(code **)(param_1 + 0x18))
                      ((long)(int)((iVar48 + (*(uint *)(param_2 + 0xa4c) & 3) * 4) *
                                   (int)param_2[0xa4a] + 0x90 + uVar26 * 2) +
                       param_2[(long)plVar11 * 7 + 0xc68],param_2[0xa48],4);
            plVar11 = (long *)(**(code **)(param_1 + 0x18))
                                        ((long)(int)((uVar26 & 0xfffffffe) + 0x88 +
                                                    ((*(uint *)(param_2 + 0xa4c) & 7) +
                                                    (iVar48 >> 1)) * (int)param_2[0xa49]) +
                                         param_2[(long)plVar11 * 7 + 0xc69],
                                         param_2[(long)plVar11 * 7 + 0xc6a] -
                                         param_2[(long)plVar11 * 7 + 0xc69],2);
          }
          goto code_r0x001e6d71;
        }
        if (*(int *)((long)param_2 + 0x8c) == 2) {
          iVar35 = (int)param_2[0xa4c];
          bVar51 = *(uint *)(param_2 + 0xd) ==
                   (uint)*(ushort *)
                          (*(long *)(param_1 + 0x7950) +
                          (long)(~(*(int *)(param_1 + 0x7bf4) << (*(byte *)(param_2 + 0xa51) & 0x1f)
                                  ) + (int)param_2[0xa4d]) * 2);
          if ((int)param_2[0xa42] != 0) {
code_r0x001e5b4e:
            puVar20 = (undefined8 *)((long)iVar35 * 0x60 + param_2[0xdfe]);
            lVar10 = -((long)((uVar25 << 0x20) + 0x200000000) >> 0x20);
            if (bVar51) {
              uVar19 = puVar20[-10];
              puVar20[-10] = *(undefined8 *)(lVar44 + -0xe + lVar10);
              *(undefined8 *)(lVar44 + -0xe + lVar10) = uVar19;
              uVar19 = puVar20[-9];
              puVar20[-9] = *(undefined8 *)(lVar44 + -6 + lVar10);
              *(undefined8 *)(lVar44 + -6 + lVar10) = uVar19;
            }
            uVar19 = *puVar20;
            *puVar20 = *(undefined8 *)(lVar44 + 2 + lVar10);
            *(undefined8 *)(lVar44 + 2 + lVar10) = uVar19;
            uVar19 = puVar20[1];
            puVar20[1] = *(undefined8 *)(lVar44 + 10 + lVar10);
            *(undefined8 *)(lVar44 + 10 + lVar10) = uVar19;
            uVar19 = puVar20[2];
            puVar20[2] = *(undefined8 *)(lVar44 + 0x12 + lVar10);
            *(undefined8 *)(lVar44 + 0x12 + lVar10) = uVar19;
            uVar19 = puVar20[3];
            puVar20[3] = *(undefined8 *)(lVar44 + 0x1a + lVar10);
            *(undefined8 *)(lVar44 + 0x1a + lVar10) = uVar19;
            lVar30 = (long)(int)param_2[0xa4c] + 1;
            if ((int)lVar30 < *(int *)(param_1 + 0x7bf0)) {
              lVar30 = lVar30 * 0x60;
              uVar19 = *(undefined8 *)(param_2[0xdfe] + lVar30);
              *(undefined8 *)(param_2[0xdfe] + lVar30) = *(undefined8 *)(lVar44 + 0x22 + lVar10);
              *(undefined8 *)(lVar44 + 0x22 + lVar10) = uVar19;
              lVar30 = (long)(int)param_2[0xa4c] * 0x60;
              uVar19 = *(undefined8 *)(param_2[0xdfe] + 0x68 + lVar30);
              *(undefined8 *)(param_2[0xdfe] + 0x68 + lVar30) =
                   *(undefined8 *)(lVar44 + 0x2a + lVar10);
              *(undefined8 *)(lVar44 + 0x2a + lVar10) = uVar19;
            }
            lVar10 = -((lStack_38 << 0x20) + 0x200000000 >> 0x20);
            if (bVar51) {
              uVar19 = puVar20[-8];
              puVar20[-8] = *(undefined8 *)(pcVar17 + lVar10 + -0xe);
              *(undefined8 *)(pcVar17 + lVar10 + -0xe) = uVar19;
              uVar19 = puVar20[-7];
              puVar20[-7] = *(undefined8 *)(pcVar17 + lVar10 + -6);
              *(undefined8 *)(pcVar17 + lVar10 + -6) = uVar19;
              uVar19 = puVar20[-6];
              puVar20[-6] = *(undefined8 *)(lVar18 + -0xe + lVar10);
              *(undefined8 *)(lVar18 + -0xe + lVar10) = uVar19;
              uVar19 = puVar20[-5];
              puVar20[-5] = *(undefined8 *)(lVar18 + -6 + lVar10);
              *(undefined8 *)(lVar18 + -6 + lVar10) = uVar19;
            }
            uVar19 = puVar20[4];
            puVar20[4] = *(undefined8 *)(pcVar17 + lVar10 + 2);
            *(undefined8 *)(pcVar17 + lVar10 + 2) = uVar19;
            uVar19 = puVar20[5];
            puVar20[5] = *(undefined8 *)(pcVar17 + lVar10 + 10);
            *(undefined8 *)(pcVar17 + lVar10 + 10) = uVar19;
            uVar19 = puVar20[6];
            puVar20[6] = *(undefined8 *)(lVar18 + 2 + lVar10);
            *(undefined8 *)(lVar18 + 2 + lVar10) = uVar19;
            uVar19 = puVar20[7];
            puVar20[7] = *(undefined8 *)(lVar18 + 10 + lVar10);
            *(undefined8 *)(lVar18 + 10 + lVar10) = uVar19;
          }
        }
        else if (*(int *)((long)param_2 + 0x8c) != 0) {
          iVar35 = (int)param_2[0xa4c];
          bVar51 = 0 < iVar35;
          if ((int)(uint)((int)param_2[0xa51] != 0) < *(int *)((long)param_2 + 0x5264))
          goto code_r0x001e5b4e;
        }
        pcStack_78 = (code *)(lStack_38 << 0x20);
        lVar10 = (long)pcStack_78 >> 0x20;
        (**(code **)(param_1 + 0x76b0 + (long)(int)param_2[0xa38] * 8))(pcVar17,lVar10);
        (**(code **)(param_1 + 0x76b0 + (long)(int)param_2[0xa38] * 8))(lVar18,lVar10);
        if ((uVar24 & 1) == 0) {
          lVar10 = param_2[0xf];
          (**(code **)(param_1 + 0x7708 + (long)*(int *)((long)param_2 + 0x51c4) * 8))
                    (lVar44,(long)iVar48);
          if ((char)param_2[0xe01] != '\0') {
            (**(code **)(param_1 + 0x108))
                      (param_2 + 0xe5c,param_2 + 0xfdc,
                       *(undefined4 *)
                        (*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + (long)(int)lVar10 * 0x40
                        ));
          }
        }
        else if ((uVar24 & 0x1000000) == 0) {
          pcVar47 = *(code **)(param_1 + 200);
          pcVar45 = *(code **)(param_1 + 0xd8);
          lVar30 = (long)iVar48;
          lVar10 = 0;
          plVar11 = param_2 + 0xe5c;
          do {
            lVar49 = *(int *)(pcStack_70 + lVar10 * 4) + lVar44;
            bVar15 = scan8[lVar10];
            bVar1 = *(byte *)((long)param_2 + (ulong)bVar15 + 0x51c8);
            if ((bVar1 & 0xfb) == 3) {
              if ((short)(*(int *)((long)param_2 + 0x5234) << ((uint)lVar10 & 0x1f)) < 0) {
                ppcVar28 = (code **)((lVar49 + 8) - lVar30);
              }
              else {
                ppcVar28 = &pcStack_48;
                pcStack_48 = (code *)((ulong)*(ushort *)
                                              (lVar49 + 6 +
                                              (long)-((int)(((uint)(uVar25 >> 0x1f) & 1) + iVar48)
                                                     >> 1) * 2) * 0x1000100010001);
              }
            }
            else {
              ppcVar28 = (code **)0x0;
            }
            (**(code **)(param_1 + 0x75d8 + (long)(char)bVar1 * 8))(lVar49,ppcVar28,lVar30);
            cVar3 = *(char *)((long)param_2 + (ulong)bVar15 + 0x7008);
            if (cVar3 != '\0') {
              if ((cVar3 != '\x01') || (pcVar39 = pcVar45, (int)*plVar11 == 0)) {
                pcVar39 = pcVar47;
              }
              (*pcVar39)(lVar49,plVar11,lVar30);
            }
            lVar10 = lVar10 + 1;
            plVar11 = plVar11 + 8;
          } while (lVar10 != 0x10);
        }
        else {
          lVar30 = (long)iVar48;
          pcVar47 = *(code **)(param_1 + 0xd0);
          lVar10 = *(int *)(param_1 + 0x77b8) + lVar44;
          pcVar45 = *(code **)(param_1 + 0xe0);
          cVar3 = *(char *)((long)param_2 + 0x7014);
          (**(code **)(param_1 + 0x7650 + (long)*(char *)((long)param_2 + 0x51d4) * 8))
                    (lVar10,*(uint *)((long)param_2 + 0x522c) & 0x8000,
                     *(uint *)((long)param_2 + 0x5234) & 0x4000,lVar30);
          if (cVar3 != '\0') {
            if ((cVar3 != '\x01') || (pcVar39 = pcVar45, (int)param_2[0xe5c] == 0)) {
              pcVar39 = pcVar47;
            }
            (*pcVar39)(lVar10,param_2 + 0xe5c,lVar30);
          }
          lVar10 = *(int *)(param_1 + 0x77c8) + lVar44;
          cVar3 = *(char *)((long)param_2 + 0x7016);
          (**(code **)(param_1 + 0x7650 + (long)*(char *)((long)param_2 + 0x51d6) * 8))
                    (lVar10,(*(uint *)((long)param_2 + 0x522c) & 0x800) << 4,
                     (*(uint *)((long)param_2 + 0x5234) & 0x400) << 4,lVar30);
          if (cVar3 != '\0') {
            if ((cVar3 == '\x01') && ((int)param_2[0xe7c] != 0)) {
              (*pcVar45)(lVar10,param_2 + 0xe7c,lVar30);
            }
            else {
              (*pcVar47)(lVar10,param_2 + 0xe7c,lVar30);
            }
          }
          lVar10 = *(int *)(param_1 + 0x77d8) + lVar44;
          cVar3 = *(char *)((long)param_2 + 0x7024);
          (**(code **)(param_1 + 0x7650 + (long)*(char *)((long)param_2 + 0x51e4) * 8))
                    (lVar10,(*(uint *)((long)param_2 + 0x522c) & 0x80) << 8,
                     (*(uint *)((long)param_2 + 0x5234) & 0x40) << 8,lVar30);
          if (cVar3 != '\0') {
            if ((cVar3 == '\x01') && ((int)param_2[0xe9c] != 0)) {
              (*pcVar45)(lVar10,param_2 + 0xe9c,lVar30);
            }
            else {
              (*pcVar47)(lVar10,param_2 + 0xe9c,lVar30);
            }
          }
          lVar10 = *(int *)(param_1 + 0x77e8) + lVar44;
          cVar3 = *(char *)((long)param_2 + 0x7026);
          (**(code **)(param_1 + 0x7650 + (long)*(char *)((long)param_2 + 0x51e6) * 8))
                    (lVar10,(*(uint *)((long)param_2 + 0x522c) & 8) << 0xc,
                     (*(uint *)((long)param_2 + 0x5234) & 4) << 0xc,lVar30);
          if (cVar3 != '\0') {
            if ((cVar3 == '\x01') && ((int)param_2[0xebc] != 0)) {
              (*pcVar45)(lVar10,param_2 + 0xebc,lVar30);
            }
            else {
              (*pcVar47)(lVar10,param_2 + 0xebc,lVar30);
            }
          }
        }
        uVar26 = *(uint *)((long)param_2 + 0x8c);
        plVar11 = (long *)(ulong)uVar26;
        uVar24 = uStack_90._4_4_;
        iVar35 = uStack_80._4_4_;
        if (uVar26 != 0) {
          if (uVar26 == 2) {
            uVar2 = *(ushort *)
                     (*(long *)(param_1 + 0x7950) +
                     (long)(~(*(int *)(param_1 + 0x7bf4) << (*(byte *)(param_2 + 0xa51) & 0x1f)) +
                           (int)param_2[0xa4d]) * 2);
            iVar48 = (int)param_2[0xa4c];
            plVar11 = (long *)(ulong)CONCAT11((char)(uVar2 >> 8),
                                              *(uint *)(param_2 + 0xd) == (uint)uVar2);
            if ((int)param_2[0xa42] == 0) goto code_r0x001e6d71;
          }
          else {
            iVar48 = (int)param_2[0xa4c];
            plVar11 = (long *)(ulong)CONCAT31((int3)(uVar26 >> 8),0 < iVar48);
            if (*(int *)((long)param_2 + 0x5264) <= (int)(uint)((int)param_2[0xa51] != 0))
            goto code_r0x001e6d71;
          }
          puVar20 = (undefined8 *)((long)iVar48 * 0x60 + param_2[0xdfe]);
          lVar10 = -(((long)pcStack_50 << 0x20) + 0x200000000 >> 0x20);
          if ((char)plVar11 != '\0') {
            uVar19 = puVar20[-10];
            puVar20[-10] = *(undefined8 *)(lVar44 + -0xe + lVar10);
            *(undefined8 *)(lVar44 + -0xe + lVar10) = uVar19;
            uVar19 = puVar20[-9];
            puVar20[-9] = *(undefined8 *)(lVar44 + -6 + lVar10);
            *(undefined8 *)(lVar44 + -6 + lVar10) = uVar19;
          }
          uVar19 = puVar20[1];
          puVar29 = (undefined8 *)(lVar44 + 2 + lVar10);
          *puVar29 = *puVar20;
          puVar29[1] = uVar19;
          uVar19 = puVar20[2];
          puVar20[2] = *(undefined8 *)(lVar44 + 0x12 + lVar10);
          *(undefined8 *)(lVar44 + 0x12 + lVar10) = uVar19;
          uVar19 = puVar20[3];
          puVar20[3] = *(undefined8 *)(lVar44 + 0x1a + lVar10);
          *(undefined8 *)(lVar44 + 0x1a + lVar10) = uVar19;
          lVar30 = (long)(int)param_2[0xa4c] + 1;
          if ((int)lVar30 < *(int *)(param_1 + 0x7bf0)) {
            lVar30 = lVar30 * 0x60;
            uVar19 = *(undefined8 *)(param_2[0xdfe] + lVar30);
            *(undefined8 *)(param_2[0xdfe] + lVar30) = *(undefined8 *)(lVar44 + 0x22 + lVar10);
            *(undefined8 *)(lVar44 + 0x22 + lVar10) = uVar19;
            lVar30 = (long)(int)param_2[0xa4c] * 0x60;
            uVar19 = *(undefined8 *)(param_2[0xdfe] + 0x68 + lVar30);
            *(undefined8 *)(param_2[0xdfe] + 0x68 + lVar30) =
                 *(undefined8 *)(lVar44 + 0x2a + lVar10);
            *(undefined8 *)(lVar44 + 0x2a + lVar10) = uVar19;
          }
          lVar10 = -((long)((long)pcStack_78 + 0x200000000U) >> 0x20);
          if ((char)plVar11 != '\0') {
            uVar19 = puVar20[-8];
            puVar20[-8] = *(undefined8 *)(pcVar17 + lVar10 + -0xe);
            *(undefined8 *)(pcVar17 + lVar10 + -0xe) = uVar19;
            uVar19 = puVar20[-7];
            puVar20[-7] = *(undefined8 *)(pcVar17 + lVar10 + -6);
            *(undefined8 *)(pcVar17 + lVar10 + -6) = uVar19;
            uVar19 = puVar20[-6];
            puVar20[-6] = *(undefined8 *)(lVar18 + -0xe + lVar10);
            *(undefined8 *)(lVar18 + -0xe + lVar10) = uVar19;
            uVar19 = puVar20[-5];
            puVar20[-5] = *(undefined8 *)(lVar18 + -6 + lVar10);
            *(undefined8 *)(lVar18 + -6 + lVar10) = uVar19;
          }
          uVar19 = puVar20[4];
          puVar20[4] = *(undefined8 *)(pcVar17 + lVar10 + 2);
          *(undefined8 *)(pcVar17 + lVar10 + 2) = uVar19;
          uVar19 = puVar20[5];
          puVar20[5] = *(undefined8 *)(pcVar17 + lVar10 + 10);
          *(undefined8 *)(pcVar17 + lVar10 + 10) = uVar19;
          uVar19 = puVar20[6];
          puVar20[6] = *(undefined8 *)(lVar18 + 2 + lVar10);
          *(undefined8 *)(lVar18 + 2 + lVar10) = uVar19;
          plVar11 = (long *)puVar20[7];
          puVar20[7] = *(undefined8 *)(lVar18 + 10 + lVar10);
          *(long **)(lVar18 + 10 + lVar10) = plVar11;
        }
code_r0x001e6d71:
        if ((uVar24 & 1) == 0) {
          if ((uVar24 & 2) == 0) {
            if ((*(byte *)((long)param_2 + 0x52a4) & 0xf) != 0) {
              if ((uVar24 & 0x1000000) == 0) {
                plVar11 = (long *)(**(code **)(param_1 + 0xe8))(lVar44,pcStack_70);
              }
              else {
                plVar11 = (long *)(**(code **)(param_1 + 0xf0))
                                            (lVar44,pcStack_70,param_2 + 0xe5c,(long)(int)pcStack_50
                                             ,param_2 + 0xe01);
              }
            }
          }
          else {
            plVar11 = (long *)(**(code **)(param_1 + 0x100))
                                        (lVar44,pcStack_70,param_2 + 0xe5c,(long)(int)pcStack_50,
                                         param_2 + 0xe01);
          }
        }
        if ((*(byte *)((long)param_2 + 0x52a4) & 0x30) != 0) {
          iVar48 = *(int *)((long)param_2 + 0x7c);
          if (iVar35 == 2) {
            iVar48 = iVar48 + 3;
            iVar35 = (int)param_2[0x10] + 3;
            cVar3 = (char)param_2[0xe06];
          }
          else {
            iVar35 = (int)param_2[0x10];
            cVar3 = (char)param_2[0xe06];
          }
          pcStack_48 = pcVar17;
          lStack_40 = lVar18;
          if (cVar3 != '\0') {
            (**(code **)(param_1 + 0x110))
                      (param_2 + 0xedc,
                       *(undefined4 *)
                        (*(long *)((ulong)((uint)((uVar24 & 7) == 0) * 0x18) + 0x2a6f8 +
                                  *(long *)(param_1 + 0x8518)) + (long)iVar48 * 0x40));
          }
          if ((char)param_2[0xe0b] != '\0') {
            (**(code **)(param_1 + 0x110))
                      (param_2 + 0xf5c,
                       *(undefined4 *)
                        (*(long *)((ulong)((uint)((uVar24 & 7) == 0) * 0x18) + 0x2a700 +
                                  *(long *)(param_1 + 0x8518)) + (long)iVar35 * 0x40));
          }
          plVar11 = (long *)(**(code **)(param_1 + 0xf8))
                                      (&pcStack_48,pcStack_70,param_2 + 0xe5c,(long)(int)lStack_38,
                                       param_2 + 0xe01);
        }
        return plVar11;
      }
      iVar35 = (int)param_2[0xa4c];
      lVar30 = param_2[0xa4d];
      plVar11 = *(long **)(param_1 + 0x6f58);
      apcStack_68[0] = (code *)(param_1 + 0x77b8);
      uVar24 = *(uint *)(*(long *)(param_1 + 0x6fc0) + (long)(int)lVar30 * 4);
      lVar18 = (0x10UL >> ((ulong)*(byte *)(param_1 + 0x7598) & 0x3f)) *
               (long)*(int *)((long)param_2 + 0x5264) * param_2[0xa49];
      uStack_80 = (code *)CONCAT44(uStack_80._4_4_,
                                   *(undefined4 *)(*(long *)(param_1 + 0x8520) + 0xc));
      lVar10 = param_2[0xa48];
      lVar49 = (long)iVar35 * 8;
      lVar44 = (lVar10 * *(int *)((long)param_2 + 0x5264) + (long)iVar35) * 0x10 + *plVar11;
      pcVar17 = (code *)(plVar11[1] + lVar49 + lVar18);
      lVar18 = lVar49 + plVar11[2] + lVar18;
      (**(code **)(param_1 + 0x18))((ulong)(iVar35 * 4 & 0xc) * lVar10 + 0x40 + lVar44,lVar10,4);
      (**(code **)(param_1 + 0x18))
                (pcVar17 + (ulong)(*(uint *)(param_2 + 0xa4c) & 7) * param_2[0xa49] + 0x40,
                 lVar18 - (long)pcVar17,2);
      *(char *)(*(long *)(param_1 + 0x7968) + (long)(int)lVar30) = (char)param_2[0xb17];
      pcStack_88 = (code *)param_2[0xa48];
      lStack_38 = param_2[0xa49];
      param_2[0xa4a] = (long)pcStack_88;
      param_2[0xa4b] = lStack_38;
      uStack_80._4_4_ = uVar24;
      if ((uVar24 & 7) == 0) {
        lVar50 = param_1 + 0x170;
        lVar49 = param_1 + 0x2f0;
        lVar30 = param_1 + 0x20;
        lVar10 = param_1 + 0x40;
        uVar24 = *(uint *)(*(long *)(param_1 + 0x6fc0) + (long)(int)param_2[0xa4d] * 4);
        pcStack_70 = (code *)CONCAT44(pcStack_70._4_4_,uVar24);
        if ((uint)uStack_80 == 2) {
          if (((uVar24 & 0x3000) != 0) &&
             (lVar46 = (long)*(char *)((long)param_2 + 0x71cc), -1 < lVar46)) {
            auVar53 = vpsraw_avx(ZEXT416(*(uint *)(param_2 + 0xe16)),2);
            auVar55._8_8_ = 0;
            auVar55._0_8_ = param_2[0xa4c];
            auVar54 = vpslld_avx(auVar55,4);
            auVar53 = vpmovsxwd_avx(auVar53);
            iVar35 = auVar54._0_4_ + auVar53._0_4_;
            iVar48 = auVar54._4_4_ + auVar53._4_4_;
            (**(code **)(param_1 + 0x18))
                      ((long)(iVar35 + _UNK_005b0550 + (iVar48 + _UNK_005b0554) * (int)pcStack_88) +
                       param_2[lVar46 * 7 + 0xb18],pcStack_88,4);
            uVar24 = (uint)pcStack_70;
            (**(code **)(param_1 + 0x18))
                      ((long)(int)((iVar35 + 8 >> 1) + 0x40 +
                                  ((*(uint *)(param_2 + 0xa4c) & 7) + (iVar48 >> 1)) *
                                  (int)param_2[0xa49]) + param_2[lVar46 * 7 + 0xb19],
                       param_2[lVar46 * 7 + 0xb1a] - param_2[lVar46 * 7 + 0xb19],2);
          }
          if ((uVar24 & 8) == 0) {
            if ((uVar24 & 0x10) == 0) {
              if ((uVar24 & 0x20) == 0) {
                lVar10 = 0x72d8;
                lVar30 = -0x10;
                do {
                  uVar2 = *(ushort *)((long)param_2 + lVar10);
                  uVar36 = (uint)uVar2;
                  uVar25 = lVar30 + 0x10;
                  uVar24 = (int)lVar10 - 0x72d8;
                  uVar26 = (uint)uVar25 & 4;
                  pcVar47 = (code *)(ulong)uVar26;
                  pcVar45 = (code *)(ulong)(uVar24 & 4);
                  if ((uVar2 & 8) == 0) {
                    iVar35 = (int)lVar30;
                    uStack_98 = pcVar45;
                    if ((uVar2 & 0x10) == 0) {
                      if ((uVar2 & 0x20) == 0) {
                        uVar24 = uVar36 & 0x4000;
                        uStack_90 = (code *)(ulong)(uVar36 & 0x1000);
                        pcVar39 = (code *)(param_1 + 0x50);
                        auStack_a0 = (undefined1  [8])(param_1 + 0x30);
                        lVar49 = param_1 + 0x3f0;
                        lVar50 = param_1 + 0x270;
                        pcStack_78 = pcVar47;
                        mc_part_422_simple_8
                                  (param_1,param_2,uVar25,1,4,0,lVar44,pcVar17,lVar18,pcVar47,
                                   pcVar45,lVar50,*(undefined8 *)(param_1 + 0x140),lVar49,
                                   *(undefined8 *)(param_1 + 0x160),auStack_a0,pcVar39,uStack_90,
                                   uVar24);
                        pcVar47 = uStack_98;
                        apcStack_68[1] = (code *)(ulong)(uVar26 | 2);
                        mc_part_422_simple_8
                                  (param_1,param_2,iVar35 + 0x11,1,4,0,lVar44,pcVar17,lVar18,
                                   apcStack_68[1],uStack_98,lVar50,*(undefined8 *)(param_1 + 0x140),
                                   lVar49,*(undefined8 *)(param_1 + 0x160),auStack_a0,pcVar39,
                                   uStack_90,uVar24);
                        uStack_98 = (code *)(ulong)((uint)pcVar47 | 2);
                        mc_part_422_simple_8
                                  (param_1,param_2,iVar35 + 0x12,1,4,0,lVar44,pcVar17,lVar18,
                                   pcStack_78,uStack_98,lVar50,*(undefined8 *)(param_1 + 0x140),
                                   lVar49,*(undefined8 *)(param_1 + 0x160),auStack_a0,pcVar39,
                                   uStack_90,uVar24);
                        uVar25 = (ulong)(iVar35 + 0x13);
                        uVar33 = 1;
                        uVar61 = 4;
                        iVar35 = 0;
                        uVar19 = *(undefined8 *)(param_1 + 0x160);
                        uVar32 = *(undefined8 *)(param_1 + 0x140);
                        pcVar47 = apcStack_68[1];
                        pcVar45 = uStack_98;
                        auVar14 = auStack_a0;
                        pcVar5 = uStack_90;
                      }
                      else {
                        uStack_90 = (code *)(ulong)(uVar36 & 0x1000);
                        auStack_a0 = (undefined1  [8])(param_1 + 0x30);
                        lVar49 = param_1 + 0x3f0;
                        lVar50 = param_1 + 0x270;
                        mc_part_422_simple_8
                                  (param_1,param_2,uVar25,0,8,(int)param_2[0xa4a] << 2,lVar44,
                                   pcVar17,lVar18,pcVar47,pcVar45,lVar50,
                                   *(undefined8 *)(param_1 + 0x140),lVar49,
                                   *(undefined8 *)(param_1 + 0x160),auStack_a0,
                                   (code *)(param_1 + 0x50U),uStack_90,uVar36 & 0x4000);
                        uVar25 = (ulong)(iVar35 + 0x11);
                        pcVar47 = (code *)(ulong)(uVar26 | 2);
                        iVar35 = (int)param_2[0xa4a] << 2;
                        uVar33 = 0;
                        uVar61 = 8;
                        uVar19 = *(undefined8 *)(param_1 + 0x160);
                        uVar32 = *(undefined8 *)(param_1 + 0x140);
                        pcVar45 = uStack_98;
                        auVar14 = auStack_a0;
                        pcVar39 = (code *)(param_1 + 0x50U);
                        pcVar5 = uStack_90;
                      }
                    }
                    else {
                      pcVar5 = (code *)(ulong)(uVar36 & 0x1000);
                      _uStack_58 = (code *)(param_1 + 0x48);
                      pcStack_50 = (code *)(param_1 + 0x28);
                      lVar49 = param_1 + 0x3f0;
                      lVar50 = param_1 + 0x270;
                      pcStack_78 = pcVar47;
                      mc_part_422_simple_8
                                (param_1,param_2,uVar25,0,4,4,lVar44,pcVar17,lVar18,pcVar47,pcVar45,
                                 lVar50,*(undefined8 *)(param_1 + 0x138),lVar49,
                                 *(undefined8 *)(param_1 + 0x158),pcStack_50,_uStack_58,pcVar5,
                                 uVar36 & 0x4000);
                      uVar25 = (ulong)(iVar35 + 0x12);
                      pcVar45 = (code *)(ulong)(uVar24 | 2);
                      uVar33 = 0;
                      uVar61 = 4;
                      iVar35 = 4;
                      uVar19 = *(undefined8 *)(param_1 + 0x158);
                      uVar32 = *(undefined8 *)(param_1 + 0x138);
                      pcVar47 = pcStack_78;
                      auVar14 = (undefined1  [8])pcStack_50;
                      pcVar39 = _uStack_58;
                    }
                  }
                  else {
                    pcVar5 = (code *)(ulong)(uVar36 & 0x1000);
                    uVar33 = 1;
                    uVar61 = 8;
                    iVar35 = 0;
                    pcVar39 = (code *)(param_1 + 0x48);
                    auVar14 = (undefined1  [8])(param_1 + 0x28);
                    uVar19 = *(undefined8 *)(param_1 + 0x158);
                    lVar49 = param_1 + 0x370;
                    uVar32 = *(undefined8 *)(param_1 + 0x138);
                    lVar50 = param_1 + 0x1f0;
                  }
                  plVar11 = (long *)mc_part_422_simple_8
                                              (param_1,param_2,uVar25,uVar33,uVar61,iVar35,lVar44,
                                               pcVar17,lVar18,pcVar47,pcVar45,lVar50,uVar32,lVar49,
                                               uVar19,auVar14,pcVar39,pcVar5,uVar36 & 0x4000);
                  lVar10 = lVar10 + 2;
                  lVar30 = lVar30 + 4;
                } while (lVar30 != 0);
                goto code_r0x001e878c;
              }
              lVar10 = param_1 + 0x48;
              mc_part_422_simple_8
                        (param_1,param_2,0,0,0x10,(int)param_2[0xa4a] << 3,lVar44,pcVar17,lVar18,0,0
                         ,param_1 + 0x1f0,*(undefined8 *)(param_1 + 0x138),param_1 + 0x370,
                         *(undefined8 *)(param_1 + 0x158),param_1 + 0x28,lVar10,uVar24 & 0x1000,
                         uVar24 & 0x4000);
              uVar36 = uVar24 & 0x8000;
              uVar26 = uVar24 & 0x2000;
              iVar35 = (int)param_2[0xa4a] << 3;
              uVar61 = 4;
              uVar33 = 0;
              uVar62 = 0x10;
              lVar30 = param_1 + 0x28;
              uVar19 = *(undefined8 *)(param_1 + 0x158);
              lVar49 = param_1 + 0x370;
              uVar32 = *(undefined8 *)(param_1 + 0x138);
              lVar50 = param_1 + 0x1f0;
              uVar60 = 0;
              uVar59 = 4;
            }
            else {
              mc_part_422_simple_8
                        (param_1,param_2,0,0,8,8,lVar44,pcVar17,lVar18,0,0,param_1 + 0x1f0,
                         *(undefined8 *)(param_1 + 0x130),param_1 + 0x370,
                         *(undefined8 *)(param_1 + 0x150),lVar30,lVar10,uVar24 & 0x1000,
                         uVar24 & 0x4000);
              uVar26 = uVar24 & 0x2000;
              uVar36 = uVar24 & 0x8000;
              uVar61 = 8;
              uVar33 = 0;
              uVar62 = 8;
              iVar35 = 8;
              uVar19 = *(undefined8 *)(param_1 + 0x150);
              lVar49 = param_1 + 0x370;
              uVar32 = *(undefined8 *)(param_1 + 0x130);
              lVar50 = param_1 + 0x1f0;
              uVar60 = 4;
              uVar59 = 0;
            }
          }
          else {
            uVar26 = uVar24 & 0x1000;
            uVar36 = uVar24 & 0x4000;
            uVar61 = 0;
            uVar33 = 1;
            uVar62 = 0x10;
            iVar35 = 0;
            uVar19 = *(undefined8 *)(param_1 + 0x150);
            uVar32 = *(undefined8 *)(param_1 + 0x130);
            uVar60 = 0;
            uVar59 = 0;
          }
          plVar11 = (long *)mc_part_422_simple_8
                                      (param_1,param_2,uVar61,uVar33,uVar62,iVar35,lVar44,pcVar17,
                                       lVar18,uVar59,uVar60,lVar50,uVar32,lVar49,uVar19,lVar30,
                                       lVar10,uVar26,uVar36);
        }
        else {
          if (((uVar24 & 0x3000) != 0) &&
             (lVar46 = (long)*(char *)((long)param_2 + 0x71cc), -1 < lVar46)) {
            auVar53 = vpsraw_avx(ZEXT416(*(uint *)(param_2 + 0xe16)),2);
            auVar54._8_8_ = 0;
            auVar54._0_8_ = param_2[0xa4c];
            auVar54 = vpslld_avx(auVar54,4);
            auVar53 = vpmovsxwd_avx(auVar53);
            iVar35 = auVar54._0_4_ + auVar53._0_4_;
            iVar48 = auVar54._4_4_ + auVar53._4_4_;
            (**(code **)(param_1 + 0x18))
                      ((long)(iVar35 + _UNK_005b0550 + (iVar48 + _UNK_005b0554) * (int)pcStack_88) +
                       param_2[lVar46 * 7 + 0xb18],pcStack_88,4);
            uVar24 = (uint)pcStack_70;
            (**(code **)(param_1 + 0x18))
                      ((long)(int)((iVar35 + 8 >> 1) + 0x40 +
                                  ((*(uint *)(param_2 + 0xa4c) & 7) + (iVar48 >> 1)) *
                                  (int)param_2[0xa49]) + param_2[lVar46 * 7 + 0xb19],
                       param_2[lVar46 * 7 + 0xb1a] - param_2[lVar46 * 7 + 0xb19],2);
          }
          if ((uVar24 & 8) == 0) {
            if ((uVar24 & 0x10) == 0) {
              if ((uVar24 & 0x20) == 0) {
                lVar10 = 0x72d8;
                lVar30 = -0x10;
                do {
                  uVar2 = *(ushort *)((long)param_2 + lVar10);
                  uVar36 = (uint)uVar2;
                  uVar25 = lVar30 + 0x10;
                  uVar24 = (int)lVar10 - 0x72d8;
                  uVar26 = (uint)uVar25 & 4;
                  pcVar47 = (code *)(ulong)uVar26;
                  pcVar45 = (code *)(ulong)(uVar24 & 4);
                  if ((uVar2 & 8) == 0) {
                    iVar35 = (int)lVar30;
                    uStack_98 = pcVar45;
                    if ((uVar2 & 0x10) == 0) {
                      if ((uVar2 & 0x20) == 0) {
                        uVar24 = uVar36 & 0x4000;
                        uStack_90 = (code *)(ulong)(uVar36 & 0x1000);
                        pcVar39 = (code *)(param_1 + 0x50);
                        auStack_a0 = (undefined1  [8])(param_1 + 0x30);
                        lVar49 = param_1 + 0x3f0;
                        lVar50 = param_1 + 0x270;
                        pcStack_78 = pcVar47;
                        mc_part_420_simple_8
                                  (param_1,param_2,uVar25,1,4,0,lVar44,pcVar17,lVar18,pcVar47,
                                   pcVar45,lVar50,*(undefined8 *)(param_1 + 0x140),lVar49,
                                   *(undefined8 *)(param_1 + 0x160),auStack_a0,pcVar39,uStack_90,
                                   uVar24);
                        pcVar47 = uStack_98;
                        apcStack_68[1] = (code *)(ulong)(uVar26 | 2);
                        mc_part_420_simple_8
                                  (param_1,param_2,iVar35 + 0x11,1,4,0,lVar44,pcVar17,lVar18,
                                   apcStack_68[1],uStack_98,lVar50,*(undefined8 *)(param_1 + 0x140),
                                   lVar49,*(undefined8 *)(param_1 + 0x160),auStack_a0,pcVar39,
                                   uStack_90,uVar24);
                        uStack_98 = (code *)(ulong)((uint)pcVar47 | 2);
                        mc_part_420_simple_8
                                  (param_1,param_2,iVar35 + 0x12,1,4,0,lVar44,pcVar17,lVar18,
                                   pcStack_78,uStack_98,lVar50,*(undefined8 *)(param_1 + 0x140),
                                   lVar49,*(undefined8 *)(param_1 + 0x160),auStack_a0,pcVar39,
                                   uStack_90,uVar24);
                        uVar25 = (ulong)(iVar35 + 0x13);
                        uVar33 = 1;
                        uVar61 = 4;
                        iVar35 = 0;
                        uVar19 = *(undefined8 *)(param_1 + 0x160);
                        uVar32 = *(undefined8 *)(param_1 + 0x140);
                        pcVar47 = apcStack_68[1];
                        pcVar45 = uStack_98;
                        auVar14 = auStack_a0;
                        pcVar5 = uStack_90;
                      }
                      else {
                        uStack_90 = (code *)(ulong)(uVar36 & 0x1000);
                        auStack_a0 = (undefined1  [8])(param_1 + 0x30);
                        lVar49 = param_1 + 0x3f0;
                        lVar50 = param_1 + 0x270;
                        mc_part_420_simple_8
                                  (param_1,param_2,uVar25,0,8,(int)param_2[0xa4a] << 2,lVar44,
                                   pcVar17,lVar18,pcVar47,pcVar45,lVar50,
                                   *(undefined8 *)(param_1 + 0x140),lVar49,
                                   *(undefined8 *)(param_1 + 0x160),auStack_a0,
                                   (code *)(param_1 + 0x50U),uStack_90,uVar36 & 0x4000);
                        uVar25 = (ulong)(iVar35 + 0x11);
                        pcVar47 = (code *)(ulong)(uVar26 | 2);
                        iVar35 = (int)param_2[0xa4a] << 2;
                        uVar33 = 0;
                        uVar61 = 8;
                        uVar19 = *(undefined8 *)(param_1 + 0x160);
                        uVar32 = *(undefined8 *)(param_1 + 0x140);
                        pcVar45 = uStack_98;
                        auVar14 = auStack_a0;
                        pcVar39 = (code *)(param_1 + 0x50U);
                        pcVar5 = uStack_90;
                      }
                    }
                    else {
                      pcVar5 = (code *)(ulong)(uVar36 & 0x1000);
                      _uStack_58 = (code *)(param_1 + 0x48);
                      pcStack_50 = (code *)(param_1 + 0x28);
                      lVar49 = param_1 + 0x3f0;
                      lVar50 = param_1 + 0x270;
                      pcStack_78 = pcVar47;
                      mc_part_420_simple_8
                                (param_1,param_2,uVar25,0,4,4,lVar44,pcVar17,lVar18,pcVar47,pcVar45,
                                 lVar50,*(undefined8 *)(param_1 + 0x138),lVar49,
                                 *(undefined8 *)(param_1 + 0x158),pcStack_50,_uStack_58,pcVar5,
                                 uVar36 & 0x4000);
                      uVar25 = (ulong)(iVar35 + 0x12);
                      pcVar45 = (code *)(ulong)(uVar24 | 2);
                      uVar33 = 0;
                      uVar61 = 4;
                      iVar35 = 4;
                      uVar19 = *(undefined8 *)(param_1 + 0x158);
                      uVar32 = *(undefined8 *)(param_1 + 0x138);
                      pcVar47 = pcStack_78;
                      auVar14 = (undefined1  [8])pcStack_50;
                      pcVar39 = _uStack_58;
                    }
                  }
                  else {
                    pcVar5 = (code *)(ulong)(uVar36 & 0x1000);
                    uVar33 = 1;
                    uVar61 = 8;
                    iVar35 = 0;
                    pcVar39 = (code *)(param_1 + 0x48);
                    auVar14 = (undefined1  [8])(param_1 + 0x28);
                    uVar19 = *(undefined8 *)(param_1 + 0x158);
                    lVar49 = param_1 + 0x370;
                    uVar32 = *(undefined8 *)(param_1 + 0x138);
                    lVar50 = param_1 + 0x1f0;
                  }
                  plVar11 = (long *)mc_part_420_simple_8
                                              (param_1,param_2,uVar25,uVar33,uVar61,iVar35,lVar44,
                                               pcVar17,lVar18,pcVar47,pcVar45,lVar50,uVar32,lVar49,
                                               uVar19,auVar14,pcVar39,pcVar5,uVar36 & 0x4000);
                  lVar10 = lVar10 + 2;
                  lVar30 = lVar30 + 4;
                } while (lVar30 != 0);
              }
              else {
                mc_part_420_simple_8
                          (param_1,param_2,0,0,0x10,(int)param_2[0xa4a] << 3,lVar44,pcVar17,lVar18,0
                           ,0,param_1 + 0x1f0,*(undefined8 *)(param_1 + 0x138),param_1 + 0x370,
                           *(undefined8 *)(param_1 + 0x158),param_1 + 0x28,param_1 + 0x48,
                           uVar24 & 0x1000,uVar24 & 0x4000);
                plVar11 = (long *)mc_part_420_simple_8
                                            (param_1,param_2,4,0,0x10,(int)param_2[0xa4a] << 3,
                                             lVar44,pcVar17,lVar18,4,0,param_1 + 0x1f0,
                                             *(undefined8 *)(param_1 + 0x138),param_1 + 0x370,
                                             *(undefined8 *)(param_1 + 0x158),param_1 + 0x28,
                                             param_1 + 0x48,uVar24 & 0x2000,uVar24 & 0x8000);
              }
            }
            else {
              mc_part_420_simple_8
                        (param_1,param_2,0,0,8,8,lVar44,pcVar17,lVar18,0,0,param_1 + 0x1f0,
                         *(undefined8 *)(param_1 + 0x130),param_1 + 0x370,
                         *(undefined8 *)(param_1 + 0x150),lVar30,lVar10,uVar24 & 0x1000,
                         uVar24 & 0x4000);
              plVar11 = (long *)mc_part_420_simple_8
                                          (param_1,param_2,8,0,8,8,lVar44,pcVar17,lVar18,0,4,
                                           param_1 + 0x1f0,*(undefined8 *)(param_1 + 0x130),
                                           param_1 + 0x370,*(undefined8 *)(param_1 + 0x150),lVar30,
                                           lVar10,uVar24 & 0x2000,uVar24 & 0x8000);
            }
          }
          else {
            plVar11 = (long *)mc_part_420_simple_8
                                        (param_1,param_2,0,1,0x10,0,lVar44,pcVar17,lVar18,0,0,lVar50
                                         ,*(undefined8 *)(param_1 + 0x130),lVar49,
                                         *(undefined8 *)(param_1 + 0x150),lVar30,lVar10,
                                         uVar24 & 0x1000,uVar24 & 0x4000);
          }
        }
code_r0x001e878c:
        uVar24 = uStack_80._4_4_;
        iVar35 = (uint)uStack_80;
        if ((((ulong)pcStack_70 & 0xc000) != 0) &&
           (plVar11 = (long *)(long)*(char *)((long)param_2 + 0x71f4), -1 < (long)plVar11)) {
          auVar53 = vpsraw_avx(*(undefined1 (*) [16])(param_2 + 0xe2a),2);
          auVar56._8_8_ = 0;
          auVar56._0_8_ = param_2[0xa4c];
          auVar54 = vpslld_avx(auVar56,4);
          auVar53 = vpmovsxwd_avx(auVar53);
          iVar48 = auVar54._0_4_ + auVar53._0_4_;
          iVar27 = auVar54._4_4_ + auVar53._4_4_;
          (**(code **)(param_1 + 0x18))
                    ((long)(iVar48 + _UNK_005b0550 + (iVar27 + _UNK_005b0554) * (int)param_2[0xa4a])
                     + param_2[(long)plVar11 * 7 + 0xc68],param_2[0xa48],4);
          plVar11 = (long *)(**(code **)(param_1 + 0x18))
                                      ((long)(int)((iVar48 + 8 >> 1) + 0x40 +
                                                  ((*(uint *)(param_2 + 0xa4c) & 7) + (iVar27 >> 1))
                                                  * (int)param_2[0xa49]) +
                                       param_2[(long)plVar11 * 7 + 0xc69],
                                       param_2[(long)plVar11 * 7 + 0xc6a] -
                                       param_2[(long)plVar11 * 7 + 0xc69],2);
        }
        goto code_r0x001e8899;
      }
      if (*(int *)((long)param_2 + 0x8c) == 2) {
        iVar35 = (int)param_2[0xa4c];
        bVar51 = *(uint *)(param_2 + 0xd) ==
                 (uint)*(ushort *)
                        (*(long *)(param_1 + 0x7950) +
                        (long)(~(*(int *)(param_1 + 0x7bf4) << (*(byte *)(param_2 + 0xa51) & 0x1f))
                              + (int)param_2[0xa4d]) * 2);
        if ((int)param_2[0xa42] != 0) {
code_r0x001e77cd:
          puVar20 = (undefined8 *)((long)iVar35 * 0x60 + param_2[0xdfe]);
          lVar10 = -(((long)pcStack_88 << 0x20) + 0x100000000 >> 0x20);
          if (bVar51) {
            uVar19 = puVar20[-0xb];
            puVar20[-0xb] = *(undefined8 *)(lVar44 + -7 + lVar10);
            *(undefined8 *)(lVar44 + -7 + lVar10) = uVar19;
          }
          uVar19 = *puVar20;
          *puVar20 = *(undefined8 *)(lVar44 + 1 + lVar10);
          *(undefined8 *)(lVar44 + 1 + lVar10) = uVar19;
          uVar19 = puVar20[1];
          puVar20[1] = *(undefined8 *)(lVar44 + 9 + lVar10);
          *(undefined8 *)(lVar44 + 9 + lVar10) = uVar19;
          lVar30 = (long)(int)param_2[0xa4c] + 1;
          if ((int)lVar30 < *(int *)(param_1 + 0x7bf0)) {
            lVar30 = lVar30 * 0x60;
            uVar19 = *(undefined8 *)(param_2[0xdfe] + lVar30);
            *(undefined8 *)(param_2[0xdfe] + lVar30) = *(undefined8 *)(lVar44 + 0x11 + lVar10);
            *(undefined8 *)(lVar44 + 0x11 + lVar10) = uVar19;
          }
          lVar10 = -((lStack_38 << 0x20) + 0x100000000 >> 0x20);
          if (bVar51) {
            uVar19 = puVar20[-10];
            puVar20[-10] = *(undefined8 *)(pcVar17 + lVar10 + -7);
            *(undefined8 *)(pcVar17 + lVar10 + -7) = uVar19;
            uVar19 = puVar20[-9];
            puVar20[-9] = *(undefined8 *)(lVar18 + -7 + lVar10);
            *(undefined8 *)(lVar18 + -7 + lVar10) = uVar19;
          }
          uVar19 = puVar20[2];
          puVar20[2] = *(undefined8 *)(pcVar17 + lVar10 + 1);
          *(undefined8 *)(pcVar17 + lVar10 + 1) = uVar19;
          uVar19 = puVar20[3];
          puVar20[3] = *(undefined8 *)(lVar18 + 1 + lVar10);
          *(undefined8 *)(lVar18 + 1 + lVar10) = uVar19;
        }
      }
      else if (*(int *)((long)param_2 + 0x8c) != 0) {
        iVar35 = (int)param_2[0xa4c];
        bVar51 = 0 < iVar35;
        if ((int)(uint)((int)param_2[0xa51] != 0) < *(int *)((long)param_2 + 0x5264))
        goto code_r0x001e77cd;
      }
      pcStack_70 = (code *)(lStack_38 << 0x20);
      lVar10 = (long)pcStack_70 >> 0x20;
      (**(code **)(param_1 + 0x76b0 + (long)(int)param_2[0xa38] * 8))(pcVar17,lVar10);
      (**(code **)(param_1 + 0x76b0 + (long)(int)param_2[0xa38] * 8))(lVar18,lVar10);
      if ((uStack_80._4_4_ & 1) == 0) {
        lVar10 = param_2[0xf];
        (**(code **)(param_1 + 0x7708 + (long)*(int *)((long)param_2 + 0x51c4) * 8))
                  (lVar44,(long)(int)pcStack_88);
        if ((char)param_2[0xe01] != '\0') {
          (**(code **)(param_1 + 0x108))
                    (param_2 + 0xe5c,param_2 + 0xfdc,
                     *(undefined4 *)
                      (*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + (long)(int)lVar10 * 0x40))
          ;
        }
      }
      else if ((uStack_80._4_4_ & 0x1000000) == 0) {
        lVar30 = (long)(int)pcStack_88;
        pcVar47 = *(code **)(param_1 + 200);
        auStack_a0 = *(undefined1 (*) [8])(param_1 + 0xd8);
        lVar10 = 0;
        iVar35 = 3 - (int)pcStack_88;
        plVar11 = param_2 + 0xe5c;
        uStack_98 = (code *)-lVar30;
        do {
          bVar15 = scan8[lVar10];
          bVar1 = *(byte *)((long)param_2 + (ulong)bVar15 + 0x51c8);
          lVar49 = *(int *)(apcStack_68[0] + lVar10 * 4) + lVar44;
          if ((bVar1 & 0xfb) == 3) {
            if ((short)(*(int *)((long)param_2 + 0x5234) << ((uint)lVar10 & 0x1f)) < 0) {
              ppcVar28 = (code **)(uStack_98 + lVar49 + 4);
            }
            else {
              ppcVar28 = &pcStack_48;
              pcStack_48 = (code *)CONCAT44(pcStack_48._4_4_,
                                            (uint)*(byte *)(lVar49 + iVar35) * 0x1010101);
            }
          }
          else {
            ppcVar28 = (code **)0x0;
          }
          (**(code **)(param_1 + 0x75d8 + (long)(char)bVar1 * 8))(lVar49,ppcVar28,lVar30);
          cVar3 = *(char *)((long)param_2 + (ulong)bVar15 + 0x7008);
          if (cVar3 != '\0') {
            if ((cVar3 == '\x01') && ((short)*plVar11 != 0)) {
              (*(code *)auStack_a0)(lVar49,plVar11,lVar30);
            }
            else {
              (*pcVar47)(lVar49,plVar11,lVar30);
            }
          }
          lVar10 = lVar10 + 1;
          plVar11 = plVar11 + 4;
        } while (lVar10 != 0x10);
      }
      else {
        pcVar47 = *(code **)(param_1 + 0xe0);
        lVar10 = *(int *)(param_1 + 0x77b8) + lVar44;
        lVar30 = (long)(int)pcStack_88;
        pcVar45 = *(code **)(param_1 + 0xd0);
        cVar3 = *(char *)((long)param_2 + 0x7014);
        (**(code **)(param_1 + 0x7650 + (long)*(char *)((long)param_2 + 0x51d4) * 8))
                  (lVar10,*(uint *)((long)param_2 + 0x522c) & 0x8000,
                   *(uint *)((long)param_2 + 0x5234) & 0x4000,lVar30);
        if (cVar3 != '\0') {
          if ((cVar3 != '\x01') || (pcVar39 = pcVar47, (short)param_2[0xe5c] == 0)) {
            pcVar39 = pcVar45;
          }
          (*pcVar39)(lVar10,param_2 + 0xe5c,lVar30);
        }
        lVar10 = *(int *)(param_1 + 0x77c8) + lVar44;
        cVar3 = *(char *)((long)param_2 + 0x7016);
        (**(code **)(param_1 + 0x7650 + (long)*(char *)((long)param_2 + 0x51d6) * 8))
                  (lVar10,(*(uint *)((long)param_2 + 0x522c) & 0x800) << 4,
                   (*(uint *)((long)param_2 + 0x5234) & 0x400) << 4,lVar30);
        if (cVar3 != '\0') {
          if ((cVar3 == '\x01') && ((short)param_2[0xe6c] != 0)) {
            (*pcVar47)(lVar10,param_2 + 0xe6c,lVar30);
          }
          else {
            (*pcVar45)(lVar10,param_2 + 0xe6c,lVar30);
          }
        }
        lVar10 = *(int *)(param_1 + 0x77d8) + lVar44;
        cVar3 = *(char *)((long)param_2 + 0x7024);
        (**(code **)(param_1 + 0x7650 + (long)*(char *)((long)param_2 + 0x51e4) * 8))
                  (lVar10,(*(uint *)((long)param_2 + 0x522c) & 0x80) << 8,
                   (*(uint *)((long)param_2 + 0x5234) & 0x40) << 8,lVar30);
        if (cVar3 != '\0') {
          if ((cVar3 == '\x01') && ((short)param_2[0xe7c] != 0)) {
            (*pcVar47)(lVar10,param_2 + 0xe7c,lVar30);
          }
          else {
            (*pcVar45)(lVar10,param_2 + 0xe7c,lVar30);
          }
        }
        lVar10 = *(int *)(param_1 + 0x77e8) + lVar44;
        cVar3 = *(char *)((long)param_2 + 0x7026);
        (**(code **)(param_1 + 0x7650 + (long)*(char *)((long)param_2 + 0x51e6) * 8))
                  (lVar10,(*(uint *)((long)param_2 + 0x522c) & 8) << 0xc,
                   (*(uint *)((long)param_2 + 0x5234) & 4) << 0xc,lVar30);
        if (cVar3 != '\0') {
          if ((cVar3 == '\x01') && ((short)param_2[0xe8c] != 0)) {
            (*pcVar47)(lVar10,param_2 + 0xe8c,lVar30);
          }
          else {
            (*pcVar45)(lVar10,param_2 + 0xe8c,lVar30);
          }
        }
      }
      uVar26 = *(uint *)((long)param_2 + 0x8c);
      plVar11 = (long *)(ulong)uVar26;
      uVar24 = uStack_80._4_4_;
      iVar35 = (uint)uStack_80;
      if (uVar26 != 0) {
        if (uVar26 == 2) {
          uVar2 = *(ushort *)
                   (*(long *)(param_1 + 0x7950) +
                   (long)(~(*(int *)(param_1 + 0x7bf4) << (*(byte *)(param_2 + 0xa51) & 0x1f)) +
                         (int)param_2[0xa4d]) * 2);
          iVar48 = (int)param_2[0xa4c];
          plVar11 = (long *)(ulong)CONCAT11((char)(uVar2 >> 8),
                                            *(uint *)(param_2 + 0xd) == (uint)uVar2);
          if ((int)param_2[0xa42] == 0) goto code_r0x001e8899;
        }
        else {
          iVar48 = (int)param_2[0xa4c];
          plVar11 = (long *)(ulong)CONCAT31((int3)(uVar26 >> 8),0 < iVar48);
          if (*(int *)((long)param_2 + 0x5264) <= (int)(uint)((int)param_2[0xa51] != 0))
          goto code_r0x001e8899;
        }
        puVar20 = (undefined8 *)((long)iVar48 * 0x60 + param_2[0xdfe]);
        lVar10 = -(((long)pcStack_88 << 0x20) + 0x100000000 >> 0x20);
        if ((char)plVar11 != '\0') {
          uVar19 = puVar20[-0xb];
          puVar20[-0xb] = *(undefined8 *)(lVar44 + -7 + lVar10);
          *(undefined8 *)(lVar44 + -7 + lVar10) = uVar19;
        }
        *(undefined8 *)(lVar44 + 1 + lVar10) = *puVar20;
        uVar19 = puVar20[1];
        puVar20[1] = *(undefined8 *)(lVar44 + 9 + lVar10);
        *(undefined8 *)(lVar44 + 9 + lVar10) = uVar19;
        lVar30 = (long)(int)param_2[0xa4c] + 1;
        if ((int)lVar30 < *(int *)(param_1 + 0x7bf0)) {
          lVar30 = lVar30 * 0x60;
          uVar19 = *(undefined8 *)(param_2[0xdfe] + lVar30);
          *(undefined8 *)(param_2[0xdfe] + lVar30) = *(undefined8 *)(lVar44 + 0x11 + lVar10);
          *(undefined8 *)(lVar44 + 0x11 + lVar10) = uVar19;
        }
        lVar10 = -((long)(pcStack_70 + 0x100000000) >> 0x20);
        if ((char)plVar11 != '\0') {
          uVar19 = puVar20[-10];
          puVar20[-10] = *(undefined8 *)(pcVar17 + lVar10 + -7);
          *(undefined8 *)(pcVar17 + lVar10 + -7) = uVar19;
          uVar19 = puVar20[-9];
          puVar20[-9] = *(undefined8 *)(lVar18 + -7 + lVar10);
          *(undefined8 *)(lVar18 + -7 + lVar10) = uVar19;
        }
        uVar19 = puVar20[2];
        puVar20[2] = *(undefined8 *)(pcVar17 + lVar10 + 1);
        *(undefined8 *)(pcVar17 + lVar10 + 1) = uVar19;
        plVar11 = (long *)puVar20[3];
        puVar20[3] = *(undefined8 *)(lVar18 + 1 + lVar10);
        *(long **)(lVar18 + 1 + lVar10) = plVar11;
      }
code_r0x001e8899:
      if ((uVar24 & 1) == 0) {
        if ((uVar24 & 2) == 0) {
          if ((*(byte *)((long)param_2 + 0x52a4) & 0xf) != 0) {
            if ((uVar24 & 0x1000000) == 0) {
              plVar11 = (long *)(**(code **)(param_1 + 0xe8))(lVar44,apcStack_68[0]);
            }
            else {
              plVar11 = (long *)(**(code **)(param_1 + 0xf0))
                                          (lVar44,apcStack_68[0],param_2 + 0xe5c,
                                           (long)(int)pcStack_88,param_2 + 0xe01);
            }
          }
        }
        else {
          plVar11 = (long *)(**(code **)(param_1 + 0x100))
                                      (lVar44,apcStack_68[0],param_2 + 0xe5c,(long)(int)pcStack_88,
                                       param_2 + 0xe01);
        }
      }
      if ((*(byte *)((long)param_2 + 0x52a4) & 0x30) != 0) {
        iVar48 = *(int *)((long)param_2 + 0x7c);
        if (iVar35 == 2) {
          iVar48 = iVar48 + 3;
          iVar35 = (int)param_2[0x10] + 3;
          cVar3 = (char)param_2[0xe06];
        }
        else {
          iVar35 = (int)param_2[0x10];
          cVar3 = (char)param_2[0xe06];
        }
        pcStack_48 = pcVar17;
        lStack_40 = lVar18;
        if (cVar3 != '\0') {
          (**(code **)(param_1 + 0x110))
                    (param_2 + 0xe9c,
                     *(undefined4 *)
                      (*(long *)((ulong)((uint)((uVar24 & 7) == 0) * 0x18) + 0x2a6f8 +
                                *(long *)(param_1 + 0x8518)) + (long)iVar48 * 0x40));
        }
        if ((char)param_2[0xe0b] != '\0') {
          (**(code **)(param_1 + 0x110))
                    (param_2 + 0xedc,
                     *(undefined4 *)
                      (*(long *)((ulong)((uint)((uVar24 & 7) == 0) * 0x18) + 0x2a700 +
                                *(long *)(param_1 + 0x8518)) + (long)iVar35 * 0x40));
        }
        plVar11 = (long *)(**(code **)(param_1 + 0xf8))
                                    (&pcStack_48,apcStack_68[0],param_2 + 0xe5c,(long)(int)lStack_38
                                     ,param_2 + 0xe01);
      }
      return plVar11;
    }
    iVar35 = (int)param_2[0xa4d];
    uVar25 = (ulong)*(int *)((long)param_2 + 0x5264);
    if ((int)param_2[0xf] == 0) {
      auStack_b8._8_4_ =
           (int)CONCAT71((int7)(int3)((uint)iVar35 >> 8),
                         *(int *)(*(long *)(param_1 + 0x8520) + 0x10) != 0);
      auStack_b8._0_8_ = (long)iVar35;
    }
    else {
      auStack_b8._8_4_ = 0;
      auStack_b8._0_8_ = (long)iVar35;
    }
    auVar53 = _auStack_b8;
    uVar24 = *(uint *)(param_1 + 0x7598);
    plVar11 = *(long **)(param_1 + 0x6f58);
    iVar35 = *(uint *)(param_2 + 0xa4c) << (*(byte *)(param_1 + 0x7588) & 0x1f);
    uVar41 = 0x10L >> ((ulong)uVar24 & 0x3f);
    lVar10 = param_2[0xa48];
    lVar18 = uVar41 * uVar25 * param_2[0xa49];
    puVar20 = (undefined8 *)((lVar10 * uVar25 + (long)iVar35) * 0x10 + *plVar11);
    lVar30 = (long)(iVar35 << 3);
    uVar26 = *(uint *)(*(long *)(param_1 + 0x6fc0) + auStack_b8._0_8_ * 4);
    pcVar17 = (code *)(plVar11[1] + lVar30 + lVar18);
    pcStack_d0 = (code *)(lVar30 + plVar11[2] + lVar18);
    iStack_54 = *(int *)(*(long *)(param_1 + 0x8520) + 0xc);
    (**(code **)(param_1 + 0x18))
              ((long)(0x40 << (*(byte *)(param_1 + 0x7588) & 0x1f)) +
               (ulong)((*(uint *)(param_2 + 0xa4c) & 3) << 2) * lVar10 + (long)puVar20,lVar10,4);
    (**(code **)(param_1 + 0x18))
              (pcVar17 + (long)(0x40 << (*(byte *)(param_1 + 0x7588) & 0x1f)) +
                         (ulong)(*(uint *)(param_2 + 0xa4c) & 7) * param_2[0xa49],
               (long)pcStack_d0 - (long)pcVar17,2);
    *(char *)(*(long *)(param_1 + 0x7968) + auStack_b8._0_8_) = (char)param_2[0xb17];
    uVar36 = *(uint *)(param_2 + 0xa51);
    uVar34 = param_2[0xa48];
    iVar35 = (int)uVar41;
    stack0xffffffffffffff50 = auVar53._8_8_;
    if (uVar36 == 0) {
      param_2[0xa4a] = uVar34;
      lStack_38 = param_2[0xa49];
      auStack_b8._0_8_ = param_1 + 0x77b8;
      param_2[0xa4b] = lStack_38;
      uStack_a8 = uVar34;
    }
    else {
      uStack_a8 = uVar34 * 2;
      param_2[0xa4a] = uStack_a8;
      lStack_38 = param_2[0xa49] * 2;
      param_2[0xa4b] = lStack_38;
      if ((uVar25 & 1) != 0) {
        puVar20 = (undefined8 *)((long)puVar20 + uVar34 * -0xf);
        lVar10 = param_2[0xa49] * (long)(1 - iVar35);
        pcStack_d0 = (code *)((long)pcStack_d0 + lVar10);
        pcVar17 = pcVar17 + lVar10;
      }
      auStack_b8._0_8_ = param_1 + 0x7878;
      if ((*(int *)(param_1 + 0x7958) != 0) &&
         (uVar42 = *(uint *)(param_2 + 0xb17), (ulong)uVar42 != 0)) {
        pbVar22 = (byte *)((long)param_2 + 0x71cc);
        lVar10 = 0;
        do {
          if ((uVar26 >> ((uint)lVar10 & 0x1f) & 0x3000) != 0) {
            if ((uVar26 & 8) == 0) {
              if (-1 < (char)*pbVar22) {
                uVar21 = *(uint *)((long)param_2 + 0x5264) & 1 ^ *pbVar22 + 0x10;
                sVar31 = (short)(uVar21 << 8) + (short)uVar21;
                *(short *)pbVar22 = sVar31;
                *(short *)(pbVar22 + 8) = sVar31;
              }
              if (-1 < (char)pbVar22[2]) {
                uVar21 = *(uint *)((long)param_2 + 0x5264) & 1 ^ pbVar22[2] + 0x10;
                sVar31 = (short)(uVar21 << 8) + (short)uVar21;
                *(short *)(pbVar22 + 2) = sVar31;
                *(short *)(pbVar22 + 10) = sVar31;
              }
              if (-1 < (char)pbVar22[0x10]) {
                uVar21 = *(uint *)((long)param_2 + 0x5264) & 1 ^ pbVar22[0x10] + 0x10;
                sVar31 = (short)(uVar21 << 8) + (short)uVar21;
                *(short *)(pbVar22 + 0x10) = sVar31;
                *(short *)(pbVar22 + 0x18) = sVar31;
              }
              if (-1 < (char)pbVar22[0x12]) {
                uVar21 = *(uint *)((long)param_2 + 0x5264) & 1 ^ pbVar22[0x12] + 0x10;
                sVar31 = (short)(uVar21 << 8) + (short)uVar21;
                *(short *)(pbVar22 + 0x12) = sVar31;
                *(short *)(pbVar22 + 0x1a) = sVar31;
              }
            }
            else {
              iVar48 = (*(uint *)((long)param_2 + 0x5264) & 1 ^ (int)(char)*pbVar22 + 0x10U) *
                       0x1010101;
              *(int *)pbVar22 = iVar48;
              *(int *)(pbVar22 + 8) = iVar48;
              *(int *)(pbVar22 + 0x10) = iVar48;
              *(int *)(pbVar22 + 0x18) = iVar48;
            }
          }
          lVar10 = lVar10 + 2;
          pbVar22 = pbVar22 + 0x28;
        } while ((ulong)uVar42 * 2 != lVar10);
      }
    }
    iVar48 = (int)lStack_38;
    if ((uVar26 & 4) != 0) {
      uVar26 = *(uint *)(*(long *)(param_1 + 0x8520) + 0x7d4);
      plVar11 = (long *)(ulong)uVar26;
      cVar3 = (char)uVar26;
      if (*(int *)(param_1 + 0x7588) != 0) {
        iVar27 = *(int *)(*(long *)(param_1 + 0x8520) + 0xc);
        lVar10 = param_2[0xdfa];
        lVar30 = 0x10;
        uVar42 = *(ushort *)((long)&ff_h264_mb_sizes + (long)iVar27 * 2) * uVar26;
        uVar36 = uVar42 + 8;
        if (0x7ffffdfe < uVar42) {
          uVar36 = 8;
        }
        if (lVar10 == 0) {
          uVar36 = 8;
        }
        puVar43 = (undefined2 *)((long)puVar20 + 0x1e);
        uVar25 = 0;
        bVar15 = -cVar3;
        do {
          uVar21 = (int)uVar25 + uVar26;
          iVar37 = swap_bytes(*(undefined4 *)(lVar10 + (uVar25 >> 3)));
          uVar42 = uVar36;
          if (uVar21 <= uVar36) {
            uVar42 = uVar21;
          }
          puVar43[-0xf] = (short)((uint)(iVar37 << ((byte)uVar25 & 7)) >> (bVar15 & 0x1f));
          iVar37 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar21 = uVar36;
          if (uVar42 + uVar26 <= uVar36) {
            uVar21 = uVar42 + uVar26;
          }
          puVar43[-0xe] = (short)((uint)(iVar37 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar37 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar21 >> 3)));
          uVar42 = uVar36;
          if (uVar21 + uVar26 <= uVar36) {
            uVar42 = uVar21 + uVar26;
          }
          puVar43[-0xd] = (short)((uint)(iVar37 << ((byte)uVar21 & 7)) >> (bVar15 & 0x1f));
          iVar37 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar21 = uVar36;
          if (uVar42 + uVar26 <= uVar36) {
            uVar21 = uVar42 + uVar26;
          }
          puVar43[-0xc] = (short)((uint)(iVar37 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar37 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar21 >> 3)));
          uVar42 = uVar36;
          if (uVar21 + uVar26 <= uVar36) {
            uVar42 = uVar21 + uVar26;
          }
          puVar43[-0xb] = (short)((uint)(iVar37 << ((byte)uVar21 & 7)) >> (bVar15 & 0x1f));
          iVar37 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar21 = uVar36;
          if (uVar42 + uVar26 <= uVar36) {
            uVar21 = uVar42 + uVar26;
          }
          puVar43[-10] = (short)((uint)(iVar37 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar37 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar21 >> 3)));
          uVar42 = uVar36;
          if (uVar21 + uVar26 <= uVar36) {
            uVar42 = uVar21 + uVar26;
          }
          puVar43[-9] = (short)((uint)(iVar37 << ((byte)uVar21 & 7)) >> (bVar15 & 0x1f));
          iVar37 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar21 = uVar36;
          if (uVar42 + uVar26 <= uVar36) {
            uVar21 = uVar42 + uVar26;
          }
          puVar43[-8] = (short)((uint)(iVar37 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar37 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar21 >> 3)));
          uVar42 = uVar36;
          if (uVar21 + uVar26 <= uVar36) {
            uVar42 = uVar21 + uVar26;
          }
          puVar43[-7] = (short)((uint)(iVar37 << ((byte)uVar21 & 7)) >> (bVar15 & 0x1f));
          iVar37 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar21 = uVar36;
          if (uVar42 + uVar26 <= uVar36) {
            uVar21 = uVar42 + uVar26;
          }
          puVar43[-6] = (short)((uint)(iVar37 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar37 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar21 >> 3)));
          uVar42 = uVar36;
          if (uVar21 + uVar26 <= uVar36) {
            uVar42 = uVar21 + uVar26;
          }
          puVar43[-5] = (short)((uint)(iVar37 << ((byte)uVar21 & 7)) >> (bVar15 & 0x1f));
          iVar37 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar21 = uVar36;
          if (uVar42 + uVar26 <= uVar36) {
            uVar21 = uVar42 + uVar26;
          }
          puVar43[-4] = (short)((uint)(iVar37 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar37 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar21 >> 3)));
          uVar42 = uVar36;
          if (uVar21 + uVar26 <= uVar36) {
            uVar42 = uVar21 + uVar26;
          }
          puVar43[-3] = (short)((uint)(iVar37 << ((byte)uVar21 & 7)) >> (bVar15 & 0x1f));
          iVar37 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar21 = uVar36;
          if (uVar42 + uVar26 <= uVar36) {
            uVar21 = uVar42 + uVar26;
          }
          puVar43[-2] = (short)((uint)(iVar37 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar37 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar21 >> 3)));
          uVar42 = uVar36;
          if (uVar21 + uVar26 <= uVar36) {
            uVar42 = uVar21 + uVar26;
          }
          puVar43[-1] = (short)((uint)(iVar37 << ((byte)uVar21 & 7)) >> (bVar15 & 0x1f));
          iVar37 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar21 = uVar36;
          if (uVar42 + uVar26 <= uVar36) {
            uVar21 = uVar42 + uVar26;
          }
          uVar25 = (ulong)uVar21;
          *puVar43 = (short)((uint)(iVar37 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          puVar43 = (undefined2 *)((long)puVar43 + (long)(int)uStack_a8);
          lVar30 = lVar30 + -1;
        } while (lVar30 != 0);
        if (iVar27 != 0) {
          if (4 < uVar24) {
            return plVar11;
          }
          uVar34 = (ulong)(iVar35 + (uint)(iVar35 == 0));
          pcVar17 = pcVar17 + 0xe;
          do {
            uVar42 = (int)uVar25 + uVar26;
            iVar27 = swap_bytes(*(undefined4 *)(lVar10 + (uVar25 >> 3)));
            uVar24 = uVar36;
            if (uVar42 <= uVar36) {
              uVar24 = uVar42;
            }
            *(short *)(pcVar17 + -0xe) =
                 (short)((uint)(iVar27 << ((byte)uVar25 & 7)) >> (bVar15 & 0x1f));
            iVar27 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar24 >> 3)));
            uVar42 = uVar36;
            if (uVar24 + uVar26 <= uVar36) {
              uVar42 = uVar24 + uVar26;
            }
            *(short *)(pcVar17 + -0xc) =
                 (short)((uint)(iVar27 << ((byte)uVar24 & 7)) >> (bVar15 & 0x1f));
            iVar27 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
            uVar24 = uVar36;
            if (uVar42 + uVar26 <= uVar36) {
              uVar24 = uVar42 + uVar26;
            }
            *(short *)(pcVar17 + -10) =
                 (short)((uint)(iVar27 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
            iVar27 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar24 >> 3)));
            uVar42 = uVar36;
            if (uVar24 + uVar26 <= uVar36) {
              uVar42 = uVar24 + uVar26;
            }
            *(short *)(pcVar17 + -8) =
                 (short)((uint)(iVar27 << ((byte)uVar24 & 7)) >> (bVar15 & 0x1f));
            iVar27 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
            uVar24 = uVar36;
            if (uVar42 + uVar26 <= uVar36) {
              uVar24 = uVar42 + uVar26;
            }
            *(short *)(pcVar17 + -6) =
                 (short)((uint)(iVar27 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
            iVar27 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar24 >> 3)));
            uVar42 = uVar36;
            if (uVar24 + uVar26 <= uVar36) {
              uVar42 = uVar24 + uVar26;
            }
            *(short *)(pcVar17 + -4) =
                 (short)((uint)(iVar27 << ((byte)uVar24 & 7)) >> (bVar15 & 0x1f));
            iVar27 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
            uVar24 = uVar36;
            if (uVar42 + uVar26 <= uVar36) {
              uVar24 = uVar42 + uVar26;
            }
            *(short *)(pcVar17 + -2) =
                 (short)((uint)(iVar27 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
            iVar27 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar24 >> 3)));
            uVar42 = uVar36;
            if (uVar24 + uVar26 <= uVar36) {
              uVar42 = uVar24 + uVar26;
            }
            uVar25 = (ulong)uVar42;
            *(short *)pcVar17 = (short)((uint)(iVar27 << ((byte)uVar24 & 7)) >> (bVar15 & 0x1f));
            pcVar17 = pcVar17 + iVar48;
            uVar34 = uVar34 - 1;
          } while (uVar34 != 0);
          uVar34 = (ulong)(iVar35 + (uint)(iVar35 == 0));
          puVar43 = (undefined2 *)((long)pcStack_d0 + 0xe);
          do {
            uVar42 = (int)uVar25 + uVar26;
            iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (uVar25 >> 3)));
            uVar24 = uVar36;
            if (uVar42 <= uVar36) {
              uVar24 = uVar42;
            }
            puVar43[-7] = (short)((uint)(iVar35 << ((byte)uVar25 & 7)) >> (bVar15 & 0x1f));
            iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar24 >> 3)));
            uVar42 = uVar36;
            if (uVar24 + uVar26 <= uVar36) {
              uVar42 = uVar24 + uVar26;
            }
            puVar43[-6] = (short)((uint)(iVar35 << ((byte)uVar24 & 7)) >> (bVar15 & 0x1f));
            iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
            uVar24 = uVar36;
            if (uVar42 + uVar26 <= uVar36) {
              uVar24 = uVar42 + uVar26;
            }
            puVar43[-5] = (short)((uint)(iVar35 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
            iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar24 >> 3)));
            uVar42 = uVar36;
            if (uVar24 + uVar26 <= uVar36) {
              uVar42 = uVar24 + uVar26;
            }
            puVar43[-4] = (short)((uint)(iVar35 << ((byte)uVar24 & 7)) >> (bVar15 & 0x1f));
            iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
            uVar24 = uVar36;
            if (uVar42 + uVar26 <= uVar36) {
              uVar24 = uVar42 + uVar26;
            }
            puVar43[-3] = (short)((uint)(iVar35 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
            iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar24 >> 3)));
            uVar42 = uVar36;
            if (uVar24 + uVar26 <= uVar36) {
              uVar42 = uVar24 + uVar26;
            }
            puVar43[-2] = (short)((uint)(iVar35 << ((byte)uVar24 & 7)) >> (bVar15 & 0x1f));
            iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
            uVar24 = uVar36;
            if (uVar42 + uVar26 <= uVar36) {
              uVar24 = uVar42 + uVar26;
            }
            puVar43[-1] = (short)((uint)(iVar35 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
            iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar24 >> 3)));
            uVar42 = uVar36;
            if (uVar24 + uVar26 <= uVar36) {
              uVar42 = uVar24 + uVar26;
            }
            uVar25 = (ulong)uVar42;
            *puVar43 = (short)((uint)(iVar35 << ((byte)uVar24 & 7)) >> (bVar15 & 0x1f));
            puVar43 = (undefined2 *)((long)puVar43 + (long)iVar48);
            uVar34 = uVar34 - 1;
          } while (uVar34 != 0);
          return plVar11;
        }
        if (4 < uVar24) {
          return plVar11;
        }
        lVar10 = 0xe;
        uVar24 = 1 << ((byte)(cVar3 - 1) & 0x1f);
        uVar25 = (ulong)(iVar35 + (uint)(iVar35 == 0));
        do {
          uVar4 = (undefined2)uVar24;
          *(undefined2 *)((long)pcStack_d0 + lVar10 + -0xe) = uVar4;
          *(undefined2 *)(pcVar17 + lVar10 + -0xe) = uVar4;
          *(undefined2 *)((long)pcStack_d0 + lVar10 + -0xc) = uVar4;
          *(undefined2 *)(pcVar17 + lVar10 + -0xc) = uVar4;
          *(undefined2 *)((long)pcStack_d0 + lVar10 + -10) = uVar4;
          *(undefined2 *)(pcVar17 + lVar10 + -10) = uVar4;
          *(undefined2 *)((long)pcStack_d0 + lVar10 + -8) = uVar4;
          *(undefined2 *)(pcVar17 + lVar10 + -8) = uVar4;
          *(undefined2 *)((long)pcStack_d0 + lVar10 + -6) = uVar4;
          *(undefined2 *)(pcVar17 + lVar10 + -6) = uVar4;
          *(undefined2 *)((long)pcStack_d0 + lVar10 + -4) = uVar4;
          *(undefined2 *)(pcVar17 + lVar10 + -4) = uVar4;
          *(undefined2 *)((long)pcStack_d0 + lVar10 + -2) = uVar4;
          *(undefined2 *)(pcVar17 + lVar10 + -2) = uVar4;
          *(undefined2 *)((long)pcStack_d0 + lVar10) = uVar4;
          *(undefined2 *)(pcVar17 + lVar10) = uVar4;
          lVar10 = lVar10 + iVar48;
          uVar25 = uVar25 - 1;
        } while (uVar25 != 0);
        return (long *)(ulong)uVar24;
      }
      uVar19 = ((undefined8 *)param_2[0xdfa])[1];
      lVar10 = (long)(int)uStack_a8;
      lVar30 = uStack_a8 << 0x20;
      *puVar20 = *(undefined8 *)param_2[0xdfa];
      puVar20[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x18);
      *(undefined8 *)((long)puVar20 + lVar10) = *(undefined8 *)(param_2[0xdfa] + 0x10);
      ((undefined8 *)((long)puVar20 + lVar10))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x28);
      puVar29 = (undefined8 *)((long)puVar20 + (lVar30 >> 0x1f));
      *puVar29 = *(undefined8 *)(param_2[0xdfa] + 0x20);
      puVar29[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x38);
      puVar29 = (undefined8 *)((long)puVar20 + lVar10 * 3);
      *puVar29 = *(undefined8 *)(param_2[0xdfa] + 0x30);
      puVar29[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x48);
      puVar29 = (undefined8 *)((long)puVar20 + (lVar30 >> 0x1e));
      *puVar29 = *(undefined8 *)(param_2[0xdfa] + 0x40);
      puVar29[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x58);
      puVar29 = (undefined8 *)((long)puVar20 + lVar10 * 5);
      *puVar29 = *(undefined8 *)(param_2[0xdfa] + 0x50);
      puVar29[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x68);
      puVar29 = (undefined8 *)((long)puVar20 + lVar10 * 7);
      puVar38 = (undefined8 *)((long)puVar20 + lVar10 * 6);
      *puVar38 = *(undefined8 *)(param_2[0xdfa] + 0x60);
      puVar38[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x78);
      *puVar29 = *(undefined8 *)(param_2[0xdfa] + 0x70);
      puVar29[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x88);
      puVar29 = (undefined8 *)((long)puVar20 + (lVar30 >> 0x1d));
      *puVar29 = *(undefined8 *)(param_2[0xdfa] + 0x80);
      puVar29[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x98);
      puVar29 = (undefined8 *)((long)puVar20 + lVar10 * 9);
      *puVar29 = *(undefined8 *)(param_2[0xdfa] + 0x90);
      puVar29[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0xa8);
      puVar29 = (undefined8 *)((long)puVar20 + lVar10 * 10);
      *puVar29 = *(undefined8 *)(param_2[0xdfa] + 0xa0);
      puVar29[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0xb8);
      puVar29 = (undefined8 *)((long)puVar20 + lVar10 * 0xb);
      *puVar29 = *(undefined8 *)(param_2[0xdfa] + 0xb0);
      puVar29[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 200);
      puVar29 = (undefined8 *)((long)puVar20 + lVar10 * 0xc);
      *puVar29 = *(undefined8 *)(param_2[0xdfa] + 0xc0);
      puVar29[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0xd8);
      puVar29 = (undefined8 *)((long)puVar20 + lVar10 * 0xd);
      *puVar29 = *(undefined8 *)(param_2[0xdfa] + 0xd0);
      puVar29[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0xe8);
      puVar29 = (undefined8 *)((long)puVar20 + lVar10 * 0xe);
      *puVar29 = *(undefined8 *)(param_2[0xdfa] + 0xe0);
      puVar29[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0xf8);
      puVar20 = (undefined8 *)((long)puVar20 + lVar10 * 0xf);
      *puVar20 = *(undefined8 *)(param_2[0xdfa] + 0xf0);
      puVar20[1] = uVar19;
      if (*(int *)(*(long *)(param_1 + 0x8520) + 0xc) == 0) {
        plVar11 = (long *)(long)iVar48;
        lVar18 = (ulong)(1 << ((byte)(cVar3 - 1) & 0x1f) & 0xff) * 0x101010101010101;
        lVar30 = (lStack_38 << 0x20) >> 0x1e;
        lVar10 = (lStack_38 << 0x20) >> 0x1f;
        *(long *)pcVar17 = lVar18;
        *(long *)pcStack_d0 = lVar18;
        *(long *)(pcVar17 + (long)plVar11) = lVar18;
        *(long *)((long)pcStack_d0 + (long)plVar11) = lVar18;
        *(long *)(pcVar17 + lVar10) = lVar18;
        *(long *)((long)pcStack_d0 + lVar10) = lVar18;
        *(long *)(pcVar17 + (long)plVar11 * 3) = lVar18;
        *(long *)((long)pcStack_d0 + (long)plVar11 * 3) = lVar18;
        *(long *)(pcVar17 + lVar30) = lVar18;
        *(long *)((long)pcStack_d0 + lVar30) = lVar18;
        *(long *)(pcVar17 + (long)plVar11 * 5) = lVar18;
        *(long *)((long)pcStack_d0 + (long)plVar11 * 5) = lVar18;
        *(long *)(pcVar17 + (long)plVar11 * 6) = lVar18;
        *(long *)((long)pcStack_d0 + (long)plVar11 * 6) = lVar18;
        *(long *)(pcVar17 + (long)plVar11 * 7) = lVar18;
        *(long *)((long)pcStack_d0 + (long)plVar11 * 7) = lVar18;
        return plVar11;
      }
      if (4 < uVar24) {
        return plVar11;
      }
      lVar10 = param_2[0xdfa];
      plVar11 = (long *)(lVar10 + 0x100);
      lVar30 = 0;
      uVar25 = 0;
      do {
        *(long *)(pcVar17 + lVar30) = plVar11[uVar25];
        lVar18 = uVar25 * 8;
        uVar25 = uVar25 + 1;
        *(undefined8 *)((long)pcStack_d0 + lVar30) =
             *(undefined8 *)(lVar10 + 0x100 + (uVar41 & 0xffffffff) * 8 + lVar18);
        lVar30 = lVar30 + iVar48;
      } while (iVar35 + (uint)(iVar35 == 0) != uVar25);
      return plVar11;
    }
    if ((uVar26 & 3) == 0) {
      lVar18 = param_1 + 0x2f0;
      pcVar47 = (code *)(param_1 + 0x170);
      lVar10 = param_1 + 0x20;
      lVar30 = param_1 + 0x40;
      uVar24 = *(uint *)(*(long *)(param_1 + 0x6fc0) + (long)(int)param_2[0xa4d] * 4);
      uStack_80 = (code *)CONCAT44(uStack_80._4_4_,uVar24);
      if (iStack_54 == 2) {
        if (((uVar24 & 0x3000) != 0) &&
           (lVar44 = (long)*(char *)((long)param_2 + 0x71cc), -1 < lVar44)) {
          bVar15 = *(byte *)(param_1 + 0x7588);
          iVar48 = (int)(short)param_2[0xe16] >> 2;
          iVar35 = *(int *)((long)param_2 + 0x5264) * 0x10 +
                   ((int)*(short *)((long)param_2 + 0x70b2) >> 2);
          iVar27 = *(uint *)(param_2 + 0xa4c) * 0x10;
          pcStack_88 = pcVar47;
          (**(code **)(param_1 + 0x18))
                    ((long)(int)((iVar27 + 0x48 + iVar48 << (bVar15 & 0x1f)) +
                                (iVar35 + (*(uint *)(param_2 + 0xa4c) & 3) * 4) * (int)uStack_a8) +
                     param_2[lVar44 * 7 + 0xb18],uVar34,4);
          pcVar47 = pcStack_88;
          (**(code **)(param_1 + 0x18))
                    ((long)(int)(((*(uint *)(param_2 + 0xa4c) & 7) + (iVar35 >> 1)) *
                                 (int)param_2[0xa49] +
                                ((iVar27 + 8 + iVar48 >> 1) + 0x40 << (bVar15 & 0x1f))) +
                     param_2[lVar44 * 7 + 0xb19],
                     param_2[lVar44 * 7 + 0xb1a] - param_2[lVar44 * 7 + 0xb19],2);
          uVar24 = (uint)uStack_80;
        }
        if ((uVar24 & 8) == 0) {
          if ((uVar24 & 0x10) == 0) {
            if ((uVar24 & 0x20) == 0) {
              pcStack_48 = (code *)(param_1 + 0x370);
              pcStack_88 = (code *)(param_1 + 0x28);
              lStack_40 = param_1 + 0x1f0;
              lVar44 = 0x72d8;
              lVar18 = -0x10;
              pcStack_70 = (code *)(param_1 + 0x48);
              lVar10 = param_1 + 0x270;
              pcVar47 = (code *)(param_1 + 0x3f0);
              auStack_a0 = (undefined1  [8])(param_1 + 0x30);
              uStack_90 = (code *)(param_1 + 0x50);
              lVar30 = param_1;
              do {
                uVar2 = *(ushort *)((long)param_2 + lVar44);
                uVar21 = (uint)uVar2;
                uVar25 = lVar18 + 0x10;
                uVar36 = (int)lVar44 - 0x72d8;
                uVar42 = (uint)uVar25 & 4;
                pcVar45 = (code *)(ulong)uVar42;
                uVar24 = uVar36 & 4;
                param_1 = lVar30;
                if ((uVar2 & 8) == 0) {
                  iVar35 = (int)lVar18;
                  lVar49 = lVar10;
                  pcVar39 = pcVar47;
                  pcStack_78 = pcVar45;
                  if ((uVar2 & 0x10) == 0) {
                    if ((uVar2 & 0x20) == 0) {
                      uVar36 = uVar21 & 0x4000;
                      uStack_98 = (code *)(ulong)(uVar21 & 0x1000);
                      mc_part_422_complex(lVar30,param_2,uVar25,1,4,0,puVar20,pcVar17,pcStack_d0,
                                          pcVar45,uVar24,lVar10,*(undefined8 *)(lVar30 + 0x140),
                                          pcVar47,*(undefined8 *)(lVar30 + 0x160),auStack_a0,
                                          uStack_90,uStack_98,uVar36);
                      pcVar45 = uStack_98;
                      pcStack_50 = (code *)(ulong)(uVar42 | 2);
                      mc_part_422_complex(lVar30,param_2,iVar35 + 0x11,1,4,0,puVar20,pcVar17,
                                          pcStack_d0,pcStack_50,uVar24,lVar10,
                                          *(undefined8 *)(lVar30 + 0x140),pcVar47,
                                          *(undefined8 *)(lVar30 + 0x160),auStack_a0,uStack_90,
                                          uStack_98,uVar36);
                      uVar24 = uVar24 | 2;
                      param_1 = lVar30;
                      mc_part_422_complex(lVar30,param_2,iVar35 + 0x12,1,4,0,puVar20,pcVar17,
                                          pcStack_d0,pcStack_78,uVar24,lVar10,
                                          *(undefined8 *)(lVar30 + 0x140),pcVar47,
                                          *(undefined8 *)(lVar30 + 0x160),auStack_a0,uStack_90,
                                          pcVar45,uVar36);
                      uVar25 = (ulong)(iVar35 + 0x13);
                      uVar33 = 1;
                      uVar61 = 4;
                      iVar35 = 0;
                      uVar19 = *(undefined8 *)(lVar30 + 0x160);
                      uVar32 = *(undefined8 *)(lVar30 + 0x140);
                      pcVar45 = pcStack_50;
                      auVar14 = auStack_a0;
                      pcVar5 = uStack_90;
                      pcVar13 = uStack_98;
                    }
                    else {
                      uStack_98 = (code *)(ulong)(uVar21 & 0x1000);
                      mc_part_422_complex(lVar30,param_2,uVar25,0,8,(int)param_2[0xa4a] << 2,puVar20
                                          ,pcVar17,pcStack_d0,pcVar45,uVar24,lVar10,
                                          *(undefined8 *)(lVar30 + 0x140),pcVar47,
                                          *(undefined8 *)(lVar30 + 0x160),auStack_a0,uStack_90,
                                          uStack_98,uVar21 & 0x4000);
                      uVar25 = (ulong)(iVar35 + 0x11);
                      iVar35 = (int)param_2[0xa4a] << 2;
                      pcVar45 = (code *)(ulong)((uint)pcStack_78 | 2);
                      uVar33 = 0;
                      uVar61 = 8;
                      uVar19 = *(undefined8 *)(lVar30 + 0x160);
                      uVar32 = *(undefined8 *)(lVar30 + 0x140);
                      auVar14 = auStack_a0;
                      pcVar5 = uStack_90;
                      pcVar13 = uStack_98;
                    }
                  }
                  else {
                    uStack_98 = (code *)(ulong)(uVar21 & 0x1000);
                    mc_part_422_complex(lVar30,param_2,uVar25,0,4,
                                        4 << (*(byte *)(lVar30 + 0x7588) & 0x1f),puVar20,pcVar17,
                                        pcStack_d0,pcVar45,uVar24,lVar10,
                                        *(undefined8 *)(lVar30 + 0x138),pcVar47,
                                        *(undefined8 *)(lVar30 + 0x158),pcStack_88,pcStack_70,
                                        uStack_98,uVar21 & 0x4000);
                    uVar25 = (ulong)(iVar35 + 0x12);
                    uVar24 = uVar36 | 2;
                    iVar35 = 4 << (*(byte *)(lVar30 + 0x7588) & 0x1f);
                    uVar33 = 0;
                    uVar61 = 4;
                    uVar19 = *(undefined8 *)(lVar30 + 0x158);
                    uVar32 = *(undefined8 *)(lVar30 + 0x138);
                    pcVar45 = pcStack_78;
                    auVar14 = (undefined1  [8])pcStack_88;
                    pcVar5 = pcStack_70;
                    pcVar13 = uStack_98;
                  }
                }
                else {
                  pcVar13 = (code *)(ulong)(uVar21 & 0x1000);
                  uVar33 = 1;
                  uVar61 = 8;
                  iVar35 = 0;
                  uVar19 = *(undefined8 *)(lVar30 + 0x158);
                  uVar32 = *(undefined8 *)(lVar30 + 0x138);
                  lVar49 = lStack_40;
                  pcVar39 = pcStack_48;
                  auVar14 = (undefined1  [8])pcStack_88;
                  pcVar5 = pcStack_70;
                }
                mc_part_422_complex(lVar30,param_2,uVar25,uVar33,uVar61,iVar35,puVar20,pcVar17,
                                    pcStack_d0,pcVar45,uVar24,lVar49,uVar32,pcVar39,uVar19,auVar14,
                                    pcVar5,pcVar13,uVar21 & 0x4000);
                lVar44 = lVar44 + 2;
                lVar18 = lVar18 + 4;
                lVar30 = param_1;
              } while (lVar18 != 0);
              goto code_r0x001e4937;
            }
            lVar10 = param_1 + 0x28;
            lVar30 = param_1 + 0x48;
            pcVar47 = (code *)(param_1 + 0x1f0);
            lVar18 = param_1 + 0x370;
            mc_part_422_complex(param_1,param_2,0,0,0x10,(int)param_2[0xa4a] << 3,puVar20,pcVar17,
                                pcStack_d0,0,0,pcVar47,*(undefined8 *)(param_1 + 0x138),lVar18,
                                *(undefined8 *)(param_1 + 0x158),lVar10,lVar30,uVar24 & 0x1000,
                                uVar24 & 0x4000);
            uVar42 = uVar24 & 0x8000;
            uVar36 = uVar24 & 0x2000;
            iVar35 = (int)param_2[0xa4a] << 3;
            uVar61 = 4;
            uVar33 = 0;
            uVar62 = 0x10;
            uVar19 = *(undefined8 *)(param_1 + 0x158);
            uVar32 = *(undefined8 *)(param_1 + 0x138);
            uVar60 = 0;
            uVar59 = 4;
          }
          else {
            pcVar47 = (code *)(param_1 + 0x1f0);
            lVar18 = param_1 + 0x370;
            mc_part_422_complex(param_1,param_2,0,0,8,8 << (*(byte *)(param_1 + 0x7588) & 0x1f),
                                puVar20,pcVar17,pcStack_d0,0,0,pcVar47,
                                *(undefined8 *)(param_1 + 0x130),lVar18,
                                *(undefined8 *)(param_1 + 0x150),lVar10,lVar30,uVar24 & 0x1000,
                                uVar24 & 0x4000);
            uVar42 = uVar24 & 0x8000;
            iVar35 = 8 << (*(byte *)(param_1 + 0x7588) & 0x1f);
            uVar36 = uVar24 & 0x2000;
            uVar61 = 8;
            uVar33 = 0;
            uVar62 = 8;
            uVar19 = *(undefined8 *)(param_1 + 0x150);
            uVar32 = *(undefined8 *)(param_1 + 0x130);
            uVar60 = 4;
            uVar59 = 0;
          }
        }
        else {
          uVar36 = uVar24 & 0x1000;
          uVar42 = uVar24 & 0x4000;
          uVar61 = 0;
          uVar33 = 1;
          uVar62 = 0x10;
          iVar35 = 0;
          uVar19 = *(undefined8 *)(param_1 + 0x150);
          uVar32 = *(undefined8 *)(param_1 + 0x130);
          uVar60 = 0;
          uVar59 = 0;
        }
        mc_part_422_complex(param_1,param_2,uVar61,uVar33,uVar62,iVar35,puVar20,pcVar17,pcStack_d0,
                            uVar59,uVar60,pcVar47,uVar32,lVar18,uVar19,lVar10,lVar30,uVar36,uVar42);
      }
      else {
        if (((uVar24 & 0x3000) != 0) &&
           (lVar44 = (long)*(char *)((long)param_2 + 0x71cc), -1 < lVar44)) {
          bVar15 = *(byte *)(param_1 + 0x7588);
          iVar48 = (int)(short)param_2[0xe16] >> 2;
          iVar35 = *(int *)((long)param_2 + 0x5264) * 0x10 +
                   ((int)*(short *)((long)param_2 + 0x70b2) >> 2);
          iVar27 = *(uint *)(param_2 + 0xa4c) * 0x10;
          pcStack_88 = pcVar47;
          (**(code **)(param_1 + 0x18))
                    ((long)(int)((iVar27 + 0x48 + iVar48 << (bVar15 & 0x1f)) +
                                (iVar35 + (*(uint *)(param_2 + 0xa4c) & 3) * 4) * (int)uStack_a8) +
                     param_2[lVar44 * 7 + 0xb18],uVar34,4);
          pcVar47 = pcStack_88;
          (**(code **)(param_1 + 0x18))
                    ((long)(int)(((*(uint *)(param_2 + 0xa4c) & 7) + (iVar35 >> 1)) *
                                 (int)param_2[0xa49] +
                                ((iVar27 + 8 + iVar48 >> 1) + 0x40 << (bVar15 & 0x1f))) +
                     param_2[lVar44 * 7 + 0xb19],
                     param_2[lVar44 * 7 + 0xb1a] - param_2[lVar44 * 7 + 0xb19],2);
          uVar24 = (uint)uStack_80;
        }
        if ((uVar24 & 8) == 0) {
          if ((uVar24 & 0x10) == 0) {
            if ((uVar24 & 0x20) == 0) {
              pcStack_48 = (code *)(param_1 + 0x370);
              pcStack_88 = (code *)(param_1 + 0x28);
              lStack_40 = param_1 + 0x1f0;
              lVar44 = 0x72d8;
              lVar18 = -0x10;
              pcStack_70 = (code *)(param_1 + 0x48);
              lVar10 = param_1 + 0x270;
              pcVar47 = (code *)(param_1 + 0x3f0);
              auStack_a0 = (undefined1  [8])(param_1 + 0x30);
              uStack_90 = (code *)(param_1 + 0x50);
              lVar30 = param_1;
              do {
                uVar2 = *(ushort *)((long)param_2 + lVar44);
                uVar21 = (uint)uVar2;
                uVar25 = lVar18 + 0x10;
                uVar36 = (int)lVar44 - 0x72d8;
                uVar42 = (uint)uVar25 & 4;
                pcVar45 = (code *)(ulong)uVar42;
                uVar24 = uVar36 & 4;
                param_1 = lVar30;
                if ((uVar2 & 8) == 0) {
                  iVar35 = (int)lVar18;
                  lVar49 = lVar10;
                  pcVar39 = pcVar47;
                  pcStack_78 = pcVar45;
                  if ((uVar2 & 0x10) == 0) {
                    if ((uVar2 & 0x20) == 0) {
                      uVar36 = uVar21 & 0x4000;
                      uStack_98 = (code *)(ulong)(uVar21 & 0x1000);
                      mc_part_420_complex(lVar30,param_2,uVar25,1,4,0,puVar20,pcVar17,pcStack_d0,
                                          pcVar45,uVar24,lVar10,*(undefined8 *)(lVar30 + 0x140),
                                          pcVar47,*(undefined8 *)(lVar30 + 0x160),auStack_a0,
                                          uStack_90,uStack_98,uVar36);
                      pcVar45 = uStack_98;
                      pcStack_50 = (code *)(ulong)(uVar42 | 2);
                      mc_part_420_complex(lVar30,param_2,iVar35 + 0x11,1,4,0,puVar20,pcVar17,
                                          pcStack_d0,pcStack_50,uVar24,lVar10,
                                          *(undefined8 *)(lVar30 + 0x140),pcVar47,
                                          *(undefined8 *)(lVar30 + 0x160),auStack_a0,uStack_90,
                                          uStack_98,uVar36);
                      uVar24 = uVar24 | 2;
                      param_1 = lVar30;
                      mc_part_420_complex(lVar30,param_2,iVar35 + 0x12,1,4,0,puVar20,pcVar17,
                                          pcStack_d0,pcStack_78,uVar24,lVar10,
                                          *(undefined8 *)(lVar30 + 0x140),pcVar47,
                                          *(undefined8 *)(lVar30 + 0x160),auStack_a0,uStack_90,
                                          pcVar45,uVar36);
                      uVar25 = (ulong)(iVar35 + 0x13);
                      uVar33 = 1;
                      uVar61 = 4;
                      iVar35 = 0;
                      uVar19 = *(undefined8 *)(lVar30 + 0x160);
                      uVar32 = *(undefined8 *)(lVar30 + 0x140);
                      pcVar45 = pcStack_50;
                      auVar14 = auStack_a0;
                      pcVar5 = uStack_90;
                      pcVar13 = uStack_98;
                    }
                    else {
                      uStack_98 = (code *)(ulong)(uVar21 & 0x1000);
                      mc_part_420_complex(lVar30,param_2,uVar25,0,8,(int)param_2[0xa4a] << 2,puVar20
                                          ,pcVar17,pcStack_d0,pcVar45,uVar24,lVar10,
                                          *(undefined8 *)(lVar30 + 0x140),pcVar47,
                                          *(undefined8 *)(lVar30 + 0x160),auStack_a0,uStack_90,
                                          uStack_98,uVar21 & 0x4000);
                      uVar25 = (ulong)(iVar35 + 0x11);
                      iVar35 = (int)param_2[0xa4a] << 2;
                      pcVar45 = (code *)(ulong)((uint)pcStack_78 | 2);
                      uVar33 = 0;
                      uVar61 = 8;
                      uVar19 = *(undefined8 *)(lVar30 + 0x160);
                      uVar32 = *(undefined8 *)(lVar30 + 0x140);
                      auVar14 = auStack_a0;
                      pcVar5 = uStack_90;
                      pcVar13 = uStack_98;
                    }
                  }
                  else {
                    uStack_98 = (code *)(ulong)(uVar21 & 0x1000);
                    mc_part_420_complex(lVar30,param_2,uVar25,0,4,
                                        4 << (*(byte *)(lVar30 + 0x7588) & 0x1f),puVar20,pcVar17,
                                        pcStack_d0,pcVar45,uVar24,lVar10,
                                        *(undefined8 *)(lVar30 + 0x138),pcVar47,
                                        *(undefined8 *)(lVar30 + 0x158),pcStack_88,pcStack_70,
                                        uStack_98,uVar21 & 0x4000);
                    uVar25 = (ulong)(iVar35 + 0x12);
                    uVar24 = uVar36 | 2;
                    iVar35 = 4 << (*(byte *)(lVar30 + 0x7588) & 0x1f);
                    uVar33 = 0;
                    uVar61 = 4;
                    uVar19 = *(undefined8 *)(lVar30 + 0x158);
                    uVar32 = *(undefined8 *)(lVar30 + 0x138);
                    pcVar45 = pcStack_78;
                    auVar14 = (undefined1  [8])pcStack_88;
                    pcVar5 = pcStack_70;
                    pcVar13 = uStack_98;
                  }
                }
                else {
                  pcVar13 = (code *)(ulong)(uVar21 & 0x1000);
                  uVar33 = 1;
                  uVar61 = 8;
                  iVar35 = 0;
                  uVar19 = *(undefined8 *)(lVar30 + 0x158);
                  uVar32 = *(undefined8 *)(lVar30 + 0x138);
                  lVar49 = lStack_40;
                  pcVar39 = pcStack_48;
                  auVar14 = (undefined1  [8])pcStack_88;
                  pcVar5 = pcStack_70;
                }
                mc_part_420_complex(lVar30,param_2,uVar25,uVar33,uVar61,iVar35,puVar20,pcVar17,
                                    pcStack_d0,pcVar45,uVar24,lVar49,uVar32,pcVar39,uVar19,auVar14,
                                    pcVar5,pcVar13,uVar21 & 0x4000);
                lVar44 = lVar44 + 2;
                lVar18 = lVar18 + 4;
                lVar30 = param_1;
              } while (lVar18 != 0);
              goto code_r0x001e4937;
            }
            lVar10 = param_1 + 0x28;
            lVar30 = param_1 + 0x48;
            pcVar47 = (code *)(param_1 + 0x1f0);
            lVar18 = param_1 + 0x370;
            mc_part_420_complex(param_1,param_2,0,0,0x10,(int)param_2[0xa4a] << 3,puVar20,pcVar17,
                                pcStack_d0,0,0,pcVar47,*(undefined8 *)(param_1 + 0x138),lVar18,
                                *(undefined8 *)(param_1 + 0x158),lVar10,lVar30,uVar24 & 0x1000,
                                uVar24 & 0x4000);
            uVar42 = uVar24 & 0x8000;
            uVar36 = uVar24 & 0x2000;
            iVar35 = (int)param_2[0xa4a] << 3;
            uVar61 = 4;
            uVar33 = 0;
            uVar62 = 0x10;
            uVar19 = *(undefined8 *)(param_1 + 0x158);
            uVar32 = *(undefined8 *)(param_1 + 0x138);
            uVar60 = 0;
            uVar59 = 4;
          }
          else {
            pcVar47 = (code *)(param_1 + 0x1f0);
            lVar18 = param_1 + 0x370;
            mc_part_420_complex(param_1,param_2,0,0,8,8 << (*(byte *)(param_1 + 0x7588) & 0x1f),
                                puVar20,pcVar17,pcStack_d0,0,0,pcVar47,
                                *(undefined8 *)(param_1 + 0x130),lVar18,
                                *(undefined8 *)(param_1 + 0x150),lVar10,lVar30,uVar24 & 0x1000,
                                uVar24 & 0x4000);
            uVar42 = uVar24 & 0x8000;
            iVar35 = 8 << (*(byte *)(param_1 + 0x7588) & 0x1f);
            uVar36 = uVar24 & 0x2000;
            uVar61 = 8;
            uVar33 = 0;
            uVar62 = 8;
            uVar19 = *(undefined8 *)(param_1 + 0x150);
            uVar32 = *(undefined8 *)(param_1 + 0x130);
            uVar60 = 4;
            uVar59 = 0;
          }
        }
        else {
          uVar36 = uVar24 & 0x1000;
          uVar42 = uVar24 & 0x4000;
          uVar61 = 0;
          uVar33 = 1;
          uVar62 = 0x10;
          iVar35 = 0;
          uVar19 = *(undefined8 *)(param_1 + 0x150);
          uVar32 = *(undefined8 *)(param_1 + 0x130);
          uVar60 = 0;
          uVar59 = 0;
        }
        mc_part_420_complex(param_1,param_2,uVar61,uVar33,uVar62,iVar35,puVar20,pcVar17,pcStack_d0,
                            uVar59,uVar60,pcVar47,uVar32,lVar18,uVar19,lVar10,lVar30,uVar36,uVar42);
      }
code_r0x001e4937:
      if ((((ulong)uStack_80 & 0xc000) != 0) &&
         (lVar10 = (long)*(char *)((long)param_2 + 0x71f4), -1 < lVar10)) {
        bVar15 = *(byte *)(param_1 + 0x7588);
        iVar48 = (int)(short)param_2[0xe2a] >> 2;
        iVar27 = *(int *)((long)param_2 + 0x5264) * 0x10 +
                 ((int)*(short *)((long)param_2 + 0x7152) >> 2);
        iVar35 = *(uint *)(param_2 + 0xa4c) * 0x10;
        (**(code **)(param_1 + 0x18))
                  ((long)(int)((iVar35 + 0x48 + iVar48 << (bVar15 & 0x1f)) +
                              (iVar27 + (*(uint *)(param_2 + 0xa4c) & 3) * 4) * (int)param_2[0xa4a])
                   + param_2[lVar10 * 7 + 0xc68],param_2[0xa48],4);
        (**(code **)(param_1 + 0x18))
                  ((long)(int)(((*(uint *)(param_2 + 0xa4c) & 7) + (iVar27 >> 1)) *
                               (int)param_2[0xa49] +
                              ((iVar35 + 8 + iVar48 >> 1) + 0x40 << (bVar15 & 0x1f))) +
                   param_2[lVar10 * 7 + 0xc69],
                   param_2[lVar10 * 7 + 0xc6a] - param_2[lVar10 * 7 + 0xc69],2);
      }
    }
    else {
      if (*(int *)((long)param_2 + 0x8c) != 0) {
        uVar24 = *(uint *)(param_1 + 0x7588);
        lVar10 = (long)(int)uVar24;
        uVar25 = 1;
        if (*(int *)(param_1 + 0x7958) != 0) {
          if ((*(byte *)((long)param_2 + 0x5264) & 1) == 0) {
            uVar25 = (ulong)(*(int *)((long)param_2 + 0x528c) == 0);
          }
          else if (*(int *)((long)param_2 + 0x528c) == 0) goto code_r0x001e3c61;
        }
        if (*(int *)((long)param_2 + 0x8c) == 2) {
          iVar35 = (int)param_2[0xa4c];
          bVar51 = *(uint *)(param_2 + 0xd) ==
                   (uint)*(ushort *)
                          (*(long *)(param_1 + 0x7950) +
                          (long)(~(*(int *)(param_1 + 0x7bf4) << (uVar36 & 0x1f)) +
                                (int)param_2[0xa4d]) * 2);
          if ((int)param_2[0xa42] != 0) {
code_r0x001e3653:
            puVar29 = (undefined8 *)((long)iVar35 * 0x60 + param_2[uVar25 + 0xdfd]);
            iVar35 = (int)uStack_a8 + 1 + uVar24;
            lVar30 = (long)(int)(iVar48 + 1 + uVar24);
            if (bVar51) {
              if (uVar24 == 0) {
                uVar19 = puVar29[-0xb];
                puVar29[-0xb] = *(undefined8 *)((long)puVar20 + (-7 - (long)iVar35));
                *(undefined8 *)((long)puVar20 + (-7 - (long)iVar35)) = uVar19;
code_r0x001e3bc2:
                uVar19 = *puVar29;
                *puVar29 = *(undefined8 *)((long)puVar20 + (1 - (long)iVar35));
                *(undefined8 *)((long)puVar20 + (1 - (long)iVar35)) = uVar19;
                uVar19 = puVar29[1];
                puVar29[1] = *(undefined8 *)((long)puVar20 + (9 - (long)iVar35));
                *(undefined8 *)((long)puVar20 + (9 - (long)iVar35)) = uVar19;
                lVar10 = (long)(int)param_2[0xa4c] + 1;
                if ((int)lVar10 < *(int *)(param_1 + 0x7bf0)) {
                  lVar10 = lVar10 * 0x60;
                  uVar19 = *(undefined8 *)(param_2[uVar25 + 0xdfd] + lVar10);
                  *(undefined8 *)(param_2[uVar25 + 0xdfd] + lVar10) =
                       *(undefined8 *)((long)puVar20 + (0x11 - (long)iVar35));
                  *(undefined8 *)((long)puVar20 + (0x11 - (long)iVar35)) = uVar19;
                }
                if (bVar51) {
                  uVar19 = puVar29[-10];
                  puVar29[-10] = *(undefined8 *)(pcVar17 + (-7 - lVar30));
                  *(undefined8 *)(pcVar17 + (-7 - lVar30)) = uVar19;
                  uVar19 = puVar29[-9];
                  puVar29[-9] = *(undefined8 *)((long)pcStack_d0 + (-7 - lVar30));
                  *(undefined8 *)((long)pcStack_d0 + (-7 - lVar30)) = uVar19;
                }
                uVar19 = puVar29[2];
                puVar29[2] = *(undefined8 *)(pcVar17 + (1 - lVar30));
                *(undefined8 *)(pcVar17 + (1 - lVar30)) = uVar19;
                uVar19 = puVar29[3];
                puVar29[3] = *(undefined8 *)((long)pcStack_d0 + (1 - lVar30));
                *(undefined8 *)((long)pcStack_d0 + (1 - lVar30)) = uVar19;
                goto code_r0x001e3c61;
              }
              lVar18 = (long)(8 << (uVar24 & 0x1f));
              puVar38 = (undefined8 *)
                        ((long)puVar20 + (-(long)(7 << (uVar24 & 0x1f)) - (long)iVar35));
              uVar19 = *(undefined8 *)((long)puVar29 + lVar18 + -0x60);
              *(undefined8 *)((long)puVar29 + lVar18 + -0x60) = *puVar38;
              *puVar38 = uVar19;
              uVar19 = *(undefined8 *)((long)puVar29 + lVar18 + -0x58);
              *(undefined8 *)((long)puVar29 + lVar18 + -0x58) = puVar38[1];
              puVar38[1] = uVar19;
            }
            else {
              if (uVar24 == 0) goto code_r0x001e3bc2;
              lVar18 = (long)(8 << (uVar24 & 0x1f));
            }
            uVar19 = *puVar29;
            lVar44 = (long)(1 << (uVar24 & 0x1f));
            *puVar29 = *(undefined8 *)((long)puVar20 + (lVar44 - iVar35));
            *(undefined8 *)((long)puVar20 + (lVar44 - iVar35)) = uVar19;
            uVar19 = puVar29[1];
            puVar29[1] = *(undefined8 *)((long)puVar20 + lVar44 + (8 - (long)iVar35));
            *(undefined8 *)((long)puVar20 + lVar44 + (8 - (long)iVar35)) = uVar19;
            uVar19 = *(undefined8 *)((long)puVar29 + lVar18);
            lVar44 = (long)(9 << (uVar24 & 0x1f));
            *(undefined8 *)((long)puVar29 + lVar18) =
                 *(undefined8 *)((long)puVar20 + (lVar44 - iVar35));
            *(undefined8 *)((long)puVar20 + (lVar44 - iVar35)) = uVar19;
            uVar19 = *(undefined8 *)((long)puVar29 + lVar18 + 8);
            *(undefined8 *)((long)puVar29 + lVar18 + 8) =
                 *(undefined8 *)((long)puVar20 + lVar44 + (8 - (long)iVar35));
            *(undefined8 *)((long)puVar20 + lVar44 + (8 - (long)iVar35)) = uVar19;
            lVar18 = (long)(int)param_2[0xa4c] + 1;
            if ((int)lVar18 < *(int *)(param_1 + 0x7bf0)) {
              lVar18 = lVar18 * 0x60;
              lVar44 = (long)(0x11 << (uVar24 & 0x1f));
              uVar19 = *(undefined8 *)(param_2[uVar25 + 0xdfd] + lVar18);
              *(undefined8 *)(param_2[uVar25 + 0xdfd] + lVar18) =
                   *(undefined8 *)((long)puVar20 + (lVar44 - iVar35));
              *(undefined8 *)((long)puVar20 + (lVar44 - iVar35)) = uVar19;
              lVar18 = (long)(int)param_2[0xa4c] * 0x60;
              uVar19 = *(undefined8 *)(param_2[uVar25 + 0xdfd] + 0x68 + lVar18);
              *(undefined8 *)(param_2[uVar25 + 0xdfd] + 0x68 + lVar18) =
                   *(undefined8 *)((long)puVar20 + lVar44 + (8 - (long)iVar35));
              *(undefined8 *)((long)puVar20 + lVar44 + (8 - (long)iVar35)) = uVar19;
            }
            if (bVar51) {
              lVar44 = (long)(7 << (uVar24 & 0x1f));
              lVar18 = (long)(0x10 << (uVar24 & 0x1f));
              pcVar47 = pcVar17 + (-lVar44 - lVar30);
              uVar19 = *(undefined8 *)((long)puVar29 + lVar18 + -0x60);
              *(undefined8 *)((long)puVar29 + lVar18 + -0x60) = *(undefined8 *)pcVar47;
              *(undefined8 *)pcVar47 = uVar19;
              uVar19 = *(undefined8 *)((long)puVar29 + lVar18 + -0x58);
              *(undefined8 *)((long)puVar29 + lVar18 + -0x58) = *(undefined8 *)(pcVar47 + 8);
              *(undefined8 *)(pcVar47 + 8) = uVar19;
              puVar38 = (undefined8 *)((long)pcStack_d0 + (-lVar44 - lVar30));
              lVar18 = (long)(0x18 << (uVar24 & 0x1f));
              uVar19 = *(undefined8 *)((long)puVar29 + lVar18 + -0x60);
              *(undefined8 *)((long)puVar29 + lVar18 + -0x60) = *puVar38;
              *puVar38 = uVar19;
              uVar19 = *(undefined8 *)((long)puVar29 + lVar18 + -0x58);
              *(undefined8 *)((long)puVar29 + lVar18 + -0x58) = puVar38[1];
              puVar38[1] = uVar19;
            }
            lVar18 = (long)(0x10 << (uVar24 & 0x1f));
            uVar19 = *(undefined8 *)((long)puVar29 + lVar18);
            *(undefined8 *)((long)puVar29 + lVar18) =
                 *(undefined8 *)(pcVar17 + lVar10 + (1 - lVar30));
            *(undefined8 *)(pcVar17 + lVar10 + (1 - lVar30)) = uVar19;
            uVar19 = *(undefined8 *)((long)puVar29 + lVar18 + 8);
            *(undefined8 *)((long)puVar29 + lVar18 + 8) =
                 *(undefined8 *)(pcVar17 + lVar10 + (9 - lVar30));
            *(undefined8 *)(pcVar17 + lVar10 + (9 - lVar30)) = uVar19;
            lVar18 = (long)(0x18 << (uVar24 & 0x1f));
            uVar19 = *(undefined8 *)((long)puVar29 + lVar18);
            *(undefined8 *)((long)puVar29 + lVar18) =
                 *(undefined8 *)((long)pcStack_d0 + lVar10 + (1 - lVar30));
            *(undefined8 *)((long)pcStack_d0 + lVar10 + (1 - lVar30)) = uVar19;
            uVar19 = *(undefined8 *)((long)puVar29 + lVar18 + 8);
            *(undefined8 *)((long)puVar29 + lVar18 + 8) =
                 *(undefined8 *)((long)pcStack_d0 + lVar10 + (9 - lVar30));
            *(undefined8 *)((long)pcStack_d0 + lVar10 + (9 - lVar30)) = uVar19;
          }
        }
        else {
          iVar35 = (int)param_2[0xa4c];
          bVar51 = 0 < iVar35;
          if ((int)(uint)(uVar36 != 0) < *(int *)((long)param_2 + 0x5264)) goto code_r0x001e3653;
        }
      }
code_r0x001e3c61:
      (**(code **)(param_1 + 0x76b0 + (long)(int)param_2[0xa38] * 8))(pcVar17,(long)iVar48);
      (**(code **)(param_1 + 0x76b0 + (long)(int)param_2[0xa38] * 8))(pcStack_d0,(long)iVar48);
      uVar24 = *(uint *)(param_1 + 0x7588);
      if ((uVar26 & 1) == 0) {
        lVar10 = param_2[0xf];
        (**(code **)(param_1 + 0x7708 + (long)*(int *)((long)param_2 + 0x51c4) * 8))
                  (puVar20,(long)(int)uStack_a8);
        if ((char)param_2[0xe01] != '\0') {
          if (auStack_b8[8] == '\0') {
            (**(code **)(param_1 + 0x108))
                      (param_2 + 0xe5c,param_2 + 0xfdc,
                       *(undefined4 *)
                        (*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + (long)(int)lVar10 * 0x40
                        ));
          }
          else if (uVar24 == 0) {
            *(short *)(param_2 + 0xe5c) = (short)param_2[0xfdc];
            *(undefined2 *)(param_2 + 0xe60) = *(undefined2 *)((long)param_2 + 0x7ee2);
            *(undefined2 *)(param_2 + 0xe6c) = *(undefined2 *)((long)param_2 + 0x7ee4);
            *(undefined2 *)(param_2 + 0xe70) = *(undefined2 *)((long)param_2 + 0x7ee6);
            *(short *)(param_2 + 0xe64) = (short)param_2[0xfdd];
            *(undefined2 *)(param_2 + 0xe68) = *(undefined2 *)((long)param_2 + 0x7eea);
            *(undefined2 *)(param_2 + 0xe74) = *(undefined2 *)((long)param_2 + 0x7eec);
            *(undefined2 *)(param_2 + 0xe78) = *(undefined2 *)((long)param_2 + 0x7eee);
            *(short *)(param_2 + 0xe7c) = (short)param_2[0xfde];
            *(undefined2 *)(param_2 + 0xe80) = *(undefined2 *)((long)param_2 + 0x7ef2);
            *(undefined2 *)(param_2 + 0xe8c) = *(undefined2 *)((long)param_2 + 0x7ef4);
            *(undefined2 *)(param_2 + 0xe90) = *(undefined2 *)((long)param_2 + 0x7ef6);
            *(short *)(param_2 + 0xe84) = (short)param_2[0xfdf];
            *(undefined2 *)(param_2 + 0xe88) = *(undefined2 *)((long)param_2 + 0x7efa);
            *(undefined2 *)(param_2 + 0xe94) = *(undefined2 *)((long)param_2 + 0x7efc);
            *(undefined2 *)(param_2 + 0xe98) = *(undefined2 *)((long)param_2 + 0x7efe);
          }
          else {
            *(int *)(param_2 + 0xe5c) = (int)param_2[0xfdc];
            *(undefined4 *)(param_2 + 0xe64) = *(undefined4 *)((long)param_2 + 0x7ee4);
            *(int *)(param_2 + 0xe7c) = (int)param_2[0xfdd];
            *(undefined4 *)(param_2 + 0xe84) = *(undefined4 *)((long)param_2 + 0x7eec);
            *(int *)(param_2 + 0xe6c) = (int)param_2[0xfde];
            *(undefined4 *)(param_2 + 0xe74) = *(undefined4 *)((long)param_2 + 0x7ef4);
            *(int *)(param_2 + 0xe8c) = (int)param_2[0xfdf];
            *(undefined4 *)(param_2 + 0xe94) = *(undefined4 *)((long)param_2 + 0x7efc);
            *(int *)(param_2 + 0xe9c) = (int)param_2[0xfe0];
            *(undefined4 *)(param_2 + 0xea4) = *(undefined4 *)((long)param_2 + 0x7f04);
            *(int *)(param_2 + 0xebc) = (int)param_2[0xfe1];
            *(undefined4 *)(param_2 + 0xec4) = *(undefined4 *)((long)param_2 + 0x7f0c);
            *(int *)(param_2 + 0xeac) = (int)param_2[0xfe2];
            *(undefined4 *)(param_2 + 0xeb4) = *(undefined4 *)((long)param_2 + 0x7f14);
            *(int *)(param_2 + 0xecc) = (int)param_2[0xfe3];
            *(undefined4 *)(param_2 + 0xed4) = *(undefined4 *)((long)param_2 + 0x7f1c);
          }
        }
      }
      else if ((uVar26 & 0x1000000) == 0) {
        if (auStack_b8[8] == '\0') {
          pcStack_c0 = *(code **)(param_1 + 200);
          uStack_80 = *(code **)(param_1 + 0xd8);
        }
        else {
          pcStack_c0 = *(code **)(param_1 + 0x120);
          uStack_80 = pcStack_c0;
        }
        lVar18 = 0;
        lVar10 = 0;
        pcStack_88 = (code *)(long)(4 << (uVar24 & 0x1f));
        lVar30 = (long)(int)uStack_a8;
        pcStack_70 = (code *)-lVar30;
        pcStack_78 = (code *)(long)-((int)(((uint)(uStack_a8 >> 0x1f) & 1) + (int)uStack_a8) >> 1);
        auStack_a0 = (undefined1  [8])(long)(3 - (int)uStack_a8);
        do {
          bVar15 = scan8[lVar10];
          lVar44 = (long)*(int *)(auStack_b8._0_8_ + lVar10 * 4) + (long)puVar20;
          bVar1 = *(byte *)((long)param_2 + (ulong)bVar15 + 0x51c8);
          if (((auStack_b8[8] == '\0') || (*(int *)(*(long *)(param_1 + 0x8520) + 4) != 0xf4)) ||
             ('\x01' < (char)bVar1)) {
            if ((bVar1 & 0xfb) == 3) {
              if ((short)(*(int *)((long)param_2 + 0x5234) << ((uint)lVar10 & 0x1f)) < 0) {
                ppcVar28 = (code **)(pcStack_88 + lVar44 + (long)pcStack_70);
              }
              else if (uVar24 == 0) {
                ppcVar28 = apcStack_68;
                apcStack_68[0] =
                     (code *)CONCAT44(apcStack_68[0]._4_4_,
                                      (uint)(byte)*(code *)((long)auStack_a0 + lVar44) * 0x1010101);
              }
              else {
                ppcVar28 = apcStack_68;
                apcStack_68[0] =
                     (code *)((ulong)*(ushort *)(lVar44 + 6 + (long)pcStack_78 * 2) *
                             0x1000100010001);
              }
            }
            else {
              ppcVar28 = (code **)0x0;
            }
            (**(code **)(param_1 + 0x75d8 + (long)(char)bVar1 * 8))(lVar44,ppcVar28,lVar30);
            cVar3 = *(char *)((long)param_2 + (ulong)bVar15 + 0x7008);
            if (cVar3 != '\0') {
              pcVar47 = pcStack_c0;
              if (cVar3 == '\x01') {
                if (uVar24 == 0) {
                  uVar36 = (uint)*(ushort *)((long)param_2 + lVar18 * 2 + 0x72e0);
                }
                else {
                  uVar36 = *(uint *)((long)param_2 + lVar18 * 4 + 0x72e0);
                }
                pcVar47 = uStack_80;
                if (uVar36 == 0) {
                  pcVar47 = pcStack_c0;
                }
              }
              (*pcVar47)(lVar44,(long)param_2 + (long)((int)lVar18 << (uVar24 & 0x1f)) * 2 + 0x72e0,
                         lVar30);
            }
          }
          else {
            (**(code **)(param_1 + 0x7750 + (long)(char)bVar1 * 8))
                      (lVar44,(long)param_2 + (long)((int)lVar18 << (uVar24 & 0x1f)) * 2 + 0x72e0,
                       lVar30);
          }
          lVar10 = lVar10 + 1;
          lVar18 = lVar18 + 0x10;
        } while (lVar10 != 0x10);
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
        lVar30 = (long)(int)uStack_a8;
        uVar25 = 0;
        lVar10 = 0;
        do {
          lVar44 = (long)*(int *)(auStack_b8._0_8_ + uVar25 * 4) + (long)puVar20;
          cVar3 = *(char *)((long)param_2 + (ulong)(byte)scan8[uVar25] + 0x51c8);
          lVar18 = (long)cVar3;
          iVar35 = (int)lVar10;
          uVar36 = (uint)uVar25;
          if (((auStack_b8[8] == '\0') || (*(int *)(*(long *)(param_1 + 0x8520) + 4) != 0xf4)) ||
             ('\x01' < cVar3)) {
            cVar3 = *(char *)((long)param_2 + (ulong)(byte)scan8[uVar25] + 0x7008);
            (**(code **)(param_1 + 0x7650 + lVar18 * 8))
                      (lVar44,*(int *)((long)param_2 + 0x522c) << (uVar36 & 0x1f) & 0x8000,
                       *(int *)((long)param_2 + 0x5234) << (uVar36 & 0x1f) & 0x4000,lVar30);
            if (cVar3 != '\0') {
              if (cVar3 == '\x01') {
                if (uVar24 == 0) {
                  if (*(short *)((long)param_2 + lVar10 * 2 + 0x72e0) != 0) goto code_r0x001e4202;
                }
                else if (*(int *)((long)param_2 + lVar10 * 4 + 0x72e0) != 0) {
code_r0x001e4202:
                  (*uStack_80)(lVar44,(long)param_2 + (long)(iVar35 << (uVar24 & 0x1f)) * 2 + 0x72e0
                               ,lVar30);
                  goto code_r0x001e40ce;
                }
              }
              (*pcStack_c0)(lVar44,(long)param_2 + (long)(iVar35 << (uVar24 & 0x1f)) * 2 + 0x72e0,
                            lVar30);
            }
          }
          else {
            lVar49 = (long)param_2 + (long)(iVar35 << (uVar24 & 0x1f)) * 2 + 0x72e0;
            if (*(uint *)(param_1 + 0x75ac) < 0x97) {
              (**(code **)(param_1 + 0x7760 + lVar18 * 8))(lVar44,lVar49,lVar30);
            }
            else {
              (**(code **)(param_1 + 0x7770 + lVar18 * 8))
                        (lVar44,lVar49,*(int *)((long)param_2 + 0x522c) << (uVar36 & 0x1f) & 0x8000,
                         *(int *)((long)param_2 + 0x5234) << (uVar36 & 0x1f) & 0x4000,lVar30);
            }
          }
code_r0x001e40ce:
          lVar10 = lVar10 + 0x40;
          bVar51 = uVar25 < 0xc;
          uVar25 = uVar25 + 4;
        } while (bVar51);
      }
      if (*(int *)((long)param_2 + 0x8c) != 0) {
        uVar24 = *(uint *)(param_1 + 0x7588);
        lVar10 = (long)(int)uVar24;
        uVar25 = 1;
        if (*(int *)(param_1 + 0x7958) != 0) {
          if ((*(byte *)((long)param_2 + 0x5264) & 1) == 0) {
            uVar25 = (ulong)(*(int *)((long)param_2 + 0x528c) == 0);
          }
          else if (*(int *)((long)param_2 + 0x528c) == 0) goto code_r0x001e4a3e;
        }
        if (*(int *)((long)param_2 + 0x8c) == 2) {
          iVar35 = (int)param_2[0xa4c];
          bVar51 = *(uint *)(param_2 + 0xd) ==
                   (uint)*(ushort *)
                          (*(long *)(param_1 + 0x7950) +
                          (long)(~(*(int *)(param_1 + 0x7bf4) << (*(byte *)(param_2 + 0xa51) & 0x1f)
                                  ) + (int)param_2[0xa4d]) * 2);
          if ((int)param_2[0xa42] != 0) {
code_r0x001e43ed:
            puVar29 = (undefined8 *)((long)iVar35 * 0x60 + param_2[uVar25 + 0xdfd]);
            iVar35 = (int)uStack_a8 + 1 + uVar24;
            lVar30 = (long)(int)((int)lStack_38 + 1 + uVar24);
            if (bVar51) {
              if (uVar24 == 0) {
                uVar19 = puVar29[-0xb];
                puVar29[-0xb] = *(undefined8 *)((long)puVar20 + (-7 - (long)iVar35));
                *(undefined8 *)((long)puVar20 + (-7 - (long)iVar35)) = uVar19;
code_r0x001e467b:
                *(undefined8 *)((long)puVar20 + (1 - (long)iVar35)) = *puVar29;
                uVar19 = puVar29[1];
                puVar29[1] = *(undefined8 *)((long)puVar20 + (9 - (long)iVar35));
                *(undefined8 *)((long)puVar20 + (9 - (long)iVar35)) = uVar19;
                lVar10 = (long)(int)param_2[0xa4c] + 1;
                if ((int)lVar10 < *(int *)(param_1 + 0x7bf0)) {
                  lVar10 = lVar10 * 0x60;
                  uVar19 = *(undefined8 *)(param_2[uVar25 + 0xdfd] + lVar10);
                  *(undefined8 *)(param_2[uVar25 + 0xdfd] + lVar10) =
                       *(undefined8 *)((long)puVar20 + (0x11 - (long)iVar35));
                  *(undefined8 *)((long)puVar20 + (0x11 - (long)iVar35)) = uVar19;
                }
                if (bVar51) {
                  uVar19 = puVar29[-10];
                  puVar29[-10] = *(undefined8 *)(pcVar17 + (-7 - lVar30));
                  *(undefined8 *)(pcVar17 + (-7 - lVar30)) = uVar19;
                  uVar19 = puVar29[-9];
                  puVar29[-9] = *(undefined8 *)((long)pcStack_d0 + (-7 - lVar30));
                  *(undefined8 *)((long)pcStack_d0 + (-7 - lVar30)) = uVar19;
                }
                uVar19 = puVar29[2];
                puVar29[2] = *(undefined8 *)(pcVar17 + (1 - lVar30));
                *(undefined8 *)(pcVar17 + (1 - lVar30)) = uVar19;
                uVar19 = puVar29[3];
                puVar29[3] = *(undefined8 *)((long)pcStack_d0 + (1 - lVar30));
                *(undefined8 *)((long)pcStack_d0 + (1 - lVar30)) = uVar19;
                goto code_r0x001e4a3e;
              }
              lVar44 = (long)(7 << (uVar24 & 0x1f));
              lVar18 = (long)(8 << (uVar24 & 0x1f));
              puVar38 = (undefined8 *)((long)puVar20 + (-lVar44 - (long)iVar35));
              uVar19 = *(undefined8 *)((long)puVar29 + lVar18 + -0x60);
              *(undefined8 *)((long)puVar29 + lVar18 + -0x60) = *puVar38;
              *puVar38 = uVar19;
              uVar19 = *(undefined8 *)((long)puVar29 + lVar18 + -0x58);
              *(undefined8 *)((long)puVar29 + lVar18 + -0x58) = puVar38[1];
              *(undefined8 *)((long)puVar20 + ((8 - (long)iVar35) - lVar44)) = uVar19;
              uVar19 = puVar29[1];
              puVar38 = (undefined8 *)
                        ((long)puVar20 + ((long)(1 << (uVar24 & 0x1f)) - (long)iVar35));
              *puVar38 = *puVar29;
              puVar38[1] = uVar19;
            }
            else {
              if (uVar24 == 0) goto code_r0x001e467b;
              uVar19 = puVar29[1];
              puVar38 = (undefined8 *)
                        ((long)puVar20 + ((long)(1 << (uVar24 & 0x1f)) - (long)iVar35));
              *puVar38 = *puVar29;
              puVar38[1] = uVar19;
              lVar18 = (long)(8 << (uVar24 & 0x1f));
            }
            uVar19 = *(undefined8 *)((long)puVar29 + lVar18);
            lVar44 = (long)(9 << (uVar24 & 0x1f));
            *(undefined8 *)((long)puVar29 + lVar18) =
                 *(undefined8 *)((long)puVar20 + (lVar44 - iVar35));
            *(undefined8 *)((long)puVar20 + (lVar44 - iVar35)) = uVar19;
            uVar19 = *(undefined8 *)((long)puVar29 + lVar18 + 8);
            *(undefined8 *)((long)puVar29 + lVar18 + 8) =
                 *(undefined8 *)((long)puVar20 + lVar44 + (8 - (long)iVar35));
            *(undefined8 *)((long)puVar20 + lVar44 + (8 - (long)iVar35)) = uVar19;
            lVar18 = (long)(int)param_2[0xa4c] + 1;
            if ((int)lVar18 < *(int *)(param_1 + 0x7bf0)) {
              lVar18 = lVar18 * 0x60;
              lVar44 = (long)(0x11 << (uVar24 & 0x1f));
              uVar19 = *(undefined8 *)(param_2[uVar25 + 0xdfd] + lVar18);
              *(undefined8 *)(param_2[uVar25 + 0xdfd] + lVar18) =
                   *(undefined8 *)((long)puVar20 + (lVar44 - iVar35));
              *(undefined8 *)((long)puVar20 + (lVar44 - iVar35)) = uVar19;
              lVar18 = (long)(int)param_2[0xa4c] * 0x60;
              uVar19 = *(undefined8 *)(param_2[uVar25 + 0xdfd] + 0x68 + lVar18);
              *(undefined8 *)(param_2[uVar25 + 0xdfd] + 0x68 + lVar18) =
                   *(undefined8 *)((long)puVar20 + lVar44 + (8 - (long)iVar35));
              *(undefined8 *)((long)puVar20 + lVar44 + (8 - (long)iVar35)) = uVar19;
            }
            if (bVar51) {
              lVar44 = (long)(7 << (uVar24 & 0x1f));
              lVar18 = (long)(0x10 << (uVar24 & 0x1f));
              pcVar47 = pcVar17 + (-lVar44 - lVar30);
              uVar19 = *(undefined8 *)((long)puVar29 + lVar18 + -0x60);
              *(undefined8 *)((long)puVar29 + lVar18 + -0x60) = *(undefined8 *)pcVar47;
              *(undefined8 *)pcVar47 = uVar19;
              uVar19 = *(undefined8 *)((long)puVar29 + lVar18 + -0x58);
              *(undefined8 *)((long)puVar29 + lVar18 + -0x58) = *(undefined8 *)(pcVar47 + 8);
              *(undefined8 *)(pcVar47 + 8) = uVar19;
              puVar38 = (undefined8 *)((long)pcStack_d0 + (-lVar44 - lVar30));
              lVar18 = (long)(0x18 << (uVar24 & 0x1f));
              uVar19 = *(undefined8 *)((long)puVar29 + lVar18 + -0x60);
              *(undefined8 *)((long)puVar29 + lVar18 + -0x60) = *puVar38;
              *puVar38 = uVar19;
              uVar19 = *(undefined8 *)((long)puVar29 + lVar18 + -0x58);
              *(undefined8 *)((long)puVar29 + lVar18 + -0x58) = puVar38[1];
              puVar38[1] = uVar19;
            }
            lVar18 = (long)(0x10 << (uVar24 & 0x1f));
            uVar19 = *(undefined8 *)((long)puVar29 + lVar18);
            *(undefined8 *)((long)puVar29 + lVar18) =
                 *(undefined8 *)(pcVar17 + lVar10 + (1 - lVar30));
            *(undefined8 *)(pcVar17 + lVar10 + (1 - lVar30)) = uVar19;
            uVar19 = *(undefined8 *)((long)puVar29 + lVar18 + 8);
            *(undefined8 *)((long)puVar29 + lVar18 + 8) =
                 *(undefined8 *)(pcVar17 + lVar10 + (9 - lVar30));
            *(undefined8 *)(pcVar17 + lVar10 + (9 - lVar30)) = uVar19;
            lVar18 = (long)(0x18 << (uVar24 & 0x1f));
            uVar19 = *(undefined8 *)((long)puVar29 + lVar18);
            *(undefined8 *)((long)puVar29 + lVar18) =
                 *(undefined8 *)((long)pcStack_d0 + lVar10 + (1 - lVar30));
            *(undefined8 *)((long)pcStack_d0 + lVar10 + (1 - lVar30)) = uVar19;
            uVar19 = *(undefined8 *)((long)puVar29 + lVar18 + 8);
            *(undefined8 *)((long)puVar29 + lVar18 + 8) =
                 *(undefined8 *)((long)pcStack_d0 + lVar10 + (9 - lVar30));
            *(undefined8 *)((long)pcStack_d0 + lVar10 + (9 - lVar30)) = uVar19;
          }
        }
        else {
          iVar35 = (int)param_2[0xa4c];
          bVar51 = 0 < iVar35;
          if ((int)(uint)((int)param_2[0xa51] != 0) < *(int *)((long)param_2 + 0x5264))
          goto code_r0x001e43ed;
        }
      }
    }
code_r0x001e4a3e:
    lVar10 = param_1;
    if ((uVar26 & 1) == 0) {
      uVar24 = *(uint *)(param_1 + 0x7588);
      if ((uVar26 & 2) == 0) {
        if ((*(byte *)((long)param_2 + 0x52a4) & 0xf) != 0) {
          if (auStack_b8[8] == '\0') {
            if ((uVar26 & 0x1000000) == 0) {
              (**(code **)(param_1 + 0xe8))(puVar20,auStack_b8._0_8_);
              lVar10 = param_1;
            }
            else {
              (**(code **)(param_1 + 0xf0))
                        (puVar20,auStack_b8._0_8_,param_2 + 0xe5c,(long)(int)uStack_a8,
                         param_2 + 0xe01);
              lVar10 = param_1;
            }
          }
          else {
            uVar25 = 0;
            iVar35 = 0;
            lVar30 = (ulong)((uVar26 & 0x1000000) >> 0x18) * 3 + 1;
            pcVar47 = *(code **)(param_1 + 0x118 + (ulong)((uVar26 & 0x1000000) == 0) * 8);
            do {
              if (*(char *)((long)param_2 + (ulong)(byte)scan8[uVar25] + 0x7008) != '\0') {
                param_1 = lVar10;
                (*pcVar47)((long)*(int *)(auStack_b8._0_8_ + uVar25 * 4) + (long)puVar20,
                           (long)param_2 + (long)(iVar35 << (uVar24 & 0x1f)) * 2 + 0x72e0,
                           (long)(int)uStack_a8);
                lVar10 = param_1;
              }
              uVar25 = uVar25 + lVar30;
              iVar35 = iVar35 + (int)lVar30 * 0x10;
            } while (uVar25 < 0x10);
          }
        }
      }
      else if (auStack_b8[8] == '\0') {
        (**(code **)(param_1 + 0x100))
                  (puVar20,auStack_b8._0_8_,param_2 + 0xe5c,(long)(int)uStack_a8,param_2 + 0xe01);
        lVar10 = param_1;
      }
      else {
        if ((*(int *)(*(long *)(param_1 + 0x8520) + 4) == 0xf4) &&
           (*(uint *)((long)param_2 + 0x51c4) - 1 < 2)) {
          (**(code **)(param_1 + 0x7798 + (ulong)*(uint *)((long)param_2 + 0x51c4) * 8))
                    (puVar20,auStack_b8._0_8_,param_2 + 0xe5c,(long)(int)uStack_a8);
          iVar35 = (int)lStack_38;
          if ((*(byte *)((long)param_2 + 0x52a4) & 0x30) == 0) {
            return (long *)pcStack_d0;
          }
          apcStack_68[0] = pcVar17;
          apcStack_68[1] = pcStack_d0;
          lVar10 = param_1;
          goto code_r0x001e4ce5;
        }
        lVar30 = 0;
        lVar18 = 0;
        do {
          if (*(char *)((long)param_2 + (ulong)(byte)scan8[lVar18] + 0x7008) == '\0') {
            if (uVar24 == 0) {
              if (*(short *)((long)param_2 + lVar30 * 2 + 0x72e0) != 0) goto code_r0x001e4bf0;
            }
            else if (*(int *)((long)param_2 + lVar30 * 4 + 0x72e0) != 0) goto code_r0x001e4bf0;
          }
          else {
code_r0x001e4bf0:
            param_1 = lVar10;
            (**(code **)(lVar10 + 0x120))
                      ((long)*(int *)(auStack_b8._0_8_ + lVar18 * 4) + (long)puVar20,
                       (long)param_2 + (long)((int)lVar30 << (uVar24 & 0x1f)) * 2 + 0x72e0,
                       (long)(int)uStack_a8);
            lVar10 = param_1;
          }
          lVar18 = lVar18 + 1;
          lVar30 = lVar30 + 0x10;
        } while (lVar30 != 0x100);
      }
    }
    iVar35 = (int)lStack_38;
    if ((*(byte *)((long)param_2 + 0x52a4) & 0x30) == 0) {
      return (long *)pcStack_d0;
    }
    apcStack_68[0] = pcVar17;
    apcStack_68[1] = pcStack_d0;
    if (auStack_b8[8] == '\0') {
      iVar48 = *(int *)((long)param_2 + 0x7c);
      if (iStack_54 == 2) {
        iVar48 = iVar48 + 3;
        iVar27 = (int)param_2[0x10] + 3;
        cVar3 = (char)param_2[0xe06];
      }
      else {
        iVar27 = (int)param_2[0x10];
        cVar3 = (char)param_2[0xe06];
      }
      if (cVar3 != '\0') {
        pbVar22 = (byte *)(param_1 + 0x7588);
        plVar11 = (long *)(param_1 + 0x8518);
        param_1 = lVar10;
        (**(code **)(lVar10 + 0x110))
                  ((long)param_2 + (long)(0x100 << (*pbVar22 & 0x1f)) * 2 + 0x72e0,
                   *(undefined4 *)
                    (*(long *)((ulong)((uint)((uVar26 & 3) == 0) * 0x18) + 0x2a6f8 + *plVar11) +
                    (long)iVar48 * 0x40));
        lVar10 = param_1;
      }
      if ((char)param_2[0xe0b] != '\0') {
        pbVar22 = (byte *)(param_1 + 0x7588);
        plVar11 = (long *)(param_1 + 0x8518);
        param_1 = lVar10;
        (**(code **)(lVar10 + 0x110))
                  ((long)param_2 + (long)(0x200 << (*pbVar22 & 0x1f)) * 2 + 0x72e0,
                   *(undefined4 *)
                    (*(long *)((ulong)((uint)((uVar26 & 3) == 0) * 0x18) + 0x2a700 + *plVar11) +
                    (long)iVar27 * 0x40));
      }
      plVar11 = (long *)(**(code **)(param_1 + 0xf8))
                                  (apcStack_68,auStack_b8._0_8_,param_2 + 0xe5c,(long)iVar35,
                                   param_2 + 0xe01);
      return plVar11;
    }
code_r0x001e4ce5:
    apcStack_68[1] = pcStack_d0;
    apcStack_68[0] = pcVar17;
    if ((((uVar26 & 3) == 0) || (*(int *)(*(long *)(param_1 + 0x8520) + 4) != 0xf4)) ||
       (1 < *(uint *)(param_2 + 0xa38) - 1)) {
      pcVar17 = *(code **)(param_1 + 0x120);
      lVar30 = (long)iVar35;
      lVar49 = 8;
      lVar44 = 0x1b;
      lVar18 = 0;
      bVar51 = false;
      do {
        uVar24 = *(uint *)(param_1 + 0x7588);
        plVar11 = (long *)(ulong)uVar24;
        iVar35 = (int)lVar18;
        if (*(char *)((long)param_2 +
                     (ulong)*(byte *)((long)&ff_h264_mb_sizes + lVar44 + 5) + 0x7008) == '\0') {
          if (uVar24 == 0) {
            if (*(short *)((long)param_2 + lVar18 * 2 + 0x74e0) != 0) goto code_r0x001e4e90;
          }
          else if (*(int *)((long)param_2 + lVar18 * 4 + 0x76e0) != 0) goto code_r0x001e4e90;
        }
        else {
code_r0x001e4e90:
          param_1 = lVar10;
          (*pcVar17)((long)*(int *)(auStack_b8._0_8_ + -0x2c + lVar44 * 4) +
                     *(long *)((long)apcStack_68 + lVar49 + -8),
                     (long)param_2 + (long)(iVar35 + 0x100 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar30);
          plVar11 = (long *)(ulong)*(uint *)(param_1 + 0x7588);
          lVar10 = param_1;
        }
        if (*(char *)((long)param_2 +
                     (ulong)*(byte *)((long)&ff_h264_mb_sizes + lVar44 + 6) + 0x7008) == '\0') {
          if ((uint)plVar11 == 0) {
            if (*(short *)((long)param_2 + lVar18 * 2 + 0x7500) != 0) goto code_r0x001e4f00;
          }
          else if (*(int *)((long)param_2 + lVar18 * 4 + 0x7720) != 0) goto code_r0x001e4f00;
        }
        else {
code_r0x001e4f00:
          param_1 = lVar10;
          (*pcVar17)((long)*(int *)(auStack_b8._0_8_ + -0x28 + lVar44 * 4) +
                     *(long *)((long)apcStack_68 + lVar49 + -8),
                     (long)param_2 + (long)(iVar35 + 0x110 << ((uint)plVar11 & 0x1f)) * 2 + 0x72e0,
                     lVar30);
          plVar11 = (long *)(ulong)*(uint *)(param_1 + 0x7588);
          lVar10 = param_1;
        }
        if (*(char *)((long)param_2 +
                     (ulong)*(byte *)((long)&ff_h264_mb_sizes + lVar44 + 7) + 0x7008) == '\0') {
          if ((uint)plVar11 == 0) {
            if (*(short *)((long)param_2 + lVar18 * 2 + 0x7520) != 0) goto code_r0x001e4f70;
          }
          else if (*(int *)((long)param_2 + lVar18 * 4 + 0x7760) != 0) goto code_r0x001e4f70;
        }
        else {
code_r0x001e4f70:
          param_1 = lVar10;
          (*pcVar17)((long)*(int *)(auStack_b8._0_8_ + -0x24 + lVar44 * 4) +
                     *(long *)((long)apcStack_68 + lVar49 + -8),
                     (long)param_2 + (long)(iVar35 + 0x120 << ((uint)plVar11 & 0x1f)) * 2 + 0x72e0,
                     lVar30);
          plVar11 = (long *)(ulong)*(uint *)(param_1 + 0x7588);
          lVar10 = param_1;
        }
        if (*(char *)((long)param_2 + (ulong)*(byte *)((long)&_compoundliteral + lVar44) + 0x7008)
            == '\0') {
          if ((uint)plVar11 == 0) {
            if (*(short *)((long)param_2 + lVar18 * 2 + 0x7540) != 0) goto code_r0x001e4fe0;
          }
          else if (*(int *)((long)param_2 + lVar18 * 4 + 0x77a0) != 0) goto code_r0x001e4fe0;
        }
        else {
code_r0x001e4fe0:
          param_1 = lVar10;
          plVar11 = (long *)(*pcVar17)((long)*(int *)(auStack_b8._0_8_ + -0x20 + lVar44 * 4) +
                                       *(long *)((long)apcStack_68 + lVar49 + -8),
                                       (long)param_2 +
                                       (long)(iVar35 + 0x130 << ((uint)plVar11 & 0x1f)) * 2 + 0x72e0
                                       ,lVar30);
          lVar10 = param_1;
        }
        if (iStack_54 != 2) goto code_r0x001e4e36;
        uVar24 = *(uint *)(param_1 + 0x7588);
        plVar11 = (long *)(ulong)uVar24;
        if (*(char *)((long)param_2 +
                     (ulong)*(byte *)((long)&_compoundliteral + lVar44 + 5) + 0x7008) == '\0') {
          if (uVar24 == 0) {
            if (*(short *)((long)param_2 + lVar18 * 2 + 0x7560) != 0) goto code_r0x001e5060;
          }
          else if (*(int *)((long)param_2 + lVar18 * 4 + 0x77e0) != 0) goto code_r0x001e5060;
        }
        else {
code_r0x001e5060:
          param_1 = lVar10;
          (*pcVar17)((long)*(int *)(auStack_b8._0_8_ + -0xc + lVar44 * 4) +
                     *(long *)((long)apcStack_68 + lVar49 + -8),
                     (long)param_2 + (long)(iVar35 + 0x140 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar30);
          plVar11 = (long *)(ulong)*(uint *)(param_1 + 0x7588);
          lVar10 = param_1;
        }
        if (*(char *)((long)param_2 +
                     (ulong)*(byte *)((long)&_compoundliteral + lVar44 + 6) + 0x7008) == '\0') {
          if ((uint)plVar11 == 0) {
            if (*(short *)((long)param_2 + lVar18 * 2 + 0x7580) != 0) goto code_r0x001e50d0;
          }
          else if (*(int *)((long)param_2 + lVar18 * 4 + 0x7820) != 0) goto code_r0x001e50d0;
        }
        else {
code_r0x001e50d0:
          param_1 = lVar10;
          (*pcVar17)((long)*(int *)(auStack_b8._0_8_ + -8 + lVar44 * 4) +
                     *(long *)((long)apcStack_68 + lVar49 + -8),
                     (long)param_2 + (long)(iVar35 + 0x150 << ((uint)plVar11 & 0x1f)) * 2 + 0x72e0,
                     lVar30);
          plVar11 = (long *)(ulong)*(uint *)(param_1 + 0x7588);
          lVar10 = param_1;
        }
        if (*(char *)((long)param_2 +
                     (ulong)*(byte *)((long)&_compoundliteral + lVar44 + 7) + 0x7008) == '\0') {
          if ((uint)plVar11 == 0) {
            if (*(short *)((long)param_2 + lVar18 * 2 + 0x75a0) != 0) goto code_r0x001e5140;
          }
          else if (*(int *)((long)param_2 + lVar18 * 4 + 0x7860) != 0) goto code_r0x001e5140;
        }
        else {
code_r0x001e5140:
          param_1 = lVar10;
          (*pcVar17)((long)*(int *)(auStack_b8._0_8_ + -4 + lVar44 * 4) +
                     *(long *)((long)apcStack_68 + lVar49 + -8),
                     (long)param_2 + (long)(iVar35 + 0x160 << ((uint)plVar11 & 0x1f)) * 2 + 0x72e0,
                     lVar30);
          plVar11 = (long *)(ulong)*(uint *)(param_1 + 0x7588);
          lVar10 = param_1;
        }
        if (*(char *)((long)param_2 + (ulong)(byte)scan8[lVar44] + 0x7008) == '\0') {
          if ((uint)plVar11 == 0) {
            if (*(short *)((long)param_2 + lVar18 * 2 + 0x75c0) != 0) goto code_r0x001e4e00;
          }
          else if (*(int *)((long)param_2 + lVar18 * 4 + 0x78a0) != 0) goto code_r0x001e4e00;
        }
        else {
code_r0x001e4e00:
          param_1 = lVar10;
          plVar11 = (long *)(*pcVar17)((long)*(int *)(auStack_b8._0_8_ + lVar44 * 4) +
                                       *(long *)((long)apcStack_68 + lVar49 + -8),
                                       (long)param_2 +
                                       (long)(iVar35 + 0x170 << ((uint)plVar11 & 0x1f)) * 2 + 0x72e0
                                       ,lVar30);
          lVar10 = param_1;
        }
code_r0x001e4e36:
        lVar18 = lVar18 + 0x100;
        lVar44 = lVar44 + 0x10;
        lVar49 = 0x10;
        bVar52 = !bVar51;
        bVar51 = true;
      } while (bVar52);
    }
    else {
      (**(code **)(param_1 + 0x7780 + (ulong)*(uint *)(param_2 + 0xa38) * 8))
                (pcVar17,auStack_b8._0_8_ + 0x40,
                 (long)param_2 + (long)(0x100 << (*(byte *)(param_1 + 0x7588) & 0x1f)) * 2 + 0x72e0,
                 (long)iVar35);
      plVar11 = (long *)(**(code **)(param_1 + 0x7780 + (long)(int)param_2[0xa38] * 8))
                                  (apcStack_68[1],auStack_b8._0_8_ + 0x80,
                                   (long)param_2 +
                                   (long)(0x200 << (*(byte *)(param_1 + 0x7588) & 0x1f)) * 2 +
                                   0x72e0,(long)iVar35);
    }
    return plVar11;
  }
  if ((bVar51) || (*(int *)(param_1 + 0x7588) != 0)) {
    lVar10 = param_2[0xa4d];
    iVar35 = (int)param_2[0xa4c];
    uVar25 = (ulong)*(int *)((long)param_2 + 0x5264);
    bVar51 = true;
    uVar24 = *(uint *)(*(long *)(param_1 + 0x6fc0) + (long)(int)lVar10 * 4);
    if ((int)param_2[0xf] == 0) {
      bVar51 = *(int *)(*(long *)(param_1 + 0x8520) + 0x10) == 0;
    }
    lVar30 = param_2[0xa48];
    pcVar17 = (code *)((lVar30 * uVar25 + (long)(iVar35 << (*(byte *)(param_1 + 0x7588) & 0x1f))) *
                       0x10 + **(long **)(param_1 + 0x6f58));
    apcStack_68[0] = pcVar17;
    (**(code **)(param_1 + 0x18))
              (pcVar17 + (long)(0x40 << (*(byte *)(param_1 + 0x7588) & 0x1f)) +
                         (ulong)(iVar35 * 4 & 0xc) * lVar30,lVar30,4);
    lVar30 = param_2[0xa48];
    puVar20 = (undefined8 *)
              ((lVar30 * uVar25 + (long)(iVar35 << (*(byte *)(param_1 + 0x7588) & 0x1f))) * 0x10 +
              *(long *)(*(long *)(param_1 + 0x6f58) + 8));
    apcStack_68[1] = (code *)puVar20;
    (**(code **)(param_1 + 0x18))
              ((long)(0x40 << (*(byte *)(param_1 + 0x7588) & 0x1f)) +
               (ulong)((*(uint *)(param_2 + 0xa4c) & 3) << 2) * lVar30 + (long)puVar20,lVar30,4);
    lVar30 = param_2[0xa48];
    puStack_f0 = (undefined8 *)
                 ((lVar30 * uVar25 + (long)(iVar35 << (*(byte *)(param_1 + 0x7588) & 0x1f))) * 0x10
                 + *(long *)(*(long *)(param_1 + 0x6f58) + 0x10));
    _uStack_58 = (code *)puStack_f0;
    (**(code **)(param_1 + 0x18))
              ((long)(0x40 << (*(byte *)(param_1 + 0x7588) & 0x1f)) +
               (ulong)((*(uint *)(param_2 + 0xa4c) & 3) << 2) * lVar30 + (long)puStack_f0,lVar30,4);
    *(char *)(*(long *)(param_1 + 0x7968) + (long)(int)lVar10) = (char)param_2[0xb17];
    uVar26 = *(uint *)(param_2 + 0xa51);
    uVar34 = param_2[0xa48];
    if (uVar26 == 0) {
      plVar11 = (long *)(param_1 + 0x77b8);
      param_2[0xa4b] = uVar34;
      param_2[0xa4a] = uVar34;
      uStack_90 = (code *)uVar34;
    }
    else {
      uStack_90 = (code *)(uVar34 * 2);
      param_2[0xa4b] = (long)uStack_90;
      param_2[0xa4a] = (long)uStack_90;
      if ((uVar25 & 1) != 0) {
        lVar10 = uVar34 * -0xf;
        puVar20 = (undefined8 *)((long)puVar20 + lVar10);
        pcVar17 = pcVar17 + lVar10;
        puStack_f0 = (undefined8 *)((long)puStack_f0 + lVar10);
        apcStack_68[0] = pcVar17;
        apcStack_68[1] = (code *)puVar20;
        _uStack_58 = (code *)puStack_f0;
      }
      plVar11 = (long *)(param_1 + 0x7878);
      if ((*(int *)(param_1 + 0x7958) != 0) && ((ulong)*(uint *)(param_2 + 0xb17) != 0)) {
        pbVar22 = (byte *)((long)param_2 + 0x71cc);
        lVar10 = (ulong)*(uint *)(param_2 + 0xb17) * 2;
        lVar30 = 0;
        if ((uVar24 & 8) == 0) {
          do {
            if ((uVar24 >> ((uint)lVar30 & 0x1f) & 0x3000) != 0) {
              if (-1 < (char)*pbVar22) {
                uVar36 = *(uint *)((long)param_2 + 0x5264) & 1 ^ *pbVar22 + 0x10;
                sVar31 = (short)(uVar36 << 8) + (short)uVar36;
                *(short *)pbVar22 = sVar31;
                *(short *)(pbVar22 + 8) = sVar31;
              }
              if (-1 < (char)pbVar22[2]) {
                uVar36 = *(uint *)((long)param_2 + 0x5264) & 1 ^ pbVar22[2] + 0x10;
                sVar31 = (short)(uVar36 << 8) + (short)uVar36;
                *(short *)(pbVar22 + 2) = sVar31;
                *(short *)(pbVar22 + 10) = sVar31;
              }
              if (-1 < (char)pbVar22[0x10]) {
                uVar36 = *(uint *)((long)param_2 + 0x5264) & 1 ^ pbVar22[0x10] + 0x10;
                sVar31 = (short)(uVar36 << 8) + (short)uVar36;
                *(short *)(pbVar22 + 0x10) = sVar31;
                *(short *)(pbVar22 + 0x18) = sVar31;
              }
              if (-1 < (char)pbVar22[0x12]) {
                uVar36 = *(uint *)((long)param_2 + 0x5264) & 1 ^ pbVar22[0x12] + 0x10;
                sVar31 = (short)(uVar36 << 8) + (short)uVar36;
                *(short *)(pbVar22 + 0x12) = sVar31;
                *(short *)(pbVar22 + 0x1a) = sVar31;
              }
            }
            lVar30 = lVar30 + 2;
            pbVar22 = pbVar22 + 0x28;
          } while (lVar10 != lVar30);
        }
        else {
          do {
            if ((uVar24 >> ((uint)lVar30 & 0x1f) & 0x3000) != 0) {
              iVar35 = (*(uint *)((long)param_2 + 0x5264) & 1 ^ (int)(char)*pbVar22 + 0x10U) *
                       0x1010101;
              *(int *)pbVar22 = iVar35;
              *(int *)(pbVar22 + 8) = iVar35;
              *(int *)(pbVar22 + 0x10) = iVar35;
              *(int *)(pbVar22 + 0x18) = iVar35;
            }
            lVar30 = lVar30 + 2;
            pbVar22 = pbVar22 + 0x28;
          } while (lVar10 != lVar30);
        }
      }
    }
    iVar35 = (int)uStack_90;
    if ((uVar24 & 4) != 0) {
      if (*(int *)(param_1 + 0x7588) != 0) {
        lVar10 = param_2[0xdfa];
        lVar30 = (long)iVar35;
        lVar18 = 0x10;
        uVar26 = *(uint *)(*(long *)(param_1 + 0x8520) + 0x7d4);
        uVar24 = uVar26 * 0x300 + 8;
        if (0x7ffffdfe < uVar26 * 0x300) {
          uVar24 = 8;
        }
        if (lVar10 == 0) {
          uVar24 = 8;
        }
        pcVar17 = pcVar17 + 0x1e;
        uVar25 = 0;
        bVar15 = -(char)uVar26;
        do {
          uVar42 = (int)uVar25 + uVar26;
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (uVar25 >> 3)));
          uVar36 = uVar24;
          if (uVar42 <= uVar24) {
            uVar36 = uVar42;
          }
          *(short *)(pcVar17 + -0x1e) =
               (short)((uint)(iVar35 << ((byte)uVar25 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar36 >> 3)));
          uVar42 = uVar24;
          if (uVar36 + uVar26 <= uVar24) {
            uVar42 = uVar36 + uVar26;
          }
          *(short *)(pcVar17 + -0x1c) =
               (short)((uint)(iVar35 << ((byte)uVar36 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar36 = uVar24;
          if (uVar42 + uVar26 <= uVar24) {
            uVar36 = uVar42 + uVar26;
          }
          *(short *)(pcVar17 + -0x1a) =
               (short)((uint)(iVar35 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar36 >> 3)));
          uVar42 = uVar24;
          if (uVar36 + uVar26 <= uVar24) {
            uVar42 = uVar36 + uVar26;
          }
          *(short *)(pcVar17 + -0x18) =
               (short)((uint)(iVar35 << ((byte)uVar36 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar36 = uVar24;
          if (uVar42 + uVar26 <= uVar24) {
            uVar36 = uVar42 + uVar26;
          }
          *(short *)(pcVar17 + -0x16) =
               (short)((uint)(iVar35 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar36 >> 3)));
          uVar42 = uVar24;
          if (uVar36 + uVar26 <= uVar24) {
            uVar42 = uVar36 + uVar26;
          }
          *(short *)(pcVar17 + -0x14) =
               (short)((uint)(iVar35 << ((byte)uVar36 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar36 = uVar24;
          if (uVar42 + uVar26 <= uVar24) {
            uVar36 = uVar42 + uVar26;
          }
          *(short *)(pcVar17 + -0x12) =
               (short)((uint)(iVar35 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar36 >> 3)));
          uVar42 = uVar24;
          if (uVar36 + uVar26 <= uVar24) {
            uVar42 = uVar36 + uVar26;
          }
          *(short *)(pcVar17 + -0x10) =
               (short)((uint)(iVar35 << ((byte)uVar36 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar36 = uVar24;
          if (uVar42 + uVar26 <= uVar24) {
            uVar36 = uVar42 + uVar26;
          }
          *(short *)(pcVar17 + -0xe) =
               (short)((uint)(iVar35 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar36 >> 3)));
          uVar42 = uVar24;
          if (uVar36 + uVar26 <= uVar24) {
            uVar42 = uVar36 + uVar26;
          }
          *(short *)(pcVar17 + -0xc) =
               (short)((uint)(iVar35 << ((byte)uVar36 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar36 = uVar24;
          if (uVar42 + uVar26 <= uVar24) {
            uVar36 = uVar42 + uVar26;
          }
          *(short *)(pcVar17 + -10) =
               (short)((uint)(iVar35 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar36 >> 3)));
          uVar42 = uVar24;
          if (uVar36 + uVar26 <= uVar24) {
            uVar42 = uVar36 + uVar26;
          }
          *(short *)(pcVar17 + -8) =
               (short)((uint)(iVar35 << ((byte)uVar36 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar36 = uVar24;
          if (uVar42 + uVar26 <= uVar24) {
            uVar36 = uVar42 + uVar26;
          }
          *(short *)(pcVar17 + -6) =
               (short)((uint)(iVar35 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar36 >> 3)));
          uVar42 = uVar24;
          if (uVar36 + uVar26 <= uVar24) {
            uVar42 = uVar36 + uVar26;
          }
          *(short *)(pcVar17 + -4) =
               (short)((uint)(iVar35 << ((byte)uVar36 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar36 = uVar24;
          if (uVar42 + uVar26 <= uVar24) {
            uVar36 = uVar42 + uVar26;
          }
          *(short *)(pcVar17 + -2) =
               (short)((uint)(iVar35 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar36 >> 3)));
          uVar42 = uVar24;
          if (uVar36 + uVar26 <= uVar24) {
            uVar42 = uVar36 + uVar26;
          }
          uVar25 = (ulong)uVar42;
          *(short *)pcVar17 = (short)((uint)(iVar35 << ((byte)uVar36 & 7)) >> (bVar15 & 0x1f));
          pcVar17 = pcVar17 + lVar30;
          lVar18 = lVar18 + -1;
        } while (lVar18 != 0);
        puVar43 = (undefined2 *)((long)puVar20 + 0x1e);
        lVar18 = 0x10;
        do {
          uVar42 = (int)uVar25 + uVar26;
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (uVar25 >> 3)));
          uVar36 = uVar24;
          if (uVar42 <= uVar24) {
            uVar36 = uVar42;
          }
          puVar43[-0xf] = (short)((uint)(iVar35 << ((byte)uVar25 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar36 >> 3)));
          uVar42 = uVar24;
          if (uVar36 + uVar26 <= uVar24) {
            uVar42 = uVar36 + uVar26;
          }
          puVar43[-0xe] = (short)((uint)(iVar35 << ((byte)uVar36 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar36 = uVar24;
          if (uVar42 + uVar26 <= uVar24) {
            uVar36 = uVar42 + uVar26;
          }
          puVar43[-0xd] = (short)((uint)(iVar35 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar36 >> 3)));
          uVar42 = uVar24;
          if (uVar36 + uVar26 <= uVar24) {
            uVar42 = uVar36 + uVar26;
          }
          puVar43[-0xc] = (short)((uint)(iVar35 << ((byte)uVar36 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar36 = uVar24;
          if (uVar42 + uVar26 <= uVar24) {
            uVar36 = uVar42 + uVar26;
          }
          puVar43[-0xb] = (short)((uint)(iVar35 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar36 >> 3)));
          uVar42 = uVar24;
          if (uVar36 + uVar26 <= uVar24) {
            uVar42 = uVar36 + uVar26;
          }
          puVar43[-10] = (short)((uint)(iVar35 << ((byte)uVar36 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar36 = uVar24;
          if (uVar42 + uVar26 <= uVar24) {
            uVar36 = uVar42 + uVar26;
          }
          puVar43[-9] = (short)((uint)(iVar35 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar36 >> 3)));
          uVar42 = uVar24;
          if (uVar36 + uVar26 <= uVar24) {
            uVar42 = uVar36 + uVar26;
          }
          puVar43[-8] = (short)((uint)(iVar35 << ((byte)uVar36 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar36 = uVar24;
          if (uVar42 + uVar26 <= uVar24) {
            uVar36 = uVar42 + uVar26;
          }
          puVar43[-7] = (short)((uint)(iVar35 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar36 >> 3)));
          uVar42 = uVar24;
          if (uVar36 + uVar26 <= uVar24) {
            uVar42 = uVar36 + uVar26;
          }
          puVar43[-6] = (short)((uint)(iVar35 << ((byte)uVar36 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar36 = uVar24;
          if (uVar42 + uVar26 <= uVar24) {
            uVar36 = uVar42 + uVar26;
          }
          puVar43[-5] = (short)((uint)(iVar35 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar36 >> 3)));
          uVar42 = uVar24;
          if (uVar36 + uVar26 <= uVar24) {
            uVar42 = uVar36 + uVar26;
          }
          puVar43[-4] = (short)((uint)(iVar35 << ((byte)uVar36 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar36 = uVar24;
          if (uVar42 + uVar26 <= uVar24) {
            uVar36 = uVar42 + uVar26;
          }
          puVar43[-3] = (short)((uint)(iVar35 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar36 >> 3)));
          uVar42 = uVar24;
          if (uVar36 + uVar26 <= uVar24) {
            uVar42 = uVar36 + uVar26;
          }
          puVar43[-2] = (short)((uint)(iVar35 << ((byte)uVar36 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar36 = uVar24;
          if (uVar42 + uVar26 <= uVar24) {
            uVar36 = uVar42 + uVar26;
          }
          puVar43[-1] = (short)((uint)(iVar35 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar36 >> 3)));
          uVar42 = uVar24;
          if (uVar36 + uVar26 <= uVar24) {
            uVar42 = uVar36 + uVar26;
          }
          uVar25 = (ulong)uVar42;
          *puVar43 = (short)((uint)(iVar35 << ((byte)uVar36 & 7)) >> (bVar15 & 0x1f));
          puVar43 = (undefined2 *)((long)puVar43 + lVar30);
          lVar18 = lVar18 + -1;
        } while (lVar18 != 0);
        lVar18 = 0x10;
        puVar43 = (undefined2 *)((long)puStack_f0 + 0x1e);
        do {
          uVar42 = (int)uVar25 + uVar26;
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (uVar25 >> 3)));
          uVar36 = uVar24;
          if (uVar42 <= uVar24) {
            uVar36 = uVar42;
          }
          puVar43[-0xf] = (short)((uint)(iVar35 << ((byte)uVar25 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar36 >> 3)));
          uVar42 = uVar24;
          if (uVar36 + uVar26 <= uVar24) {
            uVar42 = uVar36 + uVar26;
          }
          puVar43[-0xe] = (short)((uint)(iVar35 << ((byte)uVar36 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar36 = uVar24;
          if (uVar42 + uVar26 <= uVar24) {
            uVar36 = uVar42 + uVar26;
          }
          puVar43[-0xd] = (short)((uint)(iVar35 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar36 >> 3)));
          uVar42 = uVar24;
          if (uVar36 + uVar26 <= uVar24) {
            uVar42 = uVar36 + uVar26;
          }
          puVar43[-0xc] = (short)((uint)(iVar35 << ((byte)uVar36 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar36 = uVar24;
          if (uVar42 + uVar26 <= uVar24) {
            uVar36 = uVar42 + uVar26;
          }
          puVar43[-0xb] = (short)((uint)(iVar35 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar36 >> 3)));
          uVar42 = uVar24;
          if (uVar36 + uVar26 <= uVar24) {
            uVar42 = uVar36 + uVar26;
          }
          puVar43[-10] = (short)((uint)(iVar35 << ((byte)uVar36 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar36 = uVar24;
          if (uVar42 + uVar26 <= uVar24) {
            uVar36 = uVar42 + uVar26;
          }
          puVar43[-9] = (short)((uint)(iVar35 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar36 >> 3)));
          uVar42 = uVar24;
          if (uVar36 + uVar26 <= uVar24) {
            uVar42 = uVar36 + uVar26;
          }
          puVar43[-8] = (short)((uint)(iVar35 << ((byte)uVar36 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar36 = uVar24;
          if (uVar42 + uVar26 <= uVar24) {
            uVar36 = uVar42 + uVar26;
          }
          puVar43[-7] = (short)((uint)(iVar35 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar36 >> 3)));
          uVar42 = uVar24;
          if (uVar36 + uVar26 <= uVar24) {
            uVar42 = uVar36 + uVar26;
          }
          puVar43[-6] = (short)((uint)(iVar35 << ((byte)uVar36 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar36 = uVar24;
          if (uVar42 + uVar26 <= uVar24) {
            uVar36 = uVar42 + uVar26;
          }
          puVar43[-5] = (short)((uint)(iVar35 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar36 >> 3)));
          uVar42 = uVar24;
          if (uVar36 + uVar26 <= uVar24) {
            uVar42 = uVar36 + uVar26;
          }
          puVar43[-4] = (short)((uint)(iVar35 << ((byte)uVar36 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar36 = uVar24;
          if (uVar42 + uVar26 <= uVar24) {
            uVar36 = uVar42 + uVar26;
          }
          puVar43[-3] = (short)((uint)(iVar35 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar36 >> 3)));
          uVar42 = uVar24;
          if (uVar36 + uVar26 <= uVar24) {
            uVar42 = uVar36 + uVar26;
          }
          puVar43[-2] = (short)((uint)(iVar35 << ((byte)uVar36 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar42 >> 3)));
          uVar36 = uVar24;
          if (uVar42 + uVar26 <= uVar24) {
            uVar36 = uVar42 + uVar26;
          }
          puVar43[-1] = (short)((uint)(iVar35 << ((byte)uVar42 & 7)) >> (bVar15 & 0x1f));
          iVar35 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar36 >> 3)));
          uVar42 = uVar24;
          if (uVar36 + uVar26 <= uVar24) {
            uVar42 = uVar36 + uVar26;
          }
          uVar25 = (ulong)uVar42;
          *puVar43 = (short)((uint)(iVar35 << ((byte)uVar36 & 7)) >> (bVar15 & 0x1f));
          puVar43 = (undefined2 *)((long)puVar43 + lVar30);
          lVar18 = lVar18 + -1;
        } while (lVar18 != 0);
        return (long *)(ulong)uVar26;
      }
      lVar16 = (long)iVar35;
      lVar6 = (long)uStack_90 << 0x20;
      lVar10 = lVar16 * 3;
      uVar19 = ((undefined8 *)param_2[0xdfa])[1];
      *(undefined8 *)pcVar17 = *(undefined8 *)param_2[0xdfa];
      *(undefined8 *)(pcVar17 + 8) = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x18);
      lVar23 = lVar6 >> 0x1f;
      *(undefined8 *)(pcVar17 + lVar16) = *(undefined8 *)(param_2[0xdfa] + 0x10);
      *(undefined8 *)(pcVar17 + lVar16 + 8) = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x28);
      *(undefined8 *)(pcVar17 + lVar23) = *(undefined8 *)(param_2[0xdfa] + 0x20);
      *(undefined8 *)(pcVar17 + lVar23 + 8) = uVar19;
      lVar7 = lVar6 >> 0x1d;
      lVar6 = lVar6 >> 0x1e;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x38);
      *(undefined8 *)(pcVar17 + lVar10) = *(undefined8 *)(param_2[0xdfa] + 0x30);
      *(undefined8 *)(pcVar17 + lVar10 + 8) = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x48);
      *(undefined8 *)(pcVar17 + lVar6) = *(undefined8 *)(param_2[0xdfa] + 0x40);
      *(undefined8 *)(pcVar17 + lVar6 + 8) = uVar19;
      lVar57 = lVar16 * 6;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x58);
      lVar30 = lVar16 * 5;
      *(undefined8 *)(pcVar17 + lVar30) = *(undefined8 *)(param_2[0xdfa] + 0x50);
      *(undefined8 *)(pcVar17 + lVar30 + 8) = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x68);
      *(undefined8 *)(pcVar17 + lVar57) = *(undefined8 *)(param_2[0xdfa] + 0x60);
      *(undefined8 *)(pcVar17 + lVar57 + 8) = uVar19;
      lVar18 = lVar16 * 7;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x78);
      *(undefined8 *)(pcVar17 + lVar18) = *(undefined8 *)(param_2[0xdfa] + 0x70);
      *(undefined8 *)(pcVar17 + lVar18 + 8) = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x88);
      *(undefined8 *)(pcVar17 + lVar7) = *(undefined8 *)(param_2[0xdfa] + 0x80);
      *(undefined8 *)(pcVar17 + lVar7 + 8) = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x98);
      *(undefined8 *)(pcVar17 + lVar16 * 9) = *(undefined8 *)(param_2[0xdfa] + 0x90);
      *(undefined8 *)(pcVar17 + lVar16 * 9 + 8) = uVar19;
      lVar49 = lVar16 * 0xb;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0xa8);
      lVar58 = lVar16 * 10;
      *(undefined8 *)(pcVar17 + lVar58) = *(undefined8 *)(param_2[0xdfa] + 0xa0);
      *(undefined8 *)(pcVar17 + lVar58 + 8) = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0xb8);
      lVar50 = lVar16 * 0xd;
      *(undefined8 *)(pcVar17 + lVar49) = *(undefined8 *)(param_2[0xdfa] + 0xb0);
      *(undefined8 *)(pcVar17 + lVar49 + 8) = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 200);
      lVar44 = lVar16 * 0xc;
      *(undefined8 *)(pcVar17 + lVar44) = *(undefined8 *)(param_2[0xdfa] + 0xc0);
      *(undefined8 *)(pcVar17 + lVar44 + 8) = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0xd8);
      lVar46 = lVar16 * 0xe;
      *(undefined8 *)(pcVar17 + lVar50) = *(undefined8 *)(param_2[0xdfa] + 0xd0);
      *(undefined8 *)(pcVar17 + lVar50 + 8) = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0xe8);
      *(undefined8 *)(pcVar17 + lVar46) = *(undefined8 *)(param_2[0xdfa] + 0xe0);
      *(undefined8 *)(pcVar17 + lVar46 + 8) = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0xf8);
      lVar12 = lVar16 * 0xf;
      *(undefined8 *)(pcVar17 + lVar12) = *(undefined8 *)(param_2[0xdfa] + 0xf0);
      *(undefined8 *)(pcVar17 + lVar12 + 8) = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x108);
      *puVar20 = *(undefined8 *)(param_2[0xdfa] + 0x100);
      puVar20[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x118);
      *(undefined8 *)((long)puVar20 + lVar16) = *(undefined8 *)(param_2[0xdfa] + 0x110);
      ((undefined8 *)((long)puVar20 + lVar16))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x128);
      *(undefined8 *)((long)puVar20 + lVar23) = *(undefined8 *)(param_2[0xdfa] + 0x120);
      ((undefined8 *)((long)puVar20 + lVar23))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x138);
      *(undefined8 *)((long)puVar20 + lVar10) = *(undefined8 *)(param_2[0xdfa] + 0x130);
      ((undefined8 *)((long)puVar20 + lVar10))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x148);
      *(undefined8 *)((long)puVar20 + lVar6) = *(undefined8 *)(param_2[0xdfa] + 0x140);
      ((undefined8 *)((long)puVar20 + lVar6))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x158);
      *(undefined8 *)((long)puVar20 + lVar30) = *(undefined8 *)(param_2[0xdfa] + 0x150);
      ((undefined8 *)((long)puVar20 + lVar30))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x168);
      *(undefined8 *)((long)puVar20 + lVar57) = *(undefined8 *)(param_2[0xdfa] + 0x160);
      ((undefined8 *)((long)puVar20 + lVar57))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x178);
      *(undefined8 *)((long)puVar20 + lVar18) = *(undefined8 *)(param_2[0xdfa] + 0x170);
      ((undefined8 *)((long)puVar20 + lVar18))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x188);
      *(undefined8 *)((long)puVar20 + lVar7) = *(undefined8 *)(param_2[0xdfa] + 0x180);
      ((undefined8 *)((long)puVar20 + lVar7))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x198);
      puVar29 = (undefined8 *)((long)puVar20 + lVar16 * 9);
      *puVar29 = *(undefined8 *)(param_2[0xdfa] + 400);
      puVar29[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x1a8);
      *(undefined8 *)((long)puVar20 + lVar58) = *(undefined8 *)(param_2[0xdfa] + 0x1a0);
      ((undefined8 *)((long)puVar20 + lVar58))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x1b8);
      *(undefined8 *)((long)puVar20 + lVar49) = *(undefined8 *)(param_2[0xdfa] + 0x1b0);
      ((undefined8 *)((long)puVar20 + lVar49))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x1c8);
      *(undefined8 *)((long)puVar20 + lVar44) = *(undefined8 *)(param_2[0xdfa] + 0x1c0);
      ((undefined8 *)((long)puVar20 + lVar44))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x1d8);
      *(undefined8 *)((long)puVar20 + lVar50) = *(undefined8 *)(param_2[0xdfa] + 0x1d0);
      ((undefined8 *)((long)puVar20 + lVar50))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x1e8);
      *(undefined8 *)((long)puVar20 + lVar46) = *(undefined8 *)(param_2[0xdfa] + 0x1e0);
      ((undefined8 *)((long)puVar20 + lVar46))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x1f8);
      *(undefined8 *)((long)puVar20 + lVar12) = *(undefined8 *)(param_2[0xdfa] + 0x1f0);
      ((undefined8 *)((long)puVar20 + lVar12))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x208);
      *puStack_f0 = *(undefined8 *)(param_2[0xdfa] + 0x200);
      puStack_f0[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x218);
      *(undefined8 *)((long)puStack_f0 + lVar16) = *(undefined8 *)(param_2[0xdfa] + 0x210);
      ((undefined8 *)((long)puStack_f0 + lVar16))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x228);
      *(undefined8 *)((long)puStack_f0 + lVar23) = *(undefined8 *)(param_2[0xdfa] + 0x220);
      ((undefined8 *)((long)puStack_f0 + lVar23))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x238);
      *(undefined8 *)((long)puStack_f0 + lVar10) = *(undefined8 *)(param_2[0xdfa] + 0x230);
      ((undefined8 *)((long)puStack_f0 + lVar10))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x248);
      *(undefined8 *)((long)puStack_f0 + lVar6) = *(undefined8 *)(param_2[0xdfa] + 0x240);
      ((undefined8 *)((long)puStack_f0 + lVar6))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 600);
      *(undefined8 *)((long)puStack_f0 + lVar30) = *(undefined8 *)(param_2[0xdfa] + 0x250);
      ((undefined8 *)((long)puStack_f0 + lVar30))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x268);
      *(undefined8 *)((long)puStack_f0 + lVar57) = *(undefined8 *)(param_2[0xdfa] + 0x260);
      ((undefined8 *)((long)puStack_f0 + lVar57))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x278);
      *(undefined8 *)((long)puStack_f0 + lVar18) = *(undefined8 *)(param_2[0xdfa] + 0x270);
      ((undefined8 *)((long)puStack_f0 + lVar18))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x288);
      *(undefined8 *)((long)puStack_f0 + lVar7) = *(undefined8 *)(param_2[0xdfa] + 0x280);
      ((undefined8 *)((long)puStack_f0 + lVar7))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x298);
      puVar20 = (undefined8 *)((long)puStack_f0 + lVar16 * 9);
      *puVar20 = *(undefined8 *)(param_2[0xdfa] + 0x290);
      puVar20[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x2a8);
      *(undefined8 *)((long)puStack_f0 + lVar58) = *(undefined8 *)(param_2[0xdfa] + 0x2a0);
      ((undefined8 *)((long)puStack_f0 + lVar58))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x2b8);
      *(undefined8 *)((long)puStack_f0 + lVar49) = *(undefined8 *)(param_2[0xdfa] + 0x2b0);
      ((undefined8 *)((long)puStack_f0 + lVar49))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x2c8);
      *(undefined8 *)((long)puStack_f0 + lVar44) = *(undefined8 *)(param_2[0xdfa] + 0x2c0);
      ((undefined8 *)((long)puStack_f0 + lVar44))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x2d8);
      *(undefined8 *)((long)puStack_f0 + lVar50) = *(undefined8 *)(param_2[0xdfa] + 0x2d0);
      ((undefined8 *)((long)puStack_f0 + lVar50))[1] = uVar19;
      uVar19 = *(undefined8 *)(param_2[0xdfa] + 0x2e8);
      *(undefined8 *)((long)puStack_f0 + lVar46) = *(undefined8 *)(param_2[0xdfa] + 0x2e0);
      ((undefined8 *)((long)puStack_f0 + lVar46))[1] = uVar19;
      plVar11 = (long *)param_2[0xdfa];
      lVar10 = plVar11[0x5f];
      *(long *)((long)puStack_f0 + lVar12) = plVar11[0x5e];
      ((long *)((long)puStack_f0 + lVar12))[1] = lVar10;
      return plVar11;
    }
    if ((uVar24 & 3) != 0) {
      if (*(int *)((long)param_2 + 0x8c) != 0) {
        uVar36 = *(uint *)(param_1 + 0x7588);
        uVar25 = 1;
        if (*(int *)(param_1 + 0x7958) != 0) {
          if ((*(byte *)((long)param_2 + 0x5264) & 1) == 0) {
            uVar25 = (ulong)(*(int *)((long)param_2 + 0x528c) == 0);
          }
          else if (*(int *)((long)param_2 + 0x528c) == 0) goto code_r0x001dda54;
        }
        if (*(int *)((long)param_2 + 0x8c) == 2) {
          iVar48 = (int)param_2[0xa4c];
          bVar52 = *(uint *)(param_2 + 0xd) ==
                   (uint)*(ushort *)
                          (*(long *)(param_1 + 0x7950) +
                          (long)(~(*(int *)(param_1 + 0x7bf4) << (uVar26 & 0x1f)) +
                                (int)param_2[0xa4d]) * 2);
          if ((int)param_2[0xa42] != 0) {
code_r0x001dd2d0:
            lVar10 = (long)(int)(iVar35 + 1 + uVar36);
            puVar29 = (undefined8 *)((long)iVar48 * 0x60 + param_2[uVar25 + 0xdfd]);
            if (bVar52) {
              if (uVar36 == 0) {
                uVar19 = puVar29[-0xb];
                puVar29[-0xb] = *(undefined8 *)(pcVar17 + (-7 - lVar10));
                *(undefined8 *)(pcVar17 + (-7 - lVar10)) = uVar19;
code_r0x001dd930:
                uVar19 = *puVar29;
                *puVar29 = *(undefined8 *)(pcVar17 + (1 - lVar10));
                *(undefined8 *)(pcVar17 + (1 - lVar10)) = uVar19;
                uVar19 = puVar29[1];
                puVar29[1] = *(undefined8 *)(pcVar17 + (9 - lVar10));
                *(undefined8 *)(pcVar17 + (9 - lVar10)) = uVar19;
                lVar30 = (long)(int)param_2[0xa4c] + 1;
                if ((int)lVar30 < *(int *)(param_1 + 0x7bf0)) {
                  lVar30 = lVar30 * 0x60;
                  uVar19 = *(undefined8 *)(param_2[uVar25 + 0xdfd] + lVar30);
                  *(undefined8 *)(param_2[uVar25 + 0xdfd] + lVar30) =
                       *(undefined8 *)(pcVar17 + (0x11 - lVar10));
                  *(undefined8 *)(pcVar17 + (0x11 - lVar10)) = uVar19;
                }
                if (bVar52) {
                  uVar19 = puVar29[-9];
                  puVar29[-9] = *(undefined8 *)((long)puVar20 + (-7 - lVar10));
                  *(undefined8 *)((long)puVar20 + (-7 - lVar10)) = uVar19;
                  uVar19 = puVar29[-7];
                  puVar29[-7] = *(undefined8 *)((long)puStack_f0 + (-7 - lVar10));
                  *(undefined8 *)((long)puStack_f0 + (-7 - lVar10)) = uVar19;
                }
                uVar19 = puVar29[2];
                puVar29[2] = *(undefined8 *)((long)puVar20 + (1 - lVar10));
                *(undefined8 *)((long)puVar20 + (1 - lVar10)) = uVar19;
                uVar19 = puVar29[3];
                puVar29[3] = *(undefined8 *)((long)puVar20 + (9 - lVar10));
                *(undefined8 *)((long)puVar20 + (9 - lVar10)) = uVar19;
                uVar19 = puVar29[4];
                puVar29[4] = *(undefined8 *)((long)puStack_f0 + (1 - lVar10));
                *(undefined8 *)((long)puStack_f0 + (1 - lVar10)) = uVar19;
                uVar19 = puVar29[5];
                puVar29[5] = *(undefined8 *)((long)puStack_f0 + (9 - lVar10));
                *(undefined8 *)((long)puStack_f0 + (9 - lVar10)) = uVar19;
                lVar30 = (long)(int)param_2[0xa4c] + 1;
                if ((int)lVar30 < *(int *)(param_1 + 0x7bf0)) {
                  lVar30 = lVar30 * 0x60;
                  uVar19 = *(undefined8 *)(param_2[uVar25 + 0xdfd] + 0x10 + lVar30);
                  *(undefined8 *)(param_2[uVar25 + 0xdfd] + 0x10 + lVar30) =
                       *(undefined8 *)((long)puVar20 + (0x11 - lVar10));
                  *(undefined8 *)((long)puVar20 + (0x11 - lVar10)) = uVar19;
                  lVar30 = (long)(int)param_2[0xa4c] * 0x60;
                  uVar19 = *(undefined8 *)(param_2[uVar25 + 0xdfd] + 0x80 + lVar30);
                  *(undefined8 *)(param_2[uVar25 + 0xdfd] + 0x80 + lVar30) =
                       *(undefined8 *)((long)puStack_f0 + (0x11 - lVar10));
                  *(undefined8 *)((long)puStack_f0 + (0x11 - lVar10)) = uVar19;
                }
                goto code_r0x001dda54;
              }
              lVar30 = (long)(8 << (uVar36 & 0x1f));
              pcVar47 = pcVar17 + (-(long)(7 << (uVar36 & 0x1f)) - lVar10);
              uVar19 = *(undefined8 *)((long)puVar29 + lVar30 + -0x60);
              *(undefined8 *)((long)puVar29 + lVar30 + -0x60) = *(undefined8 *)pcVar47;
              *(undefined8 *)pcVar47 = uVar19;
              uVar19 = *(undefined8 *)((long)puVar29 + lVar30 + -0x58);
              *(undefined8 *)((long)puVar29 + lVar30 + -0x58) = *(undefined8 *)(pcVar47 + 8);
              *(undefined8 *)(pcVar47 + 8) = uVar19;
            }
            else {
              if (uVar36 == 0) goto code_r0x001dd930;
              lVar30 = (long)(8 << (uVar36 & 0x1f));
            }
            uVar19 = *puVar29;
            lVar18 = (long)(1 << (uVar36 & 0x1f));
            *puVar29 = *(undefined8 *)(pcVar17 + (lVar18 - lVar10));
            *(undefined8 *)(pcVar17 + (lVar18 - lVar10)) = uVar19;
            uVar19 = puVar29[1];
            puVar29[1] = *(undefined8 *)(pcVar17 + lVar18 + (8 - lVar10));
            *(undefined8 *)(pcVar17 + lVar18 + (8 - lVar10)) = uVar19;
            uVar19 = *(undefined8 *)((long)puVar29 + lVar30);
            lVar18 = (long)(9 << (uVar36 & 0x1f));
            *(undefined8 *)((long)puVar29 + lVar30) = *(undefined8 *)(pcVar17 + (lVar18 - lVar10));
            *(undefined8 *)(pcVar17 + (lVar18 - lVar10)) = uVar19;
            uVar19 = *(undefined8 *)((long)puVar29 + lVar30 + 8);
            *(undefined8 *)((long)puVar29 + lVar30 + 8) =
                 *(undefined8 *)(pcVar17 + lVar18 + (8 - lVar10));
            *(undefined8 *)(pcVar17 + lVar18 + (8 - lVar10)) = uVar19;
            lVar30 = (long)(int)param_2[0xa4c] + 1;
            if ((int)lVar30 < *(int *)(param_1 + 0x7bf0)) {
              lVar30 = lVar30 * 0x60;
              lVar18 = (long)(0x11 << (uVar36 & 0x1f));
              uVar19 = *(undefined8 *)(param_2[uVar25 + 0xdfd] + lVar30);
              *(undefined8 *)(param_2[uVar25 + 0xdfd] + lVar30) =
                   *(undefined8 *)(pcVar17 + (lVar18 - lVar10));
              *(undefined8 *)(pcVar17 + (lVar18 - lVar10)) = uVar19;
              lVar30 = (long)(int)param_2[0xa4c] * 0x60;
              uVar19 = *(undefined8 *)(param_2[uVar25 + 0xdfd] + 0x68 + lVar30);
              *(undefined8 *)(param_2[uVar25 + 0xdfd] + 0x68 + lVar30) =
                   *(undefined8 *)(pcVar17 + lVar18 + (8 - lVar10));
              *(undefined8 *)(pcVar17 + lVar18 + (8 - lVar10)) = uVar19;
            }
            if (bVar52) {
              lVar18 = (long)(7 << (uVar36 & 0x1f));
              lVar30 = (long)(0x18 << (uVar36 & 0x1f));
              puVar38 = (undefined8 *)((long)puVar20 + (-lVar18 - lVar10));
              uVar19 = *(undefined8 *)((long)puVar29 + lVar30 + -0x60);
              *(undefined8 *)((long)puVar29 + lVar30 + -0x60) = *puVar38;
              *puVar38 = uVar19;
              uVar19 = *(undefined8 *)((long)puVar29 + lVar30 + -0x58);
              *(undefined8 *)((long)puVar29 + lVar30 + -0x58) = puVar38[1];
              puVar38[1] = uVar19;
              puVar38 = (undefined8 *)((long)puStack_f0 + (-lVar18 - lVar10));
              lVar30 = (long)(0x28 << (uVar36 & 0x1f));
              uVar19 = *(undefined8 *)((long)puVar29 + lVar30 + -0x60);
              *(undefined8 *)((long)puVar29 + lVar30 + -0x60) = *puVar38;
              *puVar38 = uVar19;
              uVar19 = *(undefined8 *)((long)puVar29 + lVar30 + -0x58);
              *(undefined8 *)((long)puVar29 + lVar30 + -0x58) = puVar38[1];
              puVar38[1] = uVar19;
            }
            lVar18 = (long)(0x10 << (uVar36 & 0x1f));
            lVar49 = (long)(1 << (uVar36 & 0x1f));
            lVar30 = (long)(9 << (uVar36 & 0x1f));
            uVar19 = *(undefined8 *)((long)puVar29 + lVar18);
            *(undefined8 *)((long)puVar29 + lVar18) =
                 *(undefined8 *)((long)puVar20 + (lVar49 - lVar10));
            *(undefined8 *)((long)puVar20 + (lVar49 - lVar10)) = uVar19;
            uVar19 = *(undefined8 *)((long)puVar29 + lVar18 + 8);
            *(undefined8 *)((long)puVar29 + lVar18 + 8) =
                 *(undefined8 *)((long)puVar20 + lVar49 + (8 - lVar10));
            *(undefined8 *)((long)puVar20 + lVar49 + (8 - lVar10)) = uVar19;
            lVar44 = (long)(0x18 << (uVar36 & 0x1f));
            uVar19 = *(undefined8 *)((long)puVar29 + lVar44);
            *(undefined8 *)((long)puVar29 + lVar44) =
                 *(undefined8 *)((long)puVar20 + (lVar30 - lVar10));
            *(undefined8 *)((long)puVar20 + (lVar30 - lVar10)) = uVar19;
            uVar19 = *(undefined8 *)((long)puVar29 + lVar44 + 8);
            *(undefined8 *)((long)puVar29 + lVar44 + 8) =
                 *(undefined8 *)((long)puVar20 + lVar30 + (8 - lVar10));
            *(undefined8 *)((long)puVar20 + lVar30 + (8 - lVar10)) = uVar19;
            lVar44 = (long)(0x20 << (uVar36 & 0x1f));
            uVar19 = *(undefined8 *)((long)puVar29 + lVar44);
            *(undefined8 *)((long)puVar29 + lVar44) =
                 *(undefined8 *)((long)puStack_f0 + (lVar49 - lVar10));
            *(undefined8 *)((long)puStack_f0 + (lVar49 - lVar10)) = uVar19;
            uVar19 = *(undefined8 *)((long)puVar29 + lVar44 + 8);
            *(undefined8 *)((long)puVar29 + lVar44 + 8) =
                 *(undefined8 *)((long)puStack_f0 + lVar49 + (8 - lVar10));
            *(undefined8 *)((long)puStack_f0 + lVar49 + (8 - lVar10)) = uVar19;
            lVar49 = (long)(0x28 << (uVar36 & 0x1f));
            uVar19 = *(undefined8 *)((long)puVar29 + lVar49);
            *(undefined8 *)((long)puVar29 + lVar49) =
                 *(undefined8 *)((long)puStack_f0 + (lVar30 - lVar10));
            *(undefined8 *)((long)puStack_f0 + (lVar30 - lVar10)) = uVar19;
            uVar19 = *(undefined8 *)((long)puVar29 + lVar49 + 8);
            *(undefined8 *)((long)puVar29 + lVar49 + 8) =
                 *(undefined8 *)((long)puStack_f0 + lVar30 + (8 - lVar10));
            *(undefined8 *)((long)puStack_f0 + lVar30 + (8 - lVar10)) = uVar19;
            lVar30 = (long)(int)param_2[0xa4c] + 1;
            if ((int)lVar30 < *(int *)(param_1 + 0x7bf0)) {
              lVar30 = lVar30 * 0x60 + param_2[uVar25 + 0xdfd];
              lVar49 = (long)(0x11 << (uVar36 & 0x1f));
              uVar19 = *(undefined8 *)(lVar18 + lVar30);
              *(undefined8 *)(lVar18 + lVar30) = *(undefined8 *)((long)puVar20 + (lVar49 - lVar10));
              *(undefined8 *)((long)puVar20 + (lVar49 - lVar10)) = uVar19;
              lVar30 = (long)(int)param_2[0xa4c] * 0x60 + param_2[uVar25 + 0xdfd];
              uVar19 = *(undefined8 *)(lVar18 + 0x68 + lVar30);
              *(undefined8 *)(lVar18 + 0x68 + lVar30) =
                   *(undefined8 *)((long)puVar20 + lVar49 + (8 - lVar10));
              *(undefined8 *)((long)puVar20 + lVar49 + (8 - lVar10)) = uVar19;
              lVar30 = (long)(int)param_2[0xa4c] * 0x60 + param_2[uVar25 + 0xdfd];
              uVar19 = *(undefined8 *)(lVar44 + 0x60 + lVar30);
              *(undefined8 *)(lVar44 + 0x60 + lVar30) =
                   *(undefined8 *)((long)puStack_f0 + (lVar49 - lVar10));
              *(undefined8 *)((long)puStack_f0 + (lVar49 - lVar10)) = uVar19;
              lVar30 = (long)(int)param_2[0xa4c] * 0x60 + param_2[uVar25 + 0xdfd];
              uVar19 = *(undefined8 *)(lVar44 + 0x68 + lVar30);
              *(undefined8 *)(lVar44 + 0x68 + lVar30) =
                   *(undefined8 *)((long)puStack_f0 + lVar49 + (8 - lVar10));
              *(undefined8 *)((long)puStack_f0 + lVar49 + (8 - lVar10)) = uVar19;
            }
          }
        }
        else {
          iVar48 = (int)param_2[0xa4c];
          bVar52 = 0 < iVar48;
          if ((int)(uint)(uVar26 != 0) < *(int *)((long)param_2 + 0x5264)) goto code_r0x001dd2d0;
        }
      }
code_r0x001dda54:
      lVar10 = (long)iVar35;
      if ((uVar24 & 1) == 0) {
        lVar30 = 0;
        lVar18 = 0x7ee0;
        iVar35 = 0;
        do {
          uVar26 = *(uint *)(param_1 + 0x7588);
          iVar48 = *(int *)((long)param_2 + lVar30 * 4 + 0x78);
          (**(code **)(param_1 + 0x7708 + (long)*(int *)((long)param_2 + 0x51c4) * 8))
                    (apcStack_68[lVar30],lVar10);
          if (*(char *)((long)param_2 + (ulong)(byte)scan8[lVar30 + 0x30] + 0x7008) != '\0') {
            if (bVar51) {
              (**(code **)(param_1 + 0x108))
                        ((long)param_2 + (long)(iVar35 << (uVar26 & 0x1f)) * 2 + 0x72e0,
                         (long)param_2 + lVar18,
                         *(undefined4 *)
                          (*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0 + lVar30 * 8) +
                          (long)iVar48 * 0x40));
            }
            else {
              lVar44 = (long)(iVar35 << (uVar26 & 0x1f));
              if (uVar26 == 0) {
                *(undefined2 *)((long)param_2 + lVar44 * 2 + 0x72e0) =
                     *(undefined2 *)((long)param_2 + lVar18);
                *(undefined2 *)((long)param_2 + lVar44 * 2 + 0x7300) =
                     *(undefined2 *)((long)param_2 + lVar18 + 2);
                *(undefined2 *)((long)param_2 + lVar44 * 2 + 0x7360) =
                     *(undefined2 *)((long)param_2 + lVar18 + 4);
                *(undefined2 *)((long)param_2 + lVar44 * 2 + 0x7380) =
                     *(undefined2 *)((long)param_2 + lVar18 + 6);
                *(undefined2 *)((long)param_2 + lVar44 * 2 + 0x7320) =
                     *(undefined2 *)((long)param_2 + lVar18 + 8);
                *(undefined2 *)((long)param_2 + lVar44 * 2 + 0x7340) =
                     *(undefined2 *)((long)param_2 + lVar18 + 10);
                *(undefined2 *)((long)param_2 + lVar44 * 2 + 0x73a0) =
                     *(undefined2 *)((long)param_2 + lVar18 + 0xc);
                *(undefined2 *)((long)param_2 + lVar44 * 2 + 0x73c0) =
                     *(undefined2 *)((long)param_2 + lVar18 + 0xe);
                *(undefined2 *)((long)param_2 + lVar44 * 2 + 0x73e0) =
                     *(undefined2 *)((long)param_2 + lVar18 + 0x10);
                *(undefined2 *)((long)param_2 + lVar44 * 2 + 0x7400) =
                     *(undefined2 *)((long)param_2 + lVar18 + 0x12);
                *(undefined2 *)((long)param_2 + lVar44 * 2 + 0x7460) =
                     *(undefined2 *)((long)param_2 + lVar18 + 0x14);
                *(undefined2 *)((long)param_2 + lVar44 * 2 + 0x7480) =
                     *(undefined2 *)((long)param_2 + lVar18 + 0x16);
                *(undefined2 *)((long)param_2 + lVar44 * 2 + 0x7420) =
                     *(undefined2 *)((long)param_2 + lVar18 + 0x18);
                *(undefined2 *)((long)param_2 + lVar44 * 2 + 0x7440) =
                     *(undefined2 *)((long)param_2 + lVar18 + 0x1a);
                *(undefined2 *)((long)param_2 + lVar44 * 2 + 0x74a0) =
                     *(undefined2 *)((long)param_2 + lVar18 + 0x1c);
                *(undefined2 *)((long)param_2 + lVar44 * 2 + 0x74c0) =
                     *(undefined2 *)((long)param_2 + lVar18 + 0x1e);
              }
              else {
                *(undefined4 *)((long)param_2 + lVar44 * 2 + 0x72e0) =
                     *(undefined4 *)((long)param_2 + lVar18);
                *(undefined4 *)((long)param_2 + lVar44 * 2 + 0x7320) =
                     *(undefined4 *)((long)param_2 + lVar18 + 4);
                *(undefined4 *)((long)param_2 + lVar44 * 2 + 0x73e0) =
                     *(undefined4 *)((long)param_2 + lVar18 + 8);
                *(undefined4 *)((long)param_2 + lVar44 * 2 + 0x7420) =
                     *(undefined4 *)((long)param_2 + lVar18 + 0xc);
                *(undefined4 *)((long)param_2 + lVar44 * 2 + 0x7360) =
                     *(undefined4 *)((long)param_2 + lVar18 + 0x10);
                *(undefined4 *)((long)param_2 + lVar44 * 2 + 0x73a0) =
                     *(undefined4 *)((long)param_2 + lVar18 + 0x14);
                *(undefined4 *)((long)param_2 + lVar44 * 2 + 0x7460) =
                     *(undefined4 *)((long)param_2 + lVar18 + 0x18);
                *(undefined4 *)((long)param_2 + lVar44 * 2 + 0x74a0) =
                     *(undefined4 *)((long)param_2 + lVar18 + 0x1c);
                *(undefined4 *)((long)param_2 + lVar44 * 2 + 0x74e0) =
                     *(undefined4 *)((long)param_2 + lVar18 + 0x20);
                *(undefined4 *)((long)param_2 + lVar44 * 2 + 0x7520) =
                     *(undefined4 *)((long)param_2 + lVar18 + 0x24);
                *(undefined4 *)((long)param_2 + lVar44 * 2 + 0x75e0) =
                     *(undefined4 *)((long)param_2 + lVar18 + 0x28);
                *(undefined4 *)((long)param_2 + lVar44 * 2 + 0x7620) =
                     *(undefined4 *)((long)param_2 + lVar18 + 0x2c);
                *(undefined4 *)((long)param_2 + lVar44 * 2 + 0x7560) =
                     *(undefined4 *)((long)param_2 + lVar18 + 0x30);
                *(undefined4 *)((long)param_2 + lVar44 * 2 + 0x75a0) =
                     *(undefined4 *)((long)param_2 + lVar18 + 0x34);
                *(undefined4 *)((long)param_2 + lVar44 * 2 + 0x7660) =
                     *(undefined4 *)((long)param_2 + lVar18 + 0x38);
                *(undefined4 *)((long)param_2 + lVar44 * 2 + 0x76a0) =
                     *(undefined4 *)((long)param_2 + lVar18 + 0x3c);
              }
            }
          }
          lVar30 = lVar30 + 1;
          iVar35 = iVar35 + 0x100;
          lVar18 = lVar18 + 0x40;
        } while (lVar30 != 3);
      }
      else {
        if ((uVar24 & 0x1000000) == 0) {
          uVar26 = *(uint *)(param_1 + 0x7588);
          if (bVar51) {
            pcVar47 = *(code **)(param_1 + 200);
            pcStack_d0 = *(code **)(param_1 + 0xd8);
          }
          else {
            pcVar47 = *(code **)(param_1 + 0x120);
            pcStack_d0 = pcVar47;
          }
          uStack_98 = (code *)(long)-((int)(((uint)((ulong)uStack_90 >> 0x1f) & 1) + iVar35) >> 1);
          lVar18 = 0;
          lVar44 = 0;
          uStack_80 = (code *)(long)(3 - iVar35);
          lVar30 = -lVar10;
          uVar36 = uVar26 & 0x1f;
          do {
            pcVar45 = pcVar17 + *(int *)((long)plVar11 + lVar44 * 4);
            bVar15 = scan8[lVar44];
            bVar1 = *(byte *)((long)param_2 + (ulong)bVar15 + 0x51c8);
            if (((bVar51) || (*(int *)(*(long *)(param_1 + 0x8520) + 4) != 0xf4)) ||
               ('\x01' < (char)bVar1)) {
              if ((bVar1 & 0xfb) == 3) {
                if ((short)(*(int *)((long)param_2 + 0x5234) << ((uint)lVar44 & 0x1f)) < 0) {
                  ppcVar28 = (code **)(pcVar45 + lVar30 + (4 << uVar36));
                }
                else if (uVar26 == 0) {
                  ppcVar28 = (code **)(auStack_a0 + 4);
                  auStack_a0._4_4_ = (uint)(byte)uStack_80[(long)pcVar45] * 0x1010101;
                }
                else {
                  ppcVar28 = &pcStack_70;
                  pcStack_70 = (code *)((ulong)*(ushort *)(pcVar45 + (long)uStack_98 * 2 + 6) *
                                       0x1000100010001);
                }
              }
              else {
                ppcVar28 = (code **)0x0;
              }
              (**(code **)(param_1 + 0x75d8 + (long)(char)bVar1 * 8))(pcVar45,ppcVar28,lVar10);
              cVar3 = *(char *)((long)param_2 + (ulong)bVar15 + 0x7008);
              if (cVar3 != '\0') {
                pcVar39 = pcVar47;
                if (cVar3 == '\x01') {
                  if (uVar26 == 0) {
                    uVar42 = (uint)*(ushort *)((long)param_2 + lVar18 * 2 + 0x72e0);
                  }
                  else {
                    uVar42 = *(uint *)((long)param_2 + lVar18 * 4 + 0x72e0);
                  }
                  pcVar39 = pcStack_d0;
                  if (uVar42 == 0) {
                    pcVar39 = pcVar47;
                  }
                }
                (*pcVar39)(pcVar45,(long)param_2 +
                                   (long)((int)lVar18 << (uVar26 & 0x1f)) * 2 + 0x72e0,lVar10);
              }
              if (lVar44 == 0xf) goto code_r0x001ddf2f;
            }
            else {
              (**(code **)(param_1 + 0x7750 + (long)(char)bVar1 * 8))
                        (pcVar45,(long)param_2 + (long)((int)lVar18 << (uVar26 & 0x1f)) * 2 + 0x72e0
                         ,lVar10);
              if (lVar44 == 0xf) {
                uVar25 = (ulong)*(uint *)(param_1 + 0x7588);
                pcStack_d0 = (code *)(plVar11 + 8);
                goto code_r0x001de5bb;
              }
            }
            lVar44 = lVar44 + 1;
            lVar18 = lVar18 + 0x10;
          } while( true );
        }
        if (bVar51) {
          pcVar47 = *(code **)(param_1 + 0xd0);
          pcVar45 = *(code **)(param_1 + 0xe0);
        }
        else {
          pcVar47 = *(code **)(param_1 + 0x118);
          pcVar45 = pcVar47;
        }
        uVar26 = *(uint *)(param_1 + 0x7588);
        uVar25 = 0;
        lVar30 = 0;
        do {
          pcVar39 = pcVar17 + *(int *)((long)plVar11 + uVar25 * 4);
          cVar3 = *(char *)((long)param_2 + (ulong)(byte)scan8[uVar25] + 0x51c8);
          lVar18 = (long)cVar3;
          iVar35 = (int)lVar30;
          uVar36 = (uint)uVar25;
          if (((bVar51) || (*(int *)(*(long *)(param_1 + 0x8520) + 4) != 0xf4)) || ('\x01' < cVar3))
          {
            cVar3 = *(char *)((long)param_2 + (ulong)(byte)scan8[uVar25] + 0x7008);
            (**(code **)(param_1 + 0x7650 + lVar18 * 8))
                      (pcVar39,*(int *)((long)param_2 + 0x522c) << (uVar36 & 0x1f) & 0x8000,
                       *(int *)((long)param_2 + 0x5234) << (uVar36 & 0x1f) & 0x4000,lVar10);
            if (cVar3 != '\0') {
              if (cVar3 == '\x01') {
                if (uVar26 == 0) {
                  if (*(short *)((long)param_2 + lVar30 * 2 + 0x72e0) != 0) goto code_r0x001de113;
                }
                else if (*(int *)((long)param_2 + lVar30 * 4 + 0x72e0) != 0) {
code_r0x001de113:
                  (*pcVar45)(pcVar39,(long)param_2 + (long)(iVar35 << (uVar26 & 0x1f)) * 2 + 0x72e0,
                             lVar10);
                  goto code_r0x001ddfbb;
                }
              }
              (*pcVar47)(pcVar39,(long)param_2 + (long)(iVar35 << (uVar26 & 0x1f)) * 2 + 0x72e0,
                         lVar10);
            }
          }
          else {
            lVar44 = (long)param_2 + (long)(iVar35 << (uVar26 & 0x1f)) * 2 + 0x72e0;
            if (*(uint *)(param_1 + 0x75ac) < 0x97) {
              (**(code **)(param_1 + 0x7760 + lVar18 * 8))(pcVar39,lVar44,lVar10);
            }
            else {
              (**(code **)(param_1 + 0x7770 + lVar18 * 8))
                        (pcVar39,lVar44,*(int *)((long)param_2 + 0x522c) << (uVar36 & 0x1f) & 0x8000
                         ,*(int *)((long)param_2 + 0x5234) << (uVar36 & 0x1f) & 0x4000,lVar10);
            }
          }
code_r0x001ddfbb:
          lVar30 = lVar30 + 0x40;
          bVar52 = uVar25 < 0xc;
          uVar25 = uVar25 + 4;
        } while (bVar52);
        if (bVar51) {
          pcStack_d0 = *(code **)(param_1 + 0xd0);
          pcStack_e0 = *(code **)(param_1 + 0xe0);
        }
        else {
          pcStack_e0 = *(code **)(param_1 + 0x118);
          pcStack_d0 = pcStack_e0;
        }
        iVar48 = 0x100;
        uVar25 = 0xfffffffffffffffc;
        iVar35 = 0;
        lVar30 = 0;
        uVar34 = (ulong)*(uint *)(param_1 + 0x7588);
        do {
          lVar44 = (long)*(int *)((long)plVar11 + uVar25 * 4 + 0x50) + (long)puVar20;
          cVar3 = *(char *)((long)param_2 + (ulong)(byte)scan8[uVar25 + 4] + 0x51c8);
          lVar18 = (long)cVar3;
          if (((bVar51) || (*(int *)(*(long *)(param_1 + 0x8520) + 4) != 0xf4)) || ('\x01' < cVar3))
          {
            uVar26 = (int)uVar25 + 4;
            cVar3 = *(char *)((long)param_2 + (ulong)(byte)scan8[uVar25 + 0x14] + 0x7008);
            (**(code **)(param_1 + 0x7650 + lVar18 * 8))
                      (lVar44,*(int *)((long)param_2 + 0x522c) << (uVar26 & 0x1f) & 0x8000,
                       *(int *)((long)param_2 + 0x5234) << (uVar26 & 0x1f) & 0x4000,lVar10);
            if (cVar3 != '\0') {
              uVar26 = (uint)uVar34;
              iVar27 = iVar48;
              if (cVar3 == '\x01') {
                if (uVar26 == 0) {
                  if (*(short *)((long)param_2 + lVar30 + 0x74e0) == 0) goto code_r0x001de33b;
                }
                else if (*(int *)((long)param_2 + lVar30 * 2 + 0x76e0) == 0) {
code_r0x001de33b:
                  iVar27 = iVar35 * 0x10 + 0x100;
                  goto code_r0x001de348;
                }
                (*pcStack_e0)(lVar44,(long)param_2 + (long)(iVar48 << (uVar26 & 0x1f)) * 2 + 0x72e0,
                              lVar10);
              }
              else {
code_r0x001de348:
                (*pcStack_d0)(lVar44,(long)param_2 + (long)(iVar27 << (uVar26 & 0x1f)) * 2 + 0x72e0,
                              lVar10);
              }
            }
          }
          else {
            lVar49 = (long)param_2 + (long)(iVar48 << ((uint)uVar34 & 0x1f)) * 2 + 0x72e0;
            if (*(uint *)(param_1 + 0x75ac) < 0x97) {
              (**(code **)(param_1 + 0x7760 + lVar18 * 8))(lVar44,lVar49,lVar10);
            }
            else {
              uVar26 = (int)uVar25 + 4;
              (**(code **)(param_1 + 0x7770 + lVar18 * 8))
                        (lVar44,lVar49,*(int *)((long)param_2 + 0x522c) << (uVar26 & 0x1f) & 0x8000,
                         *(int *)((long)param_2 + 0x5234) << (uVar26 & 0x1f) & 0x4000,lVar10);
            }
          }
          iVar35 = iVar35 + 4;
          iVar48 = iVar48 + 0x40;
          uVar25 = uVar25 + 4;
          lVar30 = lVar30 + 0x80;
        } while (uVar25 < 0xc);
        if (bVar51) {
          pcStack_d0 = *(code **)(param_1 + 0xd0);
          pcStack_e0 = *(code **)(param_1 + 0xe0);
        }
        else {
          pcStack_e0 = *(code **)(param_1 + 0x118);
          pcStack_d0 = pcStack_e0;
        }
        iVar48 = 0x200;
        uVar25 = 0xfffffffffffffffc;
        iVar35 = 0;
        lVar30 = 0;
        uVar34 = (ulong)*(uint *)(param_1 + 0x7588);
        do {
          lVar44 = (long)*(int *)((long)plVar11 + uVar25 * 4 + 0x90) + (long)puStack_f0;
          cVar3 = *(char *)((long)param_2 + (ulong)(byte)scan8[uVar25 + 4] + 0x51c8);
          lVar18 = (long)cVar3;
          if (((bVar51) || (*(int *)(*(long *)(param_1 + 0x8520) + 4) != 0xf4)) || ('\x01' < cVar3))
          {
            uVar26 = (int)uVar25 + 4;
            cVar3 = *(char *)((long)param_2 + (ulong)(byte)scan8[uVar25 + 0x24] + 0x7008);
            (**(code **)(param_1 + 0x7650 + lVar18 * 8))
                      (lVar44,*(int *)((long)param_2 + 0x522c) << (uVar26 & 0x1f) & 0x8000,
                       *(int *)((long)param_2 + 0x5234) << (uVar26 & 0x1f) & 0x4000,lVar10);
            if (cVar3 != '\0') {
              uVar26 = (uint)uVar34;
              iVar27 = iVar48;
              if (cVar3 == '\x01') {
                if (uVar26 == 0) {
                  if (*(short *)((long)param_2 + lVar30 + 0x76e0) == 0) goto code_r0x001de56b;
                }
                else if (*(int *)((long)param_2 + lVar30 * 2 + 0x7ae0) == 0) {
code_r0x001de56b:
                  iVar27 = iVar35 * 0x10 + 0x200;
                  goto code_r0x001de578;
                }
                (*pcStack_e0)(lVar44,(long)param_2 + (long)(iVar48 << (uVar26 & 0x1f)) * 2 + 0x72e0,
                              lVar10);
              }
              else {
code_r0x001de578:
                (*pcStack_d0)(lVar44,(long)param_2 + (long)(iVar27 << (uVar26 & 0x1f)) * 2 + 0x72e0,
                              lVar10);
              }
            }
          }
          else {
            lVar49 = (long)param_2 + (long)(iVar48 << ((uint)uVar34 & 0x1f)) * 2 + 0x72e0;
            if (*(uint *)(param_1 + 0x75ac) < 0x97) {
              (**(code **)(param_1 + 0x7760 + lVar18 * 8))(lVar44,lVar49,lVar10);
            }
            else {
              uVar26 = (int)uVar25 + 4;
              (**(code **)(param_1 + 0x7770 + lVar18 * 8))
                        (lVar44,lVar49,*(int *)((long)param_2 + 0x522c) << (uVar26 & 0x1f) & 0x8000,
                         *(int *)((long)param_2 + 0x5234) << (uVar26 & 0x1f) & 0x4000,lVar10);
            }
          }
          iVar35 = iVar35 + 4;
          iVar48 = iVar48 + 0x40;
          uVar25 = uVar25 + 4;
          lVar30 = lVar30 + 0x80;
        } while (uVar25 < 0xc);
      }
      goto code_r0x001de9f5;
    }
    uVar26 = *(uint *)(*(long *)(param_1 + 0x6fc0) + (long)(int)param_2[0xa4d] * 4);
    uStack_80 = (code *)CONCAT44(uStack_80._4_4_,uVar26);
    if (((uVar26 & 0x3000) != 0) && (lVar10 = (long)*(char *)((long)param_2 + 0x71cc), -1 < lVar10))
    {
      lVar30 = (long)(int)(((int)(short)(((short)param_2[0xe16] >> 2) + 0x48) +
                            *(uint *)(param_2 + 0xa4c) * 0x10 <<
                           (*(byte *)(param_1 + 0x7588) & 0x1f)) +
                          (((int)*(short *)((long)param_2 + 0x70b2) >> 2) +
                           (*(uint *)(param_2 + 0xa4c) & 3) * 4 +
                          *(int *)((long)param_2 + 0x5264) * 0x10) * iVar35);
      (**(code **)(param_1 + 0x18))(param_2[lVar10 * 7 + 0xb18] + lVar30,uVar34,4);
      (**(code **)(param_1 + 0x18))(param_2[lVar10 * 7 + 0xb19] + lVar30,param_2[0xa48],4);
      (**(code **)(param_1 + 0x18))(lVar30 + param_2[lVar10 * 7 + 0xb1a],param_2[0xa48],4);
      uVar26 = (uint)uStack_80;
    }
    lVar30 = param_1 + 0x20;
    lVar10 = param_1 + 0x40;
    if ((uVar26 & 8) == 0) {
      if ((uVar26 & 0x10) != 0) {
        lVar44 = param_1 + 0x370;
        lVar18 = param_1 + 0x1f0;
        mc_part_444_complex(param_1,param_2,0,0,8,8 << (*(byte *)(param_1 + 0x7588) & 0x1f),pcVar17,
                            puVar20,puStack_f0,0,0,lVar18,lVar44,lVar30,lVar10,uVar26 & 0x1000,
                            uVar26 & 0x4000);
        uVar42 = uVar26 & 0x8000;
        iVar35 = 8 << (*(byte *)(param_1 + 0x7588) & 0x1f);
        uVar36 = uVar26 & 0x2000;
        uVar32 = 8;
        uVar19 = 0;
        uVar33 = 8;
        uVar61 = 4;
        goto code_r0x001dd422;
      }
      if ((uVar26 & 0x20) != 0) {
        lVar10 = param_1 + 0x48;
        lVar18 = param_1 + 0x1f0;
        lVar44 = param_1 + 0x370;
        lVar30 = param_1 + 0x28;
        mc_part_444_complex(param_1,param_2,0,0,0x10,(int)param_2[0xa4a] << 3,pcVar17,puVar20,
                            puStack_f0,0,0,lVar18,lVar44,lVar30,lVar10,uVar26 & 0x1000,
                            uVar26 & 0x4000);
        uVar36 = uVar26 & 0x2000;
        uVar42 = uVar26 & 0x8000;
        iVar35 = (int)param_2[0xa4a] << 3;
        uVar32 = 4;
        uVar19 = 0;
        uVar33 = 0x10;
        uVar61 = 0;
        uVar62 = 4;
        goto code_r0x001dd424;
      }
      lStack_40 = param_1 + 0x370;
      lVar10 = param_1 + 0x28;
      lStack_38 = param_1 + 0x1f0;
      lVar50 = 0x72d8;
      lVar46 = -0x10;
      pcVar47 = (code *)(param_1 + 0x48);
      lVar18 = param_1 + 0x270;
      lVar44 = param_1 + 0x3f0;
      lVar30 = param_1 + 0x30;
      uStack_98 = (code *)(param_1 + 0x50);
      lVar49 = param_1;
      do {
        uVar2 = *(ushort *)((long)param_2 + lVar50);
        uVar42 = (uint)uVar2;
        uVar25 = lVar46 + 0x10;
        uVar26 = (int)lVar50 - 0x72d8;
        uVar36 = (uint)uVar25 & 4;
        pcVar45 = (code *)(ulong)uVar36;
        uVar34 = (ulong)(uVar26 & 4);
        lVar12 = lVar10;
        pcVar39 = pcVar47;
        param_1 = lVar49;
        if ((uVar2 & 8) == 0) {
          iVar35 = (int)lVar46;
          lVar58 = lVar44;
          if ((uVar2 & 0x10) == 0) {
            lVar12 = lVar30;
            if ((uVar2 & 0x20) == 0) {
              uVar26 = uVar42 & 0x4000;
              pcStack_88 = (code *)(ulong)(uVar42 & 0x1000);
              lVar57 = lVar49;
              pcStack_78 = pcVar45;
              mc_part_444_complex(lVar49,param_2,uVar25,1,4,0,pcVar17,puVar20,puStack_f0,pcVar45,
                                  uVar34,lVar18,lVar44,lVar30,uStack_98,pcStack_88,uVar26);
              pcVar45 = pcStack_88;
              pcStack_48 = (code *)(ulong)(uVar36 | 2);
              mc_part_444_complex(lVar49,param_2,iVar35 + 0x11,1,4,0,pcVar17,puVar20,puStack_f0,
                                  pcStack_48,uVar34,lVar18,lVar44,lVar30,uStack_98,pcStack_88,uVar26
                                 );
              uVar34 = (ulong)((uint)uVar34 | 2);
              lVar49 = lVar57;
              mc_part_444_complex(lVar57,param_2,iVar35 + 0x12,1,4,0,pcVar17,puVar20,puStack_f0,
                                  pcStack_78,uVar34,lVar18,lVar44,lVar30,uStack_98,pcVar45,uVar26);
              uVar25 = (ulong)(iVar35 + 0x13);
              uVar19 = 1;
              uVar32 = 4;
              iVar35 = 0;
              pcVar45 = pcStack_48;
              lVar57 = lVar18;
              pcVar39 = uStack_98;
              pcVar5 = pcStack_88;
              param_1 = lVar49;
              goto code_r0x001dc9b2;
            }
            pcStack_88 = (code *)(ulong)(uVar42 & 0x1000);
            mc_part_444_complex(lVar49,param_2,uVar25,0,8,(int)param_2[0xa4a] << 2,pcVar17,puVar20,
                                puStack_f0,pcVar45,uVar34,lVar18,lVar44,lVar30,uStack_98,pcStack_88,
                                uVar42 & 0x4000);
            uVar21 = iVar35 + 0x11;
            iVar35 = (int)param_2[0xa4a] << 2;
            uVar32 = 8;
            pcVar45 = (code *)(ulong)(uVar36 | 2);
            pcVar39 = uStack_98;
          }
          else {
            pcStack_88 = (code *)(ulong)(uVar42 & 0x1000);
            pcStack_78 = pcVar45;
            mc_part_444_complex(lVar49,param_2,uVar25,0,4,4 << (*(byte *)(lVar49 + 0x7588) & 0x1f),
                                pcVar17,puVar20,puStack_f0,pcVar45,uVar34,lVar18,lVar44,lVar10,
                                pcVar47,pcStack_88,uVar42 & 0x4000);
            uVar21 = iVar35 + 0x12;
            uVar34 = (ulong)(uVar26 | 2);
            iVar35 = 4 << (*(byte *)(lVar49 + 0x7588) & 0x1f);
            uVar32 = 4;
            pcVar45 = pcStack_78;
          }
          uVar19 = 0;
          uVar25 = (ulong)uVar21;
          lVar57 = lVar18;
          pcVar5 = pcStack_88;
        }
        else {
          pcVar5 = (code *)(ulong)(uVar42 & 0x1000);
          uVar19 = 1;
          uVar32 = 8;
          iVar35 = 0;
          lVar57 = lStack_38;
          lVar58 = lStack_40;
        }
code_r0x001dc9b2:
        mc_part_444_complex(lVar49,param_2,uVar25,uVar19,uVar32,iVar35,pcVar17,puVar20,puStack_f0,
                            pcVar45,uVar34,lVar57,lVar58,lVar12,pcVar39,pcVar5,uVar42 & 0x4000);
        lVar50 = lVar50 + 2;
        lVar46 = lVar46 + 4;
        lVar49 = param_1;
      } while (lVar46 != 0);
    }
    else {
      lVar18 = param_1 + 0x170;
      uVar42 = uVar26 & 0x4000;
      uVar36 = uVar26 & 0x1000;
      lVar44 = param_1 + 0x2f0;
      uVar32 = 0;
      uVar19 = 1;
      uVar33 = 0x10;
      iVar35 = 0;
      uVar61 = 0;
code_r0x001dd422:
      uVar62 = 0;
code_r0x001dd424:
      mc_part_444_complex(param_1,param_2,uVar32,uVar19,uVar33,iVar35,pcVar17,puVar20,puStack_f0,
                          uVar62,uVar61,lVar18,lVar44,lVar30,lVar10,uVar36,uVar42);
    }
    iVar35 = (int)uStack_90;
    if ((((ulong)uStack_80 & 0xc000) != 0) &&
       (lVar10 = (long)*(char *)((long)param_2 + 0x71f4), -1 < lVar10)) {
      lVar30 = (long)(int)(((int)(short)(((short)param_2[0xe2a] >> 2) + 0x48) +
                            *(uint *)(param_2 + 0xa4c) * 0x10 <<
                           (*(byte *)(param_1 + 0x7588) & 0x1f)) +
                          (((int)*(short *)((long)param_2 + 0x7152) >> 2) +
                           (*(uint *)(param_2 + 0xa4c) & 3) * 4 +
                          *(int *)((long)param_2 + 0x5264) * 0x10) * (int)param_2[0xa4a]);
      (**(code **)(param_1 + 0x18))(param_2[lVar10 * 7 + 0xc68] + lVar30,param_2[0xa48],4);
      (**(code **)(param_1 + 0x18))(param_2[lVar10 * 7 + 0xc69] + lVar30,param_2[0xa48],4);
      (**(code **)(param_1 + 0x18))(lVar30 + param_2[lVar10 * 7 + 0xc6a],param_2[0xa48],4);
    }
    goto code_r0x001def67;
  }
  lVar49 = (long)(int)param_2[0xa4c];
  lVar44 = (long)*(int *)((long)param_2 + 0x5264);
  lVar30 = param_2[0xa4d];
  lVar10 = param_2[0xa48];
  uVar24 = *(uint *)(*(long *)(param_1 + 0x6fc0) + (long)(int)lVar30 * 4);
  pcVar17 = (code *)((lVar10 * lVar44 + lVar49) * 0x10 + **(long **)(param_1 + 0x6f58));
  pcStack_48 = pcVar17;
  (**(code **)(param_1 + 0x18))
            (pcVar17 + (ulong)((int)param_2[0xa4c] * 4 & 0xc) * lVar10 + 0x40,lVar10,4);
  lVar10 = param_2[0xa48];
  lVar18 = (lVar10 * lVar44 + lVar49) * 0x10 + *(long *)(*(long *)(param_1 + 0x6f58) + 8);
  lStack_40 = lVar18;
  (**(code **)(param_1 + 0x18))
            ((ulong)((*(uint *)(param_2 + 0xa4c) & 3) << 2) * lVar10 + 0x40 + lVar18,lVar10,4);
  lVar10 = param_2[0xa48];
  lVar44 = (lVar44 * lVar10 + lVar49) * 0x10 + *(long *)(*(long *)(param_1 + 0x6f58) + 0x10);
  lStack_38 = lVar44;
  (**(code **)(param_1 + 0x18))
            ((ulong)((*(uint *)(param_2 + 0xa4c) & 3) << 2) * lVar10 + 0x40 + lVar44,lVar10,4);
  pcStack_70 = (code *)(param_1 + 0x77b8);
  uStack_80 = (code *)CONCAT44(uVar24,(uint)uStack_80);
  *(char *)(*(long *)(param_1 + 0x7968) + (long)(int)lVar30) = (char)param_2[0xb17];
  apcStack_68[0] = (code *)param_2[0xa48];
  param_2[0xa4b] = (long)apcStack_68[0];
  param_2[0xa4a] = (long)apcStack_68[0];
  iVar35 = (int)apcStack_68[0];
  if ((uVar24 & 7) != 0) {
    if (*(int *)((long)param_2 + 0x8c) != 0) {
      if (*(int *)((long)param_2 + 0x8c) == 2) {
        bVar51 = *(uint *)(param_2 + 0xd) ==
                 (uint)*(ushort *)
                        (*(long *)(param_1 + 0x7950) +
                        (long)(~(*(int *)(param_1 + 0x7bf4) << (*(byte *)(param_2 + 0xa51) & 0x1f))
                              + (int)param_2[0xa4d]) * 2);
        if ((int)param_2[0xa42] != 0) {
          lVar10 = (long)(int)param_2[0xa4c];
code_r0x001e0c05:
          puVar20 = (undefined8 *)(lVar10 * 0x60 + param_2[0xdfe]);
          lVar10 = -(long)(iVar35 + 1);
          if (bVar51) {
            uVar19 = puVar20[-0xb];
            puVar20[-0xb] = *(undefined8 *)(pcVar17 + lVar10 + -7);
            *(undefined8 *)(pcVar17 + lVar10 + -7) = uVar19;
          }
          uVar19 = *puVar20;
          *puVar20 = *(undefined8 *)(pcVar17 + lVar10 + 1);
          *(undefined8 *)(pcVar17 + lVar10 + 1) = uVar19;
          uVar19 = puVar20[1];
          puVar20[1] = *(undefined8 *)(pcVar17 + lVar10 + 9);
          *(undefined8 *)(pcVar17 + lVar10 + 9) = uVar19;
          lVar30 = (long)(int)param_2[0xa4c] + 1;
          if ((int)lVar30 < *(int *)(param_1 + 0x7bf0)) {
            lVar30 = lVar30 * 0x60;
            uVar19 = *(undefined8 *)(param_2[0xdfe] + lVar30);
            *(undefined8 *)(param_2[0xdfe] + lVar30) = *(undefined8 *)(pcVar17 + lVar10 + 0x11);
            *(undefined8 *)(pcVar17 + lVar10 + 0x11) = uVar19;
          }
          if (bVar51) {
            uVar19 = puVar20[-9];
            puVar20[-9] = *(undefined8 *)(lVar18 + -7 + lVar10);
            *(undefined8 *)(lVar18 + -7 + lVar10) = uVar19;
            uVar19 = puVar20[-7];
            puVar20[-7] = *(undefined8 *)(lVar44 + -7 + lVar10);
            *(undefined8 *)(lVar44 + -7 + lVar10) = uVar19;
          }
          uVar19 = puVar20[2];
          puVar20[2] = *(undefined8 *)(lVar18 + 1 + lVar10);
          *(undefined8 *)(lVar18 + 1 + lVar10) = uVar19;
          uVar19 = puVar20[3];
          puVar20[3] = *(undefined8 *)(lVar18 + 9 + lVar10);
          *(undefined8 *)(lVar18 + 9 + lVar10) = uVar19;
          uVar19 = puVar20[4];
          puVar20[4] = *(undefined8 *)(lVar44 + 1 + lVar10);
          *(undefined8 *)(lVar44 + 1 + lVar10) = uVar19;
          uVar19 = puVar20[5];
          puVar20[5] = *(undefined8 *)(lVar44 + 9 + lVar10);
          *(undefined8 *)(lVar44 + 9 + lVar10) = uVar19;
          lVar30 = (long)(int)param_2[0xa4c] + 1;
          if ((int)lVar30 < *(int *)(param_1 + 0x7bf0)) {
            lVar30 = lVar30 * 0x60;
            uVar19 = *(undefined8 *)(param_2[0xdfe] + 0x10 + lVar30);
            *(undefined8 *)(param_2[0xdfe] + 0x10 + lVar30) =
                 *(undefined8 *)(lVar18 + 0x11 + lVar10);
            *(undefined8 *)(lVar18 + 0x11 + lVar10) = uVar19;
            lVar30 = (long)(int)param_2[0xa4c] * 0x60;
            uVar19 = *(undefined8 *)(param_2[0xdfe] + 0x80 + lVar30);
            *(undefined8 *)(param_2[0xdfe] + 0x80 + lVar30) =
                 *(undefined8 *)(lVar44 + 0x11 + lVar10);
            *(undefined8 *)(lVar44 + 0x11 + lVar10) = uVar19;
          }
        }
      }
      else {
        lVar10 = (long)(int)param_2[0xa4c];
        bVar51 = 0 < lVar10;
        if ((int)(uint)((int)param_2[0xa51] != 0) < *(int *)((long)param_2 + 0x5264))
        goto code_r0x001e0c05;
      }
    }
    lVar10 = (long)iVar35;
    plVar11 = param_2 + 0xe5c;
    pcStack_88 = (code *)((long)apcStack_68[0] << 0x20);
    if ((uVar24 & 1) == 0) {
      lVar30 = param_2[0xf];
      (**(code **)(param_1 + 0x7708 + (long)*(int *)((long)param_2 + 0x51c4) * 8))(pcVar17);
      if ((char)param_2[0xe01] != '\0') {
        (**(code **)(param_1 + 0x108))
                  (plVar11,param_2 + 0xfdc,
                   *(undefined4 *)
                    (*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + (long)(int)lVar30 * 0x40));
      }
      iVar35 = *(int *)((long)param_2 + 0x7c);
      (**(code **)(param_1 + 0x7708 + (long)*(int *)((long)param_2 + 0x51c4) * 8))(lVar18,lVar10);
      if ((char)param_2[0xe06] != '\0') {
        (**(code **)(param_1 + 0x108))
                  (param_2 + 0xe9c,param_2 + 0xfe4,
                   *(undefined4 *)
                    (*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f8) + (long)iVar35 * 0x40));
      }
      lVar30 = param_2[0x10];
      (**(code **)(param_1 + 0x7708 + (long)*(int *)((long)param_2 + 0x51c4) * 8))(lVar44,lVar10);
      if ((char)param_2[0xe0b] != '\0') {
        (**(code **)(param_1 + 0x108))
                  (param_2 + 0xedc,param_2 + 0xfec,
                   *(undefined4 *)
                    (*(long *)(*(long *)(param_1 + 0x8518) + 0x2a700) + (long)(int)lVar30 * 0x40));
      }
    }
    else if ((uVar24 & 0x1000000) == 0) {
      lVar49 = 0;
      plVar40 = param_2 + 0xe5c;
      auStack_a0 = (undefined1  [8])(0x300000000 - (long)pcStack_88 >> 0x20);
      pcVar47 = *(code **)(param_1 + 200);
      lVar30 = -lVar10;
      uStack_90 = *(code **)(param_1 + 0xd8);
      do {
        pcVar45 = pcVar17 + *(int *)(param_1 + 0x77b8 + lVar49 * 4);
        bVar15 = scan8[lVar49];
        bVar1 = *(byte *)((long)param_2 + (ulong)bVar15 + 0x51c8);
        if ((bVar1 & 0xfb) == 3) {
          if ((short)(*(int *)((long)param_2 + 0x5234) << ((uint)lVar49 & 0x1f)) < 0) {
            pcVar39 = pcVar45 + lVar30 + 4;
          }
          else {
            pcVar39 = (code *)((long)&uStack_98 + 4);
            uStack_98 = (code *)CONCAT44((uint)(byte)*(code *)((long)auStack_a0 + (long)pcVar45) *
                                         0x1010101,(undefined4)uStack_98);
          }
        }
        else {
          pcVar39 = (code *)0x0;
        }
        (**(code **)(param_1 + 0x75d8 + (long)(char)bVar1 * 8))(pcVar45,pcVar39,lVar10);
        cVar3 = *(char *)((long)param_2 + (ulong)bVar15 + 0x7008);
        if (cVar3 != '\0') {
          if ((cVar3 == '\x01') && ((short)*plVar40 != 0)) {
            (*uStack_90)(pcVar45,plVar40,lVar10);
          }
          else {
            (*pcVar47)(pcVar45,plVar40,lVar10);
          }
        }
        lVar49 = lVar49 + 1;
        plVar40 = plVar40 + 4;
      } while (lVar49 != 0x10);
      pcVar47 = *(code **)(param_1 + 200);
      uStack_90 = *(code **)(param_1 + 0xd8);
      plVar40 = param_2 + 0xe9c;
      lVar49 = 0x100;
      lVar50 = 0;
      do {
        lVar46 = *(int *)(param_1 + 0x77f8 + lVar50 * 4) + lVar18;
        bVar15 = *(byte *)((long)param_2 + (ulong)(byte)scan8[lVar50] + 0x51c8);
        if ((bVar15 & 0xfb) == 3) {
          if ((short)(*(int *)((long)param_2 + 0x5234) << ((uint)lVar50 & 0x1f)) < 0) {
            lVar12 = lVar46 + 4 + lVar30;
          }
          else {
            lVar12 = (long)&uStack_98 + 4;
            uStack_98 = (code *)CONCAT44((uint)(byte)*(code *)((long)auStack_a0 + lVar46) *
                                         0x1010101,(undefined4)uStack_98);
          }
        }
        else {
          lVar12 = 0;
        }
        (**(code **)(param_1 + 0x75d8 + (long)(char)bVar15 * 8))(lVar46,lVar12,lVar10);
        cVar3 = *(char *)((long)param_2 + (ulong)(byte)scan8[lVar50 + 0x10] + 0x7008);
        if (cVar3 != '\0') {
          lVar12 = lVar49;
          if (cVar3 == '\x01') {
            if ((short)*plVar40 != 0) {
              (*uStack_90)(lVar46,plVar40,lVar10);
              goto code_r0x001e15b9;
            }
            lVar12 = lVar50 * 0x10 + 0x100;
          }
          (*pcVar47)(lVar46,(long)plVar11 + lVar12 * 2,lVar10);
        }
code_r0x001e15b9:
        lVar50 = lVar50 + 1;
        lVar49 = lVar49 + 0x10;
        plVar40 = plVar40 + 4;
      } while (lVar50 != 0x10);
      pcVar47 = *(code **)(param_1 + 200);
      uStack_90 = *(code **)(param_1 + 0xd8);
      plVar40 = param_2 + 0xedc;
      lVar49 = 0x200;
      lVar50 = 0;
      do {
        lVar46 = *(int *)(param_1 + 0x7838 + lVar50 * 4) + lVar44;
        bVar15 = *(byte *)((long)param_2 + (ulong)(byte)scan8[lVar50] + 0x51c8);
        if ((bVar15 & 0xfb) == 3) {
          if ((short)(*(int *)((long)param_2 + 0x5234) << ((uint)lVar50 & 0x1f)) < 0) {
            lVar12 = lVar46 + 4 + lVar30;
          }
          else {
            lVar12 = (long)&uStack_98 + 4;
            uStack_98 = (code *)CONCAT44((uint)(byte)*(code *)((long)auStack_a0 + lVar46) *
                                         0x1010101,(undefined4)uStack_98);
          }
        }
        else {
          lVar12 = 0;
        }
        (**(code **)(param_1 + 0x75d8 + (long)(char)bVar15 * 8))(lVar46,lVar12,lVar10);
        cVar3 = *(char *)((long)param_2 + (ulong)(byte)scan8[lVar50 + 0x20] + 0x7008);
        if (cVar3 != '\0') {
          lVar12 = lVar49;
          if (cVar3 == '\x01') {
            if ((short)*plVar40 != 0) {
              (*uStack_90)(lVar46,plVar40,lVar10);
              goto code_r0x001e16e9;
            }
            lVar12 = lVar50 * 0x10 + 0x200;
          }
          (*pcVar47)(lVar46,(long)plVar11 + lVar12 * 2,lVar10);
        }
code_r0x001e16e9:
        lVar50 = lVar50 + 1;
        lVar49 = lVar49 + 0x10;
        plVar40 = plVar40 + 4;
      } while (lVar50 != 0x10);
    }
    else {
      lVar49 = 0;
      lVar30 = 0;
      do {
        auStack_a0 = *(undefined1 (*) [8])(param_1 + 0xd0);
        lVar50 = *(long *)((long)&pcStack_48 + lVar30);
        pcVar47 = *(code **)(param_1 + 0xe0);
        lVar46 = *(int *)(param_1 + 0x77b8 + lVar30 * 8) + lVar50;
        cVar3 = *(char *)((long)param_2 + (ulong)(byte)scan8[lVar30 * 2] + 0x7008);
        (**(code **)(param_1 + 0x7650 + (long)*(char *)((long)param_2 + 0x51d4) * 8))
                  (lVar46,*(uint *)((long)param_2 + 0x522c) & 0x8000,
                   *(uint *)((long)param_2 + 0x5234) & 0x4000,lVar10);
        if (cVar3 != '\0') {
          lVar12 = (long)param_2 + lVar49 + 0x72e0;
          if ((cVar3 == '\x01') && (*(short *)((long)param_2 + lVar49 + 0x72e0) != 0)) {
            (*pcVar47)(lVar46,lVar12,lVar10);
          }
          else {
            (*(code *)auStack_a0)(lVar46,lVar12,lVar10);
          }
        }
        lVar46 = *(int *)(param_1 + 0x77c8 + lVar30 * 8) + lVar50;
        cVar3 = *(char *)((long)param_2 + (ulong)(byte)scan8[lVar30 * 2 + 4] + 0x7008);
        (**(code **)(param_1 + 0x7650 + (long)*(char *)((long)param_2 + 0x51d6) * 8))
                  (lVar46,(*(uint *)((long)param_2 + 0x522c) & 0x800) << 4,
                   (*(uint *)((long)param_2 + 0x5234) & 0x400) << 4,lVar10);
        if (cVar3 != '\0') {
          lVar12 = (long)param_2 + lVar49 + 0x7360;
          if ((cVar3 == '\x01') && (*(short *)((long)param_2 + lVar49 + 0x7360) != 0)) {
            (*pcVar47)(lVar46,lVar12,lVar10);
          }
          else {
            (*(code *)auStack_a0)(lVar46,lVar12,lVar10);
          }
        }
        lVar46 = *(int *)(param_1 + 0x77d8 + lVar30 * 8) + lVar50;
        cVar3 = *(char *)((long)param_2 + (ulong)(byte)scan8[lVar30 * 2 + 8] + 0x7008);
        (**(code **)(param_1 + 0x7650 + (long)*(char *)((long)param_2 + 0x51e4) * 8))
                  (lVar46,(*(uint *)((long)param_2 + 0x522c) & 0x80) << 8,
                   (*(uint *)((long)param_2 + 0x5234) & 0x40) << 8,lVar10);
        if (cVar3 != '\0') {
          lVar12 = (long)param_2 + lVar49 + 0x73e0;
          if ((cVar3 == '\x01') && (*(short *)((long)param_2 + lVar49 + 0x73e0) != 0)) {
            (*pcVar47)(lVar46,lVar12,lVar10);
          }
          else {
            (*(code *)auStack_a0)(lVar46,lVar12,lVar10);
          }
        }
        cVar3 = *(char *)((long)param_2 + (ulong)(byte)scan8[lVar30 * 2 + 0xc] + 0x7008);
        lVar50 = lVar50 + *(int *)(param_1 + 0x77e8 + lVar30 * 8);
        (**(code **)(param_1 + 0x7650 + (long)*(char *)((long)param_2 + 0x51e6) * 8))
                  (lVar50,(*(uint *)((long)param_2 + 0x522c) & 8) << 0xc,
                   (*(uint *)((long)param_2 + 0x5234) & 4) << 0xc,lVar10);
        if (cVar3 != '\0') {
          lVar46 = (long)param_2 + lVar49 + 0x7460;
          if ((cVar3 == '\x01') && (*(short *)((long)param_2 + lVar49 + 0x7460) != 0)) {
            (*pcVar47)(lVar50,lVar46,lVar10);
          }
          else {
            (*(code *)auStack_a0)(lVar50,lVar46,lVar10);
          }
        }
        lVar30 = lVar30 + 8;
        lVar49 = lVar49 + 0x200;
      } while (lVar49 != 0x600);
    }
    uVar24 = *(uint *)((long)param_2 + 0x8c);
    plVar11 = (long *)(ulong)uVar24;
    iVar35 = (int)apcStack_68[0];
    uVar26 = uStack_80._4_4_;
    if (uVar24 != 0) {
      if (uVar24 == 2) {
        uVar2 = *(ushort *)
                 (*(long *)(param_1 + 0x7950) +
                 (long)(~(*(int *)(param_1 + 0x7bf4) << (*(byte *)(param_2 + 0xa51) & 0x1f)) +
                       (int)param_2[0xa4d]) * 2);
        plVar11 = (long *)(ulong)uVar2;
        bVar51 = *(uint *)(param_2 + 0xd) == (uint)uVar2;
        if ((int)param_2[0xa42] == 0) goto code_r0x001e1a53;
        plVar11 = (long *)(long)(int)param_2[0xa4c];
      }
      else {
        plVar11 = (long *)(long)(int)param_2[0xa4c];
        bVar51 = 0 < (long)plVar11;
        if (*(int *)((long)param_2 + 0x5264) <= (int)(uint)((int)param_2[0xa51] != 0))
        goto code_r0x001e1a53;
      }
      puVar20 = (undefined8 *)((long)plVar11 * 0x60 + param_2[0xdfe]);
      lVar10 = -((long)(pcStack_88 + 0x100000000) >> 0x20);
      if (bVar51) {
        uVar19 = puVar20[-0xb];
        puVar20[-0xb] = *(undefined8 *)(pcVar17 + lVar10 + -7);
        *(undefined8 *)(pcVar17 + lVar10 + -7) = uVar19;
      }
      *(undefined8 *)(pcVar17 + lVar10 + 1) = *puVar20;
      uVar19 = puVar20[1];
      puVar20[1] = *(undefined8 *)(pcVar17 + lVar10 + 9);
      *(undefined8 *)(pcVar17 + lVar10 + 9) = uVar19;
      lVar30 = (long)(int)param_2[0xa4c] + 1;
      if ((int)lVar30 < *(int *)(param_1 + 0x7bf0)) {
        lVar30 = lVar30 * 0x60;
        uVar19 = *(undefined8 *)(param_2[0xdfe] + lVar30);
        *(undefined8 *)(param_2[0xdfe] + lVar30) = *(undefined8 *)(pcVar17 + lVar10 + 0x11);
        *(undefined8 *)(pcVar17 + lVar10 + 0x11) = uVar19;
      }
      if (bVar51) {
        uVar19 = puVar20[-9];
        puVar20[-9] = *(undefined8 *)(lVar18 + -7 + lVar10);
        *(undefined8 *)(lVar18 + -7 + lVar10) = uVar19;
        uVar19 = puVar20[-7];
        puVar20[-7] = *(undefined8 *)(lVar44 + -7 + lVar10);
        *(undefined8 *)(lVar44 + -7 + lVar10) = uVar19;
      }
      *(undefined8 *)(lVar18 + 1 + lVar10) = puVar20[2];
      uVar19 = puVar20[3];
      puVar20[3] = *(undefined8 *)(lVar18 + 9 + lVar10);
      *(undefined8 *)(lVar18 + 9 + lVar10) = uVar19;
      *(undefined8 *)(lVar44 + 1 + lVar10) = puVar20[4];
      uVar19 = puVar20[5];
      puVar20[5] = *(undefined8 *)(lVar44 + 9 + lVar10);
      *(undefined8 *)(lVar44 + 9 + lVar10) = uVar19;
      plVar11 = (long *)((long)(int)param_2[0xa4c] + 1);
      if ((int)plVar11 < *(int *)(param_1 + 0x7bf0)) {
        uVar19 = *(undefined8 *)(param_2[0xdfe] + 0x10 + (long)plVar11 * 0x60);
        *(undefined8 *)(param_2[0xdfe] + 0x10 + (long)plVar11 * 0x60) =
             *(undefined8 *)(lVar18 + 0x11 + lVar10);
        *(undefined8 *)(lVar18 + 0x11 + lVar10) = uVar19;
        plVar11 = (long *)param_2[0xdfe];
        lVar30 = plVar11[(long)(int)param_2[0xa4c] * 0xc + 0x10];
        plVar11[(long)(int)param_2[0xa4c] * 0xc + 0x10] = *(long *)(lVar44 + 0x11 + lVar10);
        *(long *)(lVar44 + 0x11 + lVar10) = lVar30;
      }
    }
    goto code_r0x001e1a53;
  }
  uVar24 = *(uint *)(*(long *)(param_1 + 0x6fc0) + (long)(int)param_2[0xa4d] * 4);
  if (((uVar24 & 0x3000) != 0) && (lVar10 = (long)*(char *)((long)param_2 + 0x71cc), -1 < lVar10)) {
    lVar30 = (long)(int)((int)(short)(((short)param_2[0xe16] >> 2) + 0x48) +
                         *(uint *)(param_2 + 0xa4c) * 0x10 +
                        (((int)*(short *)((long)param_2 + 0x70b2) >> 2) +
                         (*(uint *)(param_2 + 0xa4c) & 3) * 4 +
                        *(int *)((long)param_2 + 0x5264) * 0x10) * iVar35);
    (**(code **)(param_1 + 0x18))(param_2[lVar10 * 7 + 0xb18] + lVar30,apcStack_68[0],4);
    (**(code **)(param_1 + 0x18))(param_2[lVar10 * 7 + 0xb19] + lVar30,param_2[0xa48],4);
    (**(code **)(param_1 + 0x18))(lVar30 + param_2[lVar10 * 7 + 0xb1a],param_2[0xa48],4);
  }
  lVar30 = param_1 + 0x20;
  lVar10 = param_1 + 0x40;
  uStack_90 = (code *)CONCAT44(uStack_90._4_4_,uVar24);
  if ((uVar24 & 8) == 0) {
    if ((uVar24 & 0x10) != 0) {
      mc_part_444_simple_8
                (param_1,param_2,0,0,8,8,pcVar17,lVar18,lVar44,0,0,param_1 + 0x1f0,param_1 + 0x370,
                 lVar30,lVar10,uVar24 & 0x1000,uVar24 & 0x4000);
      uVar26 = uVar24 & 0x2000;
      uVar36 = uVar24 & 0x8000;
      uVar32 = 8;
      uVar19 = 0;
      uVar33 = 8;
      iVar35 = 8;
      lVar30 = param_1 + 0x20;
      lVar49 = param_1 + 0x370;
      lVar50 = param_1 + 0x1f0;
      uVar62 = 4;
      uVar61 = 0;
      goto code_r0x001e1961;
    }
    if ((uVar24 & 0x20) != 0) {
      lVar10 = param_1 + 0x48;
      mc_part_444_simple_8
                (param_1,param_2,0,0,0x10,(int)param_2[0xa4a] << 3,pcVar17,lVar18,lVar44,0,0,
                 param_1 + 0x1f0,param_1 + 0x370,param_1 + 0x28,lVar10,uVar24 & 0x1000,
                 uVar24 & 0x4000);
      uVar36 = uVar24 & 0x8000;
      uVar26 = uVar24 & 0x2000;
      iVar35 = (int)param_2[0xa4a] << 3;
      uVar32 = 4;
      uVar19 = 0;
      uVar33 = 0x10;
      lVar30 = param_1 + 0x28;
      lVar49 = param_1 + 0x370;
      lVar50 = param_1 + 0x1f0;
      uVar62 = 0;
      uVar61 = 4;
      goto code_r0x001e1961;
    }
    lVar10 = 0x72d8;
    lVar30 = -0x10;
    do {
      uVar2 = *(ushort *)((long)param_2 + lVar10);
      uVar26 = (uint)uVar2;
      uVar25 = lVar30 + 0x10;
      uVar24 = (int)lVar10 - 0x72d8;
      uVar36 = (uint)uVar25 & 4;
      pcVar47 = (code *)(ulong)uVar36;
      pcVar45 = (code *)(ulong)(uVar24 & 4);
      if ((uVar2 & 8) == 0) {
        iVar35 = (int)lVar30;
        if ((uVar2 & 0x10) == 0) {
          pcStack_88 = pcVar45;
          if ((uVar2 & 0x20) == 0) {
            uVar24 = uVar26 & 0x4000;
            pcVar5 = (code *)(ulong)(uVar26 & 0x1000);
            auStack_a0 = (undefined1  [8])(param_1 + 0x50);
            pcVar39 = (code *)(param_1 + 0x30);
            lVar49 = param_1 + 0x3f0;
            lVar50 = param_1 + 0x270;
            pcStack_78 = pcVar5;
            mc_part_444_simple_8
                      (param_1,param_2,uVar25,1,4,0,pcVar17,lVar18,lVar44,pcVar47,pcVar45,lVar50,
                       lVar49,pcVar39,auStack_a0,pcVar5,uVar24);
            pcVar45 = pcStack_88;
            apcStack_68[1] = (code *)(ulong)(uVar36 | 2);
            mc_part_444_simple_8
                      (param_1,param_2,iVar35 + 0x11,1,4,0,pcVar17,lVar18,lVar44,apcStack_68[1],
                       pcStack_88,lVar50,lVar49,pcVar39,auStack_a0,pcVar5,uVar24);
            pcStack_88 = (code *)(ulong)((uint)pcVar45 | 2);
            mc_part_444_simple_8
                      (param_1,param_2,iVar35 + 0x12,1,4,0,pcVar17,lVar18,lVar44,pcVar47,pcStack_88,
                       lVar50,lVar49,pcVar39,auStack_a0,pcStack_78,uVar24);
            uVar25 = (ulong)(iVar35 + 0x13);
            uVar19 = 1;
            uVar32 = 4;
            iVar35 = 0;
            pcVar47 = apcStack_68[1];
            pcVar45 = pcStack_88;
            auVar14 = auStack_a0;
            pcVar5 = pcStack_78;
          }
          else {
            pcStack_78 = (code *)(ulong)(uVar26 & 0x1000);
            auStack_a0 = (undefined1  [8])(param_1 + 0x50);
            lVar49 = param_1 + 0x3f0;
            lVar50 = param_1 + 0x270;
            mc_part_444_simple_8
                      (param_1,param_2,uVar25,0,8,(int)param_2[0xa4a] << 2,pcVar17,lVar18,lVar44,
                       pcVar47,pcVar45,lVar50,lVar49,(code *)(param_1 + 0x30U),auStack_a0,pcStack_78
                       ,uVar26 & 0x4000);
            uVar25 = (ulong)(iVar35 + 0x11);
            pcVar47 = (code *)(ulong)(uVar36 | 2);
            iVar35 = (int)param_2[0xa4a] << 2;
            uVar19 = 0;
            uVar32 = 8;
            pcVar45 = pcStack_88;
            pcVar39 = (code *)(param_1 + 0x30U);
            auVar14 = auStack_a0;
            pcVar5 = pcStack_78;
          }
        }
        else {
          pcVar5 = (code *)(ulong)(uVar26 & 0x1000);
          _uStack_58 = (code *)(param_1 + 0x48);
          pcStack_50 = (code *)(param_1 + 0x28);
          lVar49 = param_1 + 0x3f0;
          lVar50 = param_1 + 0x270;
          mc_part_444_simple_8
                    (param_1,param_2,uVar25,0,4,4,pcVar17,lVar18,lVar44,pcVar47,pcVar45,lVar50,
                     lVar49,pcStack_50,_uStack_58,pcVar5,uVar26 & 0x4000);
          uVar25 = (ulong)(iVar35 + 0x12);
          pcVar45 = (code *)(ulong)(uVar24 | 2);
          uVar19 = 0;
          uVar32 = 4;
          iVar35 = 4;
          pcVar39 = pcStack_50;
          auVar14 = (undefined1  [8])_uStack_58;
        }
      }
      else {
        pcVar5 = (code *)(ulong)(uVar26 & 0x1000);
        uVar19 = 1;
        uVar32 = 8;
        iVar35 = 0;
        auVar14 = (undefined1  [8])(param_1 + 0x48);
        pcVar39 = (code *)(param_1 + 0x28);
        lVar49 = param_1 + 0x370;
        lVar50 = param_1 + 0x1f0;
      }
      plVar11 = (long *)mc_part_444_simple_8
                                  (param_1,param_2,uVar25,uVar19,uVar32,iVar35,pcVar17,lVar18,lVar44
                                   ,pcVar47,pcVar45,lVar50,lVar49,pcVar39,auVar14,pcVar5,
                                   uVar26 & 0x4000);
      lVar10 = lVar10 + 2;
      lVar30 = lVar30 + 4;
    } while (lVar30 != 0);
  }
  else {
    lVar50 = param_1 + 0x170;
    lVar49 = param_1 + 0x2f0;
    uVar36 = uVar24 & 0x4000;
    uVar26 = uVar24 & 0x1000;
    uVar32 = 0;
    uVar19 = 1;
    uVar33 = 0x10;
    iVar35 = 0;
    uVar62 = 0;
    uVar61 = 0;
code_r0x001e1961:
    plVar11 = (long *)mc_part_444_simple_8
                                (param_1,param_2,uVar32,uVar19,uVar33,iVar35,pcVar17,lVar18,lVar44,
                                 uVar61,uVar62,lVar50,lVar49,lVar30,lVar10,uVar26,uVar36);
  }
  uVar26 = uStack_80._4_4_;
  iVar35 = (int)apcStack_68[0];
  if ((((ulong)uStack_90 & 0xc000) != 0) &&
     (plVar11 = (long *)(long)*(char *)((long)param_2 + 0x71f4), -1 < (long)plVar11)) {
    lVar10 = (long)(int)((int)(short)(((short)param_2[0xe2a] >> 2) + 0x48) +
                         *(uint *)(param_2 + 0xa4c) * 0x10 +
                        (((int)*(short *)((long)param_2 + 0x7152) >> 2) +
                         (*(uint *)(param_2 + 0xa4c) & 3) * 4 +
                        *(int *)((long)param_2 + 0x5264) * 0x10) * (int)param_2[0xa4a]);
    (**(code **)(param_1 + 0x18))(param_2[(long)plVar11 * 7 + 0xc68] + lVar10,param_2[0xa48],4);
    (**(code **)(param_1 + 0x18))(param_2[(long)plVar11 * 7 + 0xc69] + lVar10,param_2[0xa48],4);
    plVar11 = (long *)(**(code **)(param_1 + 0x18))
                                (lVar10 + param_2[(long)plVar11 * 7 + 0xc6a],param_2[0xa48],4);
  }
code_r0x001e1a53:
  if ((uVar26 & 1) == 0) {
    plVar40 = param_2 + 0xe5c;
    lVar10 = (long)iVar35;
    if ((uVar26 & 2) == 0) {
      uVar24 = *(uint *)((long)param_2 + 0x52a4);
      plVar11 = (long *)(ulong)uVar24;
      if ((uVar26 & 0x1000000) == 0) {
        if ((((uVar24 & 0xf) != 0) &&
            ((**(code **)(param_1 + 0xe8))(pcVar17,pcStack_70,plVar40,lVar10), plVar11 = param_2,
            (*(byte *)((long)param_2 + 0x52a4) & 0xf) != 0)) &&
           (plVar11 = (long *)(**(code **)(param_1 + 0xe8))
                                        (lVar18,param_1 + 0x77f8,param_2 + 0xe9c,lVar10,
                                         param_2 + 0xe06),
           (*(byte *)((long)param_2 + 0x52a4) & 0xf) != 0)) {
          plVar11 = (long *)(**(code **)(param_1 + 0xe8))
                                      (lVar44,param_1 + 0x7838,param_2 + 0xedc,lVar10,
                                       param_2 + 0xe0b);
        }
      }
      else if ((((uVar24 & 0xf) != 0) &&
               ((**(code **)(param_1 + 0xf0))(pcVar17,pcStack_70,plVar40,lVar10), plVar11 = param_2,
               (*(byte *)((long)param_2 + 0x52a4) & 0xf) != 0)) &&
              (plVar11 = (long *)(**(code **)(param_1 + 0xf0))
                                           (lVar18,param_1 + 0x77f8,param_2 + 0xe9c,lVar10,
                                            param_2 + 0xe06),
              (*(byte *)((long)param_2 + 0x52a4) & 0xf) != 0)) {
        plVar11 = (long *)(**(code **)(param_1 + 0xf0))
                                    (lVar44,param_1 + 0x7838,param_2 + 0xedc,lVar10,param_2 + 0xe0b)
        ;
      }
    }
    else {
      (**(code **)(param_1 + 0x100))(pcVar17,pcStack_70,plVar40,lVar10,param_2 + 0xe01);
      (**(code **)(param_1 + 0x100))(lVar18,param_1 + 0x77f8,param_2 + 0xe9c,lVar10,param_2 + 0xe06)
      ;
      plVar11 = (long *)(**(code **)(param_1 + 0x100))
                                  (lVar44,param_1 + 0x7838,param_2 + 0xedc,lVar10,param_2 + 0xe0b);
    }
  }
  return plVar11;
code_r0x001ddf2f:
  uVar25 = (ulong)*(uint *)(param_1 + 0x7588);
  pcStack_d0 = (code *)(plVar11 + 8);
  if (bVar51) {
    pcStack_e0 = *(code **)(param_1 + 200);
    pcStack_78 = *(code **)(param_1 + 0xd8);
  }
  else {
code_r0x001de5bb:
    pcStack_e0 = *(code **)(param_1 + 0x120);
    pcStack_78 = pcStack_e0;
  }
  uVar26 = (uint)uVar25;
  iVar35 = 0x100;
  lVar44 = 0;
  lVar18 = 0;
  do {
    lVar49 = (long)*(int *)((long)pcStack_d0 + lVar44 * 4) + (long)puVar20;
    bVar15 = *(byte *)((long)param_2 + (ulong)(byte)scan8[lVar44] + 0x51c8);
    if (((bVar51) || (*(int *)(*(long *)(param_1 + 0x8520) + 4) != 0xf4)) || ('\x01' < (char)bVar15)
       ) {
      if ((bVar15 & 0xfb) == 3) {
        if ((short)(*(int *)((long)param_2 + 0x5234) << ((uint)lVar44 & 0x1f)) < 0) {
          ppcVar28 = (code **)(lVar49 + (4 << (uVar26 & 0x1f)) + lVar30);
        }
        else if ((uint)uVar25 == 0) {
          ppcVar28 = (code **)(auStack_a0 + 4);
          auStack_a0._4_4_ = (uint)(byte)uStack_80[lVar49] * 0x1010101;
        }
        else {
          ppcVar28 = &pcStack_70;
          pcStack_70 = (code *)((ulong)*(ushort *)(lVar49 + 6 + (long)uStack_98 * 2) *
                               0x1000100010001);
        }
      }
      else {
        ppcVar28 = (code **)0x0;
      }
      (**(code **)(param_1 + 0x75d8 + (long)(char)bVar15 * 8))(lVar49,ppcVar28,lVar10);
      cVar3 = *(char *)((long)param_2 + (ulong)(byte)scan8[lVar44 + 0x10] + 0x7008);
      if (cVar3 != '\0') {
        pcVar47 = pcStack_e0;
        iVar48 = iVar35;
        if (cVar3 == '\x01') {
          if ((uint)uVar25 == 0) {
            uVar36 = (uint)*(ushort *)((long)param_2 + lVar18 + 0x74e0);
          }
          else {
            uVar36 = *(uint *)((long)param_2 + lVar18 * 2 + 0x76e0);
          }
          iVar48 = (uint)lVar44 * 0x10 + 0x100;
          pcVar47 = pcStack_78;
          if (uVar36 == 0) {
            pcVar47 = pcStack_e0;
          }
        }
        (*pcVar47)(lVar49,(long)param_2 + (long)(iVar48 << ((uint)uVar25 & 0x1f)) * 2 + 0x72e0,
                   lVar10);
      }
      if (lVar44 == 0xf) break;
    }
    else {
      (**(code **)(param_1 + 0x7750 + (long)(char)bVar15 * 8))
                (lVar49,(long)param_2 + (long)(iVar35 << ((uint)uVar25 & 0x1f)) * 2 + 0x72e0,lVar10)
      ;
      if (lVar44 == 0xf) {
        uVar25 = (ulong)*(uint *)(param_1 + 0x7588);
        pcStack_d0 = (code *)(plVar11 + 0x10);
        goto code_r0x001de80a;
      }
    }
    lVar44 = lVar44 + 1;
    iVar35 = iVar35 + 0x10;
    lVar18 = lVar18 + 0x20;
  } while( true );
  uVar25 = (ulong)*(uint *)(param_1 + 0x7588);
  pcStack_d0 = (code *)(plVar11 + 0x10);
  if (bVar51) {
    pcVar47 = *(code **)(param_1 + 200);
    pcVar45 = *(code **)(param_1 + 0xd8);
  }
  else {
code_r0x001de80a:
    pcVar47 = *(code **)(param_1 + 0x120);
    pcVar45 = pcVar47;
  }
  uVar26 = (uint)uVar25;
  lVar18 = 0;
  lVar44 = 0;
  do {
    lVar49 = (long)*(int *)((long)pcStack_d0 + lVar18 * 4) + (long)puStack_f0;
    bVar15 = *(byte *)((long)param_2 + (ulong)(byte)scan8[lVar18] + 0x51c8);
    iVar35 = (int)lVar44;
    if (((bVar51) || (*(int *)(*(long *)(param_1 + 0x8520) + 4) != 0xf4)) || ('\x01' < (char)bVar15)
       ) {
      if ((bVar15 & 0xfb) == 3) {
        if ((short)(*(int *)((long)param_2 + 0x5234) << ((uint)lVar18 & 0x1f)) < 0) {
          ppcVar28 = (code **)(lVar49 + (4 << (uVar26 & 0x1f)) + lVar30);
        }
        else if ((uint)uVar25 == 0) {
          ppcVar28 = (code **)(auStack_a0 + 4);
          auStack_a0._4_4_ = (uint)(byte)uStack_80[lVar49] * 0x1010101;
        }
        else {
          ppcVar28 = &pcStack_70;
          pcStack_70 = (code *)((ulong)*(ushort *)(lVar49 + 6 + (long)uStack_98 * 2) *
                               0x1000100010001);
        }
      }
      else {
        ppcVar28 = (code **)0x0;
      }
      (**(code **)(param_1 + 0x75d8 + (long)(char)bVar15 * 8))(lVar49,ppcVar28,lVar10);
      cVar3 = *(char *)((long)param_2 + (ulong)(byte)scan8[lVar18 + 0x20] + 0x7008);
      if (cVar3 != '\0') {
        pcVar39 = pcVar47;
        if (cVar3 == '\x01') {
          if ((uint)uVar25 == 0) {
            uVar36 = (uint)*(ushort *)((long)param_2 + lVar44 * 2 + 0x76e0);
          }
          else {
            uVar36 = *(uint *)((long)param_2 + lVar44 * 4 + 0x7ae0);
          }
          iVar35 = (int)(lVar18 << 4);
          pcVar39 = pcVar45;
          if (uVar36 == 0) {
            pcVar39 = pcVar47;
          }
        }
        (*pcVar39)(lVar49,(long)param_2 +
                          (long)(iVar35 + 0x200 << ((uint)uVar25 & 0x1f)) * 2 + 0x72e0,lVar10);
      }
    }
    else {
      (**(code **)(param_1 + 0x7750 + (long)(char)bVar15 * 8))
                (lVar49,(long)param_2 + (long)(iVar35 + 0x200 << ((uint)uVar25 & 0x1f)) * 2 + 0x72e0
                 ,lVar10);
    }
    lVar18 = lVar18 + 1;
    lVar44 = lVar44 + 0x10;
  } while (lVar44 != 0x100);
code_r0x001de9f5:
  iVar35 = (int)uStack_90;
  if (*(int *)((long)param_2 + 0x8c) != 0) {
    uVar26 = *(uint *)(param_1 + 0x7588);
    uVar25 = 1;
    if (*(int *)(param_1 + 0x7958) != 0) {
      if ((*(byte *)((long)param_2 + 0x5264) & 1) == 0) {
        uVar25 = (ulong)(*(int *)((long)param_2 + 0x528c) == 0);
      }
      else if (*(int *)((long)param_2 + 0x528c) == 0) goto code_r0x001def67;
    }
    if (*(int *)((long)param_2 + 0x8c) == 2) {
      iVar48 = (int)param_2[0xa4c];
      bVar52 = *(uint *)(param_2 + 0xd) ==
               (uint)*(ushort *)
                      (*(long *)(param_1 + 0x7950) +
                      (long)(~(*(int *)(param_1 + 0x7bf4) << (*(byte *)(param_2 + 0xa51) & 0x1f)) +
                            (int)param_2[0xa4d]) * 2);
      if ((int)param_2[0xa42] != 0) {
code_r0x001deac9:
        lVar10 = (long)(int)(iVar35 + 1 + uVar26);
        puVar29 = (undefined8 *)((long)iVar48 * 0x60 + param_2[uVar25 + 0xdfd]);
        if (bVar52) {
          if (uVar26 == 0) {
            uVar19 = puVar29[-0xb];
            puVar29[-0xb] = *(undefined8 *)(pcVar17 + (-7 - lVar10));
            *(undefined8 *)(pcVar17 + (-7 - lVar10)) = uVar19;
code_r0x001dee5a:
            *(undefined8 *)(pcVar17 + (1 - lVar10)) = *puVar29;
            uVar19 = puVar29[1];
            puVar29[1] = *(undefined8 *)(pcVar17 + (9 - lVar10));
            *(undefined8 *)(pcVar17 + (9 - lVar10)) = uVar19;
            lVar30 = (long)(int)param_2[0xa4c] + 1;
            if ((int)lVar30 < *(int *)(param_1 + 0x7bf0)) {
              lVar30 = lVar30 * 0x60;
              uVar19 = *(undefined8 *)(param_2[uVar25 + 0xdfd] + lVar30);
              *(undefined8 *)(param_2[uVar25 + 0xdfd] + lVar30) =
                   *(undefined8 *)(pcVar17 + (0x11 - lVar10));
              *(undefined8 *)(pcVar17 + (0x11 - lVar10)) = uVar19;
            }
            if (bVar52) {
              uVar19 = puVar29[-9];
              puVar29[-9] = *(undefined8 *)((long)puVar20 + (-7 - lVar10));
              *(undefined8 *)((long)puVar20 + (-7 - lVar10)) = uVar19;
              uVar19 = puVar29[-7];
              puVar29[-7] = *(undefined8 *)((long)puStack_f0 + (-7 - lVar10));
              *(undefined8 *)((long)puStack_f0 + (-7 - lVar10)) = uVar19;
            }
            *(undefined8 *)((long)puVar20 + (1 - lVar10)) = puVar29[2];
            uVar19 = puVar29[3];
            puVar29[3] = *(undefined8 *)((long)puVar20 + (9 - lVar10));
            *(undefined8 *)((long)puVar20 + (9 - lVar10)) = uVar19;
            *(undefined8 *)((long)puStack_f0 + (1 - lVar10)) = puVar29[4];
            uVar19 = puVar29[5];
            puVar29[5] = *(undefined8 *)((long)puStack_f0 + (9 - lVar10));
            *(undefined8 *)((long)puStack_f0 + (9 - lVar10)) = uVar19;
            lVar30 = (long)(int)param_2[0xa4c] + 1;
            if ((int)lVar30 < *(int *)(param_1 + 0x7bf0)) {
              lVar30 = lVar30 * 0x60;
              uVar19 = *(undefined8 *)(param_2[uVar25 + 0xdfd] + 0x10 + lVar30);
              *(undefined8 *)(param_2[uVar25 + 0xdfd] + 0x10 + lVar30) =
                   *(undefined8 *)((long)puVar20 + (0x11 - lVar10));
              *(undefined8 *)((long)puVar20 + (0x11 - lVar10)) = uVar19;
              lVar30 = (long)(int)param_2[0xa4c] * 0x60;
              uVar19 = *(undefined8 *)(param_2[uVar25 + 0xdfd] + 0x80 + lVar30);
              *(undefined8 *)(param_2[uVar25 + 0xdfd] + 0x80 + lVar30) =
                   *(undefined8 *)((long)puStack_f0 + (0x11 - lVar10));
              *(undefined8 *)((long)puStack_f0 + (0x11 - lVar10)) = uVar19;
            }
            goto code_r0x001def67;
          }
          lVar18 = (long)(7 << (uVar26 & 0x1f));
          lVar30 = (long)(8 << (uVar26 & 0x1f));
          pcVar47 = pcVar17 + (-lVar18 - lVar10);
          uVar19 = *(undefined8 *)((long)puVar29 + lVar30 + -0x60);
          *(undefined8 *)((long)puVar29 + lVar30 + -0x60) = *(undefined8 *)pcVar47;
          *(undefined8 *)pcVar47 = uVar19;
          uVar19 = *(undefined8 *)((long)puVar29 + lVar30 + -0x58);
          *(undefined8 *)((long)puVar29 + lVar30 + -0x58) = *(undefined8 *)(pcVar47 + 8);
          *(undefined8 *)(pcVar17 + ((8 - lVar10) - lVar18)) = uVar19;
          uVar19 = puVar29[1];
          *(undefined8 *)(pcVar17 + ((1 << (uVar26 & 0x1f)) - lVar10)) = *puVar29;
          *(undefined8 *)(pcVar17 + ((1 << (uVar26 & 0x1f)) - lVar10) + 8) = uVar19;
        }
        else {
          if (uVar26 == 0) goto code_r0x001dee5a;
          uVar19 = puVar29[1];
          *(undefined8 *)(pcVar17 + ((1 << (uVar26 & 0x1f)) - lVar10)) = *puVar29;
          *(undefined8 *)(pcVar17 + ((1 << (uVar26 & 0x1f)) - lVar10) + 8) = uVar19;
          lVar30 = (long)(8 << (uVar26 & 0x1f));
        }
        uVar19 = *(undefined8 *)((long)puVar29 + lVar30);
        lVar18 = (long)(9 << (uVar26 & 0x1f));
        *(undefined8 *)((long)puVar29 + lVar30) = *(undefined8 *)(pcVar17 + (lVar18 - lVar10));
        *(undefined8 *)(pcVar17 + (lVar18 - lVar10)) = uVar19;
        uVar19 = *(undefined8 *)((long)puVar29 + lVar30 + 8);
        *(undefined8 *)((long)puVar29 + lVar30 + 8) =
             *(undefined8 *)(pcVar17 + lVar18 + (8 - lVar10));
        *(undefined8 *)(pcVar17 + lVar18 + (8 - lVar10)) = uVar19;
        lVar30 = (long)(int)param_2[0xa4c] + 1;
        if ((int)lVar30 < *(int *)(param_1 + 0x7bf0)) {
          lVar30 = lVar30 * 0x60;
          lVar18 = (long)(0x11 << (uVar26 & 0x1f));
          uVar19 = *(undefined8 *)(param_2[uVar25 + 0xdfd] + lVar30);
          *(undefined8 *)(param_2[uVar25 + 0xdfd] + lVar30) =
               *(undefined8 *)(pcVar17 + (lVar18 - lVar10));
          *(undefined8 *)(pcVar17 + (lVar18 - lVar10)) = uVar19;
          lVar30 = (long)(int)param_2[0xa4c] * 0x60;
          uVar19 = *(undefined8 *)(param_2[uVar25 + 0xdfd] + 0x68 + lVar30);
          *(undefined8 *)(param_2[uVar25 + 0xdfd] + 0x68 + lVar30) =
               *(undefined8 *)(pcVar17 + lVar18 + (8 - lVar10));
          *(undefined8 *)(pcVar17 + lVar18 + (8 - lVar10)) = uVar19;
        }
        if (bVar52) {
          lVar18 = (long)(7 << (uVar26 & 0x1f));
          lVar30 = (long)(0x18 << (uVar26 & 0x1f));
          puVar38 = (undefined8 *)((long)puVar20 + (-lVar18 - lVar10));
          uVar19 = *(undefined8 *)((long)puVar29 + lVar30 + -0x60);
          *(undefined8 *)((long)puVar29 + lVar30 + -0x60) = *puVar38;
          *puVar38 = uVar19;
          uVar19 = *(undefined8 *)((long)puVar29 + lVar30 + -0x58);
          *(undefined8 *)((long)puVar29 + lVar30 + -0x58) = puVar38[1];
          puVar38[1] = uVar19;
          puVar38 = (undefined8 *)((long)puStack_f0 + (-lVar18 - lVar10));
          lVar30 = (long)(0x28 << (uVar26 & 0x1f));
          uVar19 = *(undefined8 *)((long)puVar29 + lVar30 + -0x60);
          *(undefined8 *)((long)puVar29 + lVar30 + -0x60) = *puVar38;
          *puVar38 = uVar19;
          uVar19 = *(undefined8 *)((long)puVar29 + lVar30 + -0x58);
          *(undefined8 *)((long)puVar29 + lVar30 + -0x58) = puVar38[1];
          puVar38[1] = uVar19;
        }
        lVar49 = (long)(1 << (uVar26 & 0x1f));
        lVar30 = (long)(9 << (uVar26 & 0x1f));
        lVar44 = (long)(0x10 << (uVar26 & 0x1f));
        uVar19 = ((undefined8 *)((long)puVar29 + lVar44))[1];
        lVar18 = (long)(0x18 << (uVar26 & 0x1f));
        puVar38 = (undefined8 *)((long)puVar20 + (lVar49 - lVar10));
        *puVar38 = *(undefined8 *)((long)puVar29 + lVar44);
        puVar38[1] = uVar19;
        uVar19 = *(undefined8 *)((long)puVar29 + lVar18);
        *(undefined8 *)((long)puVar29 + lVar18) = *(undefined8 *)((long)puVar20 + (lVar30 - lVar10))
        ;
        *(undefined8 *)((long)puVar20 + (lVar30 - lVar10)) = uVar19;
        uVar19 = *(undefined8 *)((long)puVar29 + lVar18 + 8);
        *(undefined8 *)((long)puVar29 + lVar18 + 8) =
             *(undefined8 *)((long)puVar20 + lVar30 + (8 - lVar10));
        *(undefined8 *)((long)puVar20 + lVar30 + (8 - lVar10)) = uVar19;
        lVar18 = (long)(0x20 << (uVar26 & 0x1f));
        uVar19 = ((undefined8 *)((long)puVar29 + lVar18))[1];
        puVar38 = (undefined8 *)((long)puStack_f0 + (lVar49 - lVar10));
        *puVar38 = *(undefined8 *)((long)puVar29 + lVar18);
        puVar38[1] = uVar19;
        lVar49 = (long)(0x28 << (uVar26 & 0x1f));
        uVar19 = *(undefined8 *)((long)puVar29 + lVar49);
        *(undefined8 *)((long)puVar29 + lVar49) =
             *(undefined8 *)((long)puStack_f0 + (lVar30 - lVar10));
        *(undefined8 *)((long)puStack_f0 + (lVar30 - lVar10)) = uVar19;
        uVar19 = *(undefined8 *)((long)puVar29 + lVar49 + 8);
        *(undefined8 *)((long)puVar29 + lVar49 + 8) =
             *(undefined8 *)((long)puStack_f0 + lVar30 + (8 - lVar10));
        *(undefined8 *)((long)puStack_f0 + lVar30 + (8 - lVar10)) = uVar19;
        lVar30 = (long)(int)param_2[0xa4c] + 1;
        if ((int)lVar30 < *(int *)(param_1 + 0x7bf0)) {
          lVar30 = lVar30 * 0x60 + param_2[uVar25 + 0xdfd];
          lVar49 = (long)(0x11 << (uVar26 & 0x1f));
          uVar19 = *(undefined8 *)(lVar44 + lVar30);
          *(undefined8 *)(lVar44 + lVar30) = *(undefined8 *)((long)puVar20 + (lVar49 - lVar10));
          *(undefined8 *)((long)puVar20 + (lVar49 - lVar10)) = uVar19;
          lVar30 = (long)(int)param_2[0xa4c] * 0x60 + param_2[uVar25 + 0xdfd];
          uVar19 = *(undefined8 *)(lVar44 + 0x68 + lVar30);
          *(undefined8 *)(lVar44 + 0x68 + lVar30) =
               *(undefined8 *)((long)puVar20 + lVar49 + (8 - lVar10));
          *(undefined8 *)((long)puVar20 + lVar49 + (8 - lVar10)) = uVar19;
          lVar30 = (long)(int)param_2[0xa4c] * 0x60 + param_2[uVar25 + 0xdfd];
          uVar19 = *(undefined8 *)(lVar18 + 0x60 + lVar30);
          *(undefined8 *)(lVar18 + 0x60 + lVar30) =
               *(undefined8 *)((long)puStack_f0 + (lVar49 - lVar10));
          *(undefined8 *)((long)puStack_f0 + (lVar49 - lVar10)) = uVar19;
          lVar30 = (long)(int)param_2[0xa4c] * 0x60 + param_2[uVar25 + 0xdfd];
          uVar19 = *(undefined8 *)(lVar18 + 0x68 + lVar30);
          *(undefined8 *)(lVar18 + 0x68 + lVar30) =
               *(undefined8 *)((long)puStack_f0 + lVar49 + (8 - lVar10));
          *(undefined8 *)((long)puStack_f0 + lVar49 + (8 - lVar10)) = uVar19;
        }
      }
    }
    else {
      iVar48 = (int)param_2[0xa4c];
      bVar52 = 0 < iVar48;
      if ((int)(uint)((int)param_2[0xa51] != 0) < *(int *)((long)param_2 + 0x5264))
      goto code_r0x001deac9;
    }
  }
code_r0x001def67:
  if ((uVar24 & 1) != 0) {
    return (long *)0x0;
  }
  plVar40 = param_2 + 0xe5c;
  lVar10 = (long)iVar35;
  if ((uVar24 & 2) == 0) {
    uStack_90 = (code *)(param_1 + 0xe8);
    lVar18 = (ulong)((uVar24 & 0x1000000) >> 0x18) * 3 + 1;
    lVar30 = (ulong)((uVar24 & 0x1000000) == 0) * 8 + 0x118;
    puVar29 = (undefined8 *)(param_1 + 0xf0);
    iVar35 = (int)lVar18;
    lVar44 = param_1;
    if ((*(byte *)((long)param_2 + 0x52a4) & 0xf) != 0) {
      if (bVar51) {
        puVar38 = puVar29;
        if ((uVar24 & 0x1000000) == 0) {
          puVar38 = (undefined8 *)uStack_90;
        }
        (*(code *)*puVar38)(pcVar17,plVar11,param_2 + 0xe5c,lVar10,param_2 + 0xe01);
        lVar44 = param_1;
      }
      else {
        uVar26 = *(uint *)(param_1 + 0x7588);
        uVar25 = 0;
        iVar48 = 0;
        pcVar47 = *(code **)(param_1 + lVar30);
        do {
          if (*(char *)((long)param_2 + (ulong)(byte)scan8[uVar25] + 0x7008) != '\0') {
            param_1 = lVar44;
            (*pcVar47)(pcVar17 + *(int *)((long)plVar11 + uVar25 * 4),
                       (long)param_2 + (long)(iVar48 << (uVar26 & 0x1f)) * 2 + 0x72e0,lVar10);
            lVar44 = param_1;
          }
          uVar25 = uVar25 + lVar18;
          iVar48 = iVar48 + iVar35 * 0x10;
        } while (uVar25 < 0x10);
      }
    }
    if ((*(byte *)((long)param_2 + 0x52a4) & 0xf) != 0) {
      uVar26 = *(uint *)(param_1 + 0x7588);
      plVar8 = plVar11 + 8;
      if (bVar51) {
        puVar38 = puVar29;
        if ((uVar24 & 0x1000000) == 0) {
          puVar38 = (undefined8 *)uStack_90;
        }
        param_1 = lVar44;
        (*(code *)*puVar38)(puVar20,plVar8,(long)plVar40 + (long)(0x100 << (uVar26 & 0x1f)) * 2,
                            lVar10,param_2 + 0xe06);
      }
      else {
        iVar48 = 0x100;
        uVar25 = 0;
        pcVar17 = *(code **)(param_1 + lVar30);
        do {
          if (*(char *)((long)(param_2 + 0xe01) + (ulong)(byte)scan8[uVar25 + 0x10]) != '\0') {
            param_1 = lVar44;
            (*pcVar17)((long)*(int *)((long)plVar8 + uVar25 * 4) + (long)puVar20,
                       (long)plVar40 + (long)(iVar48 << (uVar26 & 0x1f)) * 2,lVar10);
            lVar44 = param_1;
          }
          uVar25 = uVar25 + lVar18;
          iVar48 = iVar48 + iVar35 * 0x10;
        } while (uVar25 < 0x10);
      }
    }
    if ((*(byte *)((long)param_2 + 0x52a4) & 0xf) == 0) {
      return param_2;
    }
    plVar11 = plVar11 + 0x10;
    uVar26 = *(uint *)(param_1 + 0x7588);
    if (bVar51) {
      if ((uVar24 & 0x1000000) == 0) {
        puVar29 = (undefined8 *)uStack_90;
      }
      plVar11 = (long *)(*(code *)*puVar29)(puStack_f0,plVar11,
                                            (long)plVar40 + (long)(0x200 << (uVar26 & 0x1f)) * 2,
                                            lVar10,param_2 + 0xe0b);
      return plVar11;
    }
    iVar48 = 0x200;
    uVar25 = 0;
    pcVar17 = *(code **)(param_1 + lVar30);
    do {
      plVar8 = (long *)(ulong)(byte)scan8[uVar25 + 0x20];
      if (*(char *)((long)(param_2 + 0xe01) + (long)plVar8) != '\0') {
        plVar8 = (long *)(*pcVar17)((long)*(int *)((long)plVar11 + uVar25 * 4) + (long)puStack_f0,
                                    (long)plVar40 + (long)(iVar48 << (uVar26 & 0x1f)) * 2,lVar10);
      }
      uVar25 = uVar25 + lVar18;
      iVar48 = iVar48 + iVar35 * 0x10;
    } while (uVar25 < 0x10);
    return plVar8;
  }
  if (bVar51) {
    plVar40 = param_2 + 0xe5c;
    (**(code **)(param_1 + 0x100))(pcVar17,plVar11,plVar40,lVar10,param_2 + 0xe01);
    (**(code **)(param_1 + 0x100))
              (puVar20,plVar11 + 8,
               (long)plVar40 + (long)(0x100 << (*(byte *)(param_1 + 0x7588) & 0x1f)) * 2,lVar10,
               param_2 + 0xe06);
    plVar11 = (long *)(**(code **)(param_1 + 0x100))
                                (puStack_f0,plVar11 + 0x10,
                                 (long)plVar40 +
                                 (long)(0x200 << (*(byte *)(param_1 + 0x7588) & 0x1f)) * 2,lVar10,
                                 param_2 + 0xe0b);
    return plVar11;
  }
  uVar24 = *(uint *)(param_1 + 0x7588);
  if ((*(int *)(*(long *)(param_1 + 0x8520) + 4) == 0xf4) &&
     (*(uint *)((long)param_2 + 0x51c4) - 1 < 2)) {
    (**(code **)(param_1 + 0x7798 + (ulong)*(uint *)((long)param_2 + 0x51c4) * 8))
              (pcVar17,plVar11,param_2 + 0xe5c,lVar10);
  }
  else {
    if (uVar24 == 0) {
      if ((*(char *)((long)param_2 + 0x7014) != '\0') || ((short)param_2[0xe5c] != 0)) {
        (**(code **)(param_1 + 0x120))(pcVar17 + (int)*plVar11,param_2 + 0xe5c,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x7015) != '\0') || ((short)param_2[0xe60] != 0)) {
        (**(code **)(param_1 + 0x120))(pcVar17 + *(int *)((long)plVar11 + 4),param_2 + 0xe60,lVar10)
        ;
      }
      if ((*(char *)((long)param_2 + 0x701c) != '\0') || ((short)param_2[0xe64] != 0)) {
        (**(code **)(param_1 + 0x120))(pcVar17 + (int)plVar11[1],param_2 + 0xe64,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x701d) != '\0') || ((short)param_2[0xe68] != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar17 + *(int *)((long)plVar11 + 0xc),param_2 + 0xe68,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x7016) != '\0') || ((short)param_2[0xe6c] != 0)) {
        (**(code **)(param_1 + 0x120))(pcVar17 + (int)plVar11[2],param_2 + 0xe6c,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x7017) != '\0') || ((short)param_2[0xe70] != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar17 + *(int *)((long)plVar11 + 0x14),param_2 + 0xe70,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x701e) != '\0') || ((short)param_2[0xe74] != 0)) {
        (**(code **)(param_1 + 0x120))(pcVar17 + (int)plVar11[3],param_2 + 0xe74,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x701f) != '\0') || ((short)param_2[0xe78] != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar17 + *(int *)((long)plVar11 + 0x1c),param_2 + 0xe78,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x7024) != '\0') || ((short)param_2[0xe7c] != 0)) {
        (**(code **)(param_1 + 0x120))(pcVar17 + (int)plVar11[4],param_2 + 0xe7c,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x7025) != '\0') || ((short)param_2[0xe80] != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar17 + *(int *)((long)plVar11 + 0x24),param_2 + 0xe80,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x702c) != '\0') || ((short)param_2[0xe84] != 0)) {
        (**(code **)(param_1 + 0x120))(pcVar17 + (int)plVar11[5],param_2 + 0xe84,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x702d) != '\0') || ((short)param_2[0xe88] != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar17 + *(int *)((long)plVar11 + 0x2c),param_2 + 0xe88,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x7026) != '\0') || ((short)param_2[0xe8c] != 0)) {
        (**(code **)(param_1 + 0x120))(pcVar17 + (int)plVar11[6],param_2 + 0xe8c,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x7027) != '\0') || ((short)param_2[0xe90] != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar17 + *(int *)((long)plVar11 + 0x34),param_2 + 0xe90,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x702e) != '\0') || ((short)param_2[0xe94] != 0)) {
        (**(code **)(param_1 + 0x120))(pcVar17 + (int)plVar11[7],param_2 + 0xe94,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x702f) == '\0') && ((short)param_2[0xe98] == 0))
      goto code_r0x001dfbbf;
      plVar8 = param_2 + 0xe98;
      iVar35 = *(int *)((long)plVar11 + 0x3c);
    }
    else {
      if ((*(char *)((long)param_2 + 0x7014) != '\0') || ((int)param_2[0xe5c] != 0)) {
        (**(code **)(param_1 + 0x120))(pcVar17 + (int)*plVar11,param_2 + 0xe5c,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x7015) != '\0') || ((int)param_2[0xe64] != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar17 + *(int *)((long)plVar11 + 4),
                   (long)param_2 + (long)(0x10 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x701c) != '\0') || ((int)param_2[0xe6c] != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar17 + (int)plVar11[1],
                   (long)param_2 + (long)(0x20 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x701d) != '\0') || ((int)param_2[0xe74] != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar17 + *(int *)((long)plVar11 + 0xc),
                   (long)param_2 + (long)(0x30 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x7016) != '\0') || ((int)param_2[0xe7c] != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar17 + (int)plVar11[2],
                   (long)param_2 + (long)(0x40 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x7017) != '\0') || ((int)param_2[0xe84] != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar17 + *(int *)((long)plVar11 + 0x14),
                   (long)param_2 + (long)(0x50 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x701e) != '\0') || ((int)param_2[0xe8c] != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar17 + (int)plVar11[3],
                   (long)param_2 + (long)(0x60 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x701f) != '\0') || ((int)param_2[0xe94] != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar17 + *(int *)((long)plVar11 + 0x1c),
                   (long)param_2 + (long)(0x70 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x7024) != '\0') || ((int)param_2[0xe9c] != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar17 + (int)plVar11[4],
                   (long)param_2 + (long)(0x80 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x7025) != '\0') || ((int)param_2[0xea4] != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar17 + *(int *)((long)plVar11 + 0x24),
                   (long)param_2 + (long)(0x90 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x702c) != '\0') || ((int)param_2[0xeac] != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar17 + (int)plVar11[5],
                   (long)param_2 + (long)(0xa0 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x702d) != '\0') || ((int)param_2[0xeb4] != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar17 + *(int *)((long)plVar11 + 0x2c),
                   (long)param_2 + (long)(0xb0 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x7026) != '\0') || ((int)param_2[0xebc] != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar17 + (int)plVar11[6],
                   (long)param_2 + (long)(0xc0 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x7027) != '\0') || ((int)param_2[0xec4] != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar17 + *(int *)((long)plVar11 + 0x34),
                   (long)param_2 + (long)(0xd0 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x702e) != '\0') || ((int)param_2[0xecc] != 0)) {
        (**(code **)(param_1 + 0x120))
                  (pcVar17 + (int)plVar11[7],
                   (long)param_2 + (long)(0xe0 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar10);
      }
      if ((*(char *)((long)param_2 + 0x702f) == '\0') && ((int)param_2[0xed4] == 0))
      goto code_r0x001dfbbf;
      iVar35 = *(int *)((long)plVar11 + 0x3c);
      plVar8 = (long *)((long)param_2 + (long)(0xf0 << (uVar24 & 0x1f)) * 2 + 0x72e0);
    }
    (**(code **)(param_1 + 0x120))(pcVar17 + iVar35,plVar8,lVar10);
  }
code_r0x001dfbbf:
  uVar24 = *(uint *)(param_1 + 0x7588);
  plVar8 = plVar11 + 8;
  if ((*(int *)(*(long *)(param_1 + 0x8520) + 4) == 0xf4) &&
     (*(uint *)((long)param_2 + 0x51c4) - 1 < 2)) {
    (**(code **)(param_1 + 0x7798 + (ulong)*(uint *)((long)param_2 + 0x51c4) * 8))
              (puVar20,plVar8,(long)param_2 + (long)(0x100 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar10);
    lVar30 = param_1;
  }
  else if (uVar24 == 0) {
    if ((*(char *)((long)param_2 + 0x703c) != '\0') || ((short)param_2[0xe9c] != 0)) {
      (**(code **)(param_1 + 0x120))((long)(int)*plVar8 + (long)puVar20,param_2 + 0xe9c,lVar10);
    }
    if ((*(char *)((long)param_2 + 0x703d) != '\0') || ((short)param_2[0xea0] != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)*(int *)((long)plVar11 + 0x44) + (long)puVar20,param_2 + 0xea0,lVar10);
    }
    if ((*(char *)((long)param_2 + 0x7044) != '\0') || ((short)param_2[0xea4] != 0)) {
      (**(code **)(param_1 + 0x120))((long)(int)plVar11[9] + (long)puVar20,param_2 + 0xea4,lVar10);
    }
    if ((*(char *)((long)param_2 + 0x7045) != '\0') || ((short)param_2[0xea8] != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)*(int *)((long)plVar11 + 0x4c) + (long)puVar20,param_2 + 0xea8,lVar10);
    }
    if ((*(char *)((long)param_2 + 0x703e) != '\0') || ((short)param_2[0xeac] != 0)) {
      (**(code **)(param_1 + 0x120))((long)(int)plVar11[10] + (long)puVar20,param_2 + 0xeac,lVar10);
    }
    if ((*(char *)((long)param_2 + 0x703f) != '\0') || ((short)param_2[0xeb0] != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)*(int *)((long)plVar11 + 0x54) + (long)puVar20,param_2 + 0xeb0,lVar10);
    }
    if ((*(char *)((long)param_2 + 0x7046) != '\0') || ((short)param_2[0xeb4] != 0)) {
      (**(code **)(param_1 + 0x120))((long)(int)plVar11[0xb] + (long)puVar20,param_2 + 0xeb4,lVar10)
      ;
    }
    if ((*(char *)((long)param_2 + 0x7047) != '\0') || ((short)param_2[0xeb8] != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)*(int *)((long)plVar11 + 0x5c) + (long)puVar20,param_2 + 0xeb8,lVar10);
    }
    if ((*(char *)((long)param_2 + 0x704c) != '\0') || ((short)param_2[0xebc] != 0)) {
      (**(code **)(param_1 + 0x120))((long)(int)plVar11[0xc] + (long)puVar20,param_2 + 0xebc,lVar10)
      ;
    }
    if ((*(char *)((long)param_2 + 0x704d) != '\0') || ((short)param_2[0xec0] != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)*(int *)((long)plVar11 + 100) + (long)puVar20,param_2 + 0xec0,lVar10);
    }
    if ((*(char *)((long)param_2 + 0x7054) != '\0') || ((short)param_2[0xec4] != 0)) {
      (**(code **)(param_1 + 0x120))((long)(int)plVar11[0xd] + (long)puVar20,param_2 + 0xec4,lVar10)
      ;
    }
    if ((*(char *)((long)param_2 + 0x7055) != '\0') || ((short)param_2[0xec8] != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)*(int *)((long)plVar11 + 0x6c) + (long)puVar20,param_2 + 0xec8,lVar10);
    }
    if ((*(char *)((long)param_2 + 0x704e) != '\0') || ((short)param_2[0xecc] != 0)) {
      (**(code **)(param_1 + 0x120))((long)(int)plVar11[0xe] + (long)puVar20,param_2 + 0xecc,lVar10)
      ;
    }
    if ((*(char *)((long)param_2 + 0x704f) != '\0') || ((short)param_2[0xed0] != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)*(int *)((long)plVar11 + 0x74) + (long)puVar20,param_2 + 0xed0,lVar10);
    }
    if ((*(char *)((long)param_2 + 0x7056) != '\0') || ((short)param_2[0xed4] != 0)) {
      (**(code **)(param_1 + 0x120))((long)(int)plVar11[0xf] + (long)puVar20,param_2 + 0xed4,lVar10)
      ;
    }
    if ((*(char *)((long)param_2 + 0x7057) != '\0') ||
       (lVar30 = param_1, (short)param_2[0xed8] != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)puVar20 + (long)*(int *)((long)plVar11 + 0x7c),param_2 + 0xed8,lVar10);
      lVar30 = param_1;
    }
  }
  else {
    lVar18 = 0x1db8;
    lVar44 = 0;
    lVar30 = param_1;
    do {
      if ((*(char *)((long)param_2 + (ulong)(byte)scan8[lVar44 + 0x10] + 0x7008) != '\0') ||
         (*(int *)((long)param_2 + lVar18 * 4) != 0)) {
        param_1 = lVar30;
        (**(code **)(lVar30 + 0x120))
                  ((long)*(int *)((long)plVar8 + lVar44 * 4) + (long)puVar20,
                   (long)param_2 + (long)((int)lVar18 + -0x1cb8 << (uVar24 & 0x1f)) * 2 + 0x72e0,
                   lVar10);
        lVar30 = param_1;
      }
      lVar44 = lVar44 + 1;
      lVar18 = lVar18 + 0x10;
    } while (lVar44 != 0x10);
  }
  uVar24 = *(uint *)(param_1 + 0x7588);
  plVar8 = plVar11 + 0x10;
  plVar9 = plVar11;
  if ((*(int *)(*(long *)(param_1 + 0x8520) + 4) == 0xf4) &&
     (plVar9 = (long *)(ulong)*(uint *)((long)param_2 + 0x51c4),
     *(uint *)((long)param_2 + 0x51c4) - 1 < 2)) {
    plVar9 = (long *)(**(code **)(param_1 + 0x7798 + (long)plVar9 * 8))
                               (puStack_f0,plVar8,
                                (long)plVar40 + (long)(0x200 << (uVar24 & 0x1f)) * 2,lVar10);
  }
  else if (uVar24 == 0) {
    if ((*(char *)((long)param_2 + 0x7064) != '\0') || ((short)param_2[0xedc] != 0)) {
      param_1 = lVar30;
      plVar9 = (long *)(**(code **)(lVar30 + 0x120))
                                 ((long)(int)*plVar8 + (long)puStack_f0,param_2 + 0xedc,lVar10);
      lVar30 = param_1;
    }
    if ((*(char *)((long)param_2 + 0x7065) != '\0') || ((short)param_2[0xee0] != 0)) {
      param_1 = lVar30;
      plVar9 = (long *)(**(code **)(lVar30 + 0x120))
                                 ((long)*(int *)((long)plVar11 + 0x84) + (long)puStack_f0,
                                  param_2 + 0xee0,lVar10);
      lVar30 = param_1;
    }
    if ((*(char *)((long)param_2 + 0x706c) != '\0') || ((short)param_2[0xee4] != 0)) {
      param_1 = lVar30;
      plVar9 = (long *)(**(code **)(lVar30 + 0x120))
                                 ((long)(int)plVar11[0x11] + (long)puStack_f0,param_2 + 0xee4,lVar10
                                 );
      lVar30 = param_1;
    }
    if ((*(char *)((long)param_2 + 0x706d) != '\0') || ((short)param_2[0xee8] != 0)) {
      param_1 = lVar30;
      plVar9 = (long *)(**(code **)(lVar30 + 0x120))
                                 ((long)*(int *)((long)plVar11 + 0x8c) + (long)puStack_f0,
                                  param_2 + 0xee8,lVar10);
      lVar30 = param_1;
    }
    if ((*(char *)((long)param_2 + 0x7066) != '\0') || ((short)param_2[0xeec] != 0)) {
      param_1 = lVar30;
      plVar9 = (long *)(**(code **)(lVar30 + 0x120))
                                 ((long)(int)plVar11[0x12] + (long)puStack_f0,param_2 + 0xeec,lVar10
                                 );
      lVar30 = param_1;
    }
    if ((*(char *)((long)param_2 + 0x7067) != '\0') || ((short)param_2[0xef0] != 0)) {
      param_1 = lVar30;
      plVar9 = (long *)(**(code **)(lVar30 + 0x120))
                                 ((long)*(int *)((long)plVar11 + 0x94) + (long)puStack_f0,
                                  param_2 + 0xef0,lVar10);
      lVar30 = param_1;
    }
    if ((*(char *)((long)param_2 + 0x706e) != '\0') || ((short)param_2[0xef4] != 0)) {
      param_1 = lVar30;
      plVar9 = (long *)(**(code **)(lVar30 + 0x120))
                                 ((long)(int)plVar11[0x13] + (long)puStack_f0,param_2 + 0xef4,lVar10
                                 );
      lVar30 = param_1;
    }
    if ((*(char *)((long)param_2 + 0x706f) != '\0') || ((short)param_2[0xef8] != 0)) {
      param_1 = lVar30;
      plVar9 = (long *)(**(code **)(lVar30 + 0x120))
                                 ((long)*(int *)((long)plVar11 + 0x9c) + (long)puStack_f0,
                                  param_2 + 0xef8,lVar10);
      lVar30 = param_1;
    }
    if ((*(char *)((long)param_2 + 0x7074) != '\0') || ((short)param_2[0xefc] != 0)) {
      param_1 = lVar30;
      plVar9 = (long *)(**(code **)(lVar30 + 0x120))
                                 ((long)(int)plVar11[0x14] + (long)puStack_f0,param_2 + 0xefc,lVar10
                                 );
      lVar30 = param_1;
    }
    if ((*(char *)((long)param_2 + 0x7075) != '\0') || ((short)param_2[0xf00] != 0)) {
      param_1 = lVar30;
      plVar9 = (long *)(**(code **)(lVar30 + 0x120))
                                 ((long)*(int *)((long)plVar11 + 0xa4) + (long)puStack_f0,
                                  param_2 + 0xf00,lVar10);
      lVar30 = param_1;
    }
    if ((*(char *)((long)param_2 + 0x707c) != '\0') || ((short)param_2[0xf04] != 0)) {
      param_1 = lVar30;
      plVar9 = (long *)(**(code **)(lVar30 + 0x120))
                                 ((long)(int)plVar11[0x15] + (long)puStack_f0,param_2 + 0xf04,lVar10
                                 );
      lVar30 = param_1;
    }
    if ((*(char *)((long)param_2 + 0x707d) != '\0') || ((short)param_2[0xf08] != 0)) {
      param_1 = lVar30;
      plVar9 = (long *)(**(code **)(lVar30 + 0x120))
                                 ((long)*(int *)((long)plVar11 + 0xac) + (long)puStack_f0,
                                  param_2 + 0xf08,lVar10);
      lVar30 = param_1;
    }
    if ((*(char *)((long)param_2 + 0x7076) != '\0') || ((short)param_2[0xf0c] != 0)) {
      param_1 = lVar30;
      plVar9 = (long *)(**(code **)(lVar30 + 0x120))
                                 ((long)(int)plVar11[0x16] + (long)puStack_f0,param_2 + 0xf0c,lVar10
                                 );
      lVar30 = param_1;
    }
    if ((*(char *)((long)param_2 + 0x7077) != '\0') || ((short)param_2[0xf10] != 0)) {
      param_1 = lVar30;
      plVar9 = (long *)(**(code **)(lVar30 + 0x120))
                                 ((long)*(int *)((long)plVar11 + 0xb4) + (long)puStack_f0,
                                  param_2 + 0xf10,lVar10);
      lVar30 = param_1;
    }
    if ((*(char *)((long)param_2 + 0x707e) != '\0') || ((short)param_2[0xf14] != 0)) {
      param_1 = lVar30;
      plVar9 = (long *)(**(code **)(lVar30 + 0x120))
                                 ((long)(int)plVar11[0x17] + (long)puStack_f0,param_2 + 0xf14,lVar10
                                 );
    }
    if ((*(char *)((long)param_2 + 0x707f) != '\0') || ((short)param_2[0xf18] != 0)) {
      plVar9 = (long *)(**(code **)(param_1 + 0x120))
                                 ((long)puStack_f0 + (long)*(int *)((long)plVar11 + 0xbc),
                                  param_2 + 0xf18,lVar10);
    }
  }
  else {
    lVar44 = 0x1eb8;
    lVar18 = 0;
    do {
      plVar9 = (long *)(ulong)(byte)scan8[lVar18 + 0x20];
      if ((*(char *)((long)(param_2 + 0xe01) + (long)plVar9) != '\0') ||
         (*(int *)((long)param_2 + lVar44 * 4) != 0)) {
        plVar9 = (long *)(**(code **)(lVar30 + 0x120))
                                   ((long)*(int *)((long)plVar8 + lVar18 * 4) + (long)puStack_f0,
                                    (long)param_2 +
                                    (long)((int)lVar44 + -0x1cb8 << (uVar24 & 0x1f)) * 2 + 0x72e0,
                                    lVar10);
      }
      lVar18 = lVar18 + 1;
      lVar44 = lVar44 + 0x10;
    } while (lVar18 != 0x10);
  }
  return plVar9;
}

