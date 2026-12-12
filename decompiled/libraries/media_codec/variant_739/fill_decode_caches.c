/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fill_decode_caches(long param_1,long param_2,uint param_3)

{
  byte *pbVar1;
  short *psVar2;
  char *pcVar3;
  uint uVar4;
  char cVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined1 uVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  byte bVar19;
  byte bVar20;
  long lVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  uint uVar27;
  undefined4 uVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  undefined4 uVar32;
  int iVar33;
  uint uVar34;
  long lVar35;
  int iVar36;
  undefined1 auVar37 [16];
  uint uVar38;
  uint uVar39;
  uint uVar40;
  undefined1 auVar41 [16];
  char cStack_a4;
  
  uVar14 = _UNK_005b0bd8;
  auVar37 = *(undefined1 (*) [16])(param_2 + 0x5210);
  iVar7 = *(int *)(param_2 + 0x51f8);
  lVar35 = (long)*(int *)(param_2 + 0x5204);
  lVar29 = (long)*(int *)(param_2 + 21000);
  uVar8 = *(uint *)(param_2 + 0x520c);
  pbVar11 = *(byte **)(param_2 + 0x5220);
  lVar21 = (long)*(int *)(param_2 + 0x51fc);
  iVar9 = *(int *)(param_2 + 0x5200);
  uVar38 = auVar37._0_4_;
  uVar4 = auVar37._8_4_;
  uVar39 = auVar37._4_4_;
  uVar40 = auVar37._12_4_;
  if ((param_3 & 0x20000) != 0) goto code_r0x001fff28;
  if ((param_3 & 7) == 0) {
code_r0x001ff9f8:
    iVar33 = *(int *)(param_2 + 0x58);
  }
  else {
    iVar33 = *(int *)(*(long *)(param_1 + 0x8518) + 0x3c);
    *(undefined8 *)(param_2 + 0x522c) = _UNK_005b0bd0;
    *(undefined8 *)(param_2 + 0x5234) = uVar14;
    uVar16 = (uint)(iVar33 != 0) * 8 - 1;
    if ((uVar16 & uVar38) == 0) {
      uVar27 = 0xb3ff;
      *(undefined8 *)(param_2 + 0x522c) = 0x33ff0000b3ff;
      uVar28 = 0x22ea;
      *(undefined4 *)(param_2 + 0x5234) = 0x26ea;
    }
    else {
      uVar27 = 0xffff;
      uVar28 = 0xeaea;
    }
    if ((param_3 & 0x80) == (uVar4 & 0x80)) {
joined_r0x001ff988:
      if ((uVar16 & uVar4) == 0) {
code_r0x001ff98a:
        uVar27 = uVar27 & 0xdf5f;
        uVar32 = 0x5f5f;
        goto code_r0x001ff9d4;
      }
    }
    else {
      if ((param_3 & 0x80) == 0) {
        if ((*(uint *)(*(long *)(param_1 + 0x6fc0) + (*(int *)(param_1 + 0x7bf4) + lVar35) * 4) &
            uVar16) != 0) goto joined_r0x001ff988;
        goto code_r0x001ff98a;
      }
      uVar32 = 0xff5f;
      if ((uVar4 & uVar16) == 0) {
        uVar27 = uVar27 & 0xdfff;
        uVar32 = 0x5f5f;
        *(uint *)(param_2 + 0x522c) = uVar27;
        *(undefined4 *)(param_2 + 0x5238) = 0x5fff;
      }
      if ((uVar16 & uVar40) != 0) goto code_r0x001ff9e2;
      uVar27 = uVar27 & 0xff5f;
code_r0x001ff9d4:
      *(uint *)(param_2 + 0x522c) = uVar27;
      *(undefined4 *)(param_2 + 0x5238) = uVar32;
    }
code_r0x001ff9e2:
    if ((uVar8 & uVar16) == 0) {
      *(uint *)(param_2 + 0x522c) = uVar27 & 0x7fff;
    }
    if ((uVar16 & uVar39) == 0) {
      *(undefined4 *)(param_2 + 0x5234) = uVar28;
    }
    if ((param_3 & 1) == 0) goto code_r0x001ff9f8;
    if ((uVar38 & 1) == 0) {
      *(uint *)(param_2 + 0x51cc) = -(uint)((uVar16 & uVar38) == 0) | 0x2020202;
      if ((uVar4 & 1) == 0) goto code_r0x001ffb2d;
code_r0x001ffa6b:
      lVar30 = (ulong)*(uint *)(*(long *)(param_1 + 0x7940) + lVar35 * 4) +
               *(long *)(param_2 + 0x51f0);
      *(undefined1 *)(param_2 + 0x51d3) = *(undefined1 *)((lVar30 - (ulong)*pbVar11) + 6);
      *(undefined1 *)(param_2 + 0x51db) = *(undefined1 *)((lVar30 - (ulong)pbVar11[1]) + 6);
      if ((uVar40 & 1) == 0) goto code_r0x001ffb5c;
code_r0x001ffabf:
      lVar17 = (ulong)*(uint *)(*(long *)(param_1 + 0x7940) + lVar29 * 4) +
               *(long *)(param_2 + 0x51f0);
      *(undefined1 *)(param_2 + 0x51e3) = *(undefined1 *)((lVar17 - (ulong)pbVar11[2]) + 6);
      lVar30 = 0x51eb;
      bVar19 = *(byte *)((lVar17 - (ulong)pbVar11[3]) + 6);
    }
    else {
      *(undefined4 *)(param_2 + 0x51cc) =
           *(undefined4 *)
            (*(long *)(param_2 + 0x51f0) +
            (ulong)*(uint *)(*(long *)(param_1 + 0x7940) + lVar21 * 4));
      if ((uVar4 & 1) != 0) goto code_r0x001ffa6b;
code_r0x001ffb2d:
      bVar19 = -((uVar4 & uVar16) == 0) | 2;
      *(byte *)(param_2 + 0x51db) = bVar19;
      *(byte *)(param_2 + 0x51d3) = bVar19;
      if ((uVar40 & 1) != 0) goto code_r0x001ffabf;
code_r0x001ffb5c:
      lVar30 = 0x51e3;
      bVar19 = -((uVar40 & uVar16) == 0) | 2;
      *(byte *)(param_2 + 0x51eb) = bVar19;
    }
    *(byte *)(param_2 + lVar30) = bVar19;
    iVar33 = *(int *)(param_2 + 0x58);
  }
  uVar27 = 0xffffffff;
  uVar16 = 0x40;
  if (iVar33 != 0) {
    uVar27 = 0xffffffff;
    uVar16 = 0x40;
    if (((param_3 & 7) != 0) && (*(int *)(*(long *)(param_1 + 0x8518) + 0x3c) != 0)) {
      uVar27 = 7;
      uVar16 = ~*(uint *)(param_1 + 0x75a8) >> 10 & 0x40;
    }
  }
  if ((uVar27 & uVar38) == 0) {
    iVar33 = 0x40404040;
    if (uVar38 != 0) {
      iVar33 = uVar16 * 0x1010101;
    }
    *(int *)(param_2 + 0x700c) = iVar33;
    *(int *)(param_2 + 0x7034) = iVar33;
    *(int *)(param_2 + 0x705c) = iVar33;
joined_r0x001ffcd5:
    if ((uVar4 & uVar27) != 0) goto code_r0x001ffc09;
code_r0x001ffcdb:
    uVar34 = 0x40;
    if (uVar4 != 0) {
      uVar34 = uVar16;
    }
    uVar15 = (undefined1)uVar34;
    *(undefined1 *)(param_2 + 0x706b) = uVar15;
    *(undefined1 *)(param_2 + 0x7063) = uVar15;
    *(undefined1 *)(param_2 + 0x7043) = uVar15;
    *(undefined1 *)(param_2 + 0x703b) = uVar15;
    *(undefined1 *)(param_2 + 0x701b) = uVar15;
    *(undefined1 *)(param_2 + 0x7013) = uVar15;
joined_r0x001ffdde:
    if ((uVar40 & uVar27) != 0) goto code_r0x001ffde4;
code_r0x001ffd28:
    uVar27 = 0x40;
    if (uVar40 != 0) {
      uVar27 = uVar16;
    }
    lVar30 = 0x7023;
    uVar15 = (undefined1)uVar27;
    *(undefined1 *)(param_2 + 0x707b) = uVar15;
    *(undefined1 *)(param_2 + 0x7073) = uVar15;
    *(undefined1 *)(param_2 + 0x7053) = uVar15;
    *(undefined1 *)(param_2 + 0x704b) = uVar15;
    *(undefined1 *)(param_2 + 0x702b) = uVar15;
  }
  else {
    lVar30 = *(long *)(param_1 + 0x77b0) + lVar21 * 0x30;
    *(undefined4 *)(param_2 + 0x700c) =
         *(undefined4 *)(*(long *)(param_1 + 0x77b0) + 0xc + lVar21 * 0x30);
    if (*(int *)(param_1 + 0x7598) == 0) {
      *(undefined4 *)(param_2 + 0x7034) = *(undefined4 *)(lVar30 + 0x1c);
      *(undefined4 *)(param_2 + 0x705c) = *(undefined4 *)(lVar30 + 0x2c);
      goto joined_r0x001ffcd5;
    }
    *(undefined4 *)(param_2 + 0x7034) = *(undefined4 *)(lVar30 + 0x14);
    *(undefined4 *)(param_2 + 0x705c) = *(undefined4 *)(lVar30 + 0x24);
    if ((uVar4 & uVar27) == 0) goto code_r0x001ffcdb;
code_r0x001ffc09:
    lVar30 = lVar35 * 0x30 + *(long *)(param_1 + 0x77b0);
    *(undefined1 *)(param_2 + 0x7013) = *(undefined1 *)((ulong)pbVar11[8] + lVar30);
    *(undefined1 *)(param_2 + 0x701b) = *(undefined1 *)((ulong)pbVar11[9] + lVar30);
    iVar33 = *(int *)(*(long *)(param_1 + 0x8520) + 0xc);
    if (iVar33 == 2) {
      *(undefined1 *)(param_2 + 0x703b) = *(undefined1 *)(lVar30 + 0xe + (ulong)pbVar11[8]);
      *(undefined1 *)(param_2 + 0x7043) = *(undefined1 *)(lVar30 + 0xe + (ulong)pbVar11[9]);
      *(undefined1 *)(param_2 + 0x7063) = *(undefined1 *)(lVar30 + 0x1e + (ulong)pbVar11[8]);
      uVar15 = *(undefined1 *)(lVar30 + 0x1e + (ulong)pbVar11[9]);
code_r0x001ffdcb:
      *(undefined1 *)(param_2 + 0x706b) = uVar15;
      goto joined_r0x001ffdde;
    }
    if (iVar33 == 3) {
      *(undefined1 *)(param_2 + 0x703b) = *(undefined1 *)(lVar30 + 0x10 + (ulong)pbVar11[8]);
      *(undefined1 *)(param_2 + 0x7043) = *(undefined1 *)(lVar30 + 0x10 + (ulong)pbVar11[9]);
      *(undefined1 *)(param_2 + 0x7063) = *(undefined1 *)(lVar30 + 0x20 + (ulong)pbVar11[8]);
      uVar15 = *(undefined1 *)(lVar30 + 0x20 + (ulong)pbVar11[9]);
      goto code_r0x001ffdcb;
    }
    *(undefined1 *)(param_2 + 0x703b) = *(undefined1 *)(lVar30 + (ulong)pbVar11[0xc]);
    *(undefined1 *)(param_2 + 0x7063) = *(undefined1 *)(lVar30 + (ulong)pbVar11[0xd]);
    if ((uVar40 & uVar27) == 0) goto code_r0x001ffd28;
code_r0x001ffde4:
    lVar30 = lVar29 * 0x30 + *(long *)(param_1 + 0x77b0);
    *(undefined1 *)(param_2 + 0x7023) = *(undefined1 *)((ulong)pbVar11[10] + lVar30);
    *(undefined1 *)(param_2 + 0x702b) = *(undefined1 *)((ulong)pbVar11[0xb] + lVar30);
    iVar33 = *(int *)(*(long *)(param_1 + 0x8520) + 0xc);
    if (iVar33 == 3) {
      *(undefined1 *)(param_2 + 0x704b) = *(undefined1 *)(lVar30 + 0x10 + (ulong)pbVar11[10]);
      *(undefined1 *)(param_2 + 0x7053) = *(undefined1 *)(lVar30 + 0x10 + (ulong)pbVar11[0xb]);
      *(undefined1 *)(param_2 + 0x7073) = *(undefined1 *)(lVar30 + 0x20 + (ulong)pbVar11[10]);
      uVar15 = *(undefined1 *)(lVar30 + 0x20 + (ulong)pbVar11[0xb]);
      lVar30 = 0x707b;
    }
    else if (iVar33 == 2) {
      *(undefined1 *)(param_2 + 0x704b) = *(undefined1 *)(lVar30 + 0xe + (ulong)pbVar11[10]);
      *(undefined1 *)(param_2 + 0x7053) = *(undefined1 *)(lVar30 + 0xe + (ulong)pbVar11[0xb]);
      *(undefined1 *)(param_2 + 0x7073) = *(undefined1 *)(lVar30 + 0x1e + (ulong)pbVar11[10]);
      uVar15 = *(undefined1 *)(lVar30 + 0x1e + (ulong)pbVar11[0xb]);
      lVar30 = 0x707b;
    }
    else {
      *(undefined1 *)(param_2 + 0x7043) = *(undefined1 *)(lVar30 + (ulong)pbVar11[0xe]);
      uVar15 = *(undefined1 *)(lVar30 + (ulong)pbVar11[0xf]);
      lVar30 = 0x706b;
    }
  }
  *(undefined1 *)(param_2 + lVar30) = uVar15;
code_r0x001fff28:
  if ((((param_3 & 0x78) != 0) || (((param_3 & 0x100) != 0 && (*(int *)(param_2 + 0x5298) != 0))))
     && (uVar16 = *(uint *)(param_2 + 0x58b8), (ulong)uVar16 != 0)) {
    iVar33 = *(int *)(param_1 + 0x7948);
    auVar37 = vpslld_avx(auVar37,0x18);
    auVar41._4_4_ = uVar8;
    auVar41._0_4_ = uVar8;
    auVar41._8_4_ = uVar8;
    auVar41._12_4_ = uVar8;
    lVar18 = 0;
    lVar30 = lVar35 * 4 + 1;
    uVar27 = vmovmskps_avx(auVar37);
    uVar27 = uVar27 ^ 0xf;
    auVar37 = vpcmpeqd_avx(auVar41,(undefined1  [16])0x0);
    bVar23 = (byte)uVar27;
    bVar24 = (bVar23 & 2) >> 1;
    bVar25 = (bVar23 & 4) >> 2;
    uVar28 = vmovmskps_avx(auVar37);
    bVar26 = (byte)uVar28;
    lVar17 = lVar29 * 4 + 1;
    lVar31 = 0;
    bVar20 = ~((bVar26 & 4) >> 2);
    bVar19 = ~((bVar26 & 2) >> 1);
    do {
      uVar34 = 0x3000 << ((uint)lVar31 & 0x1f);
      if ((uVar34 & param_3) != 0) {
        lVar12 = *(long *)(param_1 + 0x6fa8 + lVar31 * 4);
        lVar13 = *(long *)(param_1 + 0x6fd0 + lVar31 * 4);
        iVar36 = (int)lVar30;
        if ((uVar34 & uVar38) == 0) {
          *(undefined1 (*) [16])(param_2 + 0x7090 + lVar18 * 4) = (undefined1  [16])0x0;
          *(uint *)(param_2 + 0x71c4 + lVar18) = -(uint)(uVar38 != 0) | 0xfefefefe;
          if ((param_3 & 0x50) != 0) goto code_r0x00200108;
code_r0x002002a4:
          if ((uVar34 & uVar4) == 0) {
            *(undefined4 *)(param_2 + 0x70ac + lVar18 * 4) = 0;
            *(byte *)(lVar18 + param_2 + 0x71cb) = bVar20;
            goto joined_r0x00200236;
          }
          *(undefined4 *)(param_2 + 0x70ac + lVar18 * 4) =
               *(undefined4 *)
                (lVar12 + (long)(int)(*(int *)(*(long *)(param_1 + 0x7938) + lVar35 * 4) + 3 +
                                     (uint)*pbVar11 * iVar33) * 4);
          *(undefined1 *)(lVar18 + param_2 + 0x71cb) =
               *(undefined1 *)(lVar13 + (long)iVar36 + (ulong)(*pbVar11 & 0xfffffffe));
joined_r0x00200304:
          if ((uVar39 & uVar34) != 0) goto code_r0x0020023c;
code_r0x0020030a:
          *(undefined4 *)(param_2 + 0x70a0 + lVar18 * 4) = 0;
          *(byte *)(param_2 + 0x71c8 + lVar18) = bVar19;
          bVar22 = bVar19;
          if (*(char *)(param_2 + 0x71c6 + lVar18) < '\0') goto code_r0x00200350;
code_r0x0020032d:
          if ((char)bVar22 < '\0') goto code_r0x00200350;
joined_r0x00200338:
          if ((param_3 & 0x20100) != 0) goto code_r0x0020033e;
code_r0x002003c7:
          *(undefined1 *)(param_2 + 0x71de + lVar18) = 0xfe;
          *(undefined1 *)(param_2 + 0x71ce + lVar18) = 0xfe;
          *(undefined4 *)(param_2 + 0x70b8 + lVar18 * 4) = 0;
          *(undefined4 *)(param_2 + 0x70f8 + lVar18 * 4) = 0;
          iVar36 = *(int *)(param_1 + 0x7958);
        }
        else {
          *(undefined1 (*) [16])(param_2 + 0x7090 + lVar18 * 4) =
               *(undefined1 (*) [16])
                (lVar12 + (long)(*(int *)(*(long *)(param_1 + 0x7938) + lVar21 * 4) + iVar33 * 3) *
                          4);
          uVar15 = *(undefined1 *)(lVar13 + 2 + lVar21 * 4);
          *(undefined1 *)(param_2 + 0x71c5 + lVar18) = uVar15;
          *(undefined1 *)(param_2 + 0x71c4 + lVar18) = uVar15;
          uVar15 = *(undefined1 *)(lVar13 + 3 + lVar21 * 4);
          *(undefined1 *)(param_2 + 0x71c7 + lVar18) = uVar15;
          *(undefined1 *)(param_2 + 0x71c6 + lVar18) = uVar15;
          if ((param_3 & 0x50) == 0) goto code_r0x002002a4;
code_r0x00200108:
          if ((uVar34 & uVar4) == 0) {
            *(undefined4 *)(param_2 + 0x70ac + lVar18 * 4) = 0;
            *(undefined4 *)(param_2 + 0x70cc + lVar18 * 4) = 0;
            *(byte *)(param_2 + 0x71cb + lVar18) = bVar20;
            *(byte *)(param_2 + 0x71d3 + lVar18) = bVar20;
            if ((uVar40 & uVar34) != 0) goto code_r0x002001a1;
code_r0x00200714:
            *(undefined4 *)(param_2 + 0x70ec + lVar18 * 4) = 0;
            *(undefined4 *)(param_2 + 0x710c + lVar18 * 4) = 0;
            *(byte *)(param_2 + 0x71db + lVar18) = ~(bVar26 >> 3);
            *(byte *)(lVar18 + param_2 + 0x71e3) = ~(bVar26 >> 3);
            goto joined_r0x00200304;
          }
          iVar10 = *(int *)(*(long *)(param_1 + 0x7938) + lVar35 * 4);
          *(undefined4 *)(param_2 + 0x70ac + lVar18 * 4) =
               *(undefined4 *)(lVar12 + (long)(int)((uint)*pbVar11 * iVar33 + 3 + iVar10) * 4);
          *(undefined4 *)(param_2 + 0x70cc + lVar18 * 4) =
               *(undefined4 *)(lVar12 + (long)(int)((uint)pbVar11[1] * iVar33 + 3 + iVar10) * 4);
          *(undefined1 *)(param_2 + 0x71cb + lVar18) =
               *(undefined1 *)(lVar13 + (ulong)(*pbVar11 & 0xfffffffe) + lVar30);
          *(undefined1 *)(param_2 + 0x71d3 + lVar18) =
               *(undefined1 *)(lVar13 + (long)iVar36 + (ulong)(pbVar11[1] & 0xfffffffe));
          if ((uVar40 & uVar34) == 0) goto code_r0x00200714;
code_r0x002001a1:
          iVar36 = *(int *)(*(long *)(param_1 + 0x7938) + lVar29 * 4);
          *(undefined4 *)(param_2 + 0x70ec + lVar18 * 4) =
               *(undefined4 *)(lVar12 + (long)(int)((uint)pbVar11[2] * iVar33 + 3 + iVar36) * 4);
          *(undefined4 *)(param_2 + 0x710c + lVar18 * 4) =
               *(undefined4 *)(lVar12 + (long)(int)((uint)pbVar11[3] * iVar33 + 3 + iVar36) * 4);
          *(undefined1 *)(param_2 + 0x71db + lVar18) =
               *(undefined1 *)(lVar13 + (ulong)(pbVar11[2] & 0xfffffffe) + lVar17);
          *(undefined1 *)(lVar18 + param_2 + 0x71e3) =
               *(undefined1 *)(lVar13 + (ulong)(pbVar11[3] & 0xfffffffe) + (long)(int)lVar17);
joined_r0x00200236:
          if ((uVar39 & uVar34) == 0) goto code_r0x0020030a;
code_r0x0020023c:
          *(undefined4 *)(param_2 + 0x70a0 + lVar18 * 4) =
               *(undefined4 *)
                (lVar12 + (long)(*(int *)(*(long *)(param_1 + 0x7938) + (long)iVar9 * 4) +
                                iVar33 * 3) * 4);
          bVar22 = *(byte *)(lVar13 + 2 + (long)iVar9 * 4);
          *(byte *)(param_2 + 0x71c8 + lVar18) = bVar22;
          if (-1 < *(char *)(param_2 + 0x71c6 + lVar18)) goto code_r0x0020032d;
code_r0x00200350:
          if ((uVar8 & uVar34) == 0) {
            *(undefined4 *)(param_2 + 0x708c + lVar18 * 4) = 0;
            *(byte *)(param_2 + 0x71c3 + lVar18) = ~bVar26 | 0xfe;
            goto joined_r0x00200338;
          }
          uVar34 = *(uint *)(param_2 + 0x5228);
          *(undefined4 *)(param_2 + 0x708c + lVar18 * 4) =
               *(undefined4 *)
                (lVar12 + (long)(int)(*(int *)(*(long *)(param_1 + 0x7938) + (long)iVar7 * 4) +
                                      iVar33 + 3 + (uVar34 & iVar33 * 2)) * 4);
          *(undefined1 *)(param_2 + 0x71c3 + lVar18) =
               *(undefined1 *)(lVar13 + 1 + (long)(int)(uVar34 & 2 | iVar7 * 4));
          if ((param_3 & 0x20100) == 0) goto code_r0x002003c7;
code_r0x0020033e:
          iVar36 = *(int *)(param_1 + 0x7958);
        }
        if (iVar36 != 0) {
          cStack_a4 = (char)uVar8;
          if (*(int *)(param_2 + 0x5288) == 0) {
            if ((cStack_a4 < '\0') &&
               (bVar22 = *(byte *)(param_2 + 0x71c3 + lVar18), -1 < (char)bVar22)) {
              *(byte *)(param_2 + 0x71c3 + lVar18) = bVar22 >> 1;
              psVar2 = (short *)(param_2 + 0x708e + lVar18 * 4);
              *psVar2 = *psVar2 << 1;
              pcVar3 = (char *)(param_2 + 0x7217 + lVar18 * 2);
              *pcVar3 = *pcVar3 << 1;
            }
            if ((uVar27 & 1) == 0) {
              bVar22 = *(byte *)(param_2 + 0x71c4 + lVar18);
              if (-1 < (char)bVar22) {
                *(byte *)(param_2 + 0x71c4 + lVar18) = bVar22 >> 1;
                psVar2 = (short *)(param_2 + 0x7092 + lVar18 * 4);
                *psVar2 = *psVar2 << 1;
                pcVar3 = (char *)(param_2 + 0x7219 + lVar18 * 2);
                *pcVar3 = *pcVar3 << 1;
              }
              bVar22 = *(byte *)(param_2 + 0x71c5 + lVar18);
              if (-1 < (char)bVar22) {
                *(byte *)(param_2 + 0x71c5 + lVar18) = bVar22 >> 1;
                psVar2 = (short *)(param_2 + 0x7096 + lVar18 * 4);
                *psVar2 = *psVar2 << 1;
                pcVar3 = (char *)(param_2 + 0x721b + lVar18 * 2);
                *pcVar3 = *pcVar3 << 1;
              }
              bVar22 = *(byte *)(param_2 + 0x71c6 + lVar18);
              if (-1 < (char)bVar22) {
                *(byte *)(param_2 + 0x71c6 + lVar18) = bVar22 >> 1;
                psVar2 = (short *)(param_2 + 0x709a + lVar18 * 4);
                *psVar2 = *psVar2 << 1;
                pcVar3 = (char *)(param_2 + 0x721d + lVar18 * 2);
                *pcVar3 = *pcVar3 << 1;
              }
              bVar22 = *(byte *)(param_2 + 0x71c7 + lVar18);
              if (-1 < (char)bVar22) {
                *(byte *)(param_2 + 0x71c7 + lVar18) = bVar22 >> 1;
                psVar2 = (short *)(param_2 + 0x709e + lVar18 * 4);
                *psVar2 = *psVar2 << 1;
                pcVar3 = (char *)(param_2 + 0x721f + lVar18 * 2);
                *pcVar3 = *pcVar3 << 1;
              }
            }
            if ((bVar24 == 0) && (bVar22 = *(byte *)(param_2 + 0x71c8 + lVar18), -1 < (char)bVar22))
            {
              *(byte *)(param_2 + 0x71c8 + lVar18) = bVar22 >> 1;
              psVar2 = (short *)(param_2 + 0x70a2 + lVar18 * 4);
              *psVar2 = *psVar2 << 1;
              pcVar3 = (char *)(param_2 + 0x7221 + lVar18 * 2);
              *pcVar3 = *pcVar3 << 1;
            }
            if (bVar25 == 0) {
              bVar22 = *(byte *)(param_2 + 0x71cb + lVar18);
              if (-1 < (char)bVar22) {
                *(byte *)(param_2 + 0x71cb + lVar18) = bVar22 >> 1;
                psVar2 = (short *)(param_2 + 0x70ae + lVar18 * 4);
                *psVar2 = *psVar2 << 1;
                pcVar3 = (char *)(param_2 + 0x7227 + lVar18 * 2);
                *pcVar3 = *pcVar3 << 1;
              }
              bVar22 = *(byte *)(param_2 + 0x71d3 + lVar18);
              if (-1 < (char)bVar22) {
                *(byte *)(param_2 + 0x71d3 + lVar18) = bVar22 >> 1;
                psVar2 = (short *)(param_2 + 0x70ce + lVar18 * 4);
                *psVar2 = *psVar2 << 1;
                pcVar3 = (char *)(param_2 + 0x7237 + lVar18 * 2);
                *pcVar3 = *pcVar3 << 1;
              }
            }
            if (bVar23 >> 3 == 0) {
              bVar22 = *(byte *)(param_2 + 0x71db + lVar18);
              if (-1 < (char)bVar22) {
                *(byte *)(param_2 + 0x71db + lVar18) = bVar22 >> 1;
                psVar2 = (short *)(param_2 + 0x70ee + lVar18 * 4);
                *psVar2 = *psVar2 << 1;
                pcVar3 = (char *)(param_2 + 0x7247 + lVar18 * 2);
                *pcVar3 = *pcVar3 << 1;
              }
              bVar22 = *(byte *)(param_2 + 0x71e3 + lVar18);
              if (-1 < (char)bVar22) {
                *(byte *)(param_2 + 0x71e3 + lVar18) = bVar22 >> 1;
                psVar2 = (short *)(param_2 + 0x710e + lVar18 * 4);
                *psVar2 = *psVar2 << 1;
                pcVar3 = (char *)(param_2 + 0x7257 + lVar18 * 2);
                *pcVar3 = *pcVar3 << 1;
              }
            }
          }
          else {
            if ((-1 < cStack_a4) && (cVar5 = *(char *)(param_2 + 0x71c3 + lVar18), -1 < cVar5)) {
              *(char *)(param_2 + 0x71c3 + lVar18) = cVar5 * '\x02';
              sVar6 = *(short *)(param_2 + 0x708e + lVar18 * 4);
              *(short *)(param_2 + 0x708e + lVar18 * 4) =
                   (short)((uint)(int)(short)(sVar6 - (sVar6 >> 0xf)) >> 1);
              pbVar1 = (byte *)(param_2 + 0x7217 + lVar18 * 2);
              *pbVar1 = *pbVar1 >> 1;
            }
            if ((uVar27 & 1) != 0) {
              cVar5 = *(char *)(param_2 + 0x71c4 + lVar18);
              if (-1 < cVar5) {
                *(char *)(param_2 + 0x71c4 + lVar18) = cVar5 * '\x02';
                sVar6 = *(short *)(param_2 + 0x7092 + lVar18 * 4);
                *(short *)(param_2 + 0x7092 + lVar18 * 4) =
                     (short)((uint)(int)(short)(sVar6 - (sVar6 >> 0xf)) >> 1);
                pbVar1 = (byte *)(param_2 + 0x7219 + lVar18 * 2);
                *pbVar1 = *pbVar1 >> 1;
              }
              cVar5 = *(char *)(param_2 + 0x71c5 + lVar18);
              if (-1 < cVar5) {
                *(char *)(param_2 + 0x71c5 + lVar18) = cVar5 * '\x02';
                sVar6 = *(short *)(param_2 + 0x7096 + lVar18 * 4);
                *(short *)(param_2 + 0x7096 + lVar18 * 4) =
                     (short)((uint)(int)(short)(sVar6 - (sVar6 >> 0xf)) >> 1);
                pbVar1 = (byte *)(param_2 + 0x721b + lVar18 * 2);
                *pbVar1 = *pbVar1 >> 1;
              }
              cVar5 = *(char *)(param_2 + 0x71c6 + lVar18);
              if (-1 < cVar5) {
                *(char *)(param_2 + 0x71c6 + lVar18) = cVar5 * '\x02';
                sVar6 = *(short *)(param_2 + 0x709a + lVar18 * 4);
                *(short *)(param_2 + 0x709a + lVar18 * 4) =
                     (short)((uint)(int)(short)(sVar6 - (sVar6 >> 0xf)) >> 1);
                pbVar1 = (byte *)(param_2 + 0x721d + lVar18 * 2);
                *pbVar1 = *pbVar1 >> 1;
              }
              cVar5 = *(char *)(param_2 + 0x71c7 + lVar18);
              if (-1 < cVar5) {
                *(char *)(param_2 + 0x71c7 + lVar18) = cVar5 * '\x02';
                sVar6 = *(short *)(param_2 + 0x709e + lVar18 * 4);
                *(short *)(param_2 + 0x709e + lVar18 * 4) =
                     (short)((uint)(int)(short)(sVar6 - (sVar6 >> 0xf)) >> 1);
                pbVar1 = (byte *)(param_2 + 0x721f + lVar18 * 2);
                *pbVar1 = *pbVar1 >> 1;
              }
            }
            if ((bVar24 != 0) && (cVar5 = *(char *)(param_2 + 0x71c8 + lVar18), -1 < cVar5)) {
              *(char *)(param_2 + 0x71c8 + lVar18) = cVar5 * '\x02';
              sVar6 = *(short *)(param_2 + 0x70a2 + lVar18 * 4);
              *(short *)(param_2 + 0x70a2 + lVar18 * 4) =
                   (short)((uint)(int)(short)(sVar6 - (sVar6 >> 0xf)) >> 1);
              pbVar1 = (byte *)(param_2 + 0x7221 + lVar18 * 2);
              *pbVar1 = *pbVar1 >> 1;
            }
            if (bVar25 != 0) {
              cVar5 = *(char *)(param_2 + 0x71cb + lVar18);
              if (-1 < cVar5) {
                *(char *)(param_2 + 0x71cb + lVar18) = cVar5 * '\x02';
                sVar6 = *(short *)(param_2 + 0x70ae + lVar18 * 4);
                *(short *)(param_2 + 0x70ae + lVar18 * 4) =
                     (short)((uint)(int)(short)(sVar6 - (sVar6 >> 0xf)) >> 1);
                pbVar1 = (byte *)(param_2 + 0x7227 + lVar18 * 2);
                *pbVar1 = *pbVar1 >> 1;
              }
              cVar5 = *(char *)(param_2 + 0x71d3 + lVar18);
              if (-1 < cVar5) {
                *(char *)(param_2 + 0x71d3 + lVar18) = cVar5 * '\x02';
                sVar6 = *(short *)(param_2 + 0x70ce + lVar18 * 4);
                *(short *)(param_2 + 0x70ce + lVar18 * 4) =
                     (short)((uint)(int)(short)(sVar6 - (sVar6 >> 0xf)) >> 1);
                pbVar1 = (byte *)(param_2 + 0x7237 + lVar18 * 2);
                *pbVar1 = *pbVar1 >> 1;
              }
            }
            if (bVar23 >> 3 != 0) {
              cVar5 = *(char *)(param_2 + 0x71db + lVar18);
              if (-1 < cVar5) {
                *(char *)(param_2 + 0x71db + lVar18) = cVar5 * '\x02';
                sVar6 = *(short *)(param_2 + 0x70ee + lVar18 * 4);
                *(short *)(param_2 + 0x70ee + lVar18 * 4) =
                     (short)((uint)(int)(short)(sVar6 - (sVar6 >> 0xf)) >> 1);
                pbVar1 = (byte *)(param_2 + 0x7247 + lVar18 * 2);
                *pbVar1 = *pbVar1 >> 1;
              }
              cVar5 = *(char *)(param_2 + 0x71e3 + lVar18);
              if (-1 < cVar5) {
                *(char *)(param_2 + 0x71e3 + lVar18) = cVar5 * '\x02';
                sVar6 = *(short *)(param_2 + 0x710e + lVar18 * 4);
                *(short *)(param_2 + 0x710e + lVar18 * 4) =
                     (short)((uint)(int)(short)(sVar6 - (sVar6 >> 0xf)) >> 1);
                pbVar1 = (byte *)(param_2 + 0x7257 + lVar18 * 2);
                *pbVar1 = *pbVar1 >> 1;
              }
            }
          }
        }
      }
      lVar31 = lVar31 + 2;
      lVar18 = lVar18 + 0x28;
    } while ((ulong)uVar16 * 0x28 != lVar18);
  }
  *(uint *)(param_2 + 0x5294) = (uVar4 >> 0x18 & 1) + (uint)((uVar38 >> 0x18 & 1) != 0);
  return;
}

