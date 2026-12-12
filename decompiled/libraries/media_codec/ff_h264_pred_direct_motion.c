/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */

void ff_h264_pred_direct_motion(long param_1,long param_2,uint *param_3)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  short *psVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  short *psVar15;
  ulong uVar16;
  undefined8 uVar17;
  uint uVar18;
  ushort uVar19;
  uint uVar20;
  uint uVar21;
  ushort *puVar22;
  long lVar23;
  ushort uVar24;
  uint uVar25;
  char cVar26;
  uint uVar27;
  long lVar28;
  short sVar29;
  uint uVar30;
  int iVar31;
  long lVar32;
  char *pcVar33;
  ulong uVar34;
  uint uVar35;
  int iVar36;
  long lVar37;
  char *pcVar38;
  ushort *puVar39;
  ushort uVar40;
  byte bVar41;
  bool bVar42;
  undefined1 auVar43 [16];
  long lStack_98;
  long lStack_90;
  short *psStack_80;
  int iStack_68;
  char *pcStack_58;
  
  iVar36 = *(int *)(param_2 + 0x5268);
  iVar7 = *(int *)(param_1 + 0x7948);
  lVar37 = (long)iVar36;
  if (*(int *)(param_2 + 0x5298) == 0) {
    lVar28 = *(long *)(param_2 + 0x6370);
    uVar30 = *param_3;
    if (*(int *)(lVar28 + 0x2b8) == 0) {
      lVar32 = *(long *)(lVar28 + 0x68);
      uVar5 = *(uint *)(lVar32 + lVar37 * 4);
      if ((char)uVar5 < '\0') goto code_r0x00207fe5;
      if (-1 < (char)uVar30) {
        iVar31 = 2;
        uVar11 = 0;
        goto code_r0x00208073;
      }
      iVar6 = *(int *)(param_1 + 0x7bf4);
      iVar31 = iVar6 * 4 + 2;
      lVar37 = (long)(int)((*(uint *)(param_2 + 0x5264) & 0xfffffffe) * iVar6) +
               (long)*(int *)(param_2 + 0x5260);
      iVar36 = (int)lVar37;
      uVar5 = *(uint *)(lVar32 + lVar37 * 4);
      uVar11 = *(uint *)(lVar32 + (long)(iVar36 + iVar6) * 4);
      iVar7 = iVar7 * 6;
      uVar12 = uVar5 & 0xffffff7f;
      if (-1 < (char)((byte)uVar11 ^ (byte)uVar5)) {
        uVar12 = uVar5;
      }
      if ((((uVar12 & 0xf) == 0) || ((uVar30 & 0x40) != 0)) || ((uVar11 & 0xf) == 0)) {
        uVar10 = 0x5108;
        uVar5 = uVar30 | 0xf040;
      }
      else {
        uVar10 = 0x5108;
        uVar5 = uVar30 | 0xf110;
      }
    }
    else {
code_r0x00207fe5:
      if ((char)uVar30 < '\0') {
        iVar6 = *(int *)(param_2 + 0x52a0);
        iVar31 = 2;
      }
      else {
        iVar6 = (*(uint *)(param_2 + 0x5264) & 0xfffffffe) + *(int *)(param_2 + 0x529c);
        iVar36 = *(int *)(param_2 + 0x5260);
        iVar31 = 0;
      }
      uVar11 = 0x80;
      iVar36 = iVar6 * *(int *)(param_1 + 0x7bf4) + iVar36;
      lVar37 = (long)iVar36;
      uVar5 = *(uint *)(*(long *)(lVar28 + 0x68) + lVar37 * 4);
code_r0x00208073:
      uVar11 = uVar11 | uVar5;
      uVar12 = uVar11;
      if (((uVar30 & 0x40) == 0) && ((uVar5 & 0xf) != 0)) {
        uVar10 = 0x5108;
        uVar5 = uVar30 | 0x5108;
      }
      else if (((uVar30 & 0x40) == 0) && ((uVar5 & 0x30) != 0)) {
        uVar10 = 0x5108;
        uVar5 = uVar5 & 0x30 | uVar30 | 0xf100;
      }
      else {
        uVar10 = 0x5108;
        if (*(int *)(*(long *)(param_1 + 0x8520) + 0x48) == 0) {
          uVar10 = 0x5140;
        }
        uVar5 = uVar30 | 0xf040;
      }
    }
    *param_3 = uVar5;
    lVar37 = (ulong)*(uint *)(*(long *)(param_1 + 0x7938) + lVar37 * 4) * 4;
    pcVar33 = (char *)(*(long *)(lVar28 + 0x78) + (long)(iVar36 << 2));
    pcVar38 = (char *)((long)(iVar36 << 2) + *(long *)(lVar28 + 0x80));
    psStack_80 = (short *)(*(long *)(lVar28 + 0x50) + lVar37);
    psVar15 = (short *)(lVar37 + *(long *)(lVar28 + 0x58));
    if ((iVar31 == 0) && ((*(byte *)(param_2 + 0x5264) & 1) != 0)) {
      pcVar33 = pcVar33 + 2;
      pcVar38 = pcVar38 + 2;
      psStack_80 = psStack_80 + (long)(iVar7 * 2) * 2;
      psVar15 = psVar15 + (long)(iVar7 * 2) * 2;
    }
    lStack_98 = param_2 + 0x5430;
    lVar37 = param_2 + 0x54f0;
    lStack_90 = param_2 + 0x52b0;
    uVar27 = uVar5 & 0x80;
    uVar20 = uVar27;
    if ((*(int *)(param_1 + 0x7958) != 0) && (uVar20 = 0, uVar27 != 0)) {
      uVar20 = *(uint *)(param_2 + 0x5264) & 1;
      lStack_90 = param_2 + 0x5330 + (ulong)(uVar20 << 7);
      uVar34 = (ulong)(uVar20 * 0x180);
      lStack_98 = param_2 + 0x55b0 + uVar34;
      lVar37 = param_2 + 0x5670 + uVar34;
      uVar20 = uVar27;
    }
    uVar27 = (int)uVar12 >> 3 & *(int *)(lVar28 + 0x2b4) << 4;
    if (uVar20 != (uVar12 & 0x80)) {
      uVar5 = uVar20 >> 6 ^ 2;
      if (((uVar30 & 0x40) == 0) || ((*(byte *)(param_2 + 0x72d9) & 1) != 0)) {
        *(ushort *)(param_2 + 0x72d8) = uVar10;
        *(undefined2 *)(param_2 + 0x71f4) = 0;
        *(undefined2 *)(param_2 + 0x71fc) = 0;
        if ((uVar12 & 7) == 0) {
          cVar26 = *pcVar33;
          lVar28 = lStack_98;
          psVar9 = psStack_80;
          if (cVar26 < '\0') {
            cVar26 = *pcVar38;
            lVar28 = lVar37;
            psVar9 = psVar15;
          }
          iVar36 = *(int *)(lVar28 + (long)(int)((int)cVar26 + uVar27) * 4);
          iVar6 = *(int *)(lStack_90 + (long)iVar36 * 4);
          sVar29 = (short)(iVar36 << 8) + (short)iVar36;
          *(short *)(param_2 + 0x71cc) = sVar29;
          *(short *)(param_2 + 0x71d4) = sVar29;
          iVar36 = ((int)psVar9[1] << uVar5) - ((int)psVar9[1] >> 0x1f) >> 1;
          iVar13 = iVar36 * iVar6 + 0x80 >> 8;
          uVar20 = iVar6 * *psVar9 + 0x80 >> 8;
          lVar28 = (ulong)(iVar13 << 0x10 | uVar20 & 0xffff) * 0x100000001;
          lVar32 = (ulong)((iVar13 - iVar36) * 0x10000 | uVar20 - (int)*psVar9 & 0xffff) *
                   0x100000001;
          *(long *)(param_2 + 0x70b0) = lVar28;
          *(long *)(param_2 + 0x70d0) = lVar28;
          *(long *)(param_2 + 0x7150) = lVar32;
          *(long *)(param_2 + 0x7170) = lVar32;
        }
        else {
          *(undefined2 *)(param_2 + 0x71cc) = 0;
          *(undefined2 *)(param_2 + 0x71d4) = 0;
          *(undefined8 *)(param_2 + 0x70b0) = 0;
          *(undefined8 *)(param_2 + 0x70d0) = 0;
          *(undefined8 *)(param_2 + 0x7150) = 0;
          *(undefined8 *)(param_2 + 0x7170) = 0;
        }
        if ((uVar30 & 0x40) != 0) goto code_r0x00208481;
code_r0x00208493:
        *(ushort *)(param_2 + 0x72da) = uVar10;
        *(undefined2 *)(param_2 + 0x71f6) = 0;
        *(undefined2 *)(param_2 + 0x71fe) = 0;
        if ((uVar12 & 7) == 0) {
          cVar26 = pcVar33[1];
          psVar9 = psStack_80;
          lVar28 = lStack_98;
          if (cVar26 < '\0') {
            cVar26 = pcVar38[1];
            psVar9 = psVar15;
            lVar28 = lVar37;
          }
          iVar36 = *(int *)(lVar28 + (long)(int)((int)cVar26 + uVar27) * 4);
          iVar6 = *(int *)(lStack_90 + (long)iVar36 * 4);
          sVar29 = (short)(iVar36 << 8) + (short)iVar36;
          *(short *)(param_2 + 0x71ce) = sVar29;
          *(short *)(param_2 + 0x71d6) = sVar29;
          iVar13 = ((int)psVar9[7] << uVar5) - ((int)psVar9[7] >> 0x1f) >> 1;
          iVar36 = iVar13 * iVar6 + 0x80 >> 8;
          uVar12 = iVar6 * psVar9[6] + 0x80 >> 8;
          lVar32 = (ulong)(iVar36 << 0x10 | uVar12 & 0xffff) * 0x100000001;
          lVar28 = (ulong)((iVar36 - iVar13) * 0x10000 | uVar12 - (int)psVar9[6] & 0xffff) *
                   0x100000001;
          *(long *)(param_2 + 0x70b8) = lVar32;
          *(long *)(param_2 + 0x70d8) = lVar32;
          *(long *)(param_2 + 0x7158) = lVar28;
          *(long *)(param_2 + 0x7178) = lVar28;
        }
        else {
          *(undefined2 *)(param_2 + 0x71ce) = 0;
          *(undefined2 *)(param_2 + 0x71d6) = 0;
          *(undefined8 *)(param_2 + 0x70b8) = 0;
          *(undefined8 *)(param_2 + 0x70d8) = 0;
          *(undefined8 *)(param_2 + 0x7158) = 0;
          *(undefined8 *)(param_2 + 0x7178) = 0;
        }
        if ((uVar30 & 0x40) != 0) goto code_r0x00209bb7;
code_r0x00209bc4:
        *(ushort *)(param_2 + 0x72dc) = uVar10;
        *(undefined2 *)(param_2 + 0x7204) = 0;
        *(undefined2 *)(param_2 + 0x720c) = 0;
        if ((uVar11 & 7) == 0) {
          cVar26 = pcVar33[iVar31];
          psVar9 = psStack_80;
          lVar28 = lStack_98;
          if (cVar26 < '\0') {
            cVar26 = pcVar38[iVar31];
            psVar9 = psVar15;
            lVar28 = lVar37;
          }
          iVar36 = *(int *)(lVar28 + (long)(int)((int)cVar26 + uVar27) * 4);
          iVar6 = *(int *)(lStack_90 + (long)iVar36 * 4);
          sVar29 = (short)(iVar36 << 8) + (short)iVar36;
          *(short *)(param_2 + 0x71dc) = sVar29;
          *(short *)(param_2 + 0x71e4) = sVar29;
          iVar13 = ((int)psVar9[(long)iVar7 * 2 + 1] << uVar5) -
                   ((int)psVar9[(long)iVar7 * 2 + 1] >> 0x1f) >> 1;
          iVar36 = iVar13 * iVar6 + 0x80 >> 8;
          uVar12 = iVar6 * psVar9[(long)iVar7 * 2] + 0x80 >> 8;
          lVar32 = (ulong)(iVar36 << 0x10 | uVar12 & 0xffff) * 0x100000001;
          lVar28 = (ulong)((iVar36 - iVar13) * 0x10000 |
                          uVar12 - (int)psVar9[(long)iVar7 * 2] & 0xffff) * 0x100000001;
          *(long *)(param_2 + 0x70f0) = lVar32;
          *(long *)(param_2 + 0x7110) = lVar32;
          *(long *)(param_2 + 0x7190) = lVar28;
          *(long *)(param_2 + 0x71b0) = lVar28;
        }
        else {
          *(undefined2 *)(param_2 + 0x71dc) = 0;
          *(undefined2 *)(param_2 + 0x71e4) = 0;
          *(undefined8 *)(param_2 + 0x70f0) = 0;
          *(undefined8 *)(param_2 + 0x7110) = 0;
          *(undefined8 *)(param_2 + 0x7190) = 0;
          *(undefined8 *)(param_2 + 0x71b0) = 0;
        }
        if ((uVar30 & 0x40) != 0) goto code_r0x00209d2e;
      }
      else {
code_r0x00208481:
        if ((*(byte *)(param_2 + 0x72db) & 1) != 0) goto code_r0x00208493;
code_r0x00209bb7:
        if ((*(byte *)(param_2 + 0x72dd) & 1) != 0) goto code_r0x00209bc4;
code_r0x00209d2e:
        if ((*(byte *)(param_2 + 0x72df) & 1) == 0) {
          return;
        }
      }
      *(ushort *)(param_2 + 0x72de) = uVar10;
      *(undefined2 *)(param_2 + 0x7206) = 0;
      *(undefined2 *)(param_2 + 0x720e) = 0;
      if ((uVar11 & 7) == 0) {
        cVar26 = pcVar33[(long)iVar31 + 1];
        if (cVar26 < '\0') {
          cVar26 = pcVar38[(long)iVar31 + 1];
          psStack_80 = psVar15;
          lStack_98 = lVar37;
        }
        iVar36 = *(int *)(lStack_98 + (long)(int)((int)cVar26 + uVar27) * 4);
        iVar6 = *(int *)(lStack_90 + (long)iVar36 * 4);
        sVar29 = (short)(iVar36 << 8) + (short)iVar36;
        *(short *)(param_2 + 0x71de) = sVar29;
        *(short *)(param_2 + 0x71e6) = sVar29;
        iVar31 = ((int)psStack_80[(long)iVar7 * 2 + 7] << uVar5) -
                 ((int)psStack_80[(long)iVar7 * 2 + 7] >> 0x1f) >> 1;
        uVar30 = iVar6 * psStack_80[(long)iVar7 * 2 + 6] + 0x80 >> 8;
        iVar36 = iVar31 * iVar6 + 0x80 >> 8;
        lVar28 = (ulong)(iVar36 << 0x10 | uVar30 & 0xffff) * 0x100000001;
        lVar37 = (ulong)((iVar36 - iVar31) * 0x10000 |
                        uVar30 - (int)psStack_80[(long)iVar7 * 2 + 6] & 0xffff) * 0x100000001;
        *(long *)(param_2 + 0x70f8) = lVar28;
        *(long *)(param_2 + 0x7118) = lVar28;
        *(long *)(param_2 + 0x7198) = lVar37;
        goto code_r0x0020a125;
      }
code_r0x0020a0f0:
      *(undefined2 *)(param_2 + 0x71de) = 0;
      *(undefined2 *)(param_2 + 0x71e6) = 0;
      *(undefined8 *)(param_2 + 0x70f8) = 0;
      *(undefined8 *)(param_2 + 0x7118) = 0;
      *(undefined8 *)(param_2 + 0x7198) = 0;
      lVar37 = 0;
      goto code_r0x0020a125;
    }
    if ((uVar5 & 8) == 0) {
      if ((uVar12 & 7) == 0) {
        if ((uVar10 & 8) == 0) {
          uVar5 = 0;
          lVar28 = 0;
          do {
            if (((uVar30 & 0x40) == 0) || ((*(byte *)(param_2 + 0x72d9 + lVar28 * 2) & 1) != 0)) {
              *(ushort *)(param_2 + 0x72d8 + lVar28 * 2) = uVar10;
              uVar34 = (ulong)(byte)scan8[lVar28 * 4];
              *(undefined2 *)(param_2 + 0x71e8 + uVar34) = 0;
              *(undefined2 *)(param_2 + 0x71f0 + uVar34) = 0;
              cVar26 = pcVar33[lVar28];
              lVar32 = lStack_98;
              psVar9 = psStack_80;
              if (cVar26 < '\0') {
                cVar26 = pcVar38[lVar28];
                lVar32 = lVar37;
                psVar9 = psVar15;
              }
              uVar11 = (uint)lVar28 & 2;
              iVar36 = *(int *)(lVar32 + (long)(int)((int)cVar26 + uVar27) * 4);
              iVar31 = uVar11 * iVar7;
              iVar13 = (uVar11 + 1) * iVar7;
              iVar6 = *(int *)(lStack_90 + (long)iVar36 * 4);
              sVar29 = (short)(iVar36 << 8) + (short)iVar36;
              uVar11 = uVar5 & 2;
              *(short *)(param_2 + 0x71c0 + uVar34) = sVar29;
              *(short *)(param_2 + 0x71c8 + uVar34) = sVar29;
              lVar32 = (long)(int)(uVar11 + iVar31);
              sVar29 = (short)((uint)(psVar9[lVar32 * 2] * iVar6 + 0x80) >> 8);
              *(short *)(param_2 + 0x7080 + uVar34 * 4) = sVar29;
              uVar12 = psVar9[lVar32 * 2 + 1] * iVar6 + 0x80;
              *(short *)(param_2 + 0x7082 + uVar34 * 4) = (short)(uVar12 >> 8);
              *(uint *)(param_2 + 0x7120 + uVar34 * 4) =
                   ((uVar12 >> 8) - (uint)(ushort)psVar9[lVar32 * 2 + 1]) * 0x10000 |
                   (uint)(ushort)(sVar29 - psVar9[lVar32 * 2]);
              lVar32 = (long)(int)(uVar11 + 1 + iVar31);
              uVar34 = (ulong)(byte)scan8[lVar28 * 4 + 1];
              sVar29 = (short)((uint)(psVar9[lVar32 * 2] * iVar6 + 0x80) >> 8);
              *(short *)(param_2 + 0x7080 + uVar34 * 4) = sVar29;
              uVar12 = psVar9[lVar32 * 2 + 1] * iVar6 + 0x80;
              *(short *)(param_2 + 0x7082 + uVar34 * 4) = (short)(uVar12 >> 8);
              *(uint *)(param_2 + 0x7120 + uVar34 * 4) =
                   ((uVar12 >> 8) - (uint)(ushort)psVar9[lVar32 * 2 + 1]) * 0x10000 |
                   (uint)(ushort)(sVar29 - psVar9[lVar32 * 2]);
              lVar32 = (long)(int)(uVar11 + iVar13);
              uVar34 = (ulong)(byte)scan8[lVar28 * 4 + 2];
              sVar29 = (short)((uint)(psVar9[lVar32 * 2] * iVar6 + 0x80) >> 8);
              *(short *)(param_2 + 0x7080 + uVar34 * 4) = sVar29;
              uVar12 = psVar9[lVar32 * 2 + 1] * iVar6 + 0x80;
              *(short *)(param_2 + 0x7082 + uVar34 * 4) = (short)(uVar12 >> 8);
              lVar23 = (long)(int)(uVar11 + 1 + iVar13);
              *(uint *)(param_2 + 0x7120 + uVar34 * 4) =
                   ((uVar12 >> 8) - (uint)(ushort)psVar9[lVar32 * 2 + 1]) * 0x10000 |
                   (uint)(ushort)(sVar29 - psVar9[lVar32 * 2]);
              uVar34 = (ulong)(byte)scan8[lVar28 * 4 + 3];
              sVar29 = (short)((uint)(psVar9[lVar23 * 2] * iVar6 + 0x80) >> 8);
              *(short *)(param_2 + 0x7080 + uVar34 * 4) = sVar29;
              uVar11 = psVar9[lVar23 * 2 + 1] * iVar6 + 0x80;
              *(short *)(param_2 + 0x7082 + uVar34 * 4) = (short)(uVar11 >> 8);
              *(uint *)(param_2 + 0x7120 + uVar34 * 4) =
                   ((uVar11 >> 8) - (uint)(ushort)psVar9[lVar23 * 2 + 1]) * 0x10000 |
                   (uint)(ushort)(sVar29 - psVar9[lVar23 * 2]);
            }
            lVar28 = lVar28 + 1;
            uVar5 = uVar5 + 2;
          } while (lVar28 != 4);
          return;
        }
        if (((uVar30 & 0x40) == 0) || ((*(byte *)(param_2 + 0x72d9) & 1) != 0)) {
          *(ushort *)(param_2 + 0x72d8) = uVar10;
          *(undefined2 *)(param_2 + 0x71f4) = 0;
          *(undefined2 *)(param_2 + 0x71fc) = 0;
          cVar26 = *pcVar33;
          psVar9 = psStack_80;
          lVar28 = lStack_98;
          if (cVar26 < '\0') {
            cVar26 = *pcVar38;
            psVar9 = psVar15;
            lVar28 = lVar37;
          }
          iVar36 = *(int *)(lVar28 + (long)(int)((int)cVar26 + uVar27) * 4);
          iVar6 = *(int *)(lStack_90 + (long)iVar36 * 4);
          sVar29 = (short)(iVar36 << 8) + (short)iVar36;
          *(short *)(param_2 + 0x71cc) = sVar29;
          *(short *)(param_2 + 0x71d4) = sVar29;
          uVar5 = iVar6 * *psVar9 + 0x80 >> 8;
          iVar36 = iVar6 * psVar9[1] + 0x80 >> 8;
          lVar32 = (ulong)(iVar36 << 0x10 | uVar5 & 0xffff) * 0x100000001;
          lVar28 = (ulong)((iVar36 - psVar9[1]) * 0x10000 | uVar5 - (int)*psVar9 & 0xffff) *
                   0x100000001;
          *(long *)(param_2 + 0x70b0) = lVar32;
          *(long *)(param_2 + 0x70d0) = lVar32;
          *(long *)(param_2 + 0x7150) = lVar28;
          *(long *)(param_2 + 0x7170) = lVar28;
          if ((uVar30 & 0x40) != 0) goto code_r0x0020a3c9;
code_r0x0020a3d6:
          *(ushort *)(param_2 + 0x72da) = uVar10;
          *(undefined2 *)(param_2 + 0x71f6) = 0;
          *(undefined2 *)(param_2 + 0x71fe) = 0;
          cVar26 = pcVar33[1];
          psVar9 = psStack_80;
          lVar28 = lStack_98;
          if (cVar26 < '\0') {
            cVar26 = pcVar38[1];
            psVar9 = psVar15;
            lVar28 = lVar37;
          }
          iVar36 = *(int *)(lVar28 + (long)(int)((int)cVar26 + uVar27) * 4);
          iVar6 = *(int *)(lStack_90 + (long)iVar36 * 4);
          sVar29 = (short)(iVar36 << 8) + (short)iVar36;
          *(short *)(param_2 + 0x71ce) = sVar29;
          *(short *)(param_2 + 0x71d6) = sVar29;
          uVar5 = iVar6 * psVar9[6] + 0x80 >> 8;
          iVar36 = iVar6 * psVar9[7] + 0x80 >> 8;
          lVar32 = (ulong)(iVar36 << 0x10 | uVar5 & 0xffff) * 0x100000001;
          lVar28 = (ulong)((iVar36 - psVar9[7]) * 0x10000 | uVar5 - (int)psVar9[6] & 0xffff) *
                   0x100000001;
          *(long *)(param_2 + 0x70b8) = lVar32;
          *(long *)(param_2 + 0x70d8) = lVar32;
          *(long *)(param_2 + 0x7158) = lVar28;
          *(long *)(param_2 + 0x7178) = lVar28;
          if ((uVar30 & 0x40) != 0) goto code_r0x0020a4a0;
code_r0x0020a4ad:
          *(ushort *)(param_2 + 0x72dc) = uVar10;
          *(undefined2 *)(param_2 + 0x7204) = 0;
          *(undefined2 *)(param_2 + 0x720c) = 0;
          cVar26 = pcVar33[2];
          psVar9 = psStack_80;
          lVar28 = lStack_98;
          if (cVar26 < '\0') {
            cVar26 = pcVar38[2];
            psVar9 = psVar15;
            lVar28 = lVar37;
          }
          iVar36 = *(int *)(lVar28 + (long)(int)((int)cVar26 + uVar27) * 4);
          iVar6 = *(int *)(lStack_90 + (long)iVar36 * 4);
          sVar29 = (short)(iVar36 << 8) + (short)iVar36;
          *(short *)(param_2 + 0x71dc) = sVar29;
          *(short *)(param_2 + 0x71e4) = sVar29;
          uVar5 = iVar6 * psVar9[(long)(iVar7 * 3) * 2] + 0x80 >> 8;
          iVar36 = iVar6 * psVar9[(long)(iVar7 * 3) * 2 + 1] + 0x80 >> 8;
          lVar32 = (ulong)(iVar36 << 0x10 | uVar5 & 0xffff) * 0x100000001;
          lVar28 = (ulong)((iVar36 - psVar9[(long)(iVar7 * 3) * 2 + 1]) * 0x10000 |
                          uVar5 - (int)psVar9[(long)(iVar7 * 3) * 2] & 0xffff) * 0x100000001;
          *(long *)(param_2 + 0x70f0) = lVar32;
          *(long *)(param_2 + 0x7110) = lVar32;
          *(long *)(param_2 + 0x7190) = lVar28;
          *(long *)(param_2 + 0x71b0) = lVar28;
          if ((uVar30 & 0x40) != 0) goto code_r0x0020a589;
        }
        else {
code_r0x0020a3c9:
          if ((*(byte *)(param_2 + 0x72db) & 1) != 0) goto code_r0x0020a3d6;
code_r0x0020a4a0:
          if ((*(byte *)(param_2 + 0x72dd) & 1) != 0) goto code_r0x0020a4ad;
code_r0x0020a589:
          if ((*(byte *)(param_2 + 0x72df) & 1) == 0) {
            return;
          }
        }
        *(ushort *)(param_2 + 0x72de) = uVar10;
        *(undefined2 *)(param_2 + 0x7206) = 0;
        *(undefined2 *)(param_2 + 0x720e) = 0;
        cVar26 = pcVar33[3];
        if (cVar26 < '\0') {
          cVar26 = pcVar38[3];
          lStack_98 = lVar37;
          psStack_80 = psVar15;
        }
        iVar36 = *(int *)(lStack_98 + (long)(int)((int)cVar26 + uVar27) * 4);
        iVar6 = *(int *)(lStack_90 + (long)iVar36 * 4);
        sVar29 = (short)(iVar36 << 8) + (short)iVar36;
        *(short *)(param_2 + 0x71de) = sVar29;
        *(short *)(param_2 + 0x71e6) = sVar29;
        lVar37 = (long)(iVar7 * 3 + 3);
        uVar30 = iVar6 * psStack_80[lVar37 * 2] + 0x80 >> 8;
        iVar7 = iVar6 * psStack_80[lVar37 * 2 + 1] + 0x80 >> 8;
        lVar28 = (ulong)(iVar7 << 0x10 | uVar30 & 0xffff) * 0x100000001;
        lVar37 = (ulong)((iVar7 - psStack_80[lVar37 * 2 + 1]) * 0x10000 |
                        uVar30 - (int)psStack_80[lVar37 * 2] & 0xffff) * 0x100000001;
        *(long *)(param_2 + 0x70f8) = lVar28;
        *(long *)(param_2 + 0x7118) = lVar28;
        *(long *)(param_2 + 0x7198) = lVar37;
        goto code_r0x0020a125;
      }
      if ((uVar30 & 0x40) == 0) {
        auVar43._0_12_ = ZEXT812(0);
        auVar43._12_4_ = 0;
        *(undefined4 *)(param_2 + 0x71f4) = 0;
        *(undefined4 *)(param_2 + 0x71fc) = 0;
        *(undefined4 *)(param_2 + 0x71cc) = 0;
        *(undefined4 *)(param_2 + 0x71d4) = 0;
        *(undefined1 (*) [16])(param_2 + 0x70b0) = auVar43;
        *(undefined1 (*) [16])(param_2 + 0x70d0) = auVar43;
        *(undefined1 (*) [16])(param_2 + 0x7150) = auVar43;
        *(undefined1 (*) [16])(param_2 + 0x7170) = auVar43;
        *(undefined2 *)(param_2 + 0x7204) = 0;
        *(undefined2 *)(param_2 + 0x720c) = 0;
        *(undefined2 *)(param_2 + 0x71dc) = 0;
        *(undefined2 *)(param_2 + 0x71e4) = 0;
        *(undefined8 *)(param_2 + 0x70f0) = 0;
        *(undefined8 *)(param_2 + 0x7110) = 0;
        *(undefined8 *)(param_2 + 0x7190) = 0;
        *(undefined8 *)(param_2 + 0x71b0) = 0;
        *(ulong *)(param_2 + 0x72d8) = CONCAT26(uVar10,CONCAT24(uVar10,CONCAT22(uVar10,uVar10)));
      }
      else {
        if ((*(byte *)(param_2 + 0x72d9) & 1) == 0) {
          if ((*(byte *)(param_2 + 0x72db) & 1) == 0) goto code_r0x002098f6;
code_r0x0020a010:
          *(ushort *)(param_2 + 0x72da) = uVar10;
          *(undefined2 *)(param_2 + 0x71f6) = 0;
          *(undefined2 *)(param_2 + 0x71fe) = 0;
          *(undefined2 *)(param_2 + 0x71ce) = 0;
          *(undefined2 *)(param_2 + 0x71d6) = 0;
          *(undefined8 *)(param_2 + 0x70b8) = 0;
          *(undefined8 *)(param_2 + 0x70d8) = 0;
          *(undefined8 *)(param_2 + 0x7158) = 0;
          *(undefined8 *)(param_2 + 0x7178) = 0;
          if ((*(byte *)(param_2 + 0x72dd) & 1) != 0) goto code_r0x0020a075;
code_r0x00209903:
          bVar3 = *(byte *)(param_2 + 0x72df);
        }
        else {
          *(ushort *)(param_2 + 0x72d8) = uVar10;
          *(undefined2 *)(param_2 + 0x71f4) = 0;
          *(undefined2 *)(param_2 + 0x71fc) = 0;
          *(undefined2 *)(param_2 + 0x71cc) = 0;
          *(undefined2 *)(param_2 + 0x71d4) = 0;
          *(undefined8 *)(param_2 + 0x70b0) = 0;
          *(undefined8 *)(param_2 + 0x70d0) = 0;
          *(undefined8 *)(param_2 + 0x7150) = 0;
          *(undefined8 *)(param_2 + 0x7170) = 0;
          if ((*(byte *)(param_2 + 0x72db) & 1) != 0) goto code_r0x0020a010;
code_r0x002098f6:
          if ((*(byte *)(param_2 + 0x72dd) & 1) == 0) goto code_r0x00209903;
code_r0x0020a075:
          *(ushort *)(param_2 + 0x72dc) = uVar10;
          *(undefined2 *)(param_2 + 0x7204) = 0;
          *(undefined2 *)(param_2 + 0x720c) = 0;
          *(undefined2 *)(param_2 + 0x71dc) = 0;
          *(undefined2 *)(param_2 + 0x71e4) = 0;
          *(undefined8 *)(param_2 + 0x70f0) = 0;
          *(undefined8 *)(param_2 + 0x7110) = 0;
          *(undefined8 *)(param_2 + 0x7190) = 0;
          *(undefined8 *)(param_2 + 0x71b0) = 0;
          bVar3 = *(byte *)(param_2 + 0x72df);
        }
        if ((bVar3 & 1) == 0) {
          return;
        }
        *(ushort *)(param_2 + 0x72de) = uVar10;
      }
      *(undefined2 *)(param_2 + 0x7206) = 0;
      *(undefined2 *)(param_2 + 0x720e) = 0;
      goto code_r0x0020a0f0;
    }
    *(undefined4 *)(param_2 + 0x71f4) = 0;
    *(undefined4 *)(param_2 + 0x71fc) = 0;
    *(undefined4 *)(param_2 + 0x7204) = 0;
    *(undefined4 *)(param_2 + 0x720c) = 0;
    if ((uVar12 & 7) == 0) {
      cVar26 = *pcVar33;
      cVar2 = cVar26;
      if (cVar26 < '\0') {
        cVar2 = *pcVar38;
        lStack_98 = lVar37;
      }
      if (cVar26 < '\0') {
        psStack_80 = psVar15;
      }
      iVar7 = *(int *)(lStack_98 + (long)(int)((int)cVar2 + uVar27) * 4);
      iVar36 = *(int *)(lStack_90 + (long)iVar7 * 4);
      iVar6 = iVar36 * psStack_80[1] + 0x80 >> 8;
      uVar30 = iVar36 * *psStack_80 + 0x80 >> 8;
      uVar5 = iVar6 << 0x10 | uVar30 & 0xffff;
      iVar7 = iVar7 * 0x1010101;
      uVar30 = (iVar6 - psStack_80[1]) * 0x10000 | uVar30 - (int)*psStack_80 & 0xffff;
      uVar17 = CONCAT44(uVar5,uVar5);
      lVar37 = CONCAT44(uVar30,uVar30);
    }
    else {
      iVar7 = 0;
      uVar17 = 0;
      lVar37 = 0;
    }
    *(int *)(param_2 + 0x71cc) = iVar7;
    *(int *)(param_2 + 0x71d4) = iVar7;
    *(int *)(param_2 + 0x71dc) = iVar7;
    *(int *)(param_2 + 0x71e4) = iVar7;
    *(undefined8 *)(param_2 + 0x70b0) = uVar17;
    *(undefined8 *)(param_2 + 0x70b8) = uVar17;
    *(undefined8 *)(param_2 + 0x70d0) = uVar17;
    *(undefined8 *)(param_2 + 0x70d8) = uVar17;
    *(undefined8 *)(param_2 + 0x70f0) = uVar17;
    *(undefined8 *)(param_2 + 0x70f8) = uVar17;
    *(undefined8 *)(param_2 + 0x7110) = uVar17;
    *(undefined8 *)(param_2 + 0x7118) = uVar17;
  }
  else {
    uVar30 = *param_3;
    uVar5 = (uint)*(char *)(param_2 + 0x71cb);
    uVar11 = (uint)*(char *)(param_2 + 0x71c4);
    cVar26 = *(char *)(param_2 + 0x71c8);
    if (cVar26 == -2) {
      cVar26 = *(char *)(param_2 + 0x71c3);
      puVar4 = (uint *)(param_2 + 0x708c);
    }
    else {
      puVar4 = (uint *)(param_2 + 0x70a0);
    }
    uVar27 = (uint)cVar26;
    uVar20 = uVar30 & 0x40;
    uVar12 = uVar11;
    if (uVar5 < uVar11) {
      uVar12 = uVar5;
    }
    uVar18 = uVar27;
    if (uVar12 < uVar27) {
      uVar18 = uVar12;
    }
    if ((int)uVar18 < 0) {
      uVar10 = 0xc000;
      uVar18 = 0xffffffff;
      uVar12 = 0;
      if (uVar20 == 0) {
        uVar30 = uVar30 & 0xffffcfbf;
        *param_3 = uVar30;
      }
    }
    else if ((((uVar18 == uVar11) + 1) - (uint)(uVar12 < uVar27)) + (uint)(uVar18 == uVar5) < 2) {
      if (uVar18 == uVar5) {
        uVar12 = *(uint *)(param_2 + 0x70ac);
        uVar18 = uVar5;
      }
      else if (uVar18 == uVar11) {
        uVar12 = *(uint *)(param_2 + 0x7090);
        uVar18 = uVar11;
      }
      else {
        uVar12 = *puVar4;
      }
      uVar10 = 0xf000;
    }
    else {
      uVar5 = (uint)*(short *)(param_2 + 0x7090);
      uVar12 = (uint)*(short *)(param_2 + 0x70ac);
      uVar11 = uVar12;
      if ((int)uVar5 < (int)uVar12) {
        uVar11 = uVar5;
        uVar5 = uVar12;
      }
      if ((int)uVar11 < (int)(short)*puVar4) {
        uVar11 = (int)(short)*puVar4;
      }
      if ((int)uVar11 < (int)uVar5) {
        uVar5 = uVar11;
      }
      iVar6 = (int)*(short *)(param_2 + 0x7092);
      iVar13 = (int)*(short *)(param_2 + 0x70ae);
      iVar31 = iVar13;
      if (iVar6 < iVar13) {
        iVar31 = iVar6;
        iVar6 = iVar13;
      }
      if (iVar31 < *(short *)((long)puVar4 + 2)) {
        iVar31 = (int)*(short *)((long)puVar4 + 2);
      }
      if (iVar31 < iVar6) {
        iVar6 = iVar31;
      }
      uVar12 = iVar6 << 0x10 | uVar5 & 0xffff;
      uVar10 = 0xf000;
    }
    uVar5 = (uint)*(char *)(param_2 + 0x71f3);
    uVar11 = (uint)*(char *)(param_2 + 0x71ec);
    cVar26 = *(char *)(param_2 + 0x71f0);
    if (cVar26 == -2) {
      cVar26 = *(char *)(param_2 + 0x71eb);
      puVar4 = (uint *)(param_2 + 0x712c);
    }
    else {
      puVar4 = (uint *)(param_2 + 0x7140);
    }
    uVar21 = (uint)cVar26;
    uVar27 = uVar11;
    if (uVar5 < uVar11) {
      uVar27 = uVar5;
    }
    uVar25 = uVar21;
    if (uVar27 < uVar21) {
      uVar25 = uVar27;
    }
    if ((int)uVar25 < 0) {
      if (uVar20 == 0) {
        *param_3 = uVar30 & 0xffff3fff;
        if ((int)uVar18 < 0) {
          uVar30 = uVar30 | 0xf000;
          *param_3 = uVar30;
code_r0x00208dfd:
          uVar10 = 0xf000;
          uVar27 = 0;
          uVar5 = 0;
          uVar18 = 0;
          uVar25 = uVar5;
          if (uVar12 == 0 && uVar20 == 0) goto code_r0x002086e4;
        }
        else {
          uVar10 = uVar10 & 0x3000;
          uVar5 = 0xffffffff;
          uVar27 = 0;
          uVar30 = uVar30 & 0xffff3fff;
          uVar25 = 0xffffffff;
          if (uVar12 == 0) goto code_r0x002086e4;
        }
      }
      else {
        if ((int)uVar18 < 0) goto code_r0x00208dfd;
        uVar10 = uVar10 & 0x3000;
        uVar25 = 0xffffffff;
        uVar5 = 0xffffffff;
        uVar27 = 0;
        if (uVar12 == 0 && uVar20 == 0) goto code_r0x002086e4;
      }
    }
    else if ((((uVar25 == uVar11) + 1) - (uint)(uVar27 < uVar21)) + (uint)(uVar25 == uVar5) < 2) {
      if (uVar25 == uVar5) {
        uVar27 = *(uint *)(param_2 + 0x714c);
        uVar25 = uVar5;
        if ((uVar12 == 0 && uVar20 == 0) && uVar27 == 0) {
code_r0x002086e4:
          iVar36 = (uVar18 & 0xff) * 0x1010101;
          iVar7 = (uVar5 & 0xff) * 0x1010101;
          *(int *)(param_2 + 0x71cc) = iVar36;
          *(int *)(param_2 + 0x71d4) = iVar36;
          *(int *)(param_2 + 0x71dc) = iVar36;
          *(int *)(param_2 + 0x71e4) = iVar36;
          *(int *)(param_2 + 0x71f4) = iVar7;
          *(int *)(param_2 + 0x71fc) = iVar7;
          *(int *)(param_2 + 0x7204) = iVar7;
          *(int *)(param_2 + 0x720c) = iVar7;
          *(undefined1 (*) [16])(param_2 + 0x70b0) = (undefined1  [16])0x0;
          *(undefined1 (*) [16])(param_2 + 0x70d0) = (undefined1  [16])0x0;
          *(undefined1 (*) [16])(param_2 + 0x70f0) = (undefined1  [16])0x0;
          *(undefined1 (*) [16])(param_2 + 0x7110) = (undefined1  [16])0x0;
          *(undefined1 (*) [16])(param_2 + 0x7150) = (undefined1  [16])0x0;
          *(undefined1 (*) [16])(param_2 + 0x7170) = (undefined1  [16])0x0;
          *(undefined1 (*) [16])(param_2 + 0x7190) = (undefined1  [16])0x0;
          *(undefined1 (*) [16])(param_2 + 0x71b0) = (undefined1  [16])0x0;
          goto code_r0x0020876a;
        }
      }
      else {
        if (uVar25 == uVar11) {
          uVar27 = *(uint *)(param_2 + 0x7130);
          uVar5 = uVar11;
        }
        else {
          uVar27 = *puVar4;
          uVar5 = uVar25;
        }
        uVar25 = uVar5;
        if ((uVar12 == 0 && uVar20 == 0) && uVar27 == 0) goto code_r0x002086e4;
      }
    }
    else {
      uVar5 = (uint)*(short *)(param_2 + 0x7130);
      uVar27 = (uint)*(short *)(param_2 + 0x714c);
      uVar11 = uVar27;
      if ((int)uVar5 < (int)uVar27) {
        uVar11 = uVar5;
        uVar5 = uVar27;
      }
      if ((int)uVar11 < (int)(short)*puVar4) {
        uVar11 = (int)(short)*puVar4;
      }
      if ((int)uVar11 < (int)uVar5) {
        uVar5 = uVar11;
      }
      iVar6 = (int)*(short *)(param_2 + 0x7132);
      iVar13 = (int)*(short *)(param_2 + 0x714e);
      iVar31 = iVar13;
      if (iVar6 < iVar13) {
        iVar31 = iVar6;
        iVar6 = iVar13;
      }
      if (iVar31 < *(short *)((long)puVar4 + 2)) {
        iVar31 = (int)*(short *)((long)puVar4 + 2);
      }
      if (iVar31 < iVar6) {
        iVar6 = iVar31;
      }
      uVar27 = iVar6 << 0x10 | uVar5 & 0xffff;
      uVar5 = uVar25;
      if ((uVar12 == 0 && uVar20 == 0) && uVar27 == 0) goto code_r0x002086e4;
    }
    lVar28 = *(long *)(param_2 + 0x6370);
    if (*(int *)(lVar28 + 0x2b8) == 0) {
      lVar32 = *(long *)(lVar28 + 0x68);
      uVar5 = *(uint *)(lVar32 + lVar37 * 4);
      if ((char)uVar5 < '\0') goto code_r0x00208641;
      if (-1 < (char)uVar30) {
        iStack_68 = 2;
        uVar11 = 0;
        goto code_r0x002087ab;
      }
      iVar6 = *(int *)(param_1 + 0x7bf4);
      iVar7 = iVar7 * 6;
      lVar37 = (long)*(int *)(param_2 + 0x5260) +
               ((long)*(int *)(param_2 + 0x5264) & 0xfffffffffffffffeU) * (long)iVar6;
      iVar36 = (int)lVar37;
      uVar5 = *(uint *)(lVar32 + lVar37 * 4);
      uVar11 = *(uint *)(lVar32 + (long)(iVar36 + iVar6) * 4);
      iStack_68 = iVar6 * 4 + 2;
      uVar21 = uVar5 & 0xffffff7f;
      if (-1 < (char)((byte)uVar11 ^ (byte)uVar5)) {
        uVar21 = uVar5;
      }
      uVar10 = uVar10 | 0x108;
      if ((((uVar21 & 0xf) == 0) || (uVar20 != 0)) || ((uVar11 & 0xf) == 0)) {
        uVar30 = uVar30 | 0x40;
      }
      else {
        uVar30 = uVar30 | 0x110;
      }
    }
    else {
code_r0x00208641:
      if ((char)uVar30 < '\0') {
        iVar6 = *(int *)(param_2 + 0x52a0);
        iStack_68 = 2;
      }
      else {
        iVar36 = *(int *)(param_2 + 0x5260);
        iStack_68 = 0;
        iVar6 = (*(uint *)(param_2 + 0x5264) & 0xfffffffe) + *(int *)(param_2 + 0x529c);
      }
      uVar11 = 0x80;
      iVar36 = iVar6 * *(int *)(param_1 + 0x7bf4) + iVar36;
      lVar37 = (long)iVar36;
      uVar5 = *(uint *)(*(long *)(lVar28 + 0x68) + lVar37 * 4);
code_r0x002087ab:
      uVar11 = uVar11 | uVar5;
      uVar10 = uVar10 | 0x108;
      uVar21 = uVar11;
      if ((uVar20 == 0) && ((uVar5 & 0xf) != 0)) {
        uVar30 = uVar30 | 0x108;
      }
      else if ((uVar20 == 0) && ((uVar5 & 0x30) != 0)) {
        uVar30 = uVar30 | uVar5 & 0x30 | 0x100;
      }
      else {
        uVar19 = uVar10 + 0x38;
        if (*(int *)(*(long *)(param_1 + 0x8520) + 0x48) != 0) {
          uVar19 = uVar10;
        }
        uVar10 = uVar19;
        uVar30 = uVar30 | 0x40;
      }
    }
    *param_3 = uVar30;
    lVar37 = (ulong)*(uint *)(*(long *)(param_1 + 0x7938) + lVar37 * 4) * 4;
    pcStack_58 = (char *)(*(long *)(lVar28 + 0x78) + (long)(iVar36 << 2));
    pcVar33 = (char *)((long)(iVar36 << 2) + *(long *)(lVar28 + 0x80));
    puVar39 = (ushort *)(*(long *)(lVar28 + 0x50) + lVar37);
    puVar8 = (ushort *)(lVar37 + *(long *)(lVar28 + 0x58));
    if ((iStack_68 == 0) && ((*(byte *)(param_2 + 0x5264) & 1) != 0)) {
      pcStack_58 = pcStack_58 + 2;
      pcVar33 = pcVar33 + 2;
      puVar39 = puVar39 + (long)(iVar7 * 2) * 2;
      puVar8 = puVar8 + (long)(iVar7 * 2) * 2;
    }
    if ((char)((byte)uVar21 ^ (byte)uVar30) < '\0') {
      uVar5 = 0;
      uVar19 = (ushort)(uVar18 << 8) | (ushort)uVar18 & 0xff;
      uVar40 = (ushort)(uVar25 << 8) | (ushort)uVar25 & 0xff;
      uVar14 = 0;
      if (0 < (int)uVar18) {
        uVar14 = uVar12;
      }
      uVar18 = 0;
      if (0 < (int)uVar25) {
        uVar18 = uVar27;
      }
      if ((uVar20 == 0) || ((*(byte *)(param_2 + 0x72d9) & 1) != 0)) {
        *(ushort *)(param_2 + 0x72d8) = uVar10;
        *(ushort *)(param_2 + 0x71cc) = uVar19;
        *(ushort *)(param_2 + 0x71d4) = uVar19;
        *(ushort *)(param_2 + 0x71f4) = uVar40;
        *(ushort *)(param_2 + 0x71fc) = uVar40;
        uVar5 = 0;
        uVar25 = uVar12;
        uVar35 = uVar27;
        if (((uVar21 & 7) == 0) && (*(int *)(lVar28 + 0xa0) == 0)) {
          if (*pcStack_58 == '\0') {
            uVar24 = -*puVar39;
            if ((short)uVar24 < 0) {
              uVar24 = *puVar39;
            }
            if (uVar24 < 2) {
              uVar24 = -puVar39[1];
              if ((short)uVar24 < 0) {
                uVar24 = puVar39[1];
              }
joined_r0x0020a1e0:
              if (uVar24 < 2) {
                uVar5 = 1;
                uVar25 = uVar14;
                uVar35 = uVar18;
              }
            }
          }
          else if ((*pcStack_58 < '\0') && (*pcVar33 == '\0')) {
            uVar24 = -*puVar8;
            if ((short)uVar24 < 0) {
              uVar24 = *puVar8;
            }
            if (uVar24 < 2) {
              uVar24 = -puVar8[1];
              if ((short)uVar24 < 0) {
                uVar24 = puVar8[1];
              }
              goto joined_r0x0020a1e0;
            }
          }
        }
        *(ulong *)(param_2 + 0x70b0) = (ulong)uVar25 * 0x100000001;
        *(ulong *)(param_2 + 0x70d0) = (ulong)uVar25 * 0x100000001;
        *(ulong *)(param_2 + 0x7150) = (ulong)uVar35 * 0x100000001;
        *(ulong *)(param_2 + 0x7170) = (ulong)uVar35 * 0x100000001;
        if (uVar20 != 0) goto code_r0x00208ac8;
code_r0x00208bd2:
        *(ushort *)(param_2 + 0x72da) = uVar10;
        *(ushort *)(param_2 + 0x71ce) = uVar19;
        *(ushort *)(param_2 + 0x71d6) = uVar19;
        *(ushort *)(param_2 + 0x71f6) = uVar40;
        *(ushort *)(param_2 + 0x71fe) = uVar40;
        uVar25 = uVar12;
        uVar35 = uVar27;
        if (((uVar21 & 7) == 0) && (*(int *)(lVar28 + 0xa0) == 0)) {
          if (pcStack_58[1] == '\0') {
            uVar24 = -puVar39[6];
            if ((short)uVar24 < 0) {
              uVar24 = puVar39[6];
            }
            if (uVar24 < 2) {
              uVar24 = -puVar39[7];
              if ((short)uVar24 < 0) {
                uVar24 = puVar39[7];
              }
joined_r0x0020a22d:
              if (uVar24 < 2) {
                uVar5 = uVar5 + 1;
                uVar25 = uVar14;
                uVar35 = uVar18;
              }
            }
          }
          else if ((pcStack_58[1] < '\0') && (pcVar33[1] == '\0')) {
            uVar24 = -puVar8[6];
            if ((short)uVar24 < 0) {
              uVar24 = puVar8[6];
            }
            if (uVar24 < 2) {
              uVar24 = -puVar8[7];
              if ((short)uVar24 < 0) {
                uVar24 = puVar8[7];
              }
              goto joined_r0x0020a22d;
            }
          }
        }
        *(ulong *)(param_2 + 0x70b8) = (ulong)uVar25 * 0x100000001;
        *(ulong *)(param_2 + 0x70d8) = (ulong)uVar25 * 0x100000001;
        *(ulong *)(param_2 + 0x7158) = (ulong)uVar35 * 0x100000001;
        *(ulong *)(param_2 + 0x7178) = (ulong)uVar35 * 0x100000001;
        if (uVar20 != 0) goto code_r0x00208c60;
code_r0x00208c7f:
        *(ushort *)(param_2 + 0x72dc) = uVar10;
        *(ushort *)(param_2 + 0x71dc) = uVar19;
        *(ushort *)(param_2 + 0x71e4) = uVar19;
        *(ushort *)(param_2 + 0x7204) = uVar40;
        *(ushort *)(param_2 + 0x720c) = uVar40;
        uVar21 = uVar12;
        uVar25 = uVar27;
        if (((uVar11 & 7) == 0) && (*(int *)(lVar28 + 0xa0) == 0)) {
          if (pcStack_58[iStack_68] == '\0') {
            uVar24 = -puVar39[(long)iVar7 * 2];
            if ((short)uVar24 < 0) {
              uVar24 = puVar39[(long)iVar7 * 2];
            }
            if (uVar24 < 2) {
              uVar24 = -puVar39[(long)iVar7 * 2 + 1];
              if ((short)uVar24 < 0) {
                uVar24 = puVar39[(long)iVar7 * 2 + 1];
              }
joined_r0x00209a83:
              if (uVar24 < 2) {
                uVar5 = uVar5 + 1;
                uVar21 = uVar14;
                uVar25 = uVar18;
              }
            }
          }
          else if ((pcStack_58[iStack_68] < '\0') && (pcVar33[iStack_68] == '\0')) {
            uVar24 = -puVar8[(long)iVar7 * 2];
            if ((short)uVar24 < 0) {
              uVar24 = puVar8[(long)iVar7 * 2];
            }
            if (uVar24 < 2) {
              uVar24 = -puVar8[(long)iVar7 * 2 + 1];
              if ((short)uVar24 < 0) {
                uVar24 = puVar8[(long)iVar7 * 2 + 1];
              }
              goto joined_r0x00209a83;
            }
          }
        }
        *(ulong *)(param_2 + 0x70f0) = (ulong)uVar21 * 0x100000001;
        *(ulong *)(param_2 + 0x7110) = (ulong)uVar21 * 0x100000001;
        *(ulong *)(param_2 + 0x7190) = (ulong)uVar25 * 0x100000001;
        *(ulong *)(param_2 + 0x71b0) = (ulong)uVar25 * 0x100000001;
        if (uVar20 != 0) goto code_r0x00208d0c;
      }
      else {
code_r0x00208ac8:
        if ((*(byte *)(param_2 + 0x72db) & 1) != 0) goto code_r0x00208bd2;
code_r0x00208c60:
        if ((*(byte *)(param_2 + 0x72dd) & 1) != 0) goto code_r0x00208c7f;
code_r0x00208d0c:
        if ((*(byte *)(param_2 + 0x72df) & 1) == 0) {
          return;
        }
      }
      iVar7 = iVar7 + 3;
      *(ushort *)(param_2 + 0x72de) = uVar10;
      *(ushort *)(param_2 + 0x71de) = uVar19;
      *(ushort *)(param_2 + 0x71e6) = uVar19;
      *(ushort *)(param_2 + 0x7206) = uVar40;
      *(ushort *)(param_2 + 0x720e) = uVar40;
      if (((uVar11 & 7) != 0) || (*(int *)(lVar28 + 0xa0) != 0)) goto code_r0x00208d67;
      if (pcStack_58[iStack_68 + 1] == '\0') {
        uVar10 = -puVar39[(long)iVar7 * 2];
        if ((short)uVar10 < 0) {
          uVar10 = puVar39[(long)iVar7 * 2];
        }
        if (1 < uVar10) goto code_r0x00208d67;
        uVar10 = -puVar39[(long)iVar7 * 2 + 1];
        if ((short)uVar10 < 0) {
          uVar10 = puVar39[(long)iVar7 * 2 + 1];
        }
      }
      else {
        if ((-1 < pcStack_58[iStack_68 + 1]) || (pcVar33[iStack_68 + 1] != '\0'))
        goto code_r0x00208d67;
        uVar10 = -puVar8[(long)iVar7 * 2];
        if ((short)uVar10 < 0) {
          uVar10 = puVar8[(long)iVar7 * 2];
        }
        if (1 < uVar10) goto code_r0x00208d67;
        uVar10 = -puVar8[(long)iVar7 * 2 + 1];
        if ((short)uVar10 < 0) {
          uVar10 = puVar8[(long)iVar7 * 2 + 1];
        }
      }
      if (uVar10 < 2) {
        uVar5 = uVar5 + 1;
        uVar12 = uVar14;
        uVar27 = uVar18;
      }
code_r0x00208d67:
      *(ulong *)(param_2 + 0x70f8) = (ulong)uVar12 * 0x100000001;
      *(ulong *)(param_2 + 0x7118) = (ulong)uVar12 * 0x100000001;
      *(ulong *)(param_2 + 0x7198) = (ulong)uVar27 * 0x100000001;
      *(ulong *)(param_2 + 0x71b8) = (ulong)uVar27 * 0x100000001;
      if (uVar20 != 0 || (uVar5 & 3) != 0) {
        return;
      }
      *param_3 = uVar30 & 0xffff5e87 | 0x108;
      return;
    }
    if ((uVar30 & 8) == 0) {
      lVar32 = (ulong)uVar27 * 0x100000001;
      uVar19 = (ushort)(uVar18 << 8) | (ushort)uVar18 & 0xff;
      uVar40 = (ushort)(uVar25 << 8) | (ushort)uVar25 & 0xff;
      lVar37 = (ulong)uVar12 * 0x100000001;
      if ((uVar21 & 7) == 0) {
        uVar34 = 0;
        bVar3 = 0;
        do {
          if ((uVar20 == 0) || ((*(byte *)(param_2 + 0x72d9 + uVar34 * 2) & 1) != 0)) {
            *(ushort *)(param_2 + 0x72d8 + uVar34 * 2) = uVar10;
            uVar16 = (ulong)(byte)scan8[uVar34 * 4];
            *(long *)(param_2 + 0x7080 + uVar16 * 4) = lVar37;
            *(long *)(param_2 + 0x70a0 + uVar16 * 4) = lVar37;
            *(long *)(param_2 + 0x7120 + uVar16 * 4) = lVar32;
            *(long *)(param_2 + 0x7140 + uVar16 * 4) = lVar32;
            *(ushort *)(param_2 + 0x71c0 + uVar16) = uVar19;
            *(ushort *)(param_2 + 0x71c8 + uVar16) = uVar19;
            *(ushort *)(param_2 + 0x71e8 + uVar16) = uVar40;
            *(ushort *)(param_2 + 0x71f0 + uVar16) = uVar40;
            if ((*(int *)(lVar28 + 0xa0) == 0) &&
               ((puVar22 = puVar39, pcStack_58[uVar34] == '\0' ||
                (((pcStack_58[uVar34] < '\0' && (pcVar33[uVar34] == '\0')) &&
                 (puVar22 = puVar8, 0x21 < *(uint *)(param_1 + 0x75ac))))))) {
              uVar30 = (uint)uVar34 & 1;
              if ((uVar10 & 8) == 0) {
                uVar5 = uVar30 * 2;
                uVar11 = (uint)uVar34 & 2;
                iVar36 = uVar11 * iVar7;
                lVar23 = (long)(int)(iVar36 + uVar30 * 2);
                uVar24 = -puVar22[lVar23 * 2];
                if ((short)uVar24 < 0) {
                  uVar24 = puVar22[lVar23 * 2];
                }
                if (uVar18 == 0) {
                  bVar41 = 0;
                  if (uVar24 < 2) {
                    uVar24 = -puVar22[lVar23 * 2 + 1];
                    if ((short)uVar24 < 0) {
                      uVar24 = puVar22[lVar23 * 2 + 1];
                    }
                    if (uVar24 < 2) {
                      *(undefined4 *)(param_2 + 0x7080 + uVar16 * 4) = 0;
                      bVar41 = 1;
                      if (uVar25 == 0) {
                        *(undefined4 *)(param_2 + 0x7120 + uVar16 * 4) = 0;
                      }
                    }
                  }
                  lVar23 = (long)(int)(uVar5 + 1 + iVar36);
                  uVar24 = -puVar22[lVar23 * 2];
                  if ((short)uVar24 < 0) {
                    uVar24 = puVar22[lVar23 * 2];
                  }
                  if (uVar24 < 2) {
                    uVar24 = -puVar22[lVar23 * 2 + 1];
                    if ((short)uVar24 < 0) {
                      uVar24 = puVar22[lVar23 * 2 + 1];
                    }
                    if (uVar24 < 2) {
                      bVar1 = scan8[uVar34 * 4 + 1];
                      *(undefined4 *)(param_2 + 0x7080 + (ulong)bVar1 * 4) = 0;
                      if (uVar25 == 0) {
                        *(undefined4 *)(param_2 + 0x7120 + (ulong)bVar1 * 4) = 0;
                      }
                      bVar41 = bVar41 + 1;
                    }
                  }
                  iVar36 = (uVar11 | 1) * iVar7;
                  lVar23 = (long)(int)(iVar36 + uVar5);
                  uVar24 = -puVar22[lVar23 * 2];
                  if ((short)uVar24 < 0) {
                    uVar24 = puVar22[lVar23 * 2];
                  }
                  if (uVar24 < 2) {
                    uVar24 = -puVar22[lVar23 * 2 + 1];
                    if ((short)uVar24 < 0) {
                      uVar24 = puVar22[lVar23 * 2 + 1];
                    }
                    if (uVar24 < 2) {
                      bVar1 = scan8[uVar34 * 4 + 2];
                      *(undefined4 *)(param_2 + 0x7080 + (ulong)bVar1 * 4) = 0;
                      if (uVar25 == 0) {
                        *(undefined4 *)(param_2 + 0x7120 + (ulong)bVar1 * 4) = 0;
                      }
                      bVar41 = bVar41 + 1;
                    }
                  }
                  lVar23 = (long)(int)((uVar5 | 1) + iVar36);
                  uVar24 = -puVar22[lVar23 * 2];
                  if ((short)uVar24 < 0) {
                    uVar24 = puVar22[lVar23 * 2];
                  }
                  if (uVar24 < 2) {
                    uVar24 = -puVar22[lVar23 * 2 + 1];
                    if ((short)uVar24 < 0) {
                      uVar24 = puVar22[lVar23 * 2 + 1];
                    }
                    if (uVar24 < 2) {
                      uVar16 = (ulong)(byte)scan8[uVar34 * 4 + 3];
                      *(undefined4 *)(param_2 + 0x7080 + uVar16 * 4) = 0;
                      if (uVar25 == 0) goto code_r0x00209429;
                      goto code_r0x00209434;
                    }
                  }
                }
                else {
                  bVar41 = false;
                  if (uVar24 < 2) {
                    uVar24 = -puVar22[lVar23 * 2 + 1];
                    if ((short)uVar24 < 0) {
                      uVar24 = puVar22[lVar23 * 2 + 1];
                    }
                    bVar41 = uVar24 < 2;
                    if (((bool)bVar41) && (uVar25 == 0)) {
                      *(undefined4 *)(param_2 + 0x7120 + uVar16 * 4) = 0;
                      bVar41 = true;
                    }
                  }
                  lVar23 = (long)(int)(uVar5 + 1 + iVar36);
                  uVar24 = -puVar22[lVar23 * 2];
                  if ((short)uVar24 < 0) {
                    uVar24 = puVar22[lVar23 * 2];
                  }
                  if (uVar24 < 2) {
                    uVar24 = -puVar22[lVar23 * 2 + 1];
                    if ((short)uVar24 < 0) {
                      uVar24 = puVar22[lVar23 * 2 + 1];
                    }
                    if (uVar24 < 2) {
                      if (uVar25 == 0) {
                        *(undefined4 *)(param_2 + 0x7120 + (ulong)(byte)scan8[uVar34 * 4 + 1] * 4) =
                             0;
                      }
                      bVar41 = bVar41 + 1;
                    }
                  }
                  iVar36 = (uVar11 | 1) * iVar7;
                  lVar23 = (long)(int)(iVar36 + uVar5);
                  uVar24 = -puVar22[lVar23 * 2];
                  if ((short)uVar24 < 0) {
                    uVar24 = puVar22[lVar23 * 2];
                  }
                  if (uVar24 < 2) {
                    uVar24 = -puVar22[lVar23 * 2 + 1];
                    if ((short)uVar24 < 0) {
                      uVar24 = puVar22[lVar23 * 2 + 1];
                    }
                    if (uVar24 < 2) {
                      if (uVar25 == 0) {
                        *(undefined4 *)(param_2 + 0x7120 + (ulong)(byte)scan8[uVar34 * 4 + 2] * 4) =
                             0;
                      }
                      bVar41 = bVar41 + 1;
                    }
                  }
                  lVar23 = (long)(int)((uVar5 | 1) + iVar36);
                  uVar24 = -puVar22[lVar23 * 2];
                  if ((short)uVar24 < 0) {
                    uVar24 = puVar22[lVar23 * 2];
                  }
                  if (uVar24 < 2) {
                    uVar24 = -puVar22[lVar23 * 2 + 1];
                    if ((short)uVar24 < 0) {
                      uVar24 = puVar22[lVar23 * 2 + 1];
                    }
                    if (uVar24 < 2) {
                      if (uVar25 == 0) {
                        uVar16 = (ulong)(byte)scan8[uVar34 * 4 + 3];
code_r0x00209429:
                        *(undefined4 *)(param_2 + 0x7120 + uVar16 * 4) = 0;
                      }
code_r0x00209434:
                      bVar41 = bVar41 + 1;
                    }
                  }
                }
                if ((bVar41 & 3) == 0) {
                  psVar15 = (short *)(param_2 + 0x72d8 + uVar34 * 2);
                  *psVar15 = *psVar15 + -0x38;
                }
                bVar3 = bVar3 + bVar41;
              }
              else {
                lVar23 = (long)(int)((((uint)(uVar34 >> 1) & 0x7fffffff) * iVar7 + uVar30) * 3);
                uVar24 = -puVar22[lVar23 * 2];
                if ((short)uVar24 < 0) {
                  uVar24 = puVar22[lVar23 * 2];
                }
                if (uVar24 < 2) {
                  uVar24 = -puVar22[lVar23 * 2 + 1];
                  if ((short)uVar24 < 0) {
                    uVar24 = puVar22[lVar23 * 2 + 1];
                  }
                  if (uVar24 < 2) {
                    if (uVar18 == 0) {
                      *(undefined8 *)(param_2 + 0x7080 + uVar16 * 4) = 0;
                      *(undefined8 *)(param_2 + 0x70a0 + uVar16 * 4) = 0;
                    }
                    if (uVar25 == 0) {
                      *(undefined8 *)(param_2 + 0x7120 + uVar16 * 4) = 0;
                      *(undefined8 *)(param_2 + 0x7140 + uVar16 * 4) = 0;
                    }
                    bVar3 = bVar3 + 4;
                  }
                }
              }
            }
          }
          uVar34 = uVar34 + 1;
        } while (uVar34 != 4);
        bVar42 = (bVar3 & 0xf) == 0;
      }
      else {
        if (uVar20 != 0) {
          if ((*(byte *)(param_2 + 0x72d9) & 1) == 0) {
            bVar3 = *(byte *)(param_2 + 0x72db);
          }
          else {
            *(ushort *)(param_2 + 0x72d8) = uVar10;
            *(long *)(param_2 + 0x70b0) = lVar37;
            *(long *)(param_2 + 0x70d0) = lVar37;
            *(long *)(param_2 + 0x7150) = lVar32;
            *(long *)(param_2 + 0x7170) = lVar32;
            *(ushort *)(param_2 + 0x71cc) = uVar19;
            *(ushort *)(param_2 + 0x71d4) = uVar19;
            *(ushort *)(param_2 + 0x71f4) = uVar40;
            *(ushort *)(param_2 + 0x71fc) = uVar40;
            bVar3 = *(byte *)(param_2 + 0x72db);
          }
          if ((bVar3 & 1) == 0) {
            bVar3 = *(byte *)(param_2 + 0x72dd);
          }
          else {
            *(ushort *)(param_2 + 0x72da) = uVar10;
            *(long *)(param_2 + 0x70b8) = lVar37;
            *(long *)(param_2 + 0x70d8) = lVar37;
            *(long *)(param_2 + 0x7158) = lVar32;
            *(long *)(param_2 + 0x7178) = lVar32;
            *(ushort *)(param_2 + 0x71ce) = uVar19;
            *(ushort *)(param_2 + 0x71d6) = uVar19;
            *(ushort *)(param_2 + 0x71f6) = uVar40;
            *(ushort *)(param_2 + 0x71fe) = uVar40;
            bVar3 = *(byte *)(param_2 + 0x72dd);
          }
          if ((bVar3 & 1) == 0) {
            bVar3 = *(byte *)(param_2 + 0x72df);
          }
          else {
            *(ushort *)(param_2 + 0x72dc) = uVar10;
            *(long *)(param_2 + 0x70f0) = lVar37;
            *(long *)(param_2 + 0x7110) = lVar37;
            *(long *)(param_2 + 0x7190) = lVar32;
            *(long *)(param_2 + 0x71b0) = lVar32;
            *(ushort *)(param_2 + 0x71dc) = uVar19;
            *(ushort *)(param_2 + 0x71e4) = uVar19;
            *(ushort *)(param_2 + 0x7204) = uVar40;
            *(ushort *)(param_2 + 0x720c) = uVar40;
            bVar3 = *(byte *)(param_2 + 0x72df);
          }
          if ((bVar3 & 1) == 0) {
            return;
          }
          *(ushort *)(param_2 + 0x72de) = uVar10;
          *(long *)(param_2 + 0x70f8) = lVar37;
          *(long *)(param_2 + 0x7118) = lVar37;
          *(long *)(param_2 + 0x7198) = lVar32;
          *(long *)(param_2 + 0x71b8) = lVar32;
          *(ushort *)(param_2 + 0x71de) = uVar19;
          *(ushort *)(param_2 + 0x71e6) = uVar19;
          *(ushort *)(param_2 + 0x7206) = uVar40;
          *(ushort *)(param_2 + 0x720e) = uVar40;
          return;
        }
        bVar42 = true;
        *(long *)(param_2 + 0x70b0) = lVar37;
        *(long *)(param_2 + 0x70d0) = lVar37;
        *(long *)(param_2 + 0x7150) = lVar32;
        *(long *)(param_2 + 0x7170) = lVar32;
        *(ushort *)(param_2 + 0x71cc) = uVar19;
        *(ushort *)(param_2 + 0x71d4) = uVar19;
        *(ushort *)(param_2 + 0x71f4) = uVar40;
        *(ushort *)(param_2 + 0x71fc) = uVar40;
        *(long *)(param_2 + 0x70b8) = lVar37;
        *(long *)(param_2 + 0x70d8) = lVar37;
        *(long *)(param_2 + 0x7158) = lVar32;
        *(long *)(param_2 + 0x7178) = lVar32;
        *(ushort *)(param_2 + 0x71ce) = uVar19;
        *(ushort *)(param_2 + 0x71d6) = uVar19;
        *(ushort *)(param_2 + 0x71f6) = uVar40;
        *(ushort *)(param_2 + 0x71fe) = uVar40;
        *(long *)(param_2 + 0x70f0) = lVar37;
        *(long *)(param_2 + 0x7110) = lVar37;
        *(long *)(param_2 + 0x7190) = lVar32;
        *(long *)(param_2 + 0x71b0) = lVar32;
        *(ushort *)(param_2 + 0x71dc) = uVar19;
        *(ushort *)(param_2 + 0x71e4) = uVar19;
        *(ushort *)(param_2 + 0x7204) = uVar40;
        *(ushort *)(param_2 + 0x720c) = uVar40;
        *(ulong *)(param_2 + 0x72d8) = CONCAT26(uVar10,CONCAT24(uVar10,CONCAT22(uVar10,uVar10)));
        *(long *)(param_2 + 0x70f8) = lVar37;
        *(long *)(param_2 + 0x7118) = lVar37;
        *(long *)(param_2 + 0x7198) = lVar32;
        *(long *)(param_2 + 0x71b8) = lVar32;
        *(ushort *)(param_2 + 0x71de) = uVar19;
        *(ushort *)(param_2 + 0x71e6) = uVar19;
        *(ushort *)(param_2 + 0x7206) = uVar40;
        *(ushort *)(param_2 + 0x720e) = uVar40;
      }
      if (uVar20 != 0) {
        return;
      }
      if (!bVar42) {
        return;
      }
code_r0x0020876a:
      *param_3 = *param_3 & 0xffff5e87 | 0x108;
      return;
    }
    iVar7 = (uVar18 & 0xff) * 0x1010101;
    *(int *)(param_2 + 0x71cc) = iVar7;
    *(int *)(param_2 + 0x71d4) = iVar7;
    *(int *)(param_2 + 0x71dc) = iVar7;
    *(int *)(param_2 + 0x71e4) = iVar7;
    iVar7 = (uVar25 & 0xff) * 0x1010101;
    *(int *)(param_2 + 0x71f4) = iVar7;
    *(int *)(param_2 + 0x71fc) = iVar7;
    *(int *)(param_2 + 0x7204) = iVar7;
    *(int *)(param_2 + 0x720c) = iVar7;
    if (((uVar21 & 7) == 0) && (*(int *)(lVar28 + 0xa0) == 0)) {
      if (*pcStack_58 == '\0') {
        uVar10 = -*puVar39;
        if ((short)uVar10 < 0) {
          uVar10 = *puVar39;
        }
        if (uVar10 < 2) {
          uVar10 = -puVar39[1];
          if ((short)uVar10 < 0) {
            uVar10 = puVar39[1];
          }
          if (uVar10 < 2) {
code_r0x0020a318:
            if ((int)uVar18 < 1) {
              uVar12 = 0;
            }
            if ((int)uVar25 < 1) {
              uVar27 = 0;
            }
          }
        }
      }
      else if ((*pcStack_58 < '\0') && (*pcVar33 == '\0')) {
        uVar10 = -*puVar8;
        if ((short)uVar10 < 0) {
          uVar10 = *puVar8;
        }
        if (uVar10 < 2) {
          uVar10 = -puVar8[1];
          if ((short)uVar10 < 0) {
            uVar10 = puVar8[1];
          }
          if ((uVar10 < 2) && (0x21 < *(uint *)(param_1 + 0x75ac))) goto code_r0x0020a318;
        }
      }
    }
    lVar37 = (ulong)uVar12 * 0x100000001;
    *(long *)(param_2 + 0x70b0) = lVar37;
    *(long *)(param_2 + 0x70b8) = lVar37;
    *(long *)(param_2 + 0x70d0) = lVar37;
    *(long *)(param_2 + 0x70d8) = lVar37;
    *(long *)(param_2 + 0x70f0) = lVar37;
    *(long *)(param_2 + 0x70f8) = lVar37;
    *(long *)(param_2 + 0x7110) = lVar37;
    *(long *)(param_2 + 0x7118) = lVar37;
    lVar37 = (ulong)uVar27 * 0x100000001;
  }
  *(long *)(param_2 + 0x7150) = lVar37;
  *(long *)(param_2 + 0x7158) = lVar37;
  *(long *)(param_2 + 0x7170) = lVar37;
  *(long *)(param_2 + 0x7178) = lVar37;
  *(long *)(param_2 + 0x7190) = lVar37;
  *(long *)(param_2 + 0x7198) = lVar37;
  *(long *)(param_2 + 0x71b0) = lVar37;
code_r0x0020a125:
  *(long *)(param_2 + 0x71b8) = lVar37;
  return;
}

