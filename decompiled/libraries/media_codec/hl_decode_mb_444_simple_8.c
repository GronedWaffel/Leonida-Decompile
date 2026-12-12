/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void hl_decode_mb_444_simple_8(long param_1,long param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  code *pcVar5;
  code *pcVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  uint uVar20;
  int *piVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  int iVar24;
  uint uVar25;
  short *psVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  bool bVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  int iStack_94;
  code *pcStack_90;
  ulong uStack_88;
  uint uStack_7c;
  ulong uStack_78;
  long lStack_70;
  long lStack_68;
  ulong uStack_60;
  long lStack_58;
  long lStack_50;
  long alStack_48 [3];
  
  lVar30 = (long)*(int *)(param_2 + 0x5260);
  lVar27 = (long)*(int *)(param_2 + 0x5264);
  iVar24 = *(int *)(param_2 + 0x5268);
  lVar7 = *(long *)(param_2 + 0x5240);
  uVar17 = *(uint *)(*(long *)(param_1 + 0x6fc0) + (long)iVar24 * 4);
  lVar10 = (lVar7 * lVar27 + lVar30) * 0x10 + **(long **)(param_1 + 0x6f58);
  alStack_48[0] = lVar10;
  (**(code **)(param_1 + 0x18))
            ((ulong)(*(int *)(param_2 + 0x5260) * 4 & 0xc) * lVar7 + 0x40 + lVar10,lVar7,4);
  lVar7 = *(long *)(param_2 + 0x5240);
  lVar11 = (lVar7 * lVar27 + lVar30) * 0x10 + *(long *)(*(long *)(param_1 + 0x6f58) + 8);
  alStack_48[1] = lVar11;
  (**(code **)(param_1 + 0x18))
            ((ulong)((*(uint *)(param_2 + 0x5260) & 3) << 2) * lVar7 + 0x40 + lVar11,lVar7,4);
  lVar7 = *(long *)(param_2 + 0x5240);
  lVar27 = (lVar27 * lVar7 + lVar30) * 0x10 + *(long *)(*(long *)(param_1 + 0x6f58) + 0x10);
  alStack_48[2] = lVar27;
  (**(code **)(param_1 + 0x18))
            ((ulong)((*(uint *)(param_2 + 0x5260) & 3) << 2) * lVar7 + 0x40 + lVar27,lVar7,4);
  lStack_70 = param_1 + 0x77b8;
  *(undefined1 *)(*(long *)(param_1 + 0x7968) + (long)iVar24) = *(undefined1 *)(param_2 + 0x58b8);
  lStack_68 = *(long *)(param_2 + 0x5240);
  *(long *)(param_2 + 0x5258) = lStack_68;
  *(long *)(param_2 + 0x5250) = lStack_68;
  iVar24 = (int)lStack_68;
  uStack_7c = uVar17;
  if ((uVar17 & 7) != 0) {
    if (*(int *)(param_2 + 0x8c) != 0) {
      if (*(int *)(param_2 + 0x8c) == 2) {
        bVar32 = *(uint *)(param_2 + 0x68) ==
                 (uint)*(ushort *)
                        (*(long *)(param_1 + 0x7950) +
                        (long)(~(*(int *)(param_1 + 0x7bf4) << (*(byte *)(param_2 + 0x5288) & 0x1f))
                              + *(int *)(param_2 + 0x5268)) * 2);
        if (*(int *)(param_2 + 0x5210) != 0) {
          lVar7 = (long)*(int *)(param_2 + 0x5260);
code_r0x001e0c05:
          puVar13 = (undefined8 *)(lVar7 * 0x60 + *(long *)(param_2 + 0x6ff0));
          lVar7 = -(long)(iVar24 + 1);
          if (bVar32) {
            uVar12 = puVar13[-0xb];
            puVar13[-0xb] = *(undefined8 *)(lVar10 + -7 + lVar7);
            *(undefined8 *)(lVar10 + -7 + lVar7) = uVar12;
          }
          uVar12 = *puVar13;
          *puVar13 = *(undefined8 *)(lVar10 + 1 + lVar7);
          *(undefined8 *)(lVar10 + 1 + lVar7) = uVar12;
          uVar12 = puVar13[1];
          puVar13[1] = *(undefined8 *)(lVar10 + 9 + lVar7);
          *(undefined8 *)(lVar10 + 9 + lVar7) = uVar12;
          lVar30 = (long)*(int *)(param_2 + 0x5260) + 1;
          if ((int)lVar30 < *(int *)(param_1 + 0x7bf0)) {
            lVar30 = lVar30 * 0x60;
            uVar12 = *(undefined8 *)(*(long *)(param_2 + 0x6ff0) + lVar30);
            *(undefined8 *)(*(long *)(param_2 + 0x6ff0) + lVar30) =
                 *(undefined8 *)(lVar10 + 0x11 + lVar7);
            *(undefined8 *)(lVar10 + 0x11 + lVar7) = uVar12;
          }
          if (bVar32) {
            uVar12 = puVar13[-9];
            puVar13[-9] = *(undefined8 *)(lVar11 + -7 + lVar7);
            *(undefined8 *)(lVar11 + -7 + lVar7) = uVar12;
            uVar12 = puVar13[-7];
            puVar13[-7] = *(undefined8 *)(lVar27 + -7 + lVar7);
            *(undefined8 *)(lVar27 + -7 + lVar7) = uVar12;
          }
          uVar12 = puVar13[2];
          puVar13[2] = *(undefined8 *)(lVar11 + 1 + lVar7);
          *(undefined8 *)(lVar11 + 1 + lVar7) = uVar12;
          uVar12 = puVar13[3];
          puVar13[3] = *(undefined8 *)(lVar11 + 9 + lVar7);
          *(undefined8 *)(lVar11 + 9 + lVar7) = uVar12;
          uVar12 = puVar13[4];
          puVar13[4] = *(undefined8 *)(lVar27 + 1 + lVar7);
          *(undefined8 *)(lVar27 + 1 + lVar7) = uVar12;
          uVar12 = puVar13[5];
          puVar13[5] = *(undefined8 *)(lVar27 + 9 + lVar7);
          *(undefined8 *)(lVar27 + 9 + lVar7) = uVar12;
          lVar30 = (long)*(int *)(param_2 + 0x5260) + 1;
          if ((int)lVar30 < *(int *)(param_1 + 0x7bf0)) {
            lVar30 = lVar30 * 0x60;
            uVar12 = *(undefined8 *)(*(long *)(param_2 + 0x6ff0) + 0x10 + lVar30);
            *(undefined8 *)(*(long *)(param_2 + 0x6ff0) + 0x10 + lVar30) =
                 *(undefined8 *)(lVar11 + 0x11 + lVar7);
            *(undefined8 *)(lVar11 + 0x11 + lVar7) = uVar12;
            lVar30 = (long)*(int *)(param_2 + 0x5260) * 0x60;
            uVar12 = *(undefined8 *)(*(long *)(param_2 + 0x6ff0) + 0x80 + lVar30);
            *(undefined8 *)(*(long *)(param_2 + 0x6ff0) + 0x80 + lVar30) =
                 *(undefined8 *)(lVar27 + 0x11 + lVar7);
            *(undefined8 *)(lVar27 + 0x11 + lVar7) = uVar12;
          }
        }
      }
      else {
        lVar7 = (long)*(int *)(param_2 + 0x5260);
        bVar32 = 0 < lVar7;
        if ((int)(uint)(*(int *)(param_2 + 0x5288) != 0) < *(int *)(param_2 + 0x5264))
        goto code_r0x001e0c05;
      }
    }
    lVar30 = (long)iVar24;
    lVar7 = param_2 + 0x72e0;
    uStack_88 = lStack_68 << 0x20;
    if ((uVar17 & 1) == 0) {
      iVar24 = *(int *)(param_2 + 0x78);
      (**(code **)(param_1 + 0x7708 + (long)*(int *)(param_2 + 0x51c4) * 8))(lVar10);
      if (*(char *)(param_2 + 0x7008) != '\0') {
        (**(code **)(param_1 + 0x108))
                  (lVar7,param_2 + 0x7ee0,
                   *(undefined4 *)
                    (*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + (long)iVar24 * 0x40));
      }
      iVar24 = *(int *)(param_2 + 0x7c);
      (**(code **)(param_1 + 0x7708 + (long)*(int *)(param_2 + 0x51c4) * 8))(lVar11,lVar30);
      if (*(char *)(param_2 + 0x7030) != '\0') {
        (**(code **)(param_1 + 0x108))
                  (param_2 + 0x74e0,param_2 + 0x7f20,
                   *(undefined4 *)
                    (*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f8) + (long)iVar24 * 0x40));
      }
      iVar24 = *(int *)(param_2 + 0x80);
      (**(code **)(param_1 + 0x7708 + (long)*(int *)(param_2 + 0x51c4) * 8))(lVar27,lVar30);
      if (*(char *)(param_2 + 0x7058) != '\0') {
        (**(code **)(param_1 + 0x108))
                  (param_2 + 0x76e0,param_2 + 0x7f60,
                   *(undefined4 *)
                    (*(long *)(*(long *)(param_1 + 0x8518) + 0x2a700) + (long)iVar24 * 0x40));
      }
    }
    else if ((uVar17 & 0x1000000) == 0) {
      lVar31 = 0;
      psVar26 = (short *)(param_2 + 0x72e0);
      lVar16 = (long)(0x300000000 - uStack_88) >> 0x20;
      pcVar5 = *(code **)(param_1 + 200);
      lVar14 = -lVar30;
      pcStack_90 = *(code **)(param_1 + 0xd8);
      do {
        lVar28 = *(int *)(param_1 + 0x77b8 + lVar31 * 4) + lVar10;
        bVar1 = scan8[lVar31];
        bVar2 = *(byte *)(param_2 + 0x51c8 + (ulong)bVar1);
        if ((bVar2 & 0xfb) == 3) {
          if ((short)(*(int *)(param_2 + 0x5234) << ((uint)lVar31 & 0x1f)) < 0) {
            piVar21 = (int *)(lVar28 + 4 + lVar14);
          }
          else {
            piVar21 = &iStack_94;
            iStack_94 = (uint)*(byte *)(lVar28 + lVar16) * 0x1010101;
          }
        }
        else {
          piVar21 = (int *)0x0;
        }
        (**(code **)(param_1 + 0x75d8 + (long)(char)bVar2 * 8))(lVar28,piVar21,lVar30);
        cVar3 = *(char *)(param_2 + 0x7008 + (ulong)bVar1);
        if (cVar3 != '\0') {
          if ((cVar3 == '\x01') && (*psVar26 != 0)) {
            (*pcStack_90)(lVar28,psVar26,lVar30);
          }
          else {
            (*pcVar5)(lVar28,psVar26,lVar30);
          }
        }
        lVar31 = lVar31 + 1;
        psVar26 = psVar26 + 0x10;
      } while (lVar31 != 0x10);
      pcVar5 = *(code **)(param_1 + 200);
      pcStack_90 = *(code **)(param_1 + 0xd8);
      psVar26 = (short *)(param_2 + 0x74e0);
      lVar31 = 0x100;
      lVar28 = 0;
      do {
        lVar29 = *(int *)(param_1 + 0x77f8 + lVar28 * 4) + lVar11;
        bVar1 = *(byte *)(param_2 + 0x51c8 + (ulong)(byte)scan8[lVar28]);
        if ((bVar1 & 0xfb) == 3) {
          if ((short)(*(int *)(param_2 + 0x5234) << ((uint)lVar28 & 0x1f)) < 0) {
            piVar21 = (int *)(lVar29 + 4 + lVar14);
          }
          else {
            piVar21 = &iStack_94;
            iStack_94 = (uint)*(byte *)(lVar29 + lVar16) * 0x1010101;
          }
        }
        else {
          piVar21 = (int *)0x0;
        }
        (**(code **)(param_1 + 0x75d8 + (long)(char)bVar1 * 8))(lVar29,piVar21,lVar30);
        cVar3 = *(char *)(param_2 + 0x7008 + (ulong)(byte)scan8[lVar28 + 0x10]);
        if (cVar3 != '\0') {
          lVar9 = lVar31;
          if (cVar3 == '\x01') {
            if (*psVar26 != 0) {
              (*pcStack_90)(lVar29,psVar26,lVar30);
              goto code_r0x001e15b9;
            }
            lVar9 = lVar28 * 0x10 + 0x100;
          }
          (*pcVar5)(lVar29,lVar7 + lVar9 * 2,lVar30);
        }
code_r0x001e15b9:
        lVar28 = lVar28 + 1;
        lVar31 = lVar31 + 0x10;
        psVar26 = psVar26 + 0x10;
      } while (lVar28 != 0x10);
      pcVar5 = *(code **)(param_1 + 200);
      pcStack_90 = *(code **)(param_1 + 0xd8);
      psVar26 = (short *)(param_2 + 0x76e0);
      lVar31 = 0x200;
      lVar28 = 0;
      do {
        lVar29 = *(int *)(param_1 + 0x7838 + lVar28 * 4) + lVar27;
        bVar1 = *(byte *)(param_2 + 0x51c8 + (ulong)(byte)scan8[lVar28]);
        if ((bVar1 & 0xfb) == 3) {
          if ((short)(*(int *)(param_2 + 0x5234) << ((uint)lVar28 & 0x1f)) < 0) {
            piVar21 = (int *)(lVar29 + 4 + lVar14);
          }
          else {
            piVar21 = &iStack_94;
            iStack_94 = (uint)*(byte *)(lVar29 + lVar16) * 0x1010101;
          }
        }
        else {
          piVar21 = (int *)0x0;
        }
        (**(code **)(param_1 + 0x75d8 + (long)(char)bVar1 * 8))(lVar29,piVar21,lVar30);
        cVar3 = *(char *)(param_2 + 0x7008 + (ulong)(byte)scan8[lVar28 + 0x20]);
        if (cVar3 != '\0') {
          lVar9 = lVar31;
          if (cVar3 == '\x01') {
            if (*psVar26 != 0) {
              (*pcStack_90)(lVar29,psVar26,lVar30);
              goto code_r0x001e16e9;
            }
            lVar9 = lVar28 * 0x10 + 0x200;
          }
          (*pcVar5)(lVar29,lVar7 + lVar9 * 2,lVar30);
        }
code_r0x001e16e9:
        lVar28 = lVar28 + 1;
        lVar31 = lVar31 + 0x10;
        psVar26 = psVar26 + 0x10;
      } while (lVar28 != 0x10);
    }
    else {
      lVar14 = 0;
      lVar7 = 0;
      do {
        pcVar5 = *(code **)(param_1 + 0xd0);
        lVar16 = *(long *)((long)alStack_48 + lVar7);
        pcVar6 = *(code **)(param_1 + 0xe0);
        lVar31 = *(int *)(param_1 + 0x77b8 + lVar7 * 8) + lVar16;
        cVar3 = *(char *)(param_2 + 0x7008 + (ulong)(byte)scan8[lVar7 * 2]);
        (**(code **)(param_1 + 0x7650 + (long)*(char *)(param_2 + 0x51d4) * 8))
                  (lVar31,*(uint *)(param_2 + 0x522c) & 0x8000,*(uint *)(param_2 + 0x5234) & 0x4000,
                   lVar30);
        if (cVar3 != '\0') {
          lVar28 = param_2 + 0x72e0 + lVar14;
          if ((cVar3 == '\x01') && (*(short *)(param_2 + 0x72e0 + lVar14) != 0)) {
            (*pcVar6)(lVar31,lVar28,lVar30);
          }
          else {
            (*pcVar5)(lVar31,lVar28,lVar30);
          }
        }
        lVar31 = *(int *)(param_1 + 0x77c8 + lVar7 * 8) + lVar16;
        cVar3 = *(char *)(param_2 + 0x7008 + (ulong)(byte)scan8[lVar7 * 2 + 4]);
        (**(code **)(param_1 + 0x7650 + (long)*(char *)(param_2 + 0x51d6) * 8))
                  (lVar31,(*(uint *)(param_2 + 0x522c) & 0x800) << 4,
                   (*(uint *)(param_2 + 0x5234) & 0x400) << 4,lVar30);
        if (cVar3 != '\0') {
          lVar28 = param_2 + 0x7360 + lVar14;
          if ((cVar3 == '\x01') && (*(short *)(param_2 + 0x7360 + lVar14) != 0)) {
            (*pcVar6)(lVar31,lVar28,lVar30);
          }
          else {
            (*pcVar5)(lVar31,lVar28,lVar30);
          }
        }
        lVar31 = *(int *)(param_1 + 0x77d8 + lVar7 * 8) + lVar16;
        cVar3 = *(char *)(param_2 + 0x7008 + (ulong)(byte)scan8[lVar7 * 2 + 8]);
        (**(code **)(param_1 + 0x7650 + (long)*(char *)(param_2 + 0x51e4) * 8))
                  (lVar31,(*(uint *)(param_2 + 0x522c) & 0x80) << 8,
                   (*(uint *)(param_2 + 0x5234) & 0x40) << 8,lVar30);
        if (cVar3 != '\0') {
          lVar28 = param_2 + 0x73e0 + lVar14;
          if ((cVar3 == '\x01') && (*(short *)(param_2 + 0x73e0 + lVar14) != 0)) {
            (*pcVar6)(lVar31,lVar28,lVar30);
          }
          else {
            (*pcVar5)(lVar31,lVar28,lVar30);
          }
        }
        cVar3 = *(char *)(param_2 + 0x7008 + (ulong)(byte)scan8[lVar7 * 2 + 0xc]);
        lVar16 = lVar16 + *(int *)(param_1 + 0x77e8 + lVar7 * 8);
        (**(code **)(param_1 + 0x7650 + (long)*(char *)(param_2 + 0x51e6) * 8))
                  (lVar16,(*(uint *)(param_2 + 0x522c) & 8) << 0xc,
                   (*(uint *)(param_2 + 0x5234) & 4) << 0xc,lVar30);
        if (cVar3 != '\0') {
          lVar31 = param_2 + 0x7460 + lVar14;
          if ((cVar3 == '\x01') && (*(short *)(param_2 + 0x7460 + lVar14) != 0)) {
            (*pcVar6)(lVar16,lVar31,lVar30);
          }
          else {
            (*pcVar5)(lVar16,lVar31,lVar30);
          }
        }
        lVar7 = lVar7 + 8;
        lVar14 = lVar14 + 0x200;
      } while (lVar14 != 0x600);
    }
    iVar24 = (int)lStack_68;
    uVar17 = uStack_7c;
    if (*(int *)(param_2 + 0x8c) != 0) {
      if (*(int *)(param_2 + 0x8c) == 2) {
        bVar32 = *(uint *)(param_2 + 0x68) ==
                 (uint)*(ushort *)
                        (*(long *)(param_1 + 0x7950) +
                        (long)(~(*(int *)(param_1 + 0x7bf4) << (*(byte *)(param_2 + 0x5288) & 0x1f))
                              + *(int *)(param_2 + 0x5268)) * 2);
        if (*(int *)(param_2 + 0x5210) == 0) goto code_r0x001e1a53;
        lVar7 = (long)*(int *)(param_2 + 0x5260);
      }
      else {
        lVar7 = (long)*(int *)(param_2 + 0x5260);
        bVar32 = 0 < lVar7;
        if (*(int *)(param_2 + 0x5264) <= (int)(uint)(*(int *)(param_2 + 0x5288) != 0))
        goto code_r0x001e1a53;
      }
      puVar13 = (undefined8 *)(lVar7 * 0x60 + *(long *)(param_2 + 0x6ff0));
      lVar7 = -((long)(uStack_88 + 0x100000000) >> 0x20);
      if (bVar32) {
        uVar12 = puVar13[-0xb];
        puVar13[-0xb] = *(undefined8 *)(lVar10 + -7 + lVar7);
        *(undefined8 *)(lVar10 + -7 + lVar7) = uVar12;
      }
      *(undefined8 *)(lVar10 + 1 + lVar7) = *puVar13;
      uVar12 = puVar13[1];
      puVar13[1] = *(undefined8 *)(lVar10 + 9 + lVar7);
      *(undefined8 *)(lVar10 + 9 + lVar7) = uVar12;
      lVar30 = (long)*(int *)(param_2 + 0x5260) + 1;
      if ((int)lVar30 < *(int *)(param_1 + 0x7bf0)) {
        lVar30 = lVar30 * 0x60;
        uVar12 = *(undefined8 *)(*(long *)(param_2 + 0x6ff0) + lVar30);
        *(undefined8 *)(*(long *)(param_2 + 0x6ff0) + lVar30) =
             *(undefined8 *)(lVar10 + 0x11 + lVar7);
        *(undefined8 *)(lVar10 + 0x11 + lVar7) = uVar12;
      }
      if (bVar32) {
        uVar12 = puVar13[-9];
        puVar13[-9] = *(undefined8 *)(lVar11 + -7 + lVar7);
        *(undefined8 *)(lVar11 + -7 + lVar7) = uVar12;
        uVar12 = puVar13[-7];
        puVar13[-7] = *(undefined8 *)(lVar27 + -7 + lVar7);
        *(undefined8 *)(lVar27 + -7 + lVar7) = uVar12;
      }
      *(undefined8 *)(lVar11 + 1 + lVar7) = puVar13[2];
      uVar12 = puVar13[3];
      puVar13[3] = *(undefined8 *)(lVar11 + 9 + lVar7);
      *(undefined8 *)(lVar11 + 9 + lVar7) = uVar12;
      *(undefined8 *)(lVar27 + 1 + lVar7) = puVar13[4];
      uVar12 = puVar13[5];
      puVar13[5] = *(undefined8 *)(lVar27 + 9 + lVar7);
      *(undefined8 *)(lVar27 + 9 + lVar7) = uVar12;
      lVar30 = (long)*(int *)(param_2 + 0x5260) + 1;
      if ((int)lVar30 < *(int *)(param_1 + 0x7bf0)) {
        lVar30 = lVar30 * 0x60;
        uVar12 = *(undefined8 *)(*(long *)(param_2 + 0x6ff0) + 0x10 + lVar30);
        *(undefined8 *)(*(long *)(param_2 + 0x6ff0) + 0x10 + lVar30) =
             *(undefined8 *)(lVar11 + 0x11 + lVar7);
        *(undefined8 *)(lVar11 + 0x11 + lVar7) = uVar12;
        lVar30 = (long)*(int *)(param_2 + 0x5260) * 0x60;
        uVar12 = *(undefined8 *)(*(long *)(param_2 + 0x6ff0) + 0x80 + lVar30);
        *(undefined8 *)(*(long *)(param_2 + 0x6ff0) + 0x80 + lVar30) =
             *(undefined8 *)(lVar27 + 0x11 + lVar7);
        *(undefined8 *)(lVar27 + 0x11 + lVar7) = uVar12;
      }
    }
    goto code_r0x001e1a53;
  }
  uVar17 = *(uint *)(*(long *)(param_1 + 0x6fc0) + (long)*(int *)(param_2 + 0x5268) * 4);
  if (((uVar17 & 0x3000) != 0) && (-1 < (long)*(char *)(param_2 + 0x71cc))) {
    lVar7 = (long)*(char *)(param_2 + 0x71cc) * 0x38;
    lVar30 = (long)(int)((int)(short)((*(short *)(param_2 + 0x70b0) >> 2) + 0x48) +
                         *(uint *)(param_2 + 0x5260) * 0x10 +
                        (((int)*(short *)(param_2 + 0x70b2) >> 2) +
                         (*(uint *)(param_2 + 0x5260) & 3) * 4 + *(int *)(param_2 + 0x5264) * 0x10)
                        * iVar24);
    (**(code **)(param_1 + 0x18))(*(long *)(param_2 + 0x58c0 + lVar7) + lVar30,lStack_68,4);
    (**(code **)(param_1 + 0x18))
              (*(long *)(param_2 + 0x58c8 + lVar7) + lVar30,*(undefined8 *)(param_2 + 0x5240),4);
    (**(code **)(param_1 + 0x18))
              (lVar30 + *(long *)(param_2 + 0x58d0 + lVar7),*(undefined8 *)(param_2 + 0x5240),4);
  }
  lVar30 = param_1 + 0x20;
  lVar7 = param_1 + 0x40;
  pcStack_90 = (code *)CONCAT44(pcStack_90._4_4_,uVar17);
  if ((uVar17 & 8) == 0) {
    if ((uVar17 & 0x10) != 0) {
      mc_part_444_simple_8
                (param_1,param_2,0,0,8,8,lVar10,lVar11,lVar27,0,0,param_1 + 0x1f0,param_1 + 0x370,
                 lVar30,lVar7,uVar17 & 0x1000,uVar17 & 0x4000);
      uVar20 = uVar17 & 0x2000;
      uVar25 = uVar17 & 0x8000;
      uVar22 = 8;
      uVar12 = 0;
      uVar23 = 8;
      iVar24 = 8;
      lVar30 = param_1 + 0x20;
      lVar14 = param_1 + 0x370;
      lVar16 = param_1 + 0x1f0;
      uVar34 = 4;
      uVar33 = 0;
      goto code_r0x001e1961;
    }
    if ((uVar17 & 0x20) != 0) {
      lVar7 = param_1 + 0x48;
      mc_part_444_simple_8
                (param_1,param_2,0,0,0x10,*(int *)(param_2 + 0x5250) << 3,lVar10,lVar11,lVar27,0,0,
                 param_1 + 0x1f0,param_1 + 0x370,param_1 + 0x28,lVar7,uVar17 & 0x1000,
                 uVar17 & 0x4000);
      uVar25 = uVar17 & 0x8000;
      uVar20 = uVar17 & 0x2000;
      iVar24 = *(int *)(param_2 + 0x5250) << 3;
      uVar22 = 4;
      uVar12 = 0;
      uVar23 = 0x10;
      lVar30 = param_1 + 0x28;
      lVar14 = param_1 + 0x370;
      lVar16 = param_1 + 0x1f0;
      uVar34 = 0;
      uVar33 = 4;
      goto code_r0x001e1961;
    }
    lVar7 = 0x72d8;
    lVar30 = -0x10;
    do {
      uVar4 = *(ushort *)(param_2 + lVar7);
      uVar20 = (uint)uVar4;
      uVar15 = lVar30 + 0x10;
      uVar17 = (int)lVar7 - 0x72d8;
      uVar25 = (uint)uVar15 & 4;
      uVar19 = (ulong)uVar25;
      uVar18 = (ulong)(uVar17 & 4);
      if ((uVar4 & 8) == 0) {
        iVar24 = (int)lVar30;
        if ((uVar4 & 0x10) == 0) {
          uStack_88 = uVar18;
          if ((uVar4 & 0x20) == 0) {
            uVar17 = uVar20 & 0x4000;
            uVar8 = (ulong)(uVar20 & 0x1000);
            lVar14 = param_1 + 0x50;
            lVar16 = param_1 + 0x30;
            lVar31 = param_1 + 0x3f0;
            lVar28 = param_1 + 0x270;
            uStack_78 = uVar8;
            mc_part_444_simple_8
                      (param_1,param_2,uVar15,1,4,0,lVar10,lVar11,lVar27,uVar19,uVar18,lVar28,lVar31
                       ,lVar16,lVar14,uVar8,uVar17);
            uVar15 = uStack_88;
            uStack_60 = (ulong)(uVar25 | 2);
            mc_part_444_simple_8
                      (param_1,param_2,iVar24 + 0x11,1,4,0,lVar10,lVar11,lVar27,uStack_60,uStack_88,
                       lVar28,lVar31,lVar16,lVar14,uVar8,uVar17);
            uStack_88 = (ulong)((uint)uVar15 | 2);
            mc_part_444_simple_8
                      (param_1,param_2,iVar24 + 0x12,1,4,0,lVar10,lVar11,lVar27,uVar19,uStack_88,
                       lVar28,lVar31,lVar16,lVar14,uStack_78,uVar17);
            uVar15 = (ulong)(iVar24 + 0x13);
            uVar12 = 1;
            uVar22 = 4;
            iVar24 = 0;
            uVar19 = uStack_60;
            uVar18 = uStack_88;
            uVar8 = uStack_78;
          }
          else {
            uStack_78 = (ulong)(uVar20 & 0x1000);
            lVar31 = param_1 + 0x3f0;
            lVar28 = param_1 + 0x270;
            mc_part_444_simple_8
                      (param_1,param_2,uVar15,0,8,*(int *)(param_2 + 0x5250) << 2,lVar10,lVar11,
                       lVar27,uVar19,uVar18,lVar28,lVar31,param_1 + 0x30,param_1 + 0x50,uStack_78,
                       uVar20 & 0x4000);
            uVar15 = (ulong)(iVar24 + 0x11);
            uVar19 = (ulong)(uVar25 | 2);
            iVar24 = *(int *)(param_2 + 0x5250) << 2;
            uVar12 = 0;
            uVar22 = 8;
            uVar18 = uStack_88;
            lVar16 = param_1 + 0x30;
            lVar14 = param_1 + 0x50;
            uVar8 = uStack_78;
          }
        }
        else {
          uVar8 = (ulong)(uVar20 & 0x1000);
          lStack_58 = param_1 + 0x48;
          lStack_50 = param_1 + 0x28;
          lVar31 = param_1 + 0x3f0;
          lVar28 = param_1 + 0x270;
          mc_part_444_simple_8
                    (param_1,param_2,uVar15,0,4,4,lVar10,lVar11,lVar27,uVar19,uVar18,lVar28,lVar31,
                     lStack_50,lStack_58,uVar8,uVar20 & 0x4000);
          uVar15 = (ulong)(iVar24 + 0x12);
          uVar18 = (ulong)(uVar17 | 2);
          uVar12 = 0;
          uVar22 = 4;
          iVar24 = 4;
          lVar16 = lStack_50;
          lVar14 = lStack_58;
        }
      }
      else {
        uVar8 = (ulong)(uVar20 & 0x1000);
        uVar12 = 1;
        uVar22 = 8;
        iVar24 = 0;
        lVar14 = param_1 + 0x48;
        lVar16 = param_1 + 0x28;
        lVar31 = param_1 + 0x370;
        lVar28 = param_1 + 0x1f0;
      }
      mc_part_444_simple_8
                (param_1,param_2,uVar15,uVar12,uVar22,iVar24,lVar10,lVar11,lVar27,uVar19,uVar18,
                 lVar28,lVar31,lVar16,lVar14,uVar8,uVar20 & 0x4000);
      lVar7 = lVar7 + 2;
      lVar30 = lVar30 + 4;
    } while (lVar30 != 0);
  }
  else {
    lVar16 = param_1 + 0x170;
    lVar14 = param_1 + 0x2f0;
    uVar25 = uVar17 & 0x4000;
    uVar20 = uVar17 & 0x1000;
    uVar22 = 0;
    uVar12 = 1;
    uVar23 = 0x10;
    iVar24 = 0;
    uVar34 = 0;
    uVar33 = 0;
code_r0x001e1961:
    mc_part_444_simple_8
              (param_1,param_2,uVar22,uVar12,uVar23,iVar24,lVar10,lVar11,lVar27,uVar33,uVar34,lVar16
               ,lVar14,lVar30,lVar7,uVar20,uVar25);
  }
  uVar17 = uStack_7c;
  iVar24 = (int)lStack_68;
  if ((((ulong)pcStack_90 & 0xc000) != 0) && (-1 < (long)*(char *)(param_2 + 0x71f4))) {
    lVar7 = (long)*(char *)(param_2 + 0x71f4) * 0x38;
    lVar30 = (long)(int)((int)(short)((*(short *)(param_2 + 0x7150) >> 2) + 0x48) +
                         *(uint *)(param_2 + 0x5260) * 0x10 +
                        (((int)*(short *)(param_2 + 0x7152) >> 2) +
                         (*(uint *)(param_2 + 0x5260) & 3) * 4 + *(int *)(param_2 + 0x5264) * 0x10)
                        * *(int *)(param_2 + 0x5250));
    (**(code **)(param_1 + 0x18))
              (*(long *)(param_2 + 0x6340 + lVar7) + lVar30,*(undefined8 *)(param_2 + 0x5240),4);
    (**(code **)(param_1 + 0x18))
              (*(long *)(param_2 + 0x6348 + lVar7) + lVar30,*(undefined8 *)(param_2 + 0x5240),4);
    (**(code **)(param_1 + 0x18))
              (lVar30 + *(long *)(param_2 + 0x6350 + lVar7),*(undefined8 *)(param_2 + 0x5240),4);
  }
