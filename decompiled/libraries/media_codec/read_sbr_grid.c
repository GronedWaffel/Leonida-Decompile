/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 read_sbr_grid(long param_1,long param_2,long *param_3,uint *param_4,int param_5)

{
  char *pcVar1;
  uint uVar2;
  code *pcVar3;
  undefined1 auVar4 [32];
  char cVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 uVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  undefined *puVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  char cVar20;
  uint uVar21;
  uint uVar22;
  ulong uVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [32];
  char cVar31;
  char cVar33;
  char cVar34;
  char cVar35;
  char cVar36;
  char cVar37;
  char cVar38;
  char cVar39;
  char cVar40;
  char cVar41;
  char cVar42;
  char cVar43;
  char cVar44;
  char cVar45;
  char cVar46;
  char cVar47;
  char cVar48;
  char cVar49;
  char cVar50;
  char cVar51;
  char cVar52;
  char cVar53;
  char cVar54;
  char cVar55;
  char cVar56;
  char cVar57;
  char cVar58;
  char cVar59;
  char cVar60;
  char cVar61;
  char cVar62;
  undefined1 auVar32 [32];
  char cVar63;
  char cVar64;
  char cVar65;
  char cVar66;
  char cVar67;
  char cVar68;
  char cVar69;
  char cVar70;
  char cVar71;
  char cVar72;
  char cVar73;
  char cVar74;
  char cVar75;
  char cVar76;
  char cVar77;
  char cVar78;
  char cVar79;
  char cVar80;
  char cVar81;
  char cVar82;
  char cVar83;
  char cVar84;
  char cVar85;
  char cVar86;
  char cVar87;
  char cVar88;
  char cVar89;
  char cVar90;
  char cVar91;
  char cVar92;
  char cVar93;
  char cVar94;
  
  uVar2 = param_4[2];
  uVar10 = (ulong)uVar2;
  *(undefined1 *)(param_4 + 3) = *(undefined1 *)((long)param_4 + uVar10 + 0xc);
  param_4[0x19] = *(uint *)(param_2 + 0x24);
  *(undefined1 *)((long)param_4 + 0x15aa5) = *(undefined1 *)((long)param_4 + uVar10 + 0x15a9c);
  uVar22 = *(uint *)(param_3 + 1);
  lVar17 = *param_3;
  uVar9 = *(uint *)(param_3 + 2);
  iVar24 = swap_bytes(*(undefined4 *)(lVar17 + (ulong)(uVar22 >> 3)));
  uVar18 = iVar24 << ((byte)uVar22 & 7);
  uVar19 = uVar18 >> 0x1e;
  uVar28 = uVar22 + 2;
  if (uVar9 < uVar22 + 2) {
    uVar28 = uVar9;
  }
  *(uint *)(param_3 + 1) = uVar28;
  cVar20 = (char)param_5;
  bVar12 = (byte)uVar28;
  switch(uVar19) {
  case 0:
    iVar24 = swap_bytes(*(undefined4 *)(lVar17 + (ulong)(uVar28 >> 3)));
    uVar7 = iVar24 << (bVar12 & 7);
    uVar26 = uVar7 >> 0x1e;
    uVar22 = uVar28 + 2;
    if (uVar9 < uVar28 + 2) {
      uVar22 = uVar9;
    }
    *(uint *)(param_3 + 1) = uVar22;
    uVar10 = 1L << uVar26;
    uVar22 = (uint)uVar10;
    if ((int)uVar22 <= (int)((uint)(*(int *)(param_2 + 0x10) != 0) * 3 + 5)) {
      uVar9 = uVar22 - 1;
      param_4[2] = uVar22;
      if (uVar26 == 0) {
        param_4[0x19] = 0;
      }
      *(undefined1 *)(param_4 + 0x56a7) = 0;
      *(char *)((long)param_4 + uVar10 + 0x15a9c) = cVar20;
      if (uVar9 != 0) {
        cVar20 = (char)(((uint)(uVar10 >> 1) & 0x7fffffff) + param_5 >> uVar26);
        if (uVar26 < 4) {
          cVar6 = '\0';
          uVar15 = 0;
        }
        else {
          if (uVar26 < 8) {
            cVar5 = '\0';
            uVar23 = 0;
          }
          else {
            uVar28 = uVar9 & 0x7fffff80;
            uVar15 = (ulong)uVar28;
            auVar30[1] = cVar20;
            auVar30[0] = cVar20;
            auVar30[2] = cVar20;
            auVar30[3] = cVar20;
            auVar30[4] = cVar20;
            auVar30[5] = cVar20;
            auVar30[6] = cVar20;
            auVar30[7] = cVar20;
            auVar30[8] = cVar20;
            auVar30[9] = cVar20;
            auVar30[10] = cVar20;
            auVar30[0xb] = cVar20;
            auVar30[0xc] = cVar20;
            auVar30[0xd] = cVar20;
            auVar30[0xe] = cVar20;
            auVar30[0xf] = cVar20;
            auVar30[0x10] = cVar20;
            auVar30[0x11] = cVar20;
            auVar30[0x12] = cVar20;
            auVar30[0x13] = cVar20;
            auVar30[0x14] = cVar20;
            auVar30[0x15] = cVar20;
            auVar30[0x16] = cVar20;
            auVar30[0x17] = cVar20;
            auVar30[0x18] = cVar20;
            auVar30[0x19] = cVar20;
            auVar30[0x1a] = cVar20;
            auVar30[0x1b] = cVar20;
            auVar30[0x1c] = cVar20;
            auVar30[0x1d] = cVar20;
            auVar30[0x1e] = cVar20;
            auVar30[0x1f] = cVar20;
            auVar4 = vpmullw_avx2(auVar30,_UNK_005e3b00);
            cVar5 = (char)uVar28 * cVar20;
            auVar32 = vpsllw_avx2(auVar30,5);
            auVar32 = vpand_avx2(auVar32,_UNK_005e09c0);
            auVar30 = vpmaddubsw_avx2(auVar30,_UNK_005e0b60);
            auVar4 = vpand_avx2(auVar4,_UNK_005e3ce0);
            uVar23 = 0;
            cVar6 = auVar32[0];
            cVar65 = auVar32[1];
            cVar66 = auVar32[2];
            cVar67 = auVar32[3];
            cVar68 = auVar32[4];
            cVar69 = auVar32[5];
            cVar70 = auVar32[6];
            cVar71 = auVar32[7];
            cVar64 = auVar32[8];
            cVar72 = auVar32[9];
            cVar73 = auVar32[10];
            cVar74 = auVar32[0xb];
            cVar75 = auVar32[0xc];
            cVar76 = auVar32[0xd];
            cVar77 = auVar32[0xe];
            cVar78 = auVar32[0xf];
            cVar79 = auVar32[0x10];
            cVar80 = auVar32[0x11];
            cVar81 = auVar32[0x12];
            cVar82 = auVar32[0x13];
            cVar83 = auVar32[0x14];
            cVar84 = auVar32[0x15];
            cVar85 = auVar32[0x16];
            cVar86 = auVar32[0x17];
            cVar87 = auVar32[0x18];
            cVar88 = auVar32[0x19];
            cVar89 = auVar32[0x1a];
            cVar90 = auVar32[0x1b];
            cVar91 = auVar32[0x1c];
            cVar92 = auVar32[0x1d];
            cVar93 = auVar32[0x1e];
            cVar94 = auVar32[0x1f];
            auVar32 = vpsllw_avx2(auVar30,8);
            auVar32 = vpor_avx2(auVar4,auVar32);
            do {
              cVar31 = auVar32[0];
              cVar33 = auVar32[1];
              cVar34 = auVar32[2];
              cVar35 = auVar32[3];
              cVar36 = auVar32[4];
              cVar37 = auVar32[5];
              cVar38 = auVar32[6];
              cVar39 = auVar32[7];
              cVar40 = auVar32[8];
              cVar41 = auVar32[9];
              cVar42 = auVar32[10];
              cVar43 = auVar32[0xb];
              cVar44 = auVar32[0xc];
              cVar45 = auVar32[0xd];
              cVar46 = auVar32[0xe];
              cVar47 = auVar32[0xf];
              cVar48 = auVar32[0x10];
              cVar49 = auVar32[0x11];
              cVar50 = auVar32[0x12];
              cVar51 = auVar32[0x13];
              cVar52 = auVar32[0x14];
              cVar53 = auVar32[0x15];
              cVar54 = auVar32[0x16];
              cVar55 = auVar32[0x17];
              cVar56 = auVar32[0x18];
              cVar57 = auVar32[0x19];
              cVar58 = auVar32[0x1a];
              cVar59 = auVar32[0x1b];
              cVar60 = auVar32[0x1c];
              cVar61 = auVar32[0x1d];
              cVar62 = auVar32[0x1e];
              cVar63 = auVar32[0x1f];
              auVar32[0] = cVar31 + cVar6 * '\x04';
              auVar32[1] = cVar33 + cVar65 * '\x04';
              auVar32[2] = cVar34 + cVar66 * '\x04';
              auVar32[3] = cVar35 + cVar67 * '\x04';
              auVar32[4] = cVar36 + cVar68 * '\x04';
              auVar32[5] = cVar37 + cVar69 * '\x04';
              auVar32[6] = cVar38 + cVar70 * '\x04';
              auVar32[7] = cVar39 + cVar71 * '\x04';
              auVar32[8] = cVar40 + cVar64 * '\x04';
              auVar32[9] = cVar41 + cVar72 * '\x04';
              auVar32[10] = cVar42 + cVar73 * '\x04';
              auVar32[0xb] = cVar43 + cVar74 * '\x04';
              auVar32[0xc] = cVar44 + cVar75 * '\x04';
              auVar32[0xd] = cVar45 + cVar76 * '\x04';
              auVar32[0xe] = cVar46 + cVar77 * '\x04';
              auVar32[0xf] = cVar47 + cVar78 * '\x04';
              auVar32[0x10] = cVar48 + cVar79 * '\x04';
              auVar32[0x11] = cVar49 + cVar80 * '\x04';
              auVar32[0x12] = cVar50 + cVar81 * '\x04';
              auVar32[0x13] = cVar51 + cVar82 * '\x04';
              auVar32[0x14] = cVar52 + cVar83 * '\x04';
              auVar32[0x15] = cVar53 + cVar84 * '\x04';
              auVar32[0x16] = cVar54 + cVar85 * '\x04';
              auVar32[0x17] = cVar55 + cVar86 * '\x04';
              auVar32[0x18] = cVar56 + cVar87 * '\x04';
              auVar32[0x19] = cVar57 + cVar88 * '\x04';
              auVar32[0x1a] = cVar58 + cVar89 * '\x04';
              auVar32[0x1b] = cVar59 + cVar90 * '\x04';
              auVar32[0x1c] = cVar60 + cVar91 * '\x04';
              auVar32[0x1d] = cVar61 + cVar92 * '\x04';
              auVar32[0x1e] = cVar62 + cVar93 * '\x04';
              auVar32[0x1f] = cVar63 + cVar94 * '\x04';
              pcVar1 = (char *)((long)param_4 + uVar23 + 0x15a9d);
              *pcVar1 = cVar31 + cVar20;
              pcVar1[1] = cVar33 + cVar20;
              pcVar1[2] = cVar34 + cVar20;
              pcVar1[3] = cVar35 + cVar20;
              pcVar1[4] = cVar36 + cVar20;
              pcVar1[5] = cVar37 + cVar20;
              pcVar1[6] = cVar38 + cVar20;
              pcVar1[7] = cVar39 + cVar20;
              pcVar1[8] = cVar40 + cVar20;
              pcVar1[9] = cVar41 + cVar20;
              pcVar1[10] = cVar42 + cVar20;
              pcVar1[0xb] = cVar43 + cVar20;
              pcVar1[0xc] = cVar44 + cVar20;
              pcVar1[0xd] = cVar45 + cVar20;
              pcVar1[0xe] = cVar46 + cVar20;
              pcVar1[0xf] = cVar47 + cVar20;
              pcVar1[0x10] = cVar48 + cVar20;
              pcVar1[0x11] = cVar49 + cVar20;
              pcVar1[0x12] = cVar50 + cVar20;
              pcVar1[0x13] = cVar51 + cVar20;
              pcVar1[0x14] = cVar52 + cVar20;
              pcVar1[0x15] = cVar53 + cVar20;
              pcVar1[0x16] = cVar54 + cVar20;
              pcVar1[0x17] = cVar55 + cVar20;
              pcVar1[0x18] = cVar56 + cVar20;
              pcVar1[0x19] = cVar57 + cVar20;
              pcVar1[0x1a] = cVar58 + cVar20;
              pcVar1[0x1b] = cVar59 + cVar20;
              pcVar1[0x1c] = cVar60 + cVar20;
              pcVar1[0x1d] = cVar61 + cVar20;
              pcVar1[0x1e] = cVar62 + cVar20;
              pcVar1[0x1f] = cVar63 + cVar20;
              pcVar1 = (char *)((long)param_4 + uVar23 + 0x15abd);
              *pcVar1 = cVar31 + cVar6 + cVar20;
              pcVar1[1] = cVar33 + cVar65 + cVar20;
              pcVar1[2] = cVar34 + cVar66 + cVar20;
              pcVar1[3] = cVar35 + cVar67 + cVar20;
              pcVar1[4] = cVar36 + cVar68 + cVar20;
              pcVar1[5] = cVar37 + cVar69 + cVar20;
              pcVar1[6] = cVar38 + cVar70 + cVar20;
              pcVar1[7] = cVar39 + cVar71 + cVar20;
              pcVar1[8] = cVar40 + cVar64 + cVar20;
              pcVar1[9] = cVar41 + cVar72 + cVar20;
              pcVar1[10] = cVar42 + cVar73 + cVar20;
              pcVar1[0xb] = cVar43 + cVar74 + cVar20;
              pcVar1[0xc] = cVar44 + cVar75 + cVar20;
              pcVar1[0xd] = cVar45 + cVar76 + cVar20;
              pcVar1[0xe] = cVar46 + cVar77 + cVar20;
              pcVar1[0xf] = cVar47 + cVar78 + cVar20;
              pcVar1[0x10] = cVar48 + cVar79 + cVar20;
              pcVar1[0x11] = cVar49 + cVar80 + cVar20;
              pcVar1[0x12] = cVar50 + cVar81 + cVar20;
              pcVar1[0x13] = cVar51 + cVar82 + cVar20;
              pcVar1[0x14] = cVar52 + cVar83 + cVar20;
              pcVar1[0x15] = cVar53 + cVar84 + cVar20;
              pcVar1[0x16] = cVar54 + cVar85 + cVar20;
              pcVar1[0x17] = cVar55 + cVar86 + cVar20;
              pcVar1[0x18] = cVar56 + cVar87 + cVar20;
              pcVar1[0x19] = cVar57 + cVar88 + cVar20;
              pcVar1[0x1a] = cVar58 + cVar89 + cVar20;
              pcVar1[0x1b] = cVar59 + cVar90 + cVar20;
              pcVar1[0x1c] = cVar60 + cVar91 + cVar20;
              pcVar1[0x1d] = cVar61 + cVar92 + cVar20;
              pcVar1[0x1e] = cVar62 + cVar93 + cVar20;
              pcVar1[0x1f] = cVar63 + cVar94 + cVar20;
              pcVar1 = (char *)((long)param_4 + uVar23 + 0x15add);
              *pcVar1 = cVar31 + cVar6 * '\x02' + cVar20;
              pcVar1[1] = cVar33 + cVar65 * '\x02' + cVar20;
              pcVar1[2] = cVar34 + cVar66 * '\x02' + cVar20;
              pcVar1[3] = cVar35 + cVar67 * '\x02' + cVar20;
              pcVar1[4] = cVar36 + cVar68 * '\x02' + cVar20;
              pcVar1[5] = cVar37 + cVar69 * '\x02' + cVar20;
              pcVar1[6] = cVar38 + cVar70 * '\x02' + cVar20;
              pcVar1[7] = cVar39 + cVar71 * '\x02' + cVar20;
              pcVar1[8] = cVar40 + cVar64 * '\x02' + cVar20;
              pcVar1[9] = cVar41 + cVar72 * '\x02' + cVar20;
              pcVar1[10] = cVar42 + cVar73 * '\x02' + cVar20;
              pcVar1[0xb] = cVar43 + cVar74 * '\x02' + cVar20;
              pcVar1[0xc] = cVar44 + cVar75 * '\x02' + cVar20;
              pcVar1[0xd] = cVar45 + cVar76 * '\x02' + cVar20;
              pcVar1[0xe] = cVar46 + cVar77 * '\x02' + cVar20;
              pcVar1[0xf] = cVar47 + cVar78 * '\x02' + cVar20;
              pcVar1[0x10] = cVar48 + cVar79 * '\x02' + cVar20;
              pcVar1[0x11] = cVar49 + cVar80 * '\x02' + cVar20;
              pcVar1[0x12] = cVar50 + cVar81 * '\x02' + cVar20;
              pcVar1[0x13] = cVar51 + cVar82 * '\x02' + cVar20;
              pcVar1[0x14] = cVar52 + cVar83 * '\x02' + cVar20;
              pcVar1[0x15] = cVar53 + cVar84 * '\x02' + cVar20;
              pcVar1[0x16] = cVar54 + cVar85 * '\x02' + cVar20;
              pcVar1[0x17] = cVar55 + cVar86 * '\x02' + cVar20;
              pcVar1[0x18] = cVar56 + cVar87 * '\x02' + cVar20;
              pcVar1[0x19] = cVar57 + cVar88 * '\x02' + cVar20;
              pcVar1[0x1a] = cVar58 + cVar89 * '\x02' + cVar20;
              pcVar1[0x1b] = cVar59 + cVar90 * '\x02' + cVar20;
              pcVar1[0x1c] = cVar60 + cVar91 * '\x02' + cVar20;
              pcVar1[0x1d] = cVar61 + cVar92 * '\x02' + cVar20;
              pcVar1[0x1e] = cVar62 + cVar93 * '\x02' + cVar20;
              pcVar1[0x1f] = cVar63 + cVar94 * '\x02' + cVar20;
              pcVar1 = (char *)((long)param_4 + uVar23 + 0x15afd);
              *pcVar1 = cVar31 + cVar6 * '\x03' + cVar20;
              pcVar1[1] = cVar33 + cVar65 * '\x03' + cVar20;
              pcVar1[2] = cVar34 + cVar66 * '\x03' + cVar20;
              pcVar1[3] = cVar35 + cVar67 * '\x03' + cVar20;
              pcVar1[4] = cVar36 + cVar68 * '\x03' + cVar20;
              pcVar1[5] = cVar37 + cVar69 * '\x03' + cVar20;
              pcVar1[6] = cVar38 + cVar70 * '\x03' + cVar20;
              pcVar1[7] = cVar39 + cVar71 * '\x03' + cVar20;
              pcVar1[8] = cVar40 + cVar64 * '\x03' + cVar20;
              pcVar1[9] = cVar41 + cVar72 * '\x03' + cVar20;
              pcVar1[10] = cVar42 + cVar73 * '\x03' + cVar20;
              pcVar1[0xb] = cVar43 + cVar74 * '\x03' + cVar20;
              pcVar1[0xc] = cVar44 + cVar75 * '\x03' + cVar20;
              pcVar1[0xd] = cVar45 + cVar76 * '\x03' + cVar20;
              pcVar1[0xe] = cVar46 + cVar77 * '\x03' + cVar20;
              pcVar1[0xf] = cVar47 + cVar78 * '\x03' + cVar20;
              pcVar1[0x10] = cVar48 + cVar79 * '\x03' + cVar20;
              pcVar1[0x11] = cVar49 + cVar80 * '\x03' + cVar20;
              pcVar1[0x12] = cVar50 + cVar81 * '\x03' + cVar20;
              pcVar1[0x13] = cVar51 + cVar82 * '\x03' + cVar20;
              pcVar1[0x14] = cVar52 + cVar83 * '\x03' + cVar20;
              pcVar1[0x15] = cVar53 + cVar84 * '\x03' + cVar20;
              pcVar1[0x16] = cVar54 + cVar85 * '\x03' + cVar20;
              pcVar1[0x17] = cVar55 + cVar86 * '\x03' + cVar20;
              pcVar1[0x18] = cVar56 + cVar87 * '\x03' + cVar20;
              pcVar1[0x19] = cVar57 + cVar88 * '\x03' + cVar20;
              pcVar1[0x1a] = cVar58 + cVar89 * '\x03' + cVar20;
              pcVar1[0x1b] = cVar59 + cVar90 * '\x03' + cVar20;
              pcVar1[0x1c] = cVar60 + cVar91 * '\x03' + cVar20;
              pcVar1[0x1d] = cVar61 + cVar92 * '\x03' + cVar20;
              pcVar1[0x1e] = cVar62 + cVar93 * '\x03' + cVar20;
              pcVar1[0x1f] = cVar63 + cVar94 * '\x03' + cVar20;
              uVar23 = uVar23 + 0x80;
            } while (uVar15 != uVar23);
            if (uVar28 == uVar9) goto code_r0x001a8a42;
            cVar6 = (char)uVar28 * cVar20;
            uVar23 = uVar15;
            if ((uVar9 & 0x78) == 0) goto code_r0x001a8a30;
          }
          cVar64 = cVar20 * '\b';
          uVar28 = uVar9 & 0x7ffffff8;
          uVar15 = (ulong)uVar28;
          auVar29[1] = cVar20;
          auVar29[0] = cVar20;
          auVar29[2] = cVar20;
          auVar29[3] = cVar20;
          auVar29[4] = cVar20;
          auVar29[5] = cVar20;
          auVar29[6] = cVar20;
          auVar29[7] = cVar20;
          auVar29[8] = cVar20;
          auVar29[9] = cVar20;
          auVar29[10] = cVar20;
          auVar29[0xb] = cVar20;
          auVar29[0xc] = cVar20;
          auVar29[0xd] = cVar20;
          auVar29[0xe] = cVar20;
          auVar29[0xf] = cVar20;
          auVar29 = vpmullw_avx(auVar29,_UNK_005b0e30);
          cVar6 = (char)uVar28 * cVar20;
          auVar29 = vpshufb_avx(auVar29,_UNK_005b17c0);
          cVar65 = cVar5 + auVar29[0];
          cVar66 = cVar5 + auVar29[1];
          cVar67 = cVar5 + auVar29[2];
          cVar68 = cVar5 + auVar29[3];
          cVar69 = cVar5 + auVar29[4];
          cVar70 = cVar5 + auVar29[5];
          cVar71 = cVar5 + auVar29[6];
          cVar5 = cVar5 + auVar29[7];
          do {
            cVar72 = cVar65 + cVar20;
            cVar73 = cVar66 + cVar20;
            cVar74 = cVar67 + cVar20;
            cVar75 = cVar68 + cVar20;
            cVar76 = cVar69 + cVar20;
            cVar77 = cVar70 + cVar20;
            cVar78 = cVar71 + cVar20;
            cVar79 = cVar5 + cVar20;
            cVar65 = cVar65 + cVar64;
            cVar66 = cVar66 + cVar64;
            cVar67 = cVar67 + cVar64;
            cVar68 = cVar68 + cVar64;
            cVar69 = cVar69 + cVar64;
            cVar70 = cVar70 + cVar64;
            cVar71 = cVar71 + cVar64;
            cVar5 = cVar5 + cVar64;
            *(ulong *)((long)param_4 + uVar23 + 0x15a9d) =
                 CONCAT17(cVar79,CONCAT16(cVar78,CONCAT15(cVar77,CONCAT14(cVar76,CONCAT13(cVar75,
                                                  CONCAT12(cVar74,CONCAT11(cVar73,cVar72)))))));
            uVar23 = uVar23 + 8;
          } while (uVar15 != uVar23);
          if (uVar28 == uVar9) goto code_r0x001a8a42;
        }
code_r0x001a8a30:
        do {
          cVar6 = cVar6 + cVar20;
          *(char *)((long)param_4 + uVar15 + 0x15a9d) = cVar6;
          uVar15 = uVar15 + 1;
        } while (uVar9 != uVar15);
      }
code_r0x001a8a42:
      uVar9 = *(uint *)(param_3 + 1);
      cVar20 = *(char *)(*param_3 + (ulong)(uVar9 >> 3));
      *(uint *)(param_3 + 1) = ((int)uVar9 < (int)param_3[2]) + uVar9;
      bVar12 = (byte)(cVar20 << ((byte)uVar9 & 7)) >> 7;
      *(byte *)((long)param_4 + 0xd) = bVar12;
      if (uVar7 >> 0x1e == 0) {
        uVar10 = 1;
      }
      else {
        uVar9 = 2;
        if (2 < uVar22) {
          uVar9 = uVar22;
        }
        (*(code *)PTR_memset_0058b470)((long)param_4 + 0xe,bVar12,uVar9 - 1);
      }
      goto code_r0x001a8a9b;
    }
    puVar16 = &UNK_0058f8be;
code_r0x001a8578:
    uVar11 = *(undefined8 *)(param_1 + 8);
    uVar23 = uVar10 & 0xffffffff;
    goto code_r0x001a88db;
  case 1:
    iVar24 = swap_bytes(*(undefined4 *)(lVar17 + (ulong)(uVar28 >> 3)));
    uVar22 = uVar28 + 2;
    if (uVar9 < uVar28 + 2) {
      uVar22 = uVar9;
    }
    *(uint *)(param_3 + 1) = uVar22;
    iVar25 = swap_bytes(*(undefined4 *)(lVar17 + (ulong)(uVar22 >> 3)));
    uVar26 = iVar25 << ((byte)uVar22 & 7);
    uVar27 = uVar26 >> 0x1e;
    uVar28 = uVar27 + 1;
    uVar10 = (ulong)uVar28;
    uVar7 = uVar22 + 2;
    if (uVar9 < uVar22 + 2) {
      uVar7 = uVar9;
    }
    *(uint *)(param_3 + 1) = uVar7;
    param_4[2] = uVar28;
    *(undefined1 *)(param_4 + 0x56a7) = 0;
    *(byte *)((long)param_4 + uVar10 + 0x15a9c) =
         (byte)((uint)(iVar24 << (bVar12 & 7)) >> 0x1e) + cVar20;
    if (uVar26 >> 0x1e != 0) {
      uVar23 = (ulong)uVar27;
      do {
        uVar22 = *(uint *)(param_3 + 1);
        cVar20 = *(char *)((long)param_4 + (ulong)((int)uVar23 + 1) + 0x15a9c);
        iVar24 = swap_bytes(*(undefined4 *)(*param_3 + (ulong)(uVar22 >> 3)));
        uVar9 = uVar22 + 2;
        if (*(uint *)(param_3 + 2) < uVar22 + 2) {
          uVar9 = *(uint *)(param_3 + 2);
        }
        *(uint *)(param_3 + 1) = uVar9;
        uVar15 = uVar23 & 0xffffffff;
        uVar23 = uVar23 - 1;
        *(byte *)((long)param_4 + uVar15 + 0x15a9c) =
             cVar20 + (byte)((uint)(iVar24 << ((byte)uVar22 & 7)) >> 0x1e) * -2 + -2;
      } while (uVar23 != 0);
    }
    uVar22 = *(uint *)(param_3 + 1);
    uVar9 = uVar22 + (int)*(char *)((long)&ceil_log2 + uVar10);
    iVar24 = swap_bytes(*(undefined4 *)(*param_3 + (ulong)(uVar22 >> 3)));
    uVar23 = (ulong)((uint)(iVar24 << (uVar22 & 7)) >>
                    (-*(char *)((long)&ceil_log2 + uVar10) & 0x1fU));
    if (*(uint *)(param_3 + 2) < uVar9) {
      uVar9 = *(uint *)(param_3 + 2);
    }
    *(uint *)(param_3 + 1) = uVar9;
    if (uVar28 == 0) {
      uVar28 = 0;
    }
    else {
      do {
        uVar22 = *(uint *)(param_3 + 1);
        cVar20 = *(char *)(*param_3 + (ulong)(uVar22 >> 3));
        *(uint *)(param_3 + 1) = ((int)uVar22 < (int)param_3[2]) + uVar22;
        *(byte *)((long)param_4 + uVar10 + 0xc) = (byte)(cVar20 << ((byte)uVar22 & 7)) >> 7;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    break;
  case 2:
    iVar24 = swap_bytes(*(undefined4 *)(lVar17 + (ulong)(uVar28 >> 3)));
    uVar22 = uVar28 + 2;
    if (uVar9 < uVar28 + 2) {
      uVar22 = uVar9;
    }
    *(uint *)(param_3 + 1) = uVar22;
    *(byte *)(param_4 + 0x56a7) = (byte)((uint)(iVar24 << (bVar12 & 7)) >> 0x1e);
    uVar22 = *(uint *)(param_3 + 1);
    iVar24 = swap_bytes(*(undefined4 *)(*param_3 + (ulong)(uVar22 >> 3)));
    uVar7 = iVar24 << ((byte)uVar22 & 7);
    uVar26 = uVar7 >> 0x1e;
    uVar28 = uVar26 + 1;
    uVar10 = (ulong)uVar28;
    uVar9 = uVar22 + 2;
    if (*(uint *)(param_3 + 2) < uVar22 + 2) {
      uVar9 = *(uint *)(param_3 + 2);
    }
    *(uint *)(param_3 + 1) = uVar9;
    param_4[2] = uVar28;
    *(char *)((long)param_4 + uVar10 + 0x15a9c) = cVar20;
    if (uVar7 >> 0x1e != 0) {
      cVar20 = (char)param_4[0x56a7];
      uVar23 = 0;
      do {
        uVar22 = *(uint *)(param_3 + 1);
        iVar24 = swap_bytes(*(undefined4 *)(*param_3 + (ulong)(uVar22 >> 3)));
        uVar9 = uVar22 + 2;
        if (*(uint *)(param_3 + 2) < uVar22 + 2) {
          uVar9 = *(uint *)(param_3 + 2);
        }
        *(uint *)(param_3 + 1) = uVar9;
        cVar20 = (byte)((uint)(iVar24 << ((byte)uVar22 & 7)) >> 0x1e) * '\x02' + cVar20 + '\x02';
        *(char *)((long)param_4 + uVar23 + 0x15a9d) = cVar20;
        uVar23 = uVar23 + 1;
      } while (uVar26 != uVar23);
    }
    uVar22 = *(uint *)(param_3 + 1);
    uVar9 = uVar22 + (int)*(char *)((long)&ceil_log2 + uVar10);
    iVar24 = swap_bytes(*(undefined4 *)(*param_3 + (ulong)(uVar22 >> 3)));
    uVar23 = (ulong)((uint)(iVar24 << (uVar22 & 7)) >>
                    (-*(char *)((long)&ceil_log2 + uVar10) & 0x1fU));
    if (*(uint *)(param_3 + 2) < uVar9) {
      uVar9 = *(uint *)(param_3 + 2);
    }
    *(uint *)(param_3 + 1) = uVar9;
    uVar15 = 0;
    do {
      uVar22 = *(uint *)(param_3 + 1);
      cVar20 = *(char *)(*param_3 + (ulong)(uVar22 >> 3));
      *(uint *)(param_3 + 1) = ((int)uVar22 < (int)param_3[2]) + uVar22;
      *(byte *)((long)param_4 + uVar15 + 0xd) = (byte)(cVar20 << ((byte)uVar22 & 7)) >> 7;
      uVar15 = uVar15 + 1;
    } while (uVar10 != uVar15);
    break;
  case 3:
    iVar24 = swap_bytes(*(undefined4 *)(lVar17 + (ulong)(uVar28 >> 3)));
    uVar22 = uVar28 + 2;
    if (uVar9 < uVar28 + 2) {
      uVar22 = uVar9;
    }
    *(uint *)(param_3 + 1) = uVar22;
    *(byte *)(param_4 + 0x56a7) = (byte)((uint)(iVar24 << (bVar12 & 7)) >> 0x1e);
    uVar22 = *(uint *)(param_3 + 1);
    lVar17 = *param_3;
    uVar9 = *(uint *)(param_3 + 2);
    iVar24 = swap_bytes(*(undefined4 *)(lVar17 + (ulong)(uVar22 >> 3)));
    uVar28 = uVar22 + 2;
    if (uVar9 < uVar22 + 2) {
      uVar28 = uVar9;
    }
    *(uint *)(param_3 + 1) = uVar28;
    iVar25 = swap_bytes(*(undefined4 *)(lVar17 + (ulong)(uVar28 >> 3)));
    uVar26 = iVar25 << ((byte)uVar28 & 7);
    uVar27 = uVar26 >> 0x1e;
    uVar7 = uVar28 + 2;
    if (uVar9 < uVar28 + 2) {
      uVar7 = uVar9;
    }
    *(uint *)(param_3 + 1) = uVar7;
    iVar25 = swap_bytes(*(undefined4 *)(lVar17 + (ulong)(uVar7 >> 3)));
    uVar13 = iVar25 << ((byte)uVar7 & 7);
    uVar14 = uVar13 >> 0x1e;
    uVar21 = uVar14 + uVar27;
    uVar28 = uVar14 + 1 + uVar27;
    uVar10 = (ulong)uVar28;
    uVar8 = uVar7 + 2;
    if (uVar9 < uVar7 + 2) {
      uVar8 = uVar9;
    }
    *(uint *)(param_3 + 1) = uVar8;
    if (4 < uVar21) {
      puVar16 = &UNK_005adf76;
      goto code_r0x001a8578;
    }
    param_4[2] = uVar28;
    *(byte *)((long)param_4 + uVar10 + 0x15a9c) =
         (byte)((uint)(iVar24 << ((byte)uVar22 & 7)) >> 0x1e) + cVar20;
    if (uVar26 >> 0x1e != 0) {
      cVar20 = (char)param_4[0x56a7];
      uVar23 = 0;
      do {
        uVar22 = *(uint *)(param_3 + 1);
        iVar24 = swap_bytes(*(undefined4 *)(*param_3 + (ulong)(uVar22 >> 3)));
        uVar9 = uVar22 + 2;
        if (*(uint *)(param_3 + 2) < uVar22 + 2) {
          uVar9 = *(uint *)(param_3 + 2);
        }
        *(uint *)(param_3 + 1) = uVar9;
        cVar20 = (byte)((uint)(iVar24 << ((byte)uVar22 & 7)) >> 0x1e) * '\x02' + cVar20 + '\x02';
        *(char *)((long)param_4 + uVar23 + 0x15a9d) = cVar20;
        uVar23 = uVar23 + 1;
      } while (uVar27 != uVar23);
    }
    if (uVar13 >> 0x1e != 0) {
      uVar23 = (ulong)uVar14;
      do {
        uVar15 = (ulong)uVar21;
        cVar20 = *(char *)((long)param_4 + (ulong)(uVar21 + 1) + 0x15a9c);
        uVar22 = *(uint *)(param_3 + 1);
        iVar24 = swap_bytes(*(undefined4 *)(*param_3 + (ulong)(uVar22 >> 3)));
        uVar9 = uVar22 + 2;
        if (*(uint *)(param_3 + 2) < uVar22 + 2) {
          uVar9 = *(uint *)(param_3 + 2);
        }
        *(uint *)(param_3 + 1) = uVar9;
        uVar21 = uVar21 - 1;
        uVar23 = uVar23 - 1;
        *(byte *)((long)param_4 + uVar15 + 0x15a9c) =
             cVar20 + (byte)((uint)(iVar24 << ((byte)uVar22 & 7)) >> 0x1e) * -2 + -2;
      } while (uVar23 != 0);
    }
    uVar22 = *(uint *)(param_3 + 1);
    uVar9 = uVar22 + (int)*(char *)((long)&ceil_log2 + uVar10);
    iVar24 = swap_bytes(*(undefined4 *)(*param_3 + (ulong)(uVar22 >> 3)));
    uVar23 = (ulong)((uint)(iVar24 << ((byte)uVar22 & 7)) >>
                    (-*(char *)((long)&ceil_log2 + uVar10) & 0x1fU));
    if (*(uint *)(param_3 + 2) < uVar9) {
      uVar9 = *(uint *)(param_3 + 2);
    }
    *(uint *)(param_3 + 1) = uVar9;
    uVar15 = 0;
    do {
      uVar22 = *(uint *)(param_3 + 1);
      cVar20 = *(char *)(*param_3 + (ulong)(uVar22 >> 3));
      *(uint *)(param_3 + 1) = ((int)uVar22 < (int)param_3[2]) + uVar22;
      *(byte *)((long)param_4 + uVar15 + 0xd) = (byte)(cVar20 << ((byte)uVar22 & 7)) >> 7;
      uVar15 = uVar15 + 1;
    } while (uVar10 != uVar15);
    break;
  default:
code_r0x001a8a9b:
    *param_4 = uVar19;
    uVar28 = (uint)uVar10;
    uVar9 = uVar28 + 1;
    uVar22 = 0;
    goto code_r0x001a8aa4;
  }
  *param_4 = uVar19;
  uVar22 = (uint)uVar23;
  if ((int)uVar22 < 0) {
    av_log(0,0,&UNK_0058c017,&UNK_005981ef,&UNK_005a84a7,0x2e6);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  uVar9 = uVar28 + 1;
  if (uVar9 < uVar22) {
    puVar16 = &UNK_005a96df;
    uVar11 = *(undefined8 *)(param_1 + 8);
code_r0x001a88db:
    av_log(uVar11,0x10,puVar16,uVar23);
    uVar11 = 0xffffffff;
  }
  else {
code_r0x001a8aa4:
    if (uVar28 != 0) {
      lVar17 = 0;
      do {
        if (*(byte *)((long)param_4 + lVar17 + 0x15a9d) <=
            *(byte *)((long)param_4 + lVar17 + 0x15a9c)) {
          av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_0058e672);
          return 0xffffffff;
        }
        lVar17 = lVar17 + 1;
      } while ((ulong)uVar9 - 1 != lVar17);
    }
    param_4[6] = (1 < uVar28) + 1;
    *(char *)((long)param_4 + 0x15aa6) = (char)param_4[0x56a7];
    *(undefined1 *)((ulong)(1 < uVar28) + 0x15aa7 + (long)param_4) =
         *(undefined1 *)((long)param_4 + (ulong)uVar28 + 0x15a9c);
    if (1 < uVar28) {
      if (uVar18 >> 0x1e == 0) {
        uVar28 = uVar28 >> 1;
      }
      else if ((uVar19 & 1) == 0) {
        if (uVar22 == 0) {
          uVar28 = 1;
        }
        else if (uVar22 == 1) {
          uVar28 = uVar28 - 1;
        }
        else {
          uVar28 = uVar22 - 1;
        }
      }
      else {
        uVar18 = 2;
        if (2 < (int)uVar22) {
          uVar18 = uVar22;
        }
        uVar28 = (uVar28 - uVar18) + 1;
      }
      *(undefined1 *)((long)param_4 + 0x15aa7) =
           *(undefined1 *)((long)param_4 + (long)(int)uVar28 + 0x15a9c);
    }
    param_4[0xe41] = -(uint)(param_4[0xe42] != uVar2);
    param_4[0xe42] = 0xffffffff;
    if (((uVar19 & 1) == 0) || (uVar22 == 0)) {
      uVar11 = 0;
      if ((uVar19 == 2) && (1 < uVar22)) {
        param_4[0xe42] = uVar22 - 1;
      }
    }
    else {
      param_4[0xe42] = uVar9 - uVar22;
      uVar11 = 0;
    }
  }
  return uVar11;
}

