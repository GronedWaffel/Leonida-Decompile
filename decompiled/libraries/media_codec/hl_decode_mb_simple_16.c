/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void hl_decode_mb_simple_16(long param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  ushort uVar6;
  uint uVar7;
  code *pcVar8;
  code *pcVar9;
  ushort uVar10;
  int iVar11;
  code *pcVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  long lVar20;
  ushort uVar21;
  long lVar22;
  long *plVar23;
  long lVar24;
  long lVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  long lVar28;
  int iVar29;
  int *piVar30;
  long lVar31;
  long lVar32;
  uint uVar33;
  long lVar34;
  bool bVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  long lVar39;
  undefined8 uVar40;
  long lStack_48;
  long lStack_40;
  long lStack_38;
  
  uVar18 = *(uint *)(param_2 + 0x5260);
  iVar11 = *(int *)(param_2 + 0x5268);
  plVar23 = *(long **)(param_1 + 0x6f58);
  lVar1 = param_1 + 0x77b8;
  uVar7 = *(uint *)(*(long *)(param_1 + 0x6fc0) + (long)iVar11 * 4);
  iVar19 = *(int *)(*(long *)(param_1 + 0x8520) + 0xc);
  lVar20 = *(long *)(param_2 + 0x5240);
  lVar25 = (0x10UL >> ((ulong)*(byte *)(param_1 + 0x7598) & 0x3f)) *
           (long)*(int *)(param_2 + 0x5264) * *(long *)(param_2 + 0x5248);
  lVar22 = plVar23[1] + (long)(int)(uVar18 << 4) + lVar25;
  lVar25 = (long)(int)(uVar18 << 4) + plVar23[2] + lVar25;
  lVar28 = (lVar20 * *(int *)(param_2 + 0x5264) + (long)(int)(uVar18 * 2)) * 0x10 + *plVar23;
  (**(code **)(param_1 + 0x18))((ulong)((uVar18 & 3) << 2) * lVar20 + 0x80 + lVar28,lVar20,4);
  (**(code **)(param_1 + 0x18))
            ((ulong)(*(uint *)(param_2 + 0x5260) & 7) * *(long *)(param_2 + 0x5248) + 0x80 + lVar22,
             lVar25 - lVar22,2);
  *(undefined1 *)(*(long *)(param_1 + 0x7968) + (long)iVar11) = *(undefined1 *)(param_2 + 0x58b8);
  uVar15 = *(ulong *)(param_2 + 0x5240);
  lStack_38 = *(long *)(param_2 + 0x5248);
  *(ulong *)(param_2 + 0x5250) = uVar15;
  *(long *)(param_2 + 0x5258) = lStack_38;
  iVar11 = (int)uVar15;
  if ((uVar7 & 7) == 0) {
    lVar31 = param_1 + 0x170;
    lVar24 = param_1 + 0x2f0;
    lVar34 = param_1 + 0x20;
    lVar20 = param_1 + 0x40;
    uVar18 = *(uint *)(*(long *)(param_1 + 0x6fc0) + (long)*(int *)(param_2 + 0x5268) * 4);
    if (iVar19 == 2) {
      if (((uVar18 & 0x3000) != 0) && (-1 < (long)*(char *)(param_2 + 0x71cc))) {
        lVar32 = (long)*(char *)(param_2 + 0x71cc) * 0x38;
        iVar29 = *(int *)(param_2 + 0x5264) * 0x10 + ((int)*(short *)(param_2 + 0x70b2) >> 2);
        uVar16 = *(uint *)(param_2 + 0x5260) * 0x10 + ((int)*(short *)(param_2 + 0x70b0) >> 2);
        (**(code **)(param_1 + 0x18))
                  ((long)(int)((iVar29 + (*(uint *)(param_2 + 0x5260) & 3) * 4) * iVar11 + 0x90 +
                              uVar16 * 2) + *(long *)(param_2 + 0x58c0 + lVar32),uVar15,4);
        lVar39 = *(long *)(param_2 + 0x58c8 + lVar32);
        (**(code **)(param_1 + 0x18))
                  ((int)((uVar16 & 0xfffffffe) + 0x88 +
                        ((*(uint *)(param_2 + 0x5260) & 7) + (iVar29 >> 1)) *
                        *(int *)(param_2 + 0x5248)) + lVar39,
                   *(long *)(param_2 + 0x58d0 + lVar32) - lVar39,2);
      }
      if ((uVar18 & 8) == 0) {
        if ((uVar18 & 0x10) == 0) {
          if ((uVar18 & 0x20) == 0) {
            lVar20 = 0x72d8;
            lVar34 = -0x10;
            do {
              uVar6 = *(ushort *)(param_2 + lVar20);
              uVar15 = lVar34 + 0x10;
              uVar17 = (int)lVar20 - 0x72d8;
              uVar16 = (uint)uVar15 & 4;
              uVar33 = uVar17 & 4;
              if ((uVar6 & 8) == 0) {
                iVar29 = (int)lVar34;
                if ((uVar6 & 0x10) == 0) {
                  if ((uVar6 & 0x20) == 0) {
                    uVar21 = uVar6 & 0x4000;
                    uVar10 = uVar6 & 0x1000;
                    lVar24 = param_1 + 0x50;
                    lVar31 = param_1 + 0x30;
                    lVar39 = param_1 + 0x3f0;
                    lVar32 = param_1 + 0x270;
                    mc_part_422_simple_16
                              (param_1,param_2,uVar15,1,4,0,lVar28,lVar22,lVar25,uVar16,uVar33,
                               lVar32,*(undefined8 *)(param_1 + 0x140),lVar39,
                               *(undefined8 *)(param_1 + 0x160),lVar31,lVar24,uVar10,uVar21);
                    mc_part_422_simple_16
                              (param_1,param_2,iVar29 + 0x11,1,4,0,lVar28,lVar22,lVar25,uVar16 | 2,
                               uVar33,lVar32,*(undefined8 *)(param_1 + 0x140),lVar39,
                               *(undefined8 *)(param_1 + 0x160),lVar31,lVar24,uVar10,uVar21);
                    uVar33 = uVar33 | 2;
                    mc_part_422_simple_16
                              (param_1,param_2,iVar29 + 0x12,1,4,0,lVar28,lVar22,lVar25,uVar16,
                               uVar33,lVar32,*(undefined8 *)(param_1 + 0x140),lVar39,
                               *(undefined8 *)(param_1 + 0x160),lVar31,lVar24,uVar10,uVar21);
                    uVar15 = (ulong)(iVar29 + 0x13);
                    uVar13 = 1;
                    uVar26 = 4;
                    iVar29 = 0;
                    uVar40 = *(undefined8 *)(param_1 + 0x160);
                    uVar38 = *(undefined8 *)(param_1 + 0x140);
                    uVar16 = uVar16 | 2;
                  }
                  else {
                    lVar24 = param_1 + 0x50;
                    lVar31 = param_1 + 0x30;
                    lVar39 = param_1 + 0x3f0;
                    lVar32 = param_1 + 0x270;
                    mc_part_422_simple_16
                              (param_1,param_2,uVar15,0,8,*(int *)(param_2 + 0x5250) << 2,lVar28,
                               lVar22,lVar25,uVar16,uVar33,lVar32,*(undefined8 *)(param_1 + 0x140),
                               lVar39,*(undefined8 *)(param_1 + 0x160),lVar31,lVar24,uVar6 & 0x1000,
                               uVar6 & 0x4000);
                    uVar15 = (ulong)(iVar29 + 0x11);
                    uVar16 = uVar16 | 2;
                    iVar29 = *(int *)(param_2 + 0x5250) << 2;
                    uVar13 = 0;
                    uVar26 = 8;
                    uVar40 = *(undefined8 *)(param_1 + 0x160);
                    uVar38 = *(undefined8 *)(param_1 + 0x140);
                  }
                }
                else {
                  lVar24 = param_1 + 0x48;
                  lVar31 = param_1 + 0x28;
                  lVar39 = param_1 + 0x3f0;
                  lVar32 = param_1 + 0x270;
                  mc_part_422_simple_16
                            (param_1,param_2,uVar15,0,4,8,lVar28,lVar22,lVar25,uVar16,uVar33,lVar32,
                             *(undefined8 *)(param_1 + 0x138),lVar39,
                             *(undefined8 *)(param_1 + 0x158),lVar31,lVar24,uVar6 & 0x1000,
                             uVar6 & 0x4000);
                  uVar15 = (ulong)(iVar29 + 0x12);
                  uVar33 = uVar17 | 2;
                  uVar13 = 0;
                  uVar26 = 4;
                  iVar29 = 8;
                  uVar40 = *(undefined8 *)(param_1 + 0x158);
                  uVar38 = *(undefined8 *)(param_1 + 0x138);
                }
              }
              else {
                uVar13 = 1;
                uVar26 = 8;
                iVar29 = 0;
                lVar24 = param_1 + 0x48;
                lVar31 = param_1 + 0x28;
                uVar40 = *(undefined8 *)(param_1 + 0x158);
                lVar39 = param_1 + 0x370;
                uVar38 = *(undefined8 *)(param_1 + 0x138);
                lVar32 = param_1 + 0x1f0;
              }
              mc_part_422_simple_16
                        (param_1,param_2,uVar15,uVar13,uVar26,iVar29,lVar28,lVar22,lVar25,uVar16,
                         uVar33,lVar32,uVar38,lVar39,uVar40,lVar31,lVar24,uVar6 & 0x1000,
                         uVar6 & 0x4000);
              lVar20 = lVar20 + 2;
              lVar34 = lVar34 + 4;
            } while (lVar34 != 0);
            goto code_r0x001e6c7f;
          }
          lVar20 = param_1 + 0x48;
          mc_part_422_simple_16
                    (param_1,param_2,0,0,0x10,*(int *)(param_2 + 0x5250) << 3,lVar28,lVar22,lVar25,0
                     ,0,param_1 + 0x1f0,*(undefined8 *)(param_1 + 0x138),param_1 + 0x370,
                     *(undefined8 *)(param_1 + 0x158),param_1 + 0x28,lVar20,uVar18 & 0x1000,
                     uVar18 & 0x4000);
          uVar17 = uVar18 & 0x8000;
          uVar16 = uVar18 & 0x2000;
          iVar29 = *(int *)(param_2 + 0x5250) << 3;
          uVar26 = 4;
          uVar13 = 0;
          uVar27 = 0x10;
          lVar34 = param_1 + 0x28;
          uVar40 = *(undefined8 *)(param_1 + 0x158);
          lVar24 = param_1 + 0x370;
          uVar38 = *(undefined8 *)(param_1 + 0x138);
          lVar31 = param_1 + 0x1f0;
          uVar37 = 0;
          uVar36 = 4;
        }
        else {
          mc_part_422_simple_16
                    (param_1,param_2,0,0,8,0x10,lVar28,lVar22,lVar25,0,0,param_1 + 0x1f0,
                     *(undefined8 *)(param_1 + 0x130),param_1 + 0x370,
                     *(undefined8 *)(param_1 + 0x150),lVar34,lVar20,uVar18 & 0x1000,uVar18 & 0x4000)
          ;
          uVar16 = uVar18 & 0x2000;
          uVar17 = uVar18 & 0x8000;
          uVar26 = 8;
          uVar13 = 0;
          uVar27 = 8;
          iVar29 = 0x10;
          uVar40 = *(undefined8 *)(param_1 + 0x150);
          lVar24 = param_1 + 0x370;
          uVar38 = *(undefined8 *)(param_1 + 0x130);
          lVar31 = param_1 + 0x1f0;
          uVar37 = 4;
          uVar36 = 0;
        }
      }
      else {
        uVar16 = uVar18 & 0x1000;
        uVar17 = uVar18 & 0x4000;
        uVar26 = 0;
        uVar13 = 1;
        uVar27 = 0x10;
        iVar29 = 0;
        uVar40 = *(undefined8 *)(param_1 + 0x150);
        uVar38 = *(undefined8 *)(param_1 + 0x130);
        uVar37 = 0;
        uVar36 = 0;
      }
      mc_part_422_simple_16
                (param_1,param_2,uVar26,uVar13,uVar27,iVar29,lVar28,lVar22,lVar25,uVar36,uVar37,
                 lVar31,uVar38,lVar24,uVar40,lVar34,lVar20,uVar16,uVar17);
    }
    else {
      if (((uVar18 & 0x3000) != 0) && (-1 < (long)*(char *)(param_2 + 0x71cc))) {
        lVar32 = (long)*(char *)(param_2 + 0x71cc) * 0x38;
        iVar29 = *(int *)(param_2 + 0x5264) * 0x10 + ((int)*(short *)(param_2 + 0x70b2) >> 2);
        uVar16 = *(uint *)(param_2 + 0x5260) * 0x10 + ((int)*(short *)(param_2 + 0x70b0) >> 2);
        (**(code **)(param_1 + 0x18))
                  ((long)(int)((iVar29 + (*(uint *)(param_2 + 0x5260) & 3) * 4) * iVar11 + 0x90 +
                              uVar16 * 2) + *(long *)(param_2 + 0x58c0 + lVar32),uVar15,4);
        lVar39 = *(long *)(param_2 + 0x58c8 + lVar32);
        (**(code **)(param_1 + 0x18))
                  ((int)((uVar16 & 0xfffffffe) + 0x88 +
                        ((*(uint *)(param_2 + 0x5260) & 7) + (iVar29 >> 1)) *
                        *(int *)(param_2 + 0x5248)) + lVar39,
                   *(long *)(param_2 + 0x58d0 + lVar32) - lVar39,2);
      }
      if ((uVar18 & 8) == 0) {
        if ((uVar18 & 0x10) == 0) {
          if ((uVar18 & 0x20) == 0) {
            lVar20 = 0x72d8;
            lVar34 = -0x10;
            do {
              uVar6 = *(ushort *)(param_2 + lVar20);
              uVar15 = lVar34 + 0x10;
              uVar17 = (int)lVar20 - 0x72d8;
              uVar16 = (uint)uVar15 & 4;
              uVar33 = uVar17 & 4;
              if ((uVar6 & 8) == 0) {
                iVar29 = (int)lVar34;
                if ((uVar6 & 0x10) == 0) {
                  if ((uVar6 & 0x20) == 0) {
                    uVar21 = uVar6 & 0x4000;
                    uVar10 = uVar6 & 0x1000;
                    lVar24 = param_1 + 0x50;
                    lVar31 = param_1 + 0x30;
                    lVar39 = param_1 + 0x3f0;
                    lVar32 = param_1 + 0x270;
                    mc_part_420_simple_16
                              (param_1,param_2,uVar15,1,4,0,lVar28,lVar22,lVar25,uVar16,uVar33,
                               lVar32,*(undefined8 *)(param_1 + 0x140),lVar39,
                               *(undefined8 *)(param_1 + 0x160),lVar31,lVar24,uVar10,uVar21);
                    mc_part_420_simple_16
                              (param_1,param_2,iVar29 + 0x11,1,4,0,lVar28,lVar22,lVar25,uVar16 | 2,
                               uVar33,lVar32,*(undefined8 *)(param_1 + 0x140),lVar39,
                               *(undefined8 *)(param_1 + 0x160),lVar31,lVar24,uVar10,uVar21);
                    uVar33 = uVar33 | 2;
                    mc_part_420_simple_16
                              (param_1,param_2,iVar29 + 0x12,1,4,0,lVar28,lVar22,lVar25,uVar16,
                               uVar33,lVar32,*(undefined8 *)(param_1 + 0x140),lVar39,
                               *(undefined8 *)(param_1 + 0x160),lVar31,lVar24,uVar10,uVar21);
                    uVar15 = (ulong)(iVar29 + 0x13);
                    uVar13 = 1;
                    uVar26 = 4;
                    iVar29 = 0;
                    uVar40 = *(undefined8 *)(param_1 + 0x160);
                    uVar38 = *(undefined8 *)(param_1 + 0x140);
                    uVar16 = uVar16 | 2;
                  }
                  else {
                    lVar24 = param_1 + 0x50;
                    lVar31 = param_1 + 0x30;
                    lVar39 = param_1 + 0x3f0;
                    lVar32 = param_1 + 0x270;
                    mc_part_420_simple_16
                              (param_1,param_2,uVar15,0,8,*(int *)(param_2 + 0x5250) << 2,lVar28,
                               lVar22,lVar25,uVar16,uVar33,lVar32,*(undefined8 *)(param_1 + 0x140),
                               lVar39,*(undefined8 *)(param_1 + 0x160),lVar31,lVar24,uVar6 & 0x1000,
                               uVar6 & 0x4000);
                    uVar15 = (ulong)(iVar29 + 0x11);
                    uVar16 = uVar16 | 2;
                    iVar29 = *(int *)(param_2 + 0x5250) << 2;
                    uVar13 = 0;
                    uVar26 = 8;
                    uVar40 = *(undefined8 *)(param_1 + 0x160);
                    uVar38 = *(undefined8 *)(param_1 + 0x140);
                  }
                }
                else {
                  lVar24 = param_1 + 0x48;
                  lVar31 = param_1 + 0x28;
                  lVar39 = param_1 + 0x3f0;
                  lVar32 = param_1 + 0x270;
                  mc_part_420_simple_16
                            (param_1,param_2,uVar15,0,4,8,lVar28,lVar22,lVar25,uVar16,uVar33,lVar32,
                             *(undefined8 *)(param_1 + 0x138),lVar39,
                             *(undefined8 *)(param_1 + 0x158),lVar31,lVar24,uVar6 & 0x1000,
                             uVar6 & 0x4000);
                  uVar15 = (ulong)(iVar29 + 0x12);
                  uVar33 = uVar17 | 2;
                  uVar13 = 0;
                  uVar26 = 4;
                  iVar29 = 8;
                  uVar40 = *(undefined8 *)(param_1 + 0x158);
                  uVar38 = *(undefined8 *)(param_1 + 0x138);
                }
              }
              else {
                uVar13 = 1;
                uVar26 = 8;
                iVar29 = 0;
                lVar24 = param_1 + 0x48;
                lVar31 = param_1 + 0x28;
                uVar40 = *(undefined8 *)(param_1 + 0x158);
                lVar39 = param_1 + 0x370;
                uVar38 = *(undefined8 *)(param_1 + 0x138);
                lVar32 = param_1 + 0x1f0;
              }
              mc_part_420_simple_16
                        (param_1,param_2,uVar15,uVar13,uVar26,iVar29,lVar28,lVar22,lVar25,uVar16,
                         uVar33,lVar32,uVar38,lVar39,uVar40,lVar31,lVar24,uVar6 & 0x1000,
                         uVar6 & 0x4000);
              lVar20 = lVar20 + 2;
              lVar34 = lVar34 + 4;
            } while (lVar34 != 0);
          }
          else {
            mc_part_420_simple_16
                      (param_1,param_2,0,0,0x10,*(int *)(param_2 + 0x5250) << 3,lVar28,lVar22,lVar25
                       ,0,0,param_1 + 0x1f0,*(undefined8 *)(param_1 + 0x138),param_1 + 0x370,
                       *(undefined8 *)(param_1 + 0x158),param_1 + 0x28,param_1 + 0x48,
                       uVar18 & 0x1000,uVar18 & 0x4000);
            mc_part_420_simple_16
                      (param_1,param_2,4,0,0x10,*(int *)(param_2 + 0x5250) << 3,lVar28,lVar22,lVar25
                       ,4,0,param_1 + 0x1f0,*(undefined8 *)(param_1 + 0x138),param_1 + 0x370,
                       *(undefined8 *)(param_1 + 0x158),param_1 + 0x28,param_1 + 0x48,
                       uVar18 & 0x2000,uVar18 & 0x8000);
          }
        }
        else {
          mc_part_420_simple_16
                    (param_1,param_2,0,0,8,0x10,lVar28,lVar22,lVar25,0,0,param_1 + 0x1f0,
                     *(undefined8 *)(param_1 + 0x130),param_1 + 0x370,
                     *(undefined8 *)(param_1 + 0x150),lVar34,lVar20,uVar18 & 0x1000,uVar18 & 0x4000)
          ;
          mc_part_420_simple_16
                    (param_1,param_2,8,0,8,0x10,lVar28,lVar22,lVar25,0,4,param_1 + 0x1f0,
                     *(undefined8 *)(param_1 + 0x130),param_1 + 0x370,
                     *(undefined8 *)(param_1 + 0x150),lVar34,lVar20,uVar18 & 0x2000,uVar18 & 0x8000)
          ;
        }
      }
      else {
        mc_part_420_simple_16
                  (param_1,param_2,0,1,0x10,0,lVar28,lVar22,lVar25,0,0,lVar31,
                   *(undefined8 *)(param_1 + 0x130),lVar24,*(undefined8 *)(param_1 + 0x150),lVar34,
                   lVar20,uVar18 & 0x1000,uVar18 & 0x4000);
      }
    }
code_r0x001e6c7f:
    if (((uVar18 & 0xc000) != 0) && (-1 < (long)*(char *)(param_2 + 0x71f4))) {
      lVar34 = (long)*(char *)(param_2 + 0x71f4) * 0x38;
      iVar29 = *(int *)(param_2 + 0x5264) * 0x10 + ((int)*(short *)(param_2 + 0x7152) >> 2);
      uVar18 = *(uint *)(param_2 + 0x5260) * 0x10 + ((int)*(short *)(param_2 + 0x7150) >> 2);
      (**(code **)(param_1 + 0x18))
                ((long)(int)((iVar29 + (*(uint *)(param_2 + 0x5260) & 3) * 4) *
                             *(int *)(param_2 + 0x5250) + 0x90 + uVar18 * 2) +
                 *(long *)(param_2 + 0x6340 + lVar34),*(undefined8 *)(param_2 + 0x5240),4);
      lVar20 = *(long *)(param_2 + 0x6348 + lVar34);
      (**(code **)(param_1 + 0x18))
                ((int)((uVar18 & 0xfffffffe) + 0x88 +
                      ((*(uint *)(param_2 + 0x5260) & 7) + (iVar29 >> 1)) *
                      *(int *)(param_2 + 0x5248)) + lVar20,
                 *(long *)(param_2 + 0x6350 + lVar34) - lVar20,2);
    }
    goto code_r0x001e6d71;
  }
  if (*(int *)(param_2 + 0x8c) == 2) {
    iVar29 = *(int *)(param_2 + 0x5260);
    bVar35 = *(uint *)(param_2 + 0x68) ==
             (uint)*(ushort *)
                    (*(long *)(param_1 + 0x7950) +
                    (long)(~(*(int *)(param_1 + 0x7bf4) << (*(byte *)(param_2 + 0x5288) & 0x1f)) +
                          *(int *)(param_2 + 0x5268)) * 2);
    if (*(int *)(param_2 + 0x5210) != 0) {
code_r0x001e5b4e:
      puVar14 = (undefined8 *)((long)iVar29 * 0x60 + *(long *)(param_2 + 0x6ff0));
      lVar20 = -((long)((uVar15 << 0x20) + 0x200000000) >> 0x20);
      if (bVar35) {
        uVar40 = puVar14[-10];
        puVar14[-10] = *(undefined8 *)(lVar28 + -0xe + lVar20);
        *(undefined8 *)(lVar28 + -0xe + lVar20) = uVar40;
        uVar40 = puVar14[-9];
        puVar14[-9] = *(undefined8 *)(lVar28 + -6 + lVar20);
        *(undefined8 *)(lVar28 + -6 + lVar20) = uVar40;
      }
      uVar40 = *puVar14;
      *puVar14 = *(undefined8 *)(lVar28 + 2 + lVar20);
      *(undefined8 *)(lVar28 + 2 + lVar20) = uVar40;
      uVar40 = puVar14[1];
      puVar14[1] = *(undefined8 *)(lVar28 + 10 + lVar20);
      *(undefined8 *)(lVar28 + 10 + lVar20) = uVar40;
      uVar40 = puVar14[2];
      puVar14[2] = *(undefined8 *)(lVar28 + 0x12 + lVar20);
      *(undefined8 *)(lVar28 + 0x12 + lVar20) = uVar40;
      uVar40 = puVar14[3];
      puVar14[3] = *(undefined8 *)(lVar28 + 0x1a + lVar20);
      *(undefined8 *)(lVar28 + 0x1a + lVar20) = uVar40;
      lVar34 = (long)*(int *)(param_2 + 0x5260) + 1;
      if ((int)lVar34 < *(int *)(param_1 + 0x7bf0)) {
        lVar34 = lVar34 * 0x60;
        uVar40 = *(undefined8 *)(*(long *)(param_2 + 0x6ff0) + lVar34);
        *(undefined8 *)(*(long *)(param_2 + 0x6ff0) + lVar34) =
             *(undefined8 *)(lVar28 + 0x22 + lVar20);
        *(undefined8 *)(lVar28 + 0x22 + lVar20) = uVar40;
        lVar34 = (long)*(int *)(param_2 + 0x5260) * 0x60;
        uVar40 = *(undefined8 *)(*(long *)(param_2 + 0x6ff0) + 0x68 + lVar34);
        *(undefined8 *)(*(long *)(param_2 + 0x6ff0) + 0x68 + lVar34) =
             *(undefined8 *)(lVar28 + 0x2a + lVar20);
        *(undefined8 *)(lVar28 + 0x2a + lVar20) = uVar40;
      }
      lVar20 = -((lStack_38 << 0x20) + 0x200000000 >> 0x20);
      if (bVar35) {
        uVar40 = puVar14[-8];
        puVar14[-8] = *(undefined8 *)(lVar22 + -0xe + lVar20);
        *(undefined8 *)(lVar22 + -0xe + lVar20) = uVar40;
        uVar40 = puVar14[-7];
        puVar14[-7] = *(undefined8 *)(lVar22 + -6 + lVar20);
        *(undefined8 *)(lVar22 + -6 + lVar20) = uVar40;
        uVar40 = puVar14[-6];
        puVar14[-6] = *(undefined8 *)(lVar25 + -0xe + lVar20);
        *(undefined8 *)(lVar25 + -0xe + lVar20) = uVar40;
        uVar40 = puVar14[-5];
        puVar14[-5] = *(undefined8 *)(lVar25 + -6 + lVar20);
        *(undefined8 *)(lVar25 + -6 + lVar20) = uVar40;
      }
      uVar40 = puVar14[4];
      puVar14[4] = *(undefined8 *)(lVar22 + 2 + lVar20);
      *(undefined8 *)(lVar22 + 2 + lVar20) = uVar40;
      uVar40 = puVar14[5];
      puVar14[5] = *(undefined8 *)(lVar22 + 10 + lVar20);
      *(undefined8 *)(lVar22 + 10 + lVar20) = uVar40;
      uVar40 = puVar14[6];
      puVar14[6] = *(undefined8 *)(lVar25 + 2 + lVar20);
      *(undefined8 *)(lVar25 + 2 + lVar20) = uVar40;
      uVar40 = puVar14[7];
      puVar14[7] = *(undefined8 *)(lVar25 + 10 + lVar20);
      *(undefined8 *)(lVar25 + 10 + lVar20) = uVar40;
    }
  }
  else if (*(int *)(param_2 + 0x8c) != 0) {
    iVar29 = *(int *)(param_2 + 0x5260);
    bVar35 = 0 < iVar29;
    if ((int)(uint)(*(int *)(param_2 + 0x5288) != 0) < *(int *)(param_2 + 0x5264))
    goto code_r0x001e5b4e;
  }
  lVar20 = lStack_38 << 0x20;
  lVar34 = lVar20 >> 0x20;
  (**(code **)(param_1 + 0x76b0 + (long)*(int *)(param_2 + 0x51c0) * 8))(lVar22,lVar34);
  (**(code **)(param_1 + 0x76b0 + (long)*(int *)(param_2 + 0x51c0) * 8))(lVar25,lVar34);
  if ((uVar7 & 1) == 0) {
    iVar29 = *(int *)(param_2 + 0x78);
    (**(code **)(param_1 + 0x7708 + (long)*(int *)(param_2 + 0x51c4) * 8))(lVar28,(long)iVar11);
    if (*(char *)(param_2 + 0x7008) != '\0') {
      (**(code **)(param_1 + 0x108))
                (param_2 + 0x72e0,param_2 + 0x7ee0,
                 *(undefined4 *)
                  (*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + (long)iVar29 * 0x40));
    }
  }
  else if ((uVar7 & 0x1000000) == 0) {
    pcVar8 = *(code **)(param_1 + 200);
    pcVar9 = *(code **)(param_1 + 0xd8);
    lVar24 = (long)iVar11;
    lVar34 = 0;
    piVar30 = (int *)(param_2 + 0x72e0);
    do {
      lVar31 = *(int *)(lVar1 + lVar34 * 4) + lVar28;
      bVar3 = scan8[lVar34];
      bVar4 = *(byte *)(param_2 + 0x51c8 + (ulong)bVar3);
      if ((bVar4 & 0xfb) == 3) {
        if ((short)(*(int *)(param_2 + 0x5234) << ((uint)lVar34 & 0x1f)) < 0) {
          plVar23 = (long *)((lVar31 + 8) - lVar24);
        }
        else {
          plVar23 = &lStack_48;
          lStack_48 = (ulong)*(ushort *)
                              (lVar31 + 6 +
                              (long)-((int)(((uint)(uVar15 >> 0x1f) & 1) + iVar11) >> 1) * 2) *
                      0x1000100010001;
        }
      }
      else {
        plVar23 = (long *)0x0;
      }
      (**(code **)(param_1 + 0x75d8 + (long)(char)bVar4 * 8))(lVar31,plVar23,lVar24);
      cVar5 = *(char *)(param_2 + 0x7008 + (ulong)bVar3);
      if (cVar5 != '\0') {
        if ((cVar5 != '\x01') || (pcVar12 = pcVar9, *piVar30 == 0)) {
          pcVar12 = pcVar8;
        }
        (*pcVar12)(lVar31,piVar30,lVar24);
      }
      lVar34 = lVar34 + 1;
      piVar30 = piVar30 + 0x10;
    } while (lVar34 != 0x10);
  }
  else {
    lVar24 = (long)iVar11;
    pcVar8 = *(code **)(param_1 + 0xd0);
    lVar34 = *(int *)(param_1 + 0x77b8) + lVar28;
    pcVar9 = *(code **)(param_1 + 0xe0);
    cVar5 = *(char *)(param_2 + 0x7014);
    (**(code **)(param_1 + 0x7650 + (long)*(char *)(param_2 + 0x51d4) * 8))
              (lVar34,*(uint *)(param_2 + 0x522c) & 0x8000,*(uint *)(param_2 + 0x5234) & 0x4000,
               lVar24);
    if (cVar5 != '\0') {
      if ((cVar5 != '\x01') || (pcVar12 = pcVar9, *(int *)(param_2 + 0x72e0) == 0)) {
        pcVar12 = pcVar8;
      }
      (*pcVar12)(lVar34,(int *)(param_2 + 0x72e0),lVar24);
    }
    lVar34 = *(int *)(param_1 + 0x77c8) + lVar28;
    cVar5 = *(char *)(param_2 + 0x7016);
    (**(code **)(param_1 + 0x7650 + (long)*(char *)(param_2 + 0x51d6) * 8))
              (lVar34,(*(uint *)(param_2 + 0x522c) & 0x800) << 4,
               (*(uint *)(param_2 + 0x5234) & 0x400) << 4,lVar24);
    if (cVar5 != '\0') {
      if ((cVar5 == '\x01') && (*(int *)(param_2 + 0x73e0) != 0)) {
        (*pcVar9)(lVar34,param_2 + 0x73e0,lVar24);
      }
      else {
        (*pcVar8)(lVar34,param_2 + 0x73e0,lVar24);
      }
    }
    lVar34 = *(int *)(param_1 + 0x77d8) + lVar28;
    cVar5 = *(char *)(param_2 + 0x7024);
    (**(code **)(param_1 + 0x7650 + (long)*(char *)(param_2 + 0x51e4) * 8))
              (lVar34,(*(uint *)(param_2 + 0x522c) & 0x80) << 8,
               (*(uint *)(param_2 + 0x5234) & 0x40) << 8,lVar24);
    if (cVar5 != '\0') {
      if ((cVar5 == '\x01') && (*(int *)(param_2 + 0x74e0) != 0)) {
        (*pcVar9)(lVar34,param_2 + 0x74e0,lVar24);
      }
      else {
        (*pcVar8)(lVar34,param_2 + 0x74e0,lVar24);
      }
    }
    lVar34 = *(int *)(param_1 + 0x77e8) + lVar28;
    cVar5 = *(char *)(param_2 + 0x7026);
    (**(code **)(param_1 + 0x7650 + (long)*(char *)(param_2 + 0x51e6) * 8))
              (lVar34,(*(uint *)(param_2 + 0x522c) & 8) << 0xc,
               (*(uint *)(param_2 + 0x5234) & 4) << 0xc,lVar24);
    if (cVar5 != '\0') {
      if ((cVar5 == '\x01') && (*(int *)(param_2 + 0x75e0) != 0)) {
        (*pcVar9)(lVar34,param_2 + 0x75e0,lVar24);
      }
      else {
        (*pcVar8)(lVar34,param_2 + 0x75e0,lVar24);
      }
    }
  }
  if (*(int *)(param_2 + 0x8c) != 0) {
    if (*(int *)(param_2 + 0x8c) == 2) {
      iVar29 = *(int *)(param_2 + 0x5260);
      bVar35 = *(uint *)(param_2 + 0x68) ==
               (uint)*(ushort *)
                      (*(long *)(param_1 + 0x7950) +
                      (long)(~(*(int *)(param_1 + 0x7bf4) << (*(byte *)(param_2 + 0x5288) & 0x1f)) +
                            *(int *)(param_2 + 0x5268)) * 2);
      if (*(int *)(param_2 + 0x5210) == 0) goto code_r0x001e6d71;
    }
    else {
      iVar29 = *(int *)(param_2 + 0x5260);
      bVar35 = 0 < iVar29;
      if (*(int *)(param_2 + 0x5264) <= (int)(uint)(*(int *)(param_2 + 0x5288) != 0))
      goto code_r0x001e6d71;
    }
    puVar14 = (undefined8 *)((long)iVar29 * 0x60 + *(long *)(param_2 + 0x6ff0));
    lVar34 = -((long)((uVar15 << 0x20) + 0x200000000) >> 0x20);
    if (bVar35) {
      uVar40 = puVar14[-10];
      puVar14[-10] = *(undefined8 *)(lVar28 + -0xe + lVar34);
      *(undefined8 *)(lVar28 + -0xe + lVar34) = uVar40;
      uVar40 = puVar14[-9];
      puVar14[-9] = *(undefined8 *)(lVar28 + -6 + lVar34);
      *(undefined8 *)(lVar28 + -6 + lVar34) = uVar40;
    }
    uVar40 = puVar14[1];
    puVar2 = (undefined8 *)(lVar28 + 2 + lVar34);
    *puVar2 = *puVar14;
    puVar2[1] = uVar40;
    uVar40 = puVar14[2];
    puVar14[2] = *(undefined8 *)(lVar28 + 0x12 + lVar34);
    *(undefined8 *)(lVar28 + 0x12 + lVar34) = uVar40;
    uVar40 = puVar14[3];
    puVar14[3] = *(undefined8 *)(lVar28 + 0x1a + lVar34);
    *(undefined8 *)(lVar28 + 0x1a + lVar34) = uVar40;
    lVar24 = (long)*(int *)(param_2 + 0x5260) + 1;
    if ((int)lVar24 < *(int *)(param_1 + 0x7bf0)) {
      lVar24 = lVar24 * 0x60;
      uVar40 = *(undefined8 *)(*(long *)(param_2 + 0x6ff0) + lVar24);
      *(undefined8 *)(*(long *)(param_2 + 0x6ff0) + lVar24) =
           *(undefined8 *)(lVar28 + 0x22 + lVar34);
      *(undefined8 *)(lVar28 + 0x22 + lVar34) = uVar40;
      lVar24 = (long)*(int *)(param_2 + 0x5260) * 0x60;
      uVar40 = *(undefined8 *)(*(long *)(param_2 + 0x6ff0) + 0x68 + lVar24);
      *(undefined8 *)(*(long *)(param_2 + 0x6ff0) + 0x68 + lVar24) =
           *(undefined8 *)(lVar28 + 0x2a + lVar34);
      *(undefined8 *)(lVar28 + 0x2a + lVar34) = uVar40;
    }
    lVar20 = -(lVar20 + 0x200000000 >> 0x20);
    if (bVar35) {
      uVar40 = puVar14[-8];
      puVar14[-8] = *(undefined8 *)(lVar22 + -0xe + lVar20);
      *(undefined8 *)(lVar22 + -0xe + lVar20) = uVar40;
      uVar40 = puVar14[-7];
      puVar14[-7] = *(undefined8 *)(lVar22 + -6 + lVar20);
      *(undefined8 *)(lVar22 + -6 + lVar20) = uVar40;
      uVar40 = puVar14[-6];
      puVar14[-6] = *(undefined8 *)(lVar25 + -0xe + lVar20);
      *(undefined8 *)(lVar25 + -0xe + lVar20) = uVar40;
      uVar40 = puVar14[-5];
      puVar14[-5] = *(undefined8 *)(lVar25 + -6 + lVar20);
      *(undefined8 *)(lVar25 + -6 + lVar20) = uVar40;
    }
    uVar40 = puVar14[4];
    puVar14[4] = *(undefined8 *)(lVar22 + 2 + lVar20);
    *(undefined8 *)(lVar22 + 2 + lVar20) = uVar40;
    uVar40 = puVar14[5];
    puVar14[5] = *(undefined8 *)(lVar22 + 10 + lVar20);
    *(undefined8 *)(lVar22 + 10 + lVar20) = uVar40;
    uVar40 = puVar14[6];
    puVar14[6] = *(undefined8 *)(lVar25 + 2 + lVar20);
    *(undefined8 *)(lVar25 + 2 + lVar20) = uVar40;
    uVar40 = puVar14[7];
    puVar14[7] = *(undefined8 *)(lVar25 + 10 + lVar20);
    *(undefined8 *)(lVar25 + 10 + lVar20) = uVar40;
  }
code_r0x001e6d71:
  if ((uVar7 & 1) == 0) {
    if ((uVar7 & 2) == 0) {
      if ((*(byte *)(param_2 + 0x52a4) & 0xf) != 0) {
        if ((uVar7 & 0x1000000) == 0) {
          (**(code **)(param_1 + 0xe8))(lVar28,lVar1);
        }
        else {
          (**(code **)(param_1 + 0xf0))(lVar28,lVar1,param_2 + 0x72e0,(long)iVar11,param_2 + 0x7008)
          ;
        }
      }
    }
    else {
      (**(code **)(param_1 + 0x100))(lVar28,lVar1,param_2 + 0x72e0,(long)iVar11,param_2 + 0x7008);
    }
  }
  if ((*(byte *)(param_2 + 0x52a4) & 0x30) != 0) {
    iVar11 = *(int *)(param_2 + 0x7c);
    if (iVar19 == 2) {
      iVar11 = iVar11 + 3;
      iVar19 = *(int *)(param_2 + 0x80) + 3;
      cVar5 = *(char *)(param_2 + 0x7030);
    }
    else {
      iVar19 = *(int *)(param_2 + 0x80);
      cVar5 = *(char *)(param_2 + 0x7030);
    }
    lStack_48 = lVar22;
    lStack_40 = lVar25;
    if (cVar5 != '\0') {
      (**(code **)(param_1 + 0x110))
                (param_2 + 0x76e0,
                 *(undefined4 *)
                  (*(long *)((ulong)((uint)((uVar7 & 7) == 0) * 0x18) + 0x2a6f8 +
                            *(long *)(param_1 + 0x8518)) + (long)iVar11 * 0x40));
    }
    if (*(char *)(param_2 + 0x7058) != '\0') {
      (**(code **)(param_1 + 0x110))
                (param_2 + 0x7ae0,
                 *(undefined4 *)
                  (*(long *)((ulong)((uint)((uVar7 & 7) == 0) * 0x18) + 0x2a700 +
                            *(long *)(param_1 + 0x8518)) + (long)iVar19 * 0x40));
    }
    (**(code **)(param_1 + 0xf8))
              (&lStack_48,lVar1,param_2 + 0x72e0,(long)(int)lStack_38,param_2 + 0x7008);
  }
  return;
}

