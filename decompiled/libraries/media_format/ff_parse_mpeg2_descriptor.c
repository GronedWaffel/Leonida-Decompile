/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
ff_parse_mpeg2_descriptor
          (undefined8 param_1,long param_2,int param_3,int param_4,ulong *param_5,byte *param_6,
          uint *param_7,uint param_8,uint param_9,long param_10)

{
  long lVar1;
  byte *pbVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined3 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  byte *pbVar14;
  uint *puVar15;
  long lVar16;
  int iVar17;
  ulong uVar18;
  byte *pbVar19;
  long lVar20;
  byte bVar21;
  ushort uVar22;
  ulong uVar23;
  byte bVar24;
  short sVar25;
  uint uVar26;
  long *plVar27;
  int *piVar28;
  undefined1 *puVar29;
  long lVar30;
  uint uVar31;
  undefined1 auVar32 [16];
  undefined8 uStack_150;
  byte abStack_148 [4];
  undefined4 uStack_144;
  
  pbVar2 = (byte *)*param_5;
  if (param_6 <= pbVar2) {
    return 0xbebbb1b7;
  }
  bVar21 = *pbVar2;
  *param_5 = (ulong)(pbVar2 + 1);
  if (param_6 <= pbVar2 + 1) {
    return 0xbebbb1b7;
  }
  bVar24 = pbVar2[1];
  uVar18 = (ulong)bVar24;
  *param_5 = (ulong)(pbVar2 + 2);
  pbVar2 = pbVar2 + uVar18 + 2;
  if (param_6 < pbVar2) {
    return 0xbebbb1b7;
  }
  av_log(param_1,0x38,&UNK_005acb1e,bVar21,uVar18);
  piVar28 = *(int **)(param_2 + 0x10);
  iVar10 = piVar28[1];
  if (iVar10 == 0) {
    iVar17 = 0;
    if (param_3 == 6) {
code_r0x0018a592:
      switch(bVar21) {
      case 0x56:
        puVar29 = (undefined1 *)0xefe294;
        break;
      default:
        goto code_r0x0018a619;
      case 0x59:
        puVar29 = (undefined1 *)0xefe2a0;
        break;
      case 0x6a:
        puVar29 = DESC_types;
        break;
      case 0x7a:
        puVar29 = (undefined1 *)0xefe27c;
        break;
      case 0x7b:
        puVar29 = (undefined1 *)0xefe288;
      }
      iVar17 = *(int *)(puVar29 + 8);
      if (iVar10 != iVar17 || *piVar28 != *(int *)(puVar29 + 4)) {
        *piVar28 = *(int *)(puVar29 + 4);
        piVar28[1] = iVar17;
        *(undefined4 *)(param_2 + 0x118) = 1;
        iVar10 = iVar17;
      }
      *(undefined4 *)(param_2 + 0x160) = 0;
      goto code_r0x0018a619;
    }
  }
  else {
    iVar17 = iVar10;
    if (param_3 == 6) {
      if (0 < *(int *)(param_2 + 0x160)) goto code_r0x0018a592;
code_r0x0018a619:
      iVar17 = iVar10;
    }
  }
  switch(bVar21) {
  case 2:
    if ((pbVar2 <= (byte *)*param_5) || ((*(byte *)*param_5 & 1) != 0)) {
      *(byte *)(param_2 + 0x42) = *(byte *)(param_2 + 0x42) | 0x10;
    }
    break;
  case 3:
  case 4:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x57:
  case 0x58:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
    break;
  case 5:
    piVar5 = (int *)*param_5;
    *param_5 = (ulong)(piVar5 + 1);
    piVar28[2] = *piVar5;
    av_log(param_1,0x38,&UNK_005acb32,piVar28 + 2);
    if (((*(int *)(*(long *)(param_2 + 0x10) + 4) == 0) || (0 < *(int *)(param_2 + 0x160))) &&
       (mpegts_find_stream_type(param_2,*(undefined4 *)(*(long *)(param_2 + 0x10) + 8),REGD_types),
       *(int *)(*(long *)(param_2 + 0x10) + 8) == 0x44535342)) {
      *(undefined4 *)(param_2 + 0x160) = 0x32;
    }
    break;
  case 10:
    if (bVar24 < 4) break;
    pbVar14 = (byte *)*param_5;
    uVar23 = 4;
    do {
      uVar12 = uVar23;
      bVar21 = 0xb7;
      if (pbVar14 < pbVar2) {
        bVar24 = *pbVar14;
        pbVar14 = pbVar14 + 1;
        *param_5 = (ulong)pbVar14;
        abStack_148[uVar12 - 4] = bVar24;
      }
      else {
        abStack_148[uVar12 - 4] = 0xb7;
      }
      if (pbVar14 < pbVar2) {
        bVar21 = *pbVar14;
        pbVar14 = pbVar14 + 1;
        *param_5 = (ulong)pbVar14;
      }
      abStack_148[uVar12 - 3] = bVar21;
      if (pbVar14 < pbVar2) {
        bVar21 = *pbVar14;
        pbVar14 = pbVar14 + 1;
        *param_5 = (ulong)pbVar14;
        abStack_148[uVar12 - 2] = bVar21;
        abStack_148[uVar12 - 1] = 0x2c;
      }
      else {
        abStack_148[uVar12 - 2] = 0xb7;
        abStack_148[uVar12 - 1] = 0x2c;
      }
      if (pbVar14 < pbVar2) {
        bVar21 = *pbVar14;
        pbVar14 = pbVar14 + 1;
        *param_5 = (ulong)pbVar14;
        if ((byte)(bVar21 - 1) < 3) {
          *(uint *)(param_2 + 0x40) =
               *(uint *)(param_2 + 0x40) | *(uint *)(&UNK_00efe63c + (ulong)(byte)(bVar21 - 1) * 4);
        }
      }
      uVar23 = uVar12 + 4;
    } while (uVar12 + 4 <= uVar18);
    if (abStack_148[0] == 0) break;
    abStack_148[uVar12 - 1] = 0;
    uVar13 = 0x10;
    goto code_r0x0018af98;
  case 0x1e:
    puVar3 = (undefined2 *)*param_5;
    if (1 < (long)pbVar2 - (long)puVar3) {
      uVar22 = swap_bytes(*puVar3);
      *param_5 = (ulong)(puVar3 + 1);
      if ((param_10 != 0) &&
         (lVar16 = *(long *)(param_10 + 0x2088 + (long)(int)param_9 * 8), lVar16 != 0)) {
        *(uint *)(lVar16 + 4) = (uint)uVar22;
      }
      if (0 < (int)param_8) {
        uStack_150 = (ulong)param_9;
        lVar16 = 0;
        do {
          if ((*(int *)((long)param_7 + lVar16 + 4) != 0) &&
             (*(uint *)((long)param_7 + lVar16) == (uint)uVar22)) {
            ffio_init_read_context(abStack_148,*(undefined8 *)((long)param_7 + lVar16 + 8));
            ff_mp4_read_dec_config_descr(param_1,param_2,abStack_148);
            iVar10 = *(int *)(*(long *)(param_2 + 0x10) + 4);
            if (iVar10 == 0x20001) {
              lVar20 = av_mallocz(0x1000);
              if (lVar20 != 0) {
                av_log(*(undefined8 *)(param_10 + 8),0x38,&UNK_005ab97f,param_9,1);
                if (((param_9 < 0x2000) && (*(long *)(param_10 + 0x2088 + uStack_150 * 8) == 0)) &&
                   (puVar15 = (uint *)av_mallocz(0x58), puVar15 != (uint *)0x0)) {
                  *(uint **)(param_10 + 0x2088 + uStack_150 * 8) = puVar15;
                  puVar15[7] = 1;
                  *puVar15 = param_9;
                  puVar15[1] = 0xffffffff;
                  puVar15[2] = 0xffffffff;
                  puVar15[4] = 0xffffffff;
                  puVar15[5] = 0xffffffff;
                  *(code **)(puVar15 + 0x12) = m4sl_cb;
                  *(long *)(puVar15 + 0x14) = param_10;
                  *(long *)(puVar15 + 0xe) = lVar20;
                  *(byte *)(puVar15 + 0x10) = (byte)puVar15[0x10] | 1;
                  puVar15[10] = 0xffffffff;
                }
                else {
                  av_free(lVar20);
                }
              }
            }
            else if ((iVar10 == 0x15002) && (0 < *(int *)(*(long *)(param_2 + 0x10) + 0x18))) {
              *(undefined4 *)(param_2 + 0x328) = 0;
              *(undefined4 *)(param_2 + 0x118) = 1;
            }
          }
          lVar16 = lVar16 + 0x48;
        } while ((ulong)param_8 * 0x48 != lVar16);
      }
    }
    break;
  case 0x1f:
    if ((((1 < (long)((long)pbVar2 - *param_5)) && (*param_5 = *param_5 + 2, 0 < (int)param_8)) &&
        ((iVar17 == 0x15031 ||
         ((0 < *(int *)(param_2 + 0x160) || (*(int *)(param_2 + 0x160) == 0 && iVar17 == 0)))))) &&
       ((param_7[1] != 0 && (*param_7 == param_9)))) {
      ffio_init_read_context(abStack_148,*(undefined8 *)(param_7 + 2));
      ff_mp4_read_dec_config_descr(param_1,param_2,abStack_148);
      puVar4 = *(undefined4 **)(param_2 + 0x10);
      if ((puVar4[1] == 0x15002) && (0 < (int)puVar4[6])) {
        *(undefined4 *)(param_2 + 0x328) = 0;
        *(undefined4 *)(param_2 + 0x160) = 0;
        *puVar4 = 1;
        *(undefined4 *)(param_2 + 0x118) = 1;
      }
    }
    break;
  case 0x26:
    pbVar14 = (byte *)*param_5;
    pbVar19 = pbVar14;
    if (1 < (long)pbVar2 - (long)pbVar14) {
      sVar25 = *(short *)pbVar14;
      *param_5 = (ulong)(pbVar14 + 2);
      pbVar19 = pbVar14 + 2;
      if (sVar25 == -1) {
        pbVar19 = pbVar14 + 6;
        *param_5 = (ulong)pbVar19;
      }
    }
    if ((pbVar19 < pbVar2) && (*pbVar19 == 0xff)) {
      *param_5 = (ulong)(pbVar19 + 5);
      iVar10 = *(int *)(pbVar19 + 1);
      piVar28[2] = iVar10;
      if (iVar17 == 0) {
        mpegts_find_stream_type(param_2,iVar10,METADATA_types);
      }
    }
    break;
  case 0x3f:
    uVar13 = parse_mpeg2_extension_descriptor(param_1,param_2,param_4,param_5,pbVar2);
    if ((int)uVar13 < 0) {
      return uVar13;
    }
    break;
  case 0x52:
    pbVar14 = (byte *)*param_5;
    iVar10 = -0x41444e48;
    if (pbVar14 < pbVar2) {
      bVar21 = *pbVar14;
      *param_5 = (ulong)(pbVar14 + 1);
      iVar10 = bVar21 + 1;
    }
    *(int *)(param_2 + 0x344) = iVar10;
    break;
  case 0x56:
    if (0x33 < (byte)(bVar24 * -0x33)) {
      return 0xbebbb1b7;
    }
    if (bVar24 < 5) break;
    uVar26 = bVar24 / 5;
    if (*(long *)(piVar28 + 4) == 0) {
      uVar13 = ff_alloc_extradata(piVar28,uVar26 * 2);
      if ((int)uVar13 < 0) {
        return uVar13;
      }
      piVar28 = *(int **)(param_2 + 0x10);
    }
    if (piVar28[6] < (int)(uVar26 * 2)) {
      return 0xbebbb1b7;
    }
    lVar16 = *(long *)(piVar28 + 4);
    pbVar14 = (byte *)*param_5;
    uVar23 = (ulong)(uVar26 + (uVar26 == 0));
    uVar18 = 0;
    do {
      bVar21 = 0xb7;
      if (pbVar14 < pbVar2) {
        bVar24 = *pbVar14;
        pbVar14 = pbVar14 + 1;
        *param_5 = (ulong)pbVar14;
      }
      else {
        bVar24 = 0xb7;
      }
      abStack_148[uVar18 * 4] = bVar24;
      if (pbVar14 < pbVar2) {
        bVar21 = *pbVar14;
        pbVar14 = pbVar14 + 1;
        *param_5 = (ulong)pbVar14;
      }
      abStack_148[uVar18 * 4 + 1] = bVar21;
      bVar21 = 0xb7;
      if (pbVar14 < pbVar2) {
        bVar21 = *pbVar14;
        pbVar14 = pbVar14 + 1;
        *param_5 = (ulong)pbVar14;
      }
      abStack_148[uVar18 * 4 + 2] = bVar21;
      abStack_148[uVar18 * 4 + 3] = 0x2c;
      *(undefined2 *)(lVar16 + uVar18 * 2) = *(undefined2 *)pbVar14;
      uVar18 = uVar18 + 1;
      pbVar14 = (byte *)(*param_5 + 2);
      *param_5 = (ulong)pbVar14;
    } while (uVar23 != uVar18);
    abStack_148[uVar23 * 4 + -1] = 0;
    goto code_r0x0018b276;
  case 0x59:
    if ((bVar24 & 7) != 0) {
      return 0xbebbb1b7;
    }
    uVar26 = (uint)(bVar24 >> 3);
    if (0xf < bVar24) {
      avpriv_request_sample(param_1,&UNK_00597166);
    }
    if (uVar26 == 0) break;
    lVar16 = *(long *)(param_2 + 0x10);
    if (*(long *)(lVar16 + 0x10) == 0) {
      uVar13 = ff_alloc_extradata(lVar16,uVar26 * 5);
      if ((int)uVar13 < 0) {
        return uVar13;
      }
      lVar16 = *(long *)(param_2 + 0x10);
    }
    if (*(int *)(lVar16 + 0x18) < (int)(uVar26 * 5)) {
      return 0xbebbb1b7;
    }
    pbVar14 = (byte *)*param_5;
    uVar18 = 0;
    pbVar19 = (byte *)(*(long *)(lVar16 + 0x10) + 4);
    do {
      bVar21 = 0xb7;
      if (pbVar14 < pbVar2) {
        bVar24 = *pbVar14;
        pbVar14 = pbVar14 + 1;
        *param_5 = (ulong)pbVar14;
      }
      else {
        bVar24 = 0xb7;
      }
      abStack_148[uVar18 * 4] = bVar24;
      if (pbVar14 < pbVar2) {
        bVar21 = *pbVar14;
        pbVar14 = pbVar14 + 1;
        *param_5 = (ulong)pbVar14;
      }
      abStack_148[uVar18 * 4 + 1] = bVar21;
      bVar21 = 0xb7;
      if (pbVar14 < pbVar2) {
        bVar21 = *pbVar14;
        pbVar14 = pbVar14 + 1;
        *param_5 = (ulong)pbVar14;
      }
      abStack_148[uVar18 * 4 + 2] = bVar21;
      abStack_148[uVar18 * 4 + 3] = 0x2c;
      if ((byte)(*pbVar14 - 0x20) < 6) {
        *(byte *)(param_2 + 0x40) = *(byte *)(param_2 + 0x40) | 0x80;
      }
      bVar21 = 0xb7;
      if (pbVar14 < pbVar2) {
        bVar21 = *pbVar14;
        *param_5 = (ulong)(pbVar14 + 1);
      }
      *pbVar19 = bVar21;
      uVar18 = uVar18 + 1;
      *(undefined4 *)(pbVar19 + -4) = *(undefined4 *)*param_5;
      pbVar19 = pbVar19 + 5;
      pbVar14 = (byte *)(*param_5 + 4);
      *param_5 = (ulong)pbVar14;
    } while (uVar26 != uVar18);
    abStack_148[(ulong)uVar26 * 4 + -1] = 0;
code_r0x0018b276:
    av_dict_set(param_2 + 0x50,&UNK_00599113,abStack_148,0);
    *(undefined4 *)(param_2 + 0x118) = 1;
    break;
  case 0x6a:
  case 0x7a:
    pbVar14 = (byte *)*param_5;
    if (pbVar14 < pbVar2) {
      bVar21 = *pbVar14;
      pbVar14 = pbVar14 + 1;
      *param_5 = (ulong)pbVar14;
      if (-1 < (char)bVar21) break;
    }
    if ((pbVar14 < pbVar2) &&
       (bVar21 = *pbVar14, *param_5 = (ulong)(pbVar14 + 1), (bVar21 & 0x38) == 0x10)) {
      *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) | 0x20000;
      if (param_10 != 0) {
        param_1 = *(undefined8 *)(param_10 + 8);
      }
      av_log(param_1,0x30,&UNK_0058d4d4,*(undefined4 *)(param_2 + 0xc));
    }
    break;
  case 0x7f:
    pbVar14 = (byte *)*param_5;
    if (pbVar2 <= pbVar14) {
      return 0xbebbb1b7;
    }
    bVar21 = *pbVar14;
    pbVar19 = pbVar14 + 1;
    *param_5 = (ulong)pbVar19;
    if ((bVar21 == 0x80) && (iVar17 == 0x1503c)) {
      if (*(long *)(piVar28 + 4) == 0) {
        puVar11 = (undefined8 *)av_mallocz(0x5e);
        lVar16 = *(long *)(param_2 + 0x10);
        *(undefined8 **)(lVar16 + 0x10) = puVar11;
        uVar9 = opus_default_extradata._22_8_;
        uVar13 = opus_default_extradata._0_8_;
        if (puVar11 == (undefined8 *)0x0) {
          return 0xfffffff4;
        }
        uVar8 = CONCAT62(opus_default_extradata._16_6_,opus_default_extradata._14_2_);
        uVar7 = CONCAT26(opus_default_extradata._14_2_,opus_default_extradata._8_6_);
        *(undefined4 *)(lVar16 + 0x18) = 0x1e;
        *(undefined8 *)((long)puVar11 + 0xe) = uVar8;
        *(undefined8 *)((long)puVar11 + 0x16) = uVar9;
        *puVar11 = uVar13;
        puVar11[1] = uVar7;
        pbVar14 = (byte *)*param_5;
        if (pbVar2 <= pbVar14) {
          return 0xbebbb1b7;
        }
        bVar21 = *pbVar14;
        uVar18 = (ulong)bVar21;
        *param_5 = (ulong)(pbVar14 + 1);
        if (uVar18 < 9) {
          uVar26 = 2;
          if (uVar18 != 0) {
            uVar26 = (uint)bVar21;
          }
          *(byte *)(*(long *)(lVar16 + 0x10) + 9) = (byte)uVar26;
          *(undefined4 *)(*(long *)(*(long *)(param_2 + 0x10) + 0x10) + 0xc) = 48000;
          *(char *)(*(long *)(*(long *)(param_2 + 0x10) + 0x10) + 0x12) =
               -(uVar18 == 0) | 2 < (byte)uVar26;
          *(undefined1 *)(*(long *)(*(long *)(param_2 + 0x10) + 0x10) + 0x13) =
               opus_stream_cnt[uVar18];
          *(undefined1 *)(*(long *)(*(long *)(param_2 + 0x10) + 0x10) + 0x14) =
               opus_coupled_stream_cnt[uVar18];
          (*(code *)PTR_memcpy_0058b460)
                    (*(long *)(*(long *)(param_2 + 0x10) + 0x10) + 0x15,uVar26 * 8 + 0xefe3b8,uVar26
                    );
          uVar31 = 0x13;
          if (*(char *)(*(long *)(*(long *)(param_2 + 0x10) + 0x10) + 0x12) != '\0') {
            uVar31 = uVar26 + 0x15 & 0xff;
          }
          *(uint *)(*(long *)(param_2 + 0x10) + 0x18) = uVar31;
        }
        else {
          avpriv_request_sample(param_1,&UNK_005991d5);
        }
        *(undefined4 *)(param_2 + 0x328) = 1;
        *(undefined4 *)(param_2 + 0x118) = 1;
      }
      break;
    }
    if (bVar21 == 0x15) {
      piVar28[0] = 1;
      piVar28[1] = 0x15067;
      break;
    }
    if (bVar21 != 6) break;
    if (uVar18 == 0) {
      return 0xbebbb1b7;
    }
    if (pbVar19 < pbVar2) {
      bVar21 = pbVar14[1];
      pbVar19 = pbVar14 + 2;
      *param_5 = (ulong)pbVar19;
      if (-1 < (char)bVar21) {
        *(byte *)(param_2 + 0x42) = *(byte *)(param_2 + 0x42) | 8;
      }
      uVar26 = (bVar21 >> 2 & 0x1f) - 1;
      if (uVar26 < 3) {
        *(uint *)(param_2 + 0x40) =
             *(uint *)(param_2 + 0x40) | *(uint *)(&UNK_00efe648 + (ulong)uVar26 * 4);
      }
      if ((bVar21 & 1) == 0) break;
    }
    if (bVar24 < 4) {
      return 0xbebbb1b7;
    }
    if (pbVar19 < pbVar2) {
      abStack_148[0] = *pbVar19;
      pbVar19 = pbVar19 + 1;
      *param_5 = (ulong)pbVar19;
    }
    else {
      abStack_148[0] = 0xb7;
    }
    if (pbVar19 < pbVar2) {
      abStack_148[1] = *pbVar19;
      pbVar19 = pbVar19 + 1;
      *param_5 = (ulong)pbVar19;
      if (pbVar19 < pbVar2) goto code_r0x0018b375;
code_r0x0018b355:
      abStack_148[2] = 0xb7;
    }
    else {
      abStack_148[1] = 0xb7;
      if (pbVar2 <= pbVar19) goto code_r0x0018b355;
code_r0x0018b375:
      abStack_148[2] = *pbVar19;
      *param_5 = (ulong)(pbVar19 + 1);
    }
    if (abStack_148[0] == 0) break;
    abStack_148[3] = 0;
    uVar13 = 0;
code_r0x0018af98:
    av_dict_set(param_2 + 0x50,&UNK_00599113,abStack_148,uVar13);
    break;
  default:
    if (bVar21 == 0xb0) {
      if ((long)((long)pbVar2 - *param_5) < 4) {
        return 0xbebbb1b7;
      }
      pbVar14 = (byte *)av_dovi_alloc(abStack_148);
      if (pbVar14 == (byte *)0x0) {
        return 0xfffffff4;
      }
      bVar21 = 0xb7;
      pbVar19 = (byte *)*param_5;
      if (pbVar19 < pbVar2) {
        bVar24 = *pbVar19;
        pbVar19 = pbVar19 + 1;
        *param_5 = (ulong)pbVar19;
      }
      else {
        bVar24 = 0xb7;
      }
      *pbVar14 = bVar24;
      if (pbVar19 < pbVar2) {
        bVar21 = *pbVar19;
        pbVar19 = pbVar19 + 1;
        *param_5 = (ulong)pbVar19;
      }
      pbVar14[1] = bVar21;
      uVar26 = 0xbebbb1b7;
      if (1 < (long)pbVar2 - (long)pbVar19) {
        uVar22 = swap_bytes(*(undefined2 *)pbVar19);
        pbVar19 = pbVar19 + 2;
        *param_5 = (ulong)pbVar19;
        uVar26 = (uint)uVar22;
      }
      uVar31 = 0xffffffff;
      bVar21 = (byte)uVar26;
      uVar6 = (undefined3)(uVar26 >> 8);
      auVar32 = vpsrld_avx(ZEXT416(uVar26),9);
      auVar32 = vpinsrb_avx(auVar32,uVar26 >> 3,1);
      auVar32 = vpinsrb_avx(auVar32,CONCAT31(uVar6,bVar21 >> 2),2);
      auVar32 = vpinsrb_avx(auVar32,CONCAT31(uVar6,bVar21 >> 1),3);
      auVar32 = vpand_avx(auVar32,_UNK_005b0e10);
      *(int *)(pbVar14 + 2) = auVar32._0_4_;
      pbVar14[6] = bVar21 & 1;
      if (((uVar26 & 1) == 0) && (1 < (long)pbVar2 - (long)pbVar19)) {
        uVar22 = swap_bytes(*(undefined2 *)pbVar19);
        pbVar19 = pbVar19 + 2;
        *param_5 = (ulong)pbVar19;
        uVar31 = (uint)(uVar22 >> 3);
      }
      if (pbVar2 == pbVar19 || (long)pbVar2 - (long)pbVar19 < 0) {
        bVar21 = 0;
        pbVar14[7] = 0;
      }
      else {
        bVar24 = 0xb7;
        if (pbVar19 < pbVar2) {
          bVar24 = *pbVar19;
          *param_5 = (ulong)(pbVar19 + 1);
        }
        bVar21 = bVar24 >> 2 & 3;
        pbVar14[7] = bVar24 >> 4;
      }
      pbVar14[8] = bVar21;
      lVar16 = av_packet_side_data_add
                         (*(long *)(param_2 + 0x10) + 0x20,*(long *)(param_2 + 0x10) + 0x28,0x1d,
                          pbVar14,CONCAT44(uStack_144,
                                           CONCAT13(abStack_148[3],
                                                    CONCAT12(abStack_148[2],
                                                             CONCAT11(abStack_148[1],abStack_148[0])
                                                            ))),0);
      if (lVar16 == 0) {
        av_free(pbVar14);
        return 0xfffffff4;
      }
      uStack_150 = (ulong)pbVar14[3];
      av_log(param_1,0x38,&UNK_005a2688,*pbVar14,pbVar14[1],pbVar14[2],uStack_150,pbVar14[4],
             pbVar14[5],pbVar14[6],uVar31,pbVar14[7],pbVar14[8]);
      if (((((pbVar14[2] == 7) && (pbVar14[5] != 0)) && (pbVar14[6] == 0)) &&
          ((-1 < (int)uVar31 && (param_10 != 0)))) && ((ulong)*(uint *)(param_10 + 0x78) != 0)) {
        lVar16 = *(long *)(param_10 + 0x80);
        lVar20 = 0;
        do {
          if (*(int *)(lVar16 + lVar20) == param_4) {
            uVar26 = *(uint *)(lVar16 + 0x614 + lVar20);
            uVar18 = (ulong)uVar26;
            if (uVar18 == 0) goto code_r0x0018b3fa;
            plVar27 = (long *)(lVar16 + 0x628 + lVar20);
            uVar23 = 0;
            goto code_r0x0018b3d3;
          }
          lVar20 = lVar20 + 0x20e20;
        } while ((ulong)*(uint *)(param_10 + 0x78) * 0x20e20 - lVar20 != 0);
      }
    }
    else if ((bVar21 == 0xfd) && (param_3 == 6)) {
      puVar3 = (undefined2 *)*param_5;
      if ((long)pbVar2 - (long)puVar3 < 2) {
        return 0xbebbb1b7;
      }
      sVar25 = swap_bytes(*puVar3);
      iVar10 = *(int *)(param_2 + 0x344);
      *param_5 = (ulong)(puVar3 + 1);
      if (sVar25 == 0x12) {
        iVar17 = 1;
        if (iVar10 != 0x88) break;
      }
      else if ((sVar25 != 8) || (iVar17 = 0, iVar10 - 0x39U < 0xfffffff8)) break;
      piVar28[0] = 3;
      piVar28[1] = 0x17019;
      if (piVar28[0x10] != iVar17) {
        piVar28[0x10] = iVar17;
        *(undefined4 *)(param_2 + 0x118) = 1;
      }
      *(undefined4 *)(param_2 + 0x160) = 0;
      *(undefined4 *)(param_2 + 0x328) = 0;
    }
  }
