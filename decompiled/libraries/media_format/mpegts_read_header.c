/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mpegts_read_header(long param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  ushort uVar10;
  undefined4 uVar11;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  long lVar18;
  double dVar19;
  double dVar20;
  long lStack_130;
  long alStack_128 [4];
  long lStack_108;
  long lStack_100;
  undefined1 auStack_f8 [200];
  
  lVar8 = *(long *)(param_1 + 0x18);
  uVar16 = *(ulong *)(param_1 + 0x88);
  lVar15 = *(long *)(param_1 + 0x20);
  uVar14 = (long)*(int *)(lVar8 + 0x68) + 0x2000;
  if ((long)uVar14 < (long)uVar16) {
    uVar14 = uVar16;
  }
  iVar4 = ffio_ensure_seekback(lVar15,uVar14);
  if (iVar4 < 0) {
    av_log(param_1,0x18,&UNK_0059cbea);
  }
  lVar5 = avio_seek(lVar15,0,1);
  iVar4 = get_packet_size(param_1);
  *(int *)(lVar8 + 0x10) = iVar4;
  if (iVar4 < 1) {
    av_log(param_1,0x18,&UNK_00591855);
    *(undefined4 *)(lVar8 + 0x10) = 0xbc;
  }
  *(long *)(lVar8 + 8) = param_1;
  *(undefined4 *)(lVar8 + 0x20) = 0;
  if (*(undefined **)(param_1 + 8) != PTR_ff_mpegts_demuxer_0058b758) {
    alStack_128[2] = avformat_new_stream(param_1,0);
    if (alStack_128[2] == 0) {
      return -0xc;
    }
    avpriv_set_pts_info(alStack_128[2],0x3c,1,27000000);
    **(undefined8 **)(alStack_128[2] + 0x10) = 0x2000000000002;
    iVar4 = read_packet(param_1,auStack_f8,*(undefined4 *)(lVar8 + 0x10),&lStack_130);
    if (iVar4 < 0) {
      return iVar4;
    }
    uVar12 = 0xffffffff;
    lVar18 = -1;
    uVar16 = 0;
    uVar9 = extraout_RDX;
    alStack_128[3] = lVar5;
    lStack_108 = lVar15;
    do {
      uVar10 = (*(ushort *)(lStack_130 + 1) & 0xff1f) << 8 | *(ushort *)(lStack_130 + 1) >> 8;
      uVar17 = (uint)uVar16;
      if (((((uVar12 == 0xffffffff) || (uVar12 == uVar10)) &&
           ((*(byte *)(lStack_130 + 3) & 0x20) != 0)) &&
          ((*(byte *)(lStack_130 + 4) != 0 && (6 < *(byte *)(lStack_130 + 4))))) &&
         ((*(byte *)(lStack_130 + 5) & 0x10) != 0)) {
        uVar11 = swap_bytes(*(undefined4 *)(lStack_130 + 6));
        lVar15 = CONCAT44((int)((ulong)uVar9 >> 0x20),uVar11);
        bVar1 = *(byte *)(lStack_130 + 10);
        bVar2 = *(byte *)(lStack_130 + 0xb);
        iVar4 = *(int *)(lVar8 + 0x10) + -0xbc;
        if (*(int *)(lVar8 + 0x10) == 0xc0) {
          iVar4 = 0;
        }
        if (0 < iVar4) {
          lStack_100 = lVar15;
          avio_skip(*(undefined8 *)(param_1 + 0x20),iVar4);
          lVar15 = lStack_100;
        }
        uVar13 = 1;
        alStack_128[uVar16] =
             ((ulong)(bVar1 >> 7) + lVar15 * 2) * 300 + ((ulong)bVar2 | (ulong)((bVar1 & 1) << 8));
        lVar15 = alStack_128[1];
        uVar12 = (uint)uVar10;
        if (uVar17 != 0) {
          uVar16 = alStack_128[1] - alStack_128[0];
          if (uVar16 != 0 && alStack_128[0] <= alStack_128[1]) {
            *(ulong *)(lVar8 + 0x38) = uVar16;
            lVar15 = alStack_128[0] - lVar18 * uVar16;
            *(long *)(lVar8 + 0x30) = lVar15;
            auVar3._8_8_ = 0;
            auVar3._0_8_ = uVar16;
            uVar9 = SUB168((ZEXT816(0) << 0x40 | ZEXT816(0x9746ce800)) / auVar3,0);
            dVar19 = (double)lVar15 / _UNK_005e4660;
            dVar20 = (double)alStack_128[0] / _UNK_005e4120;
            *(undefined8 *)(param_1 + 0x70) = uVar9;
            *(undefined8 *)(*(long *)(alStack_128[2] + 0x10) + 0x30) = uVar9;
            *(long *)(alStack_128[2] + 0x28) = lVar15;
            av_log(dVar19,dVar20,*(undefined8 *)(lVar8 + 8),0x38,&UNK_0059bc4a,uVar16);
            lVar5 = alStack_128[3];
            lVar15 = lStack_108;
            goto code_r0x0018dcc9;
          }
          av_log(*(undefined8 *)(lVar8 + 8),0x18,&UNK_005971ea,alStack_128[0],alStack_128[1]);
          alStack_128[0] = lVar15;
          uVar12 = (uint)uVar10;
        }
      }
      else {
        iVar4 = *(int *)(lVar8 + 0x10) + -0xbc;
        if (*(int *)(lVar8 + 0x10) == 0xc0) {
          iVar4 = 0;
        }
        uVar13 = uVar17;
        if (0 < iVar4) {
          avio_skip(*(undefined8 *)(param_1 + 0x20),iVar4);
        }
      }
      iVar4 = read_packet(param_1,auStack_f8,*(undefined4 *)(lVar8 + 0x10),&lStack_130);
      uVar16 = (ulong)uVar13;
      lVar18 = lVar18 + 1;
      uVar9 = extraout_RDX_00;
      if (iVar4 < 0) {
        return iVar4;
      }
    } while( true );
  }
  lVar18 = avio_seek(lVar15,lVar5,0);
  if (lVar18 < 0) {
    av_log(param_1,((*(byte *)(lVar15 + 0x90) & 1) == 0) * '\x10' + '\x10',&UNK_0059ef5f);
    lVar18 = av_mallocz(0x1000);
    if (lVar18 != 0) goto code_r0x0018da6d;
code_r0x0018da12:
    lVar18 = av_mallocz(0x1000);
  }
  else {
    lVar18 = av_mallocz(0x1000);
    if (lVar18 == 0) goto code_r0x0018da12;
code_r0x0018da6d:
    av_log(*(undefined8 *)(lVar8 + 8),0x38,&UNK_005ab97f,0x11,1);
    if ((*(long *)(lVar8 + 0x2110) == 0) &&
       (puVar6 = (undefined8 *)av_mallocz(0x58), puVar6 != (undefined8 *)0x0)) {
      *(undefined8 **)(lVar8 + 0x2110) = puVar6;
      *(undefined4 *)((long)puVar6 + 0x1c) = 1;
      *puVar6 = 0xffffffff00000011;
      *(undefined4 *)(puVar6 + 1) = 0xffffffff;
      puVar6[2] = 0xffffffffffffffff;
      puVar6[9] = sdt_cb;
      puVar6[10] = lVar8;
      puVar6[7] = lVar18;
      *(byte *)(puVar6 + 8) = *(byte *)(puVar6 + 8) | 1;
      *(undefined4 *)(puVar6 + 5) = 0xffffffff;
      lVar18 = av_mallocz(0x1000);
    }
    else {
      av_free(lVar18);
      lVar18 = av_mallocz(0x1000);
    }
  }
  if (lVar18 != 0) {
    av_log(*(undefined8 *)(lVar8 + 8),0x38,&UNK_005ab97f,0,1);
    if ((*(long *)(lVar8 + 0x2088) == 0) &&
       (puVar6 = (undefined8 *)av_mallocz(0x58), puVar6 != (undefined8 *)0x0)) {
      *(undefined8 **)(lVar8 + 0x2088) = puVar6;
      *(undefined4 *)((long)puVar6 + 0x1c) = 1;
      *puVar6 = 0xffffffff00000000;
      *(undefined4 *)(puVar6 + 1) = 0xffffffff;
      puVar6[2] = 0xffffffffffffffff;
      puVar6[9] = pat_cb;
      puVar6[10] = lVar8;
      puVar6[7] = lVar18;
      *(byte *)(puVar6 + 8) = *(byte *)(puVar6 + 8) | 1;
      *(undefined4 *)(puVar6 + 5) = 0xffffffff;
      lVar18 = av_mallocz(0x1000);
      goto joined_r0x0018dc11;
    }
    av_free(lVar18);
  }
  lVar18 = av_mallocz(0x1000);
joined_r0x0018dc11:
  if (lVar18 != 0) {
    av_log(*(undefined8 *)(lVar8 + 8),0x38,&UNK_005ab97f,0x12,1);
    if ((*(long *)(lVar8 + 0x2118) == 0) &&
       (puVar6 = (undefined8 *)av_mallocz(0x58), puVar6 != (undefined8 *)0x0)) {
      *(undefined8 **)(lVar8 + 0x2118) = puVar6;
      *(undefined4 *)((long)puVar6 + 0x1c) = 1;
      *puVar6 = 0xffffffff00000012;
      *(undefined4 *)(puVar6 + 1) = 0xffffffff;
      puVar6[2] = 0xffffffffffffffff;
      puVar6[9] = eit_cb;
      puVar6[10] = lVar8;
      puVar6[7] = lVar18;
      *(byte *)(puVar6 + 8) = *(byte *)(puVar6 + 8) | 1;
      *(undefined4 *)(puVar6 + 5) = 0xffffffff;
    }
    else {
      av_free(lVar18);
    }
  }
  uVar12 = *(uint *)(lVar8 + 0x10);
  uVar14 = (ulong)(int)uVar12;
  if ((uVar16 | uVar14) >> 0x20 == 0) {
    uVar7 = (uVar16 & 0xffffffff) / (ulong)uVar12;
    uVar16 = (uVar16 & 0xffffffff) % (ulong)uVar12;
  }
  else {
    uVar7 = (long)uVar16 / (long)uVar14;
    uVar16 = (long)uVar16 % (long)uVar14;
  }
  handle_packets(lVar8,uVar7,uVar16);
  *(undefined4 *)(lVar8 + 0x20) = 1;
  av_log(*(undefined8 *)(lVar8 + 8),0x38,&UNK_0059dbb6);
  *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 1;
code_r0x0018dcc9:
  lVar8 = avio_seek(lVar15,lVar5,0);
  if (lVar8 < 0) {
    av_log(param_1,((*(byte *)(lVar15 + 0x90) & 1) == 0) * '\x10' + '\x10',&UNK_0059ef5f);
  }
  return 0;
}

