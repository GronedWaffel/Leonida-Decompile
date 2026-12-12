/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_parse_time(long *param_1,byte *param_2,int param_3)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  int *piVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  byte bVar13;
  ulong uVar14;
  long lVar15;
  byte *pbVar16;
  ulong uVar17;
  bool bVar18;
  bool bVar19;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  long lStack_b0;
  undefined4 uStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined1 auStack_9c [12];
  undefined8 uStack_90;
  undefined1 auStack_88 [24];
  undefined8 uStack_68;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_44;
  
  iStack_c8 = 0;
  uStack_c4 = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  iStack_e8 = 0;
  iStack_e4 = 0;
  iStack_e0 = 0;
  iStack_dc = 0;
  iStack_d8 = 0;
  iStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  *param_1 = -0x8000000000000000;
  if (param_3 == 0) {
    lVar15 = av_gettime();
    lStack_b0 = lVar15 / 1000000;
    iVar11 = av_strcasecmp(param_2,&UNK_00599e7e);
    if (iVar11 == 0) {
      *param_1 = lVar15;
      return 0;
    }
    pbVar7 = (byte *)av_small_strptime(param_2,&UNK_005a1e53,&iStack_e8);
    if (pbVar7 == (byte *)0x0) {
      pbVar7 = (byte *)av_small_strptime(param_2,&UNK_005a57f7,&iStack_e8);
    }
    bVar19 = pbVar7 == (byte *)0x0;
    if (!bVar19) {
      param_2 = pbVar7;
    }
    bVar13 = *param_2;
    if ((bVar13 | 0x20) == 0x74) {
      param_2 = param_2 + 1;
    }
    else {
      while ((bVar13 - 9 < 5 || (bVar13 == 0x20))) {
        pbVar7 = param_2 + 1;
        param_2 = param_2 + 1;
        bVar13 = *pbVar7;
      }
    }
    pbVar7 = (byte *)av_small_strptime(param_2,&UNK_005ae8ff,&iStack_e8);
    if ((pbVar7 == (byte *)0x0) &&
       (pbVar7 = (byte *)av_small_strptime(param_2,&UNK_005a6c71,&iStack_e8), pbVar7 == (byte *)0x0)
       ) {
      return 0xffffffea;
    }
    bVar18 = false;
    bVar13 = *pbVar7;
  }
  else {
    bVar18 = *param_2 == 0x2d;
    pbVar16 = param_2 + bVar18;
    pbVar7 = (byte *)av_small_strptime(pbVar16,&UNK_0059c571,&iStack_e8);
    if (pbVar7 == (byte *)0x0) {
      pbVar7 = (byte *)av_small_strptime(pbVar16,&UNK_0058f0ab,&iStack_e8);
      iStack_e0 = 0;
      if (pbVar7 != (byte *)0x0) {
        iVar11 = 0;
        goto code_r0x004d0ca2;
      }
      puVar8 = (undefined4 *)(*(code *)PTR___error_0058b3b8)();
      *puVar8 = 0;
      param_2 = (byte *)(*(code *)PTR_strtoll_0058b988)(pbVar16,&uStack_a8,10);
      pbVar7 = (byte *)CONCAT44(iStack_a4,uStack_a8);
      if (pbVar7 == pbVar16) {
        return 0xffffffea;
      }
      piVar9 = (int *)(*(code *)PTR___error_0058b3b8)();
      if (*piVar9 == 0x22) {
        return 0xffffffde;
      }
      if (pbVar7 == (byte *)0x0) {
        return 0xffffffea;
      }
    }
    else {
      iVar11 = iStack_e0 * 0xe10;
code_r0x004d0ca2:
      param_2 = (byte *)((long)iStack_e8 + (long)iVar11 + (long)iStack_e4 * 0x3c);
    }
    bVar19 = false;
    bVar13 = *pbVar7;
  }
  uVar12 = (uint)bVar13;
  uVar17 = 0;
  if (bVar13 == 0x2e) {
    if ((int)(char)pbVar7[1] - 0x30U < 10) {
      uVar12 = ((int)(char)pbVar7[1] - 0x30U) * 100000;
      uVar17 = (ulong)uVar12;
      if ((int)(char)pbVar7[2] - 0x30U < 10) {
        uVar12 = uVar12 + ((int)(char)pbVar7[2] - 0x30U) * 10000;
        uVar17 = (ulong)uVar12;
        if ((int)(char)pbVar7[3] - 0x30U < 10) {
          uVar12 = uVar12 + ((int)(char)pbVar7[3] - 0x30U) * 1000;
          uVar17 = (ulong)uVar12;
          if ((int)(char)pbVar7[4] - 0x30U < 10) {
            uVar12 = uVar12 + ((int)(char)pbVar7[4] - 0x30U) * 100;
            uVar17 = (ulong)uVar12;
            if ((int)(char)pbVar7[5] - 0x30U < 10) {
              pbVar16 = pbVar7 + 6;
              uVar6 = 0;
              if ((int)(char)pbVar7[6] - 0x30U < 10) {
                pbVar16 = pbVar7 + 7;
                uVar6 = (int)(char)pbVar7[6] - 0x30U;
              }
              uVar17 = (ulong)(uVar6 + uVar12 + ((int)(char)pbVar7[5] - 0x30U) * 10);
            }
            else {
              pbVar16 = pbVar7 + 5;
            }
          }
          else {
            pbVar16 = pbVar7 + 4;
          }
        }
        else {
          pbVar16 = pbVar7 + 3;
        }
      }
      else {
        pbVar16 = pbVar7 + 2;
      }
    }
    else {
      pbVar16 = pbVar7 + 1;
      uVar17 = 0;
    }
    pbVar7 = pbVar16 + -1;
    do {
      uVar12 = (uint)(char)pbVar7[1];
      pbVar7 = pbVar7 + 1;
    } while (0xfffffff5 < uVar12 - 0x3a);
  }
  bVar13 = (byte)uVar12;
  if (param_3 == 0) {
    bVar13 = bVar13 & 0xdf;
    pbVar7 = pbVar7 + (bVar13 == 0x5a);
    if (bVar19) {
      if (bVar13 == 0x5a) {
        lVar15 = gmtime_r();
      }
      else {
        lVar15 = localtime_r(&lStack_b0,&uStack_a8);
      }
      uStack_68 = *(undefined8 *)(lVar15 + 0xc);
      uStack_b8 = *(undefined8 *)(lVar15 + 0x30);
      uStack_48 = (undefined4)((ulong)*(undefined8 *)(lVar15 + 0x28) >> 0x20);
      iStack_60 = (int)*(undefined8 *)(lVar15 + 0x14);
      uStack_5c = (undefined4)((ulong)*(undefined8 *)(lVar15 + 0x14) >> 0x20);
      uStack_58 = (undefined4)*(undefined8 *)(lVar15 + 0x1c);
      uStack_54 = (undefined4)((ulong)*(undefined8 *)(lVar15 + 0x1c) >> 0x20);
      uStack_50 = (undefined4)*(undefined8 *)(lVar15 + 0x24);
      uStack_4c = (undefined4)((ulong)*(undefined8 *)(lVar15 + 0x24) >> 0x20);
      iStack_dc = (int)uStack_68;
      iStack_d8 = (int)((ulong)uStack_68 >> 0x20);
      uStack_d0 = uStack_5c;
      uStack_cc = uStack_58;
      uStack_c4 = uStack_50;
      uStack_c0 = uStack_4c;
      uStack_bc = uStack_48;
      iStack_d4 = iStack_60;
      uStack_44 = uStack_b8;
code_r0x004d0edf:
      iStack_c8 = -(uint)(bVar13 != 0x5a);
      if (bVar13 != 0x5a) {
        param_2 = (byte *)(*(code *)PTR_mktime_0058b990)(&iStack_e8);
        goto code_r0x004d0feb;
      }
code_r0x004d0ef8:
      lVar15 = 0;
    }
    else {
      if ((uVar12 & 0xff | 0x20) == 0x7a) goto code_r0x004d0ef8;
      if ((*pbVar7 != 0x2d) && (*pbVar7 != 0x2b)) goto code_r0x004d0edf;
      auStack_88 = ZEXT424(0);
      uStack_a8 = 0;
      iStack_a4 = 0;
      iStack_a0 = 0;
      auStack_9c = (undefined1  [12])0x0;
      uStack_90 = 0;
      bVar13 = *pbVar7;
      pbVar16 = pbVar7 + 1;
      pbVar7 = (byte *)av_small_strptime(pbVar16,&UNK_005955b3,&uStack_a8);
      if ((pbVar7 == (byte *)0x0) &&
         ((pbVar7 = (byte *)av_small_strptime(pbVar16,&UNK_0059f954,&uStack_a8),
          pbVar7 == (byte *)0x0 &&
          (pbVar7 = (byte *)av_small_strptime(pbVar16,&UNK_005ab297,&uStack_a8),
          pbVar7 == (byte *)0x0)))) {
        return 0xffffffea;
      }
      iStack_a4 = iStack_a0 * 0x3c + iStack_a4;
      iVar11 = -iStack_a4;
      if (bVar13 != 0x2b) {
        iVar11 = iStack_a4;
      }
      lVar15 = (long)(iVar11 * 0x3c);
    }
    iVar11 = iStack_d8 + 0xd;
    if (1 < iStack_d8) {
      iVar11 = iStack_d8 + 1;
    }
    iStack_d4 = iStack_d4 - (uint)(iStack_d8 < 2);
    iVar1 = iStack_d4 + 0x76c;
    iVar4 = (int)((ulong)((long)iVar1 * -0x51eb851f) >> 0x20);
    iVar5 = iStack_d4 + 0x76f;
    if (-1 < iVar1) {
      iVar5 = iVar1;
    }
    param_2 = (byte *)(lVar15 + (long)iStack_e4 * 0x3c + (long)iStack_e0 * 0xe10 + (long)iStack_e8 +
                                (long)(iVar1 * 0x16d + iStack_dc + (iVar5 >> 2) +
                                       ((iVar4 >> 5) - (iVar4 >> 0x1f)) + iVar1 / 400 + -0xafa6d +
                                      (iVar11 * 0x99 + -0x1c9) / 5) * 0x15180);
  }
  else {
    if (bVar13 == 0x75) {
      if (pbVar7[1] == 0x73) {
        pbVar7 = pbVar7 + 2;
        uVar14 = 1;
        uVar17 = 0;
        goto code_r0x004d0ff0;
      }
    }
    else if (((uVar12 & 0xff) == 0x6d) && (pbVar7[1] == 0x73)) {
      pbVar7 = pbVar7 + 2;
      uVar14 = 1000;
      uVar17 = uVar17 / 1000;
      goto code_r0x004d0ff0;
    }
    pbVar7 = pbVar7 + (bVar13 == 0x73);
  }
code_r0x004d0feb:
  uVar14 = 1000000;
code_r0x004d0ff0:
  if (*pbVar7 != 0) {
    return 0xffffffea;
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar14;
  if (SUB168((ZEXT816(0) << 0x40 | ZEXT816(0x7fffffffffffffff)) / auVar2,0) < (long)param_2) {
    return 0xffffffde;
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar14;
  if ((long)param_2 < -SUB168((ZEXT816(0) << 0x40 | ZEXT816(0x8000000000000000)) / auVar3,0)) {
    return 0xffffffde;
  }
  if ((long)(uVar14 * (long)param_2) <= (long)(uVar17 ^ 0x7fffffffffffffff)) {
    lVar15 = uVar14 * (long)param_2 + uVar17;
    if (!(bool)(bVar18 & lVar15 == -0x8000000000000000)) {
      lVar10 = -lVar15;
      if (!bVar18) {
        lVar10 = lVar15;
      }
      *param_1 = lVar10;
      return 0;
    }
    return 0xffffffde;
  }
  return 0xffffffde;
}