code_r0x0018afa9:
  *param_5 = (ulong)pbVar2;
  return 0;
  while( true ) {
    uVar23 = uVar23 + 1;
    plVar27 = plVar27 + 0x82;
    if (uVar18 == uVar23) break;
code_r0x0018b3d3:
    if ((((int)plVar27[-2] == 6) && (*(int *)((long)plVar27 + -4) != 0)) && (*plVar27 == param_2)) {
      if (uVar26 != (uint)uVar23) goto code_r0x0018b44f;
      break;
    }
  }
  if (uVar26 == 0x80) {
    return 0xffffffea;
  }
code_r0x0018b3fa:
  lVar30 = uVar18 * 0x410;
  lVar1 = lVar16 + lVar20;
  *(uint *)(lVar16 + 0x614 + lVar20) = uVar26 + 1;
  *(undefined4 *)(lVar30 + 0x618 + lVar1) = 6;
  *(undefined4 *)(lVar30 + 0x61c + lVar1) = *(undefined4 *)(param_2 + 0xc);
  uVar26 = *(uint *)(lVar30 + 0x624 + lVar1);
  *(uint *)(lVar30 + 0x624 + lVar1) = uVar26 + 1;
  *(long *)(lVar1 + 0x628 + lVar30 + (ulong)uVar26 * 8) = param_2;
  uVar23 = uVar18;
code_r0x0018b44f:
  *(uint *)(lVar20 + 0x620 + lVar16 + uVar23 * 0x410) = uVar31;
  goto code_r0x0018afa9;
}

