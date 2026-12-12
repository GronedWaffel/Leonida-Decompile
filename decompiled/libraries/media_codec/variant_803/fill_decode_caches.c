/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fill_decode_caches(long param_1,long param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  short *psVar4;
  char *pcVar5;
  char cVar6;
  ushort uVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  undefined1 uVar22;
  uint uVar23;
  long lVar24;
  long lVar25;
  undefined4 uVar26;
  int iVar27;
  ulong uVar28;
  byte bVar29;
  byte bVar30;
  undefined1 uVar31;
  undefined2 uVar32;
  long lVar33;
  long lVar34;
  undefined4 uVar35;
  undefined1 uVar36;
  int iVar37;
  uint uVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  uint uVar43;
  undefined1 auVar44 [16];
  char cStack_a4;
  char cStack_9c;
  int iStack_80;
  
  uVar20 = _UNK_005b0bd8;
  iVar9 = *(int *)(param_2 + 0x51f8);
  pbVar18 = *(byte **)(param_2 + 0x5220);
  iVar10 = *(int *)(param_2 + 0x5200);
  uVar11 = *(uint *)(param_2 + 0x5214);
  lVar41 = (long)*(int *)(param_2 + 0x51fc);
  uVar12 = *(uint *)(param_2 + 0x5218);
  uVar13 = *(uint *)(param_2 + 0x521c);
  lVar24 = (long)*(int *)(param_2 + 21000);
  lVar21 = (long)*(int *)(param_2 + 0x5204);
  uVar14 = *(uint *)(param_2 + 0x520c);
  uVar15 = *(uint *)(param_2 + 0x5210);
  if ((param_3 & 0x20000) != 0) goto code_r0x0021d43c;
  if ((param_3 & 7) == 0) {
code_r0x0021cf34:
    iVar27 = *(int *)(param_2 + 0x58);
  }
  else {
    iVar27 = *(int *)(*(long *)(param_1 + 0x8518) + 0x3c);
    *(undefined8 *)(param_2 + 0x522c) = _UNK_005b0bd0;
    *(undefined8 *)(param_2 + 0x5234) = uVar20;
    uVar23 = (uint)(iVar27 != 0) * 8 - 1;
    if ((uVar15 & uVar23) == 0) {
      uVar38 = 0xb3ff;
      uVar35 = 0x22ea;
      *(undefined8 *)(param_2 + 0x522c) = 0x33ff0000b3ff;
      *(undefined4 *)(param_2 + 0x5234) = 0x26ea;
    }
    else {
      uVar38 = 0xffff;
      uVar35 = 0xeaea;
    }
    if ((param_3 & 0x80) == (uVar12 & 0x80)) {
joined_r0x0021cecf:
      if ((uVar23 & uVar12) == 0) {
code_r0x0021ced1:
        uVar38 = uVar38 & 0xdf5f;
        uVar26 = 0x5f5f;
        goto code_r0x0021cf12;
      }
    }
    else {
      if ((param_3 & 0x80) == 0) {
        if ((*(uint *)(*(long *)(param_1 + 0x6fc0) + (*(int *)(param_1 + 0x7bf4) + lVar21) * 4) &
            uVar23) != 0) goto joined_r0x0021cecf;
        goto code_r0x0021ced1;
      }
      uVar26 = 0xff5f;
      if ((uVar23 & uVar12) == 0) {
        uVar38 = uVar38 & 0xdfff;
        uVar26 = 0x5f5f;
        *(uint *)(param_2 + 0x522c) = uVar38;
        *(undefined4 *)(param_2 + 0x5238) = 0x5fff;
      }
      if ((uVar23 & uVar13) != 0) goto code_r0x0021cf1f;
      uVar38 = uVar38 & 0xff5f;
code_r0x0021cf12:
      *(uint *)(param_2 + 0x522c) = uVar38;
      *(undefined4 *)(param_2 + 0x5238) = uVar26;
    }
code_r0x0021cf1f:
    if ((uVar14 & uVar23) == 0) {
      *(uint *)(param_2 + 0x522c) = uVar38 & 0x7fff;
    }
    if ((uVar11 & uVar23) == 0) {
      *(undefined4 *)(param_2 + 0x5234) = uVar35;
    }
    if ((param_3 & 1) == 0) goto code_r0x0021cf34;
    if ((uVar15 & 1) == 0) {
      *(uint *)(param_2 + 0x51cc) = -(uint)((uVar23 & uVar15) == 0) | 0x2020202;
      if ((uVar12 & 1) == 0) goto code_r0x0021d063;
code_r0x0021cfa2:
      lVar39 = (ulong)*(uint *)(*(long *)(param_1 + 0x7940) + lVar21 * 4) +
               *(long *)(param_2 + 0x51f0);
      *(undefined1 *)(param_2 + 0x51d3) = *(undefined1 *)((lVar39 - (ulong)*pbVar18) + 6);
      *(undefined1 *)(param_2 + 0x51db) = *(undefined1 *)((lVar39 - (ulong)pbVar18[1]) + 6);
      if ((uVar13 & 1) == 0) goto code_r0x0021d08f;
code_r0x0021cff5:
      lVar25 = (ulong)*(uint *)(*(long *)(param_1 + 0x7940) + lVar24 * 4) +
               *(long *)(param_2 + 0x51f0);
      *(undefined1 *)(param_2 + 0x51e3) = *(undefined1 *)((lVar25 - (ulong)pbVar18[2]) + 6);
      lVar39 = 0x51eb;
      bVar29 = *(byte *)((lVar25 - (ulong)pbVar18[3]) + 6);
    }
    else {
      *(undefined4 *)(param_2 + 0x51cc) =
           *(undefined4 *)
            (*(long *)(param_2 + 0x51f0) +
            (ulong)*(uint *)(*(long *)(param_1 + 0x7940) + lVar41 * 4));
      if ((uVar12 & 1) != 0) goto code_r0x0021cfa2;
code_r0x0021d063:
      bVar29 = -((uVar12 & uVar23) == 0) | 2;
      *(byte *)(param_2 + 0x51db) = bVar29;
      *(byte *)(param_2 + 0x51d3) = bVar29;
      if ((uVar13 & 1) != 0) goto code_r0x0021cff5;
code_r0x0021d08f:
      lVar39 = 0x51e3;
      bVar29 = -((uVar23 & uVar13) == 0) | 2;
      *(byte *)(param_2 + 0x51eb) = bVar29;
    }
    *(byte *)(param_2 + lVar39) = bVar29;
    iVar27 = *(int *)(param_2 + 0x58);
  }
  uVar38 = 0xffffffff;
  uVar23 = 0x40;
  if (iVar27 != 0) {
    uVar38 = 0xffffffff;
    uVar23 = 0x40;
    if (((param_3 & 7) != 0) && (*(int *)(*(long *)(param_1 + 0x8518) + 0x3c) != 0)) {
      uVar38 = 7;
      uVar23 = ~*(uint *)(param_1 + 0x75a8) >> 10 & 0x40;
    }
  }
  if ((uVar38 & uVar15) == 0) {
    iVar27 = 0x40404040;
    if (uVar15 != 0) {
      iVar27 = uVar23 * 0x1010101;
    }
    if ((param_3 & 7) == 0) {
      iVar27 = 0;
    }
    *(int *)(param_2 + 0x700c) = iVar27;
    *(int *)(param_2 + 0x7034) = iVar27;
    *(int *)(param_2 + 0x705c) = iVar27;
joined_r0x0021d2ea:
    if ((uVar12 & uVar38) != 0) goto code_r0x0021d13c;
code_r0x0021d2f0:
    uVar43 = 0x40;
    if (uVar12 != 0) {
      uVar43 = uVar23;
    }
    uVar22 = (undefined1)uVar43;
    if ((param_3 & 7) == 0) {
      uVar22 = 0;
    }
    *(undefined1 *)(param_2 + 0x706b) = uVar22;
    *(undefined1 *)(param_2 + 0x7063) = uVar22;
    *(undefined1 *)(param_2 + 0x7043) = uVar22;
    *(undefined1 *)(param_2 + 0x703b) = uVar22;
    *(undefined1 *)(param_2 + 0x701b) = uVar22;
    *(undefined1 *)(param_2 + 0x7013) = uVar22;
joined_r0x0021d1e9:
    if ((uVar13 & uVar38) == 0) goto code_r0x0021d1ef;
code_r0x0021d346:
    lVar39 = lVar24 * 0x30 + *(long *)(param_1 + 0x77b0);
    *(undefined1 *)(param_2 + 0x7023) = *(undefined1 *)((ulong)pbVar18[10] + lVar39);
    *(undefined1 *)(param_2 + 0x702b) = *(undefined1 *)((ulong)pbVar18[0xb] + lVar39);
    iVar27 = *(int *)(*(long *)(param_1 + 0x8520) + 0xc);
    if (iVar27 == 3) {
      *(undefined1 *)(param_2 + 0x704b) = *(undefined1 *)(lVar39 + 0x10 + (ulong)pbVar18[10]);
      *(undefined1 *)(param_2 + 0x7053) = *(undefined1 *)(lVar39 + 0x10 + (ulong)pbVar18[0xb]);
      *(undefined1 *)(param_2 + 0x7073) = *(undefined1 *)(lVar39 + 0x20 + (ulong)pbVar18[10]);
      *(undefined1 *)(param_2 + 0x707b) = *(undefined1 *)(lVar39 + 0x20 + (ulong)pbVar18[0xb]);
    }
    else {
      if (iVar27 == 2) {
        *(undefined1 *)(param_2 + 0x704b) = *(undefined1 *)(lVar39 + 0xe + (ulong)pbVar18[10]);
        *(undefined1 *)(param_2 + 0x7053) = *(undefined1 *)(lVar39 + 0xe + (ulong)pbVar18[0xb]);
        *(undefined1 *)(param_2 + 0x7073) = *(undefined1 *)(lVar39 + 0x1e + (ulong)pbVar18[10]);
        *(undefined1 *)(param_2 + 0x707b) = *(undefined1 *)(lVar39 + 0x1e + (ulong)pbVar18[0xb]);
        goto joined_r0x0021d3f9;
      }
      *(undefined1 *)(param_2 + 0x7043) = *(undefined1 *)(lVar39 + (ulong)pbVar18[0xe]);
      *(undefined1 *)(param_2 + 0x706b) = *(undefined1 *)(lVar39 + (ulong)pbVar18[0xf]);
    }
    if (uVar15 == 0) goto code_r0x0021d3ff;
code_r0x0021d244:
    *(uint *)(param_2 + 0x52a8) = (uint)*(ushort *)(*(long *)(param_1 + 0x7970) + lVar41 * 2);
    if (uVar12 == 0) goto code_r0x0021d420;
code_r0x0021d25f:
    uVar7 = *(ushort *)(*(long *)(param_1 + 0x7970) + lVar21 * 2);
    iVar27 = (uVar7 >> ((*pbVar18 & 0xfe) & 0x1f) & 2 | uVar7 & 0x7f0) +
             (*(ushort *)(*(long *)(param_1 + 0x7970) + lVar24 * 2) >> ((pbVar18[2] & 0xfe) & 0x1f)
             & 2) * 4;
  }
  else {
    lVar39 = *(long *)(param_1 + 0x77b0) + lVar41 * 0x30;
    *(undefined4 *)(param_2 + 0x700c) =
         *(undefined4 *)(*(long *)(param_1 + 0x77b0) + 0xc + lVar41 * 0x30);
    if (*(int *)(param_1 + 0x7598) == 0) {
      *(undefined4 *)(param_2 + 0x7034) = *(undefined4 *)(lVar39 + 0x1c);
      *(undefined4 *)(param_2 + 0x705c) = *(undefined4 *)(lVar39 + 0x2c);
      goto joined_r0x0021d2ea;
    }
    *(undefined4 *)(param_2 + 0x7034) = *(undefined4 *)(lVar39 + 0x14);
    *(undefined4 *)(param_2 + 0x705c) = *(undefined4 *)(lVar39 + 0x24);
    if ((uVar12 & uVar38) == 0) goto code_r0x0021d2f0;
code_r0x0021d13c:
    lVar39 = lVar21 * 0x30 + *(long *)(param_1 + 0x77b0);
    *(undefined1 *)(param_2 + 0x7013) = *(undefined1 *)((ulong)pbVar18[8] + lVar39);
    *(undefined1 *)(param_2 + 0x701b) = *(undefined1 *)((ulong)pbVar18[9] + lVar39);
    iVar27 = *(int *)(*(long *)(param_1 + 0x8520) + 0xc);
    if (iVar27 == 2) {
      *(undefined1 *)(param_2 + 0x703b) = *(undefined1 *)(lVar39 + 0xe + (ulong)pbVar18[8]);
      *(undefined1 *)(param_2 + 0x7043) = *(undefined1 *)(lVar39 + 0xe + (ulong)pbVar18[9]);
      *(undefined1 *)(param_2 + 0x7063) = *(undefined1 *)(lVar39 + 0x1e + (ulong)pbVar18[8]);
      *(undefined1 *)(param_2 + 0x706b) = *(undefined1 *)(lVar39 + 0x1e + (ulong)pbVar18[9]);
    }
    else {
      if (iVar27 == 3) {
        *(undefined1 *)(param_2 + 0x703b) = *(undefined1 *)(lVar39 + 0x10 + (ulong)pbVar18[8]);
        *(undefined1 *)(param_2 + 0x7043) = *(undefined1 *)(lVar39 + 0x10 + (ulong)pbVar18[9]);
        *(undefined1 *)(param_2 + 0x7063) = *(undefined1 *)(lVar39 + 0x20 + (ulong)pbVar18[8]);
        *(undefined1 *)(param_2 + 0x706b) = *(undefined1 *)(lVar39 + 0x20 + (ulong)pbVar18[9]);
        goto joined_r0x0021d1e9;
      }
      *(undefined1 *)(param_2 + 0x703b) = *(undefined1 *)(lVar39 + (ulong)pbVar18[0xc]);
      *(undefined1 *)(param_2 + 0x7063) = *(undefined1 *)(lVar39 + (ulong)pbVar18[0xd]);
    }
    if ((uVar13 & uVar38) != 0) goto code_r0x0021d346;
code_r0x0021d1ef:
    uVar38 = 0x40;
    if (uVar13 != 0) {
      uVar38 = uVar23;
    }
    uVar22 = (undefined1)uVar38;
    if ((param_3 & 7) == 0) {
      uVar22 = 0;
    }
    *(undefined1 *)(param_2 + 0x707b) = uVar22;
    *(undefined1 *)(param_2 + 0x7073) = uVar22;
    *(undefined1 *)(param_2 + 0x7053) = uVar22;
    *(undefined1 *)(param_2 + 0x704b) = uVar22;
    *(undefined1 *)(param_2 + 0x702b) = uVar22;
    *(undefined1 *)(param_2 + 0x7023) = uVar22;
joined_r0x0021d3f9:
    if (uVar15 != 0) goto code_r0x0021d244;
code_r0x0021d3ff:
    uVar35 = 1999;
    if ((param_3 & 7) == 0) {
      uVar35 = 0xf;
    }
    *(undefined4 *)(param_2 + 0x52a8) = uVar35;
    if (uVar12 != 0) goto code_r0x0021d25f;
code_r0x0021d420:
    iVar27 = 1999;
    if ((param_3 & 7) == 0) {
      iVar27 = 0xf;
    }
  }
  *(int *)(param_2 + 0x52ac) = iVar27;
code_r0x0021d43c:
  if ((((param_3 & 0x78) != 0) || (((param_3 & 0x100) != 0 && (*(int *)(param_2 + 0x5298) != 0))))
     && (uVar23 = *(uint *)(param_2 + 0x58b8), (ulong)uVar23 != 0)) {
    iVar27 = *(int *)(param_1 + 0x7948);
    auVar44._0_12_ = ZEXT812(0);
    auVar44._12_4_ = 0;
    lVar39 = lVar21 * 4 + 1;
    bVar29 = ~(uVar12 == 0);
    uVar22 = 0x80;
    if ((uVar12 & 0x100) == 0) {
      uVar22 = 4;
    }
    uVar36 = 0x80;
    if ((uVar13 & 0x100) == 0) {
      uVar36 = 4;
    }
    uVar28 = 0;
    lVar40 = 0x38e0;
    lVar25 = lVar24 * 4 + 1;
    uVar38 = 0;
    do {
      uVar43 = 0x3000 << (uVar38 & 0x1f);
      if ((uVar43 & param_3) != 0) {
        lVar19 = *(long *)(param_1 + 0x6fa8 + uVar28 * 8);
        lVar34 = *(long *)(param_1 + 0x6fd0 + uVar28 * 8);
        iStack_80 = (int)lVar39;
        iVar37 = (int)lVar25;
        if ((uVar43 & uVar15) == 0) {
          *(undefined1 (*) [16])(param_2 + -0x15670 + lVar40 * 8) = auVar44;
          *(uint *)(param_2 + 4 + lVar40 * 2) = -(uint)(uVar15 != 0) | 0xfefefefe;
          if ((param_3 & 0x50) != 0) goto code_r0x0021d5ff;
code_r0x0021d73e:
          if ((uVar43 & uVar12) != 0) {
            *(undefined4 *)(param_2 + -0x15654 + lVar40 * 8) =
                 *(undefined4 *)
                  (lVar19 + (long)(int)(*(int *)(*(long *)(param_1 + 0x7938) + lVar21 * 4) + 3 +
                                       (uint)*pbVar18 * iVar27) * 4);
            lVar42 = (long)iStack_80 + (ulong)(*pbVar18 & 0xfffffffe);
            lVar33 = 0xb;
code_r0x0021d790:
            *(undefined1 *)(lVar33 + param_2 + lVar40 * 2) = *(undefined1 *)(lVar34 + lVar42);
            goto joined_r0x0021d855;
          }
          *(undefined4 *)(param_2 + -0x15654 + lVar40 * 8) = 0;
          *(byte *)(param_2 + 0xb + lVar40 * 2) = bVar29;
          if ((uVar11 & uVar43) != 0) goto code_r0x0021d7a7;
code_r0x0021d85b:
          *(undefined4 *)(param_2 + -0x15660 + lVar40 * 8) = 0;
          *(char *)(param_2 + 8 + lVar40 * 2) = ~(uVar11 == 0);
          bVar30 = ~(uVar11 == 0);
          if (*(char *)(param_2 + 6 + lVar40 * 2) < '\0') goto code_r0x0021d8b0;
code_r0x0021d87f:
          if ((char)bVar30 < '\0') goto code_r0x0021d8b0;
joined_r0x0021d946:
          if ((param_3 & 0x20100) != 0) goto code_r0x0021d894;
code_r0x0021d950:
          lVar19 = *(long *)(param_2 + 0x83a0 + uVar28 * 8);
          *(undefined1 *)(param_2 + 0x1e + lVar40 * 2) = 0xfe;
          *(undefined1 *)(param_2 + 0xe + lVar40 * 2) = 0xfe;
          *(undefined4 *)(param_2 + -0x15648 + lVar40 * 8) = 0;
          *(undefined4 *)(param_2 + -0x15608 + lVar40 * 8) = 0;
          if ((uVar43 & uVar15) == 0) {
            *(undefined8 *)(param_2 + -0x7168 + lVar40 * 4) = 0;
            if ((uVar43 & uVar12) != 0) goto code_r0x0021d9a8;
code_r0x0021da82:
            *(undefined2 *)(param_2 + -0x715a + lVar40 * 4) = 0;
            *(undefined2 *)(param_2 + -0x714a + lVar40 * 4) = 0;
            if ((uVar43 & uVar13) != 0) goto code_r0x0021d9fb;
code_r0x0021daa2:
            uVar32 = 0;
            *(undefined2 *)(param_2 + -0x713a + lVar40 * 4) = 0;
          }
          else {
            *(undefined8 *)(param_2 + -0x7168 + lVar40 * 4) =
                 *(undefined8 *)
                  (lVar19 + (long)*(int *)(*(long *)(param_1 + 0x7940) + lVar41 * 4) * 2);
            if ((uVar43 & uVar12) == 0) goto code_r0x0021da82;
code_r0x0021d9a8:
            lVar34 = (long)(*(int *)(*(long *)(param_1 + 0x7940) + lVar21 * 4) + 6);
            *(undefined2 *)(param_2 + -0x715a + lVar40 * 4) =
                 *(undefined2 *)(lVar19 + (lVar34 - (ulong)*pbVar18) * 2);
            *(undefined2 *)(param_2 + -0x714a + lVar40 * 4) =
                 *(undefined2 *)(lVar19 + (lVar34 - (ulong)pbVar18[1]) * 2);
            if ((uVar43 & uVar13) == 0) goto code_r0x0021daa2;
code_r0x0021d9fb:
            lVar34 = (long)(*(int *)(*(long *)(param_1 + 0x7940) + lVar24 * 4) + 6);
            *(undefined2 *)(param_2 + -0x713a + lVar40 * 4) =
                 *(undefined2 *)(lVar19 + (lVar34 - (ulong)pbVar18[2]) * 2);
            uVar32 = *(undefined2 *)(lVar19 + (lVar34 - (ulong)pbVar18[3]) * 2);
          }
          *(undefined2 *)(param_2 + -0x712a + lVar40 * 4) = uVar32;
          *(undefined2 *)(param_2 + -0x7154 + lVar40 * 4) = 0;
          *(undefined2 *)(param_2 + -0x7134 + lVar40 * 4) = 0;
          if (*(int *)(param_2 + 0x70) == 3) {
            lVar19 = *(long *)(param_1 + 0x7990);
            *(undefined4 *)(param_2 + 0x72bc) = 0x4040404;
            *(undefined4 *)(param_2 + 0x72c4) = 0x4040404;
            *(undefined4 *)(param_2 + 0x72cc) = 0x4040404;
            *(undefined4 *)(param_2 + 0x72d4) = 0x4040404;
            if ((uVar15 & 0x100) == 0) {
              if ((uVar15 & 0x40) == 0) {
                *(undefined4 *)(param_2 + 0x72b4) = 0x4040404;
              }
              else {
                *(undefined1 *)(param_2 + 0x72b4) = *(undefined1 *)(lVar19 + 2 + lVar41 * 4);
                *(undefined1 *)(param_2 + 0x72b6) = *(undefined1 *)(lVar19 + 3 + lVar41 * 4);
              }
            }
            else {
              *(undefined4 *)(param_2 + 0x72b4) = 0x80808080;
            }
            uVar31 = uVar22;
            if ((uVar12 & 0x140) == 0x40) {
              uVar31 = *(undefined1 *)(lVar19 + (long)iStack_80 + (ulong)(*pbVar18 & 0xfffffffe));
            }
            *(undefined1 *)(param_2 + 0x72bb) = uVar31;
            uVar31 = uVar36;
            if ((uVar13 & 0x140) == 0x40) {
              uVar31 = *(undefined1 *)(lVar19 + (long)iVar37 + (ulong)(pbVar18[2] & 0xfffffffe));
            }
            *(undefined1 *)(param_2 + 0x72cb) = uVar31;
          }
          iVar37 = *(int *)(param_1 + 0x7958);
        }
        else {
          puVar1 = (undefined8 *)
                   (lVar19 + (long)(*(int *)(*(long *)(param_1 + 0x7938) + lVar41 * 4) + iVar27 * 3)
                             * 4);
          uVar20 = puVar1[1];
          puVar2 = (undefined8 *)(param_2 + -0x15670 + lVar40 * 8);
          *puVar2 = *puVar1;
          puVar2[1] = uVar20;
          uVar31 = *(undefined1 *)(lVar34 + 2 + lVar41 * 4);
          *(undefined1 *)(param_2 + 5 + lVar40 * 2) = uVar31;
          *(undefined1 *)(param_2 + 4 + lVar40 * 2) = uVar31;
          uVar31 = *(undefined1 *)(lVar34 + 3 + lVar41 * 4);
          *(undefined1 *)(param_2 + 7 + lVar40 * 2) = uVar31;
          *(undefined1 *)(param_2 + 6 + lVar40 * 2) = uVar31;
          if ((param_3 & 0x50) == 0) goto code_r0x0021d73e;
code_r0x0021d5ff:
          if ((uVar43 & uVar12) != 0) {
            iVar16 = *(int *)(*(long *)(param_1 + 0x7938) + lVar21 * 4);
            *(undefined4 *)(param_2 + -0x15654 + lVar40 * 8) =
                 *(undefined4 *)(lVar19 + (long)(int)((uint)*pbVar18 * iVar27 + 3 + iVar16) * 4);
            *(undefined4 *)(param_2 + -0x15634 + lVar40 * 8) =
                 *(undefined4 *)(lVar19 + (long)(int)((uint)pbVar18[1] * iVar27 + 3 + iVar16) * 4);
            *(undefined1 *)(param_2 + 0xb + lVar40 * 2) =
                 *(undefined1 *)(lVar34 + (ulong)(*pbVar18 & 0xfffffffe) + lVar39);
            *(undefined1 *)(param_2 + 0x13 + lVar40 * 2) =
                 *(undefined1 *)(lVar34 + (long)iStack_80 + (ulong)(pbVar18[1] & 0xfffffffe));
            if ((uVar13 & uVar43) == 0) goto code_r0x0021d820;
code_r0x0021d697:
            iVar16 = *(int *)(*(long *)(param_1 + 0x7938) + lVar24 * 4);
            *(undefined4 *)(param_2 + -0x15614 + lVar40 * 8) =
                 *(undefined4 *)(lVar19 + (long)(int)((uint)pbVar18[2] * iVar27 + 3 + iVar16) * 4);
            *(undefined4 *)(param_2 + -0x155f4 + lVar40 * 8) =
                 *(undefined4 *)(lVar19 + (long)(int)((uint)pbVar18[3] * iVar27 + 3 + iVar16) * 4);
            *(undefined1 *)(param_2 + 0x1b + lVar40 * 2) =
                 *(undefined1 *)(lVar34 + (ulong)(pbVar18[2] & 0xfffffffe) + lVar25);
            lVar42 = (long)iVar37 + (ulong)(pbVar18[3] & 0xfffffffe);
            lVar33 = 0x23;
            goto code_r0x0021d790;
          }
          *(undefined4 *)(param_2 + -0x15654 + lVar40 * 8) = 0;
          *(undefined4 *)(param_2 + -0x15634 + lVar40 * 8) = 0;
          *(byte *)(param_2 + 0xb + lVar40 * 2) = bVar29;
          *(byte *)(param_2 + 0x13 + lVar40 * 2) = bVar29;
          if ((uVar13 & uVar43) != 0) goto code_r0x0021d697;
code_r0x0021d820:
          *(undefined4 *)(param_2 + -0x15614 + lVar40 * 8) = 0;
          *(undefined4 *)(param_2 + -0x155f4 + lVar40 * 8) = 0;
          *(char *)(param_2 + 0x1b + lVar40 * 2) = ~(uVar13 == 0);
          *(char *)(param_2 + 0x23 + lVar40 * 2) = ~(uVar13 == 0);
joined_r0x0021d855:
          if ((uVar11 & uVar43) == 0) goto code_r0x0021d85b;
code_r0x0021d7a7:
          *(undefined4 *)(param_2 + -0x15660 + lVar40 * 8) =
               *(undefined4 *)
                (lVar19 + (long)(*(int *)(*(long *)(param_1 + 0x7938) + (long)iVar10 * 4) +
                                iVar27 * 3) * 4);
          bVar30 = *(byte *)(lVar34 + 2 + (long)iVar10 * 4);
          *(byte *)(param_2 + 8 + lVar40 * 2) = bVar30;
          if (-1 < *(char *)(param_2 + 6 + lVar40 * 2)) goto code_r0x0021d87f;
code_r0x0021d8b0:
          if ((uVar14 & uVar43) == 0) {
            *(undefined4 *)(param_2 + -0x15674 + lVar40 * 8) = 0;
            *(char *)(param_2 + 3 + lVar40 * 2) = ~(uVar14 == 0);
            goto joined_r0x0021d946;
          }
          uVar17 = *(uint *)(param_2 + 0x5228);
          *(undefined4 *)(param_2 + -0x15674 + lVar40 * 8) =
               *(undefined4 *)
                (lVar19 + (long)(int)(*(int *)(*(long *)(param_1 + 0x7938) + (long)iVar9 * 4) +
                                      iVar27 + 3 + (uVar17 & iVar27 * 2)) * 4);
          *(undefined1 *)(param_2 + 3 + lVar40 * 2) =
               *(undefined1 *)(lVar34 + 1 + (long)(int)(uVar17 & 2 | iVar9 * 4));
          if ((param_3 & 0x20100) == 0) goto code_r0x0021d950;
code_r0x0021d894:
          iVar37 = *(int *)(param_1 + 0x7958);
        }
        if (iVar37 != 0) {
          cStack_a4 = (char)uVar14;
          cStack_9c = (char)uVar11;
          if (*(int *)(param_2 + 0x5288) == 0) {
            if ((cStack_a4 < '\0') &&
               (bVar30 = *(byte *)(param_2 + 3 + lVar40 * 2), -1 < (char)bVar30)) {
              *(byte *)(param_2 + 3 + lVar40 * 2) = bVar30 >> 1;
              psVar4 = (short *)(param_2 + -0x15672 + lVar40 * 8);
              *psVar4 = *psVar4 << 1;
              pcVar5 = (char *)(param_2 + -0x7169 + lVar40 * 4);
              *pcVar5 = *pcVar5 << 1;
            }
            if ((char)uVar15 < '\0') {
              bVar30 = *(byte *)(param_2 + 4 + lVar40 * 2);
              if (-1 < (char)bVar30) {
                *(byte *)(param_2 + 4 + lVar40 * 2) = bVar30 >> 1;
                psVar4 = (short *)(param_2 + -0x1566e + lVar40 * 8);
                *psVar4 = *psVar4 << 1;
                pcVar5 = (char *)(param_2 + -0x7167 + lVar40 * 4);
                *pcVar5 = *pcVar5 << 1;
              }
              bVar30 = *(byte *)(param_2 + 5 + lVar40 * 2);
              if (-1 < (char)bVar30) {
                *(byte *)(param_2 + 5 + lVar40 * 2) = bVar30 >> 1;
                psVar4 = (short *)(param_2 + -0x1566a + lVar40 * 8);
                *psVar4 = *psVar4 << 1;
                pcVar5 = (char *)(param_2 + -0x7165 + lVar40 * 4);
                *pcVar5 = *pcVar5 << 1;
              }
              bVar30 = *(byte *)(param_2 + 6 + lVar40 * 2);
              if (-1 < (char)bVar30) {
                *(byte *)(param_2 + 6 + lVar40 * 2) = bVar30 >> 1;
                psVar4 = (short *)(param_2 + -0x15666 + lVar40 * 8);
                *psVar4 = *psVar4 << 1;
                pcVar5 = (char *)(param_2 + -0x7163 + lVar40 * 4);
                *pcVar5 = *pcVar5 << 1;
              }
              bVar30 = *(byte *)(param_2 + 7 + lVar40 * 2);
              if (-1 < (char)bVar30) {
                *(byte *)(param_2 + 7 + lVar40 * 2) = bVar30 >> 1;
                psVar4 = (short *)(param_2 + -0x15662 + lVar40 * 8);
                *psVar4 = *psVar4 << 1;
                pcVar5 = (char *)(param_2 + -0x7161 + lVar40 * 4);
                *pcVar5 = *pcVar5 << 1;
              }
            }
            if ((cStack_9c < '\0') &&
               (bVar30 = *(byte *)(param_2 + 8 + lVar40 * 2), -1 < (char)bVar30)) {
              *(byte *)(param_2 + 8 + lVar40 * 2) = bVar30 >> 1;
              psVar4 = (short *)(param_2 + -0x1565e + lVar40 * 8);
              *psVar4 = *psVar4 << 1;
              pcVar5 = (char *)(param_2 + -0x715f + lVar40 * 4);
              *pcVar5 = *pcVar5 << 1;
            }
            if ((char)uVar12 < '\0') {
              bVar30 = *(byte *)(param_2 + 0xb + lVar40 * 2);
              if (-1 < (char)bVar30) {
                *(byte *)(param_2 + 0xb + lVar40 * 2) = bVar30 >> 1;
                psVar4 = (short *)(param_2 + -0x15652 + lVar40 * 8);
                *psVar4 = *psVar4 << 1;
                pcVar5 = (char *)(param_2 + -0x7159 + lVar40 * 4);
                *pcVar5 = *pcVar5 << 1;
              }
              bVar30 = *(byte *)(param_2 + 0x13 + lVar40 * 2);
              if (-1 < (char)bVar30) {
                *(byte *)(param_2 + 0x13 + lVar40 * 2) = bVar30 >> 1;
                psVar4 = (short *)(param_2 + -0x15632 + lVar40 * 8);
                *psVar4 = *psVar4 << 1;
                pcVar5 = (char *)(param_2 + -0x7149 + lVar40 * 4);
                *pcVar5 = *pcVar5 << 1;
              }
            }
            if ((char)uVar13 < '\0') {
              bVar30 = *(byte *)(param_2 + 0x1b + lVar40 * 2);
              if (-1 < (char)bVar30) {
                *(byte *)(param_2 + 0x1b + lVar40 * 2) = bVar30 >> 1;
                psVar4 = (short *)(param_2 + -0x15612 + lVar40 * 8);
                *psVar4 = *psVar4 << 1;
                pcVar5 = (char *)(param_2 + -0x7139 + lVar40 * 4);
                *pcVar5 = *pcVar5 << 1;
              }
              bVar30 = *(byte *)(param_2 + 0x23 + lVar40 * 2);
              if (-1 < (char)bVar30) {
                *(byte *)(param_2 + 0x23 + lVar40 * 2) = bVar30 >> 1;
                psVar4 = (short *)(param_2 + -0x155f2 + lVar40 * 8);
                *psVar4 = *psVar4 << 1;
                pcVar5 = (char *)(param_2 + -0x7129 + lVar40 * 4);
                *pcVar5 = *pcVar5 << 1;
              }
            }
          }
          else {
            if ((-1 < cStack_a4) && (cVar6 = *(char *)(param_2 + 3 + lVar40 * 2), -1 < cVar6)) {
              *(char *)(param_2 + 3 + lVar40 * 2) = cVar6 * '\x02';
              sVar8 = *(short *)(param_2 + -0x15672 + lVar40 * 8);
              *(short *)(param_2 + -0x15672 + lVar40 * 8) =
                   (short)((uint)(int)(short)(sVar8 - (sVar8 >> 0xf)) >> 1);
              pbVar3 = (byte *)(param_2 + -0x7169 + lVar40 * 4);
              *pbVar3 = *pbVar3 >> 1;
            }
            if (-1 < (char)uVar15) {
              cVar6 = *(char *)(param_2 + 4 + lVar40 * 2);
              if (-1 < cVar6) {
                *(char *)(param_2 + 4 + lVar40 * 2) = cVar6 * '\x02';
                sVar8 = *(short *)(param_2 + -0x1566e + lVar40 * 8);
                *(short *)(param_2 + -0x1566e + lVar40 * 8) =
                     (short)((uint)(int)(short)(sVar8 - (sVar8 >> 0xf)) >> 1);
                pbVar3 = (byte *)(param_2 + -0x7167 + lVar40 * 4);
                *pbVar3 = *pbVar3 >> 1;
              }
              cVar6 = *(char *)(param_2 + 5 + lVar40 * 2);
              if (-1 < cVar6) {
                *(char *)(param_2 + 5 + lVar40 * 2) = cVar6 * '\x02';
                sVar8 = *(short *)(param_2 + -0x1566a + lVar40 * 8);
                *(short *)(param_2 + -0x1566a + lVar40 * 8) =
                     (short)((uint)(int)(short)(sVar8 - (sVar8 >> 0xf)) >> 1);
                pbVar3 = (byte *)(param_2 + -0x7165 + lVar40 * 4);
                *pbVar3 = *pbVar3 >> 1;
              }
              cVar6 = *(char *)(param_2 + 6 + lVar40 * 2);
              if (-1 < cVar6) {
                *(char *)(param_2 + 6 + lVar40 * 2) = cVar6 * '\x02';
                sVar8 = *(short *)(param_2 + -0x15666 + lVar40 * 8);
                *(short *)(param_2 + -0x15666 + lVar40 * 8) =
                     (short)((uint)(int)(short)(sVar8 - (sVar8 >> 0xf)) >> 1);
                pbVar3 = (byte *)(param_2 + -0x7163 + lVar40 * 4);
                *pbVar3 = *pbVar3 >> 1;
              }
              cVar6 = *(char *)(param_2 + 7 + lVar40 * 2);
              if (-1 < cVar6) {
                *(char *)(param_2 + 7 + lVar40 * 2) = cVar6 * '\x02';
                sVar8 = *(short *)(param_2 + -0x15662 + lVar40 * 8);
                *(short *)(param_2 + -0x15662 + lVar40 * 8) =
                     (short)((uint)(int)(short)(sVar8 - (sVar8 >> 0xf)) >> 1);
                pbVar3 = (byte *)(param_2 + -0x7161 + lVar40 * 4);
                *pbVar3 = *pbVar3 >> 1;
              }
            }
            if ((-1 < cStack_9c) && (cVar6 = *(char *)(param_2 + 8 + lVar40 * 2), -1 < cVar6)) {
              *(char *)(param_2 + 8 + lVar40 * 2) = cVar6 * '\x02';
              sVar8 = *(short *)(param_2 + -0x1565e + lVar40 * 8);
              *(short *)(param_2 + -0x1565e + lVar40 * 8) =
                   (short)((uint)(int)(short)(sVar8 - (sVar8 >> 0xf)) >> 1);
              pbVar3 = (byte *)(param_2 + -0x715f + lVar40 * 4);
              *pbVar3 = *pbVar3 >> 1;
            }
            if (-1 < (char)uVar12) {
              cVar6 = *(char *)(param_2 + 0xb + lVar40 * 2);
              if (-1 < cVar6) {
                *(char *)(param_2 + 0xb + lVar40 * 2) = cVar6 * '\x02';
                sVar8 = *(short *)(param_2 + -0x15652 + lVar40 * 8);
                *(short *)(param_2 + -0x15652 + lVar40 * 8) =
                     (short)((uint)(int)(short)(sVar8 - (sVar8 >> 0xf)) >> 1);
                pbVar3 = (byte *)(param_2 + -0x7159 + lVar40 * 4);
                *pbVar3 = *pbVar3 >> 1;
              }
              cVar6 = *(char *)(param_2 + 0x13 + lVar40 * 2);
              if (-1 < cVar6) {
                *(char *)(param_2 + 0x13 + lVar40 * 2) = cVar6 * '\x02';
                sVar8 = *(short *)(param_2 + -0x15632 + lVar40 * 8);
                *(short *)(param_2 + -0x15632 + lVar40 * 8) =
                     (short)((uint)(int)(short)(sVar8 - (sVar8 >> 0xf)) >> 1);
                pbVar3 = (byte *)(param_2 + -0x7149 + lVar40 * 4);
                *pbVar3 = *pbVar3 >> 1;
              }
            }
            if (-1 < (char)uVar13) {
              cVar6 = *(char *)(param_2 + 0x1b + lVar40 * 2);
              if (-1 < cVar6) {
                *(char *)(param_2 + 0x1b + lVar40 * 2) = cVar6 * '\x02';
                sVar8 = *(short *)(param_2 + -0x15612 + lVar40 * 8);
                *(short *)(param_2 + -0x15612 + lVar40 * 8) =
                     (short)((uint)(int)(short)(sVar8 - (sVar8 >> 0xf)) >> 1);
                pbVar3 = (byte *)(param_2 + -0x7139 + lVar40 * 4);
                *pbVar3 = *pbVar3 >> 1;
              }
              cVar6 = *(char *)(param_2 + 0x23 + lVar40 * 2);
              if (-1 < cVar6) {
                *(char *)(param_2 + 0x23 + lVar40 * 2) = cVar6 * '\x02';
                sVar8 = *(short *)(param_2 + -0x155f2 + lVar40 * 8);
                *(short *)(param_2 + -0x155f2 + lVar40 * 8) =
                     (short)((uint)(int)(short)(sVar8 - (sVar8 >> 0xf)) >> 1);
                pbVar3 = (byte *)(param_2 + -0x7129 + lVar40 * 4);
                *pbVar3 = *pbVar3 >> 1;
              }
            }
          }
        }
      }
      uVar28 = uVar28 + 1;
      uVar38 = uVar38 + 2;
      lVar40 = lVar40 + 0x14;
    } while (uVar28 < uVar23);
  }
  *(uint *)(param_2 + 0x5294) = (uVar12 >> 0x18 & 1) + (uint)((uVar15 >> 0x18 & 1) != 0);
  return;
}