code_r0x001e1a53:
  if ((uVar17 & 1) == 0) {
    lVar7 = param_2 + 0x72e0;
    lVar30 = (long)iVar24;
    if ((uVar17 & 2) == 0) {
      if ((uVar17 & 0x1000000) == 0) {
        if ((((*(uint *)(param_2 + 0x52a4) & 0xf) != 0) &&
            ((**(code **)(param_1 + 0xe8))(lVar10,lStack_70,lVar7,lVar30),
            (*(byte *)(param_2 + 0x52a4) & 0xf) != 0)) &&
           ((**(code **)(param_1 + 0xe8))
                      (lVar11,param_1 + 0x77f8,param_2 + 0x74e0,lVar30,param_2 + 0x7030),
           (*(byte *)(param_2 + 0x52a4) & 0xf) != 0)) {
          (**(code **)(param_1 + 0xe8))
                    (lVar27,param_1 + 0x7838,param_2 + 0x76e0,lVar30,param_2 + 0x7058);
        }
      }
      else if ((((*(uint *)(param_2 + 0x52a4) & 0xf) != 0) &&
               ((**(code **)(param_1 + 0xf0))(lVar10,lStack_70,lVar7,lVar30),
               (*(byte *)(param_2 + 0x52a4) & 0xf) != 0)) &&
              ((**(code **)(param_1 + 0xf0))
                         (lVar11,param_1 + 0x77f8,param_2 + 0x74e0,lVar30,param_2 + 0x7030),
              (*(byte *)(param_2 + 0x52a4) & 0xf) != 0)) {
        (**(code **)(param_1 + 0xf0))
                  (lVar27,param_1 + 0x7838,param_2 + 0x76e0,lVar30,param_2 + 0x7058);
      }
    }
    else {
      (**(code **)(param_1 + 0x100))(lVar10,lStack_70,lVar7,lVar30,param_2 + 0x7008);
      (**(code **)(param_1 + 0x100))
                (lVar11,param_1 + 0x77f8,param_2 + 0x74e0,lVar30,param_2 + 0x7030);
      (**(code **)(param_1 + 0x100))
                (lVar27,param_1 + 0x7838,param_2 + 0x76e0,lVar30,param_2 + 0x7058);
    }
  }
  return;
}

