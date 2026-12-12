/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
ff_h264_pred_weight_table
          (long *param_1,long param_2,long param_3,int param_4,uint *param_5,int param_6,
          undefined8 param_7)

{
  undefined8 *puVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  bool bVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  int iStack_4c;
  
  param_5[0] = 0;
  param_5[1] = 0;
  uVar20 = *(uint *)(param_1 + 1);
  iVar12 = swap_bytes(*(undefined4 *)(*param_1 + (ulong)(uVar20 >> 3)));
  uVar13 = (uint)(iVar12 << ((byte)uVar20 & 7)) >> 0x17;
  uVar21 = (byte)ff_golomb_vlc_len[uVar13] + uVar20;
  if (*(uint *)(param_1 + 2) < (byte)ff_golomb_vlc_len[uVar13] + uVar20) {
    uVar21 = *(uint *)(param_1 + 2);
  }
  *(uint *)(param_1 + 1) = uVar21;
  bVar2 = ff_ue_golomb_vlc_code[uVar13];
  uVar20 = (uint)bVar2;
  param_5[2] = (uint)bVar2;
  if (7 < bVar2) {
    av_log(param_7,0x10,&UNK_00592f0d,bVar2);
    uVar20 = 0;
    param_5[2] = 0;
  }
  if (*(int *)(param_2 + 0xc) != 0) {
    uVar21 = *(uint *)(param_1 + 1);
    iVar12 = swap_bytes(*(undefined4 *)(*param_1 + (ulong)(uVar21 >> 3)));
    uVar14 = (uint)(iVar12 << ((byte)uVar21 & 7)) >> 0x17;
    uVar13 = (byte)ff_golomb_vlc_len[uVar14] + uVar21;
    if (*(uint *)(param_1 + 2) < (byte)ff_golomb_vlc_len[uVar14] + uVar21) {
      uVar13 = *(uint *)(param_1 + 2);
    }
    *(uint *)(param_1 + 1) = uVar13;
    bVar2 = ff_ue_golomb_vlc_code[uVar14];
    uVar21 = (uint)bVar2;
    param_5[3] = (uint)bVar2;
    if (7 < bVar2) {
      av_log(param_7,0x10,&UNK_0059ad05);
      uVar21 = 0;
      param_5[3] = 0;
    }
    iStack_4c = 1 << (uVar21 & 0x1f);
  }
  iVar12 = 1 << (uVar20 & 0x1f);
  lVar16 = 0;
  bVar2 = 1;
  do {
    param_5[lVar16 + 4] = 0;
    param_5[lVar16 + 6] = 0;
    if (0 < *(int *)(param_3 + lVar16 * 4)) {
      lVar6 = *param_1;
      lVar18 = lVar16 * 8 + 0x20;
      lVar22 = lVar16 * 8 + 0x2a0;
      lVar15 = 0;
      lVar19 = lVar16 * 0x10 + 800;
      lVar17 = lVar16 * 0x10 + 0x328;
      do {
        uVar20 = *(uint *)(param_1 + 1);
        uVar21 = *(uint *)(param_1 + 2);
        cVar3 = *(char *)(lVar6 + (ulong)(uVar20 >> 3));
        uVar13 = ((int)uVar20 < (int)uVar21) + uVar20;
        *(uint *)(param_1 + 1) = uVar13;
        if ((char)(cVar3 << ((byte)uVar20 & 7)) < '\0') {
          iVar11 = swap_bytes(*(undefined4 *)(lVar6 + (ulong)(uVar13 >> 3)));
          uVar20 = iVar11 << ((byte)uVar13 & 7);
          if (uVar20 < 0x8000000) {
            uVar13 = uVar13 + LZCOUNT(uVar20 | 1);
            uVar20 = LZCOUNT(uVar20 | 1) ^ 0x1f;
            if (uVar21 < uVar13) {
              uVar13 = uVar21;
            }
            uVar14 = (uVar13 - uVar20) + 0x20;
            iVar11 = swap_bytes(*(undefined4 *)(lVar6 + (ulong)(uVar13 >> 3)));
            if (uVar21 < uVar14) {
              uVar14 = uVar21;
            }
            *(uint *)(param_1 + 1) = uVar14;
            uVar21 = (uint)(iVar11 << ((byte)uVar13 & 7)) >> (uVar20 & 0x1f);
            uVar20 = uVar21 & 1;
            iVar11 = (uVar21 >> 1 ^ -uVar20) + uVar20;
          }
          else {
            uVar14 = uVar13 + (byte)ff_golomb_vlc_len[uVar20 >> 0x17];
            if (uVar21 < uVar13 + (byte)ff_golomb_vlc_len[uVar20 >> 0x17]) {
              uVar14 = uVar21;
            }
            *(uint *)(param_1 + 1) = uVar14;
            iVar11 = (int)(char)ff_se_golomb_vlc_code[uVar20 >> 0x17];
          }
          *(int *)((long)param_5 + lVar18) = iVar11;
          uVar20 = *(uint *)(param_1 + 1);
          uVar21 = *(uint *)(param_1 + 2);
          iVar11 = swap_bytes(*(undefined4 *)(lVar6 + (ulong)(uVar20 >> 3)));
          uVar13 = iVar11 << ((byte)uVar20 & 7);
          if (uVar13 < 0x8000000) {
            uVar20 = uVar20 + LZCOUNT(uVar13 | 1);
            uVar13 = LZCOUNT(uVar13 | 1) ^ 0x1f;
            if (uVar21 < uVar20) {
              uVar20 = uVar21;
            }
            uVar14 = (uVar20 - uVar13) + 0x20;
            iVar11 = swap_bytes(*(undefined4 *)(lVar6 + (ulong)(uVar20 >> 3)));
            if (uVar21 < uVar14) {
              uVar14 = uVar21;
            }
            *(uint *)(param_1 + 1) = uVar14;
            uVar21 = (uint)(iVar11 << ((byte)uVar20 & 7)) >> (uVar13 & 0x1f);
            uVar20 = uVar21 & 1;
            iVar11 = (uVar21 >> 1 ^ -uVar20) + uVar20;
          }
          else {
            uVar14 = uVar20 + (byte)ff_golomb_vlc_len[uVar13 >> 0x17];
            if (uVar21 < uVar20 + (byte)ff_golomb_vlc_len[uVar13 >> 0x17]) {
              uVar14 = uVar21;
            }
            *(uint *)(param_1 + 1) = uVar14;
            iVar11 = (int)(char)ff_se_golomb_vlc_code[uVar13 >> 0x17];
          }
          *(int *)((long)param_5 + lVar18 + 4) = iVar11;
          iVar4 = *(int *)((long)param_5 + lVar18);
          if (((char)iVar4 != iVar4) || (0xff < iVar11 + 0x80U)) goto code_r0x00201dbc;
          if ((iVar4 == iVar12) && (iVar11 == 0)) {
            iVar11 = *(int *)(param_2 + 0xc);
          }
          else {
            *param_5 = 1;
            param_5[lVar16 + 4] = 1;
            iVar11 = *(int *)(param_2 + 0xc);
          }
        }
        else {
          *(int *)((long)param_5 + lVar18) = iVar12;
          *(undefined4 *)((long)param_5 + lVar18 + 4) = 0;
          iVar11 = *(int *)(param_2 + 0xc);
        }
        if (iVar11 != 0) {
          uVar20 = *(uint *)(param_1 + 1);
          uVar21 = *(uint *)(param_1 + 2);
          cVar3 = *(char *)(lVar6 + (ulong)(uVar20 >> 3));
          uVar13 = ((int)uVar20 < (int)uVar21) + uVar20;
          *(uint *)(param_1 + 1) = uVar13;
          if ((char)(cVar3 << ((byte)uVar20 & 7)) < '\0') {
            iVar11 = swap_bytes(*(undefined4 *)(lVar6 + (ulong)(uVar13 >> 3)));
            uVar20 = iVar11 << ((byte)uVar13 & 7);
            if (uVar20 < 0x8000000) {
              uVar13 = uVar13 + LZCOUNT(uVar20 | 1);
              uVar20 = LZCOUNT(uVar20 | 1) ^ 0x1f;
              if (uVar21 < uVar13) {
                uVar13 = uVar21;
              }
              uVar14 = (uVar13 - uVar20) + 0x20;
              iVar11 = swap_bytes(*(undefined4 *)(lVar6 + (ulong)(uVar13 >> 3)));
              if (uVar21 < uVar14) {
                uVar14 = uVar21;
              }
              *(uint *)(param_1 + 1) = uVar14;
              uVar21 = (uint)(iVar11 << ((byte)uVar13 & 7)) >> (uVar20 & 0x1f);
              uVar20 = uVar21 & 1;
              iVar11 = (uVar21 >> 1 ^ -uVar20) + uVar20;
            }
            else {
              uVar14 = uVar13 + (byte)ff_golomb_vlc_len[uVar20 >> 0x17];
              if (uVar21 < uVar13 + (byte)ff_golomb_vlc_len[uVar20 >> 0x17]) {
                uVar14 = uVar21;
              }
              *(uint *)(param_1 + 1) = uVar14;
              iVar11 = (int)(char)ff_se_golomb_vlc_code[uVar20 >> 0x17];
            }
            *(int *)((long)param_5 + lVar19) = iVar11;
            uVar20 = *(uint *)(param_1 + 1);
            uVar21 = *(uint *)(param_1 + 2);
            iVar11 = swap_bytes(*(undefined4 *)(lVar6 + (ulong)(uVar20 >> 3)));
            uVar13 = iVar11 << ((byte)uVar20 & 7);
            if (uVar13 < 0x8000000) {
              uVar20 = uVar20 + LZCOUNT(uVar13 | 1);
              uVar13 = LZCOUNT(uVar13 | 1) ^ 0x1f;
              if (uVar21 < uVar20) {
                uVar20 = uVar21;
              }
              uVar14 = (uVar20 - uVar13) + 0x20;
              iVar11 = swap_bytes(*(undefined4 *)(lVar6 + (ulong)(uVar20 >> 3)));
              if (uVar21 < uVar14) {
                uVar14 = uVar21;
              }
              *(uint *)(param_1 + 1) = uVar14;
              uVar21 = (uint)(iVar11 << ((byte)uVar20 & 7)) >> (uVar13 & 0x1f);
              uVar20 = uVar21 & 1;
              iVar11 = (uVar21 >> 1 ^ -uVar20) + uVar20;
            }
            else {
              uVar14 = uVar20 + (byte)ff_golomb_vlc_len[uVar13 >> 0x17];
              if (uVar21 < uVar20 + (byte)ff_golomb_vlc_len[uVar13 >> 0x17]) {
                uVar14 = uVar21;
              }
              *(uint *)(param_1 + 1) = uVar14;
              iVar11 = (int)(char)ff_se_golomb_vlc_code[uVar13 >> 0x17];
            }
            *(int *)((long)param_5 + lVar19 + 4) = iVar11;
            iVar4 = *(int *)((long)param_5 + lVar19);
            lVar8 = lVar19;
            if (((char)iVar4 == iVar4) && (iVar11 + 0x80U < 0x100)) {
              if ((iVar4 != iStack_4c) || (iVar11 != 0)) {
                param_5[1] = 1;
                param_5[lVar16 + 6] = 1;
              }
              uVar20 = *(uint *)(param_1 + 1);
              uVar21 = *(uint *)(param_1 + 2);
              iVar11 = swap_bytes(*(undefined4 *)(lVar6 + (ulong)(uVar20 >> 3)));
              uVar13 = iVar11 << ((byte)uVar20 & 7);
              if (uVar13 < 0x8000000) {
                uVar20 = uVar20 + LZCOUNT(uVar13 | 1);
                uVar13 = LZCOUNT(uVar13 | 1) ^ 0x1f;
                if (uVar21 < uVar20) {
                  uVar20 = uVar21;
                }
                uVar14 = (uVar20 - uVar13) + 0x20;
                iVar11 = swap_bytes(*(undefined4 *)(lVar6 + (ulong)(uVar20 >> 3)));
                if (uVar21 < uVar14) {
                  uVar14 = uVar21;
                }
                *(uint *)(param_1 + 1) = uVar14;
                uVar21 = (uint)(iVar11 << ((byte)uVar20 & 7)) >> (uVar13 & 0x1f);
                uVar20 = uVar21 & 1;
                iVar11 = (uVar21 >> 1 ^ -uVar20) + uVar20;
              }
              else {
                uVar14 = uVar20 + (byte)ff_golomb_vlc_len[uVar13 >> 0x17];
                if (uVar21 < uVar20 + (byte)ff_golomb_vlc_len[uVar13 >> 0x17]) {
                  uVar14 = uVar21;
                }
                *(uint *)(param_1 + 1) = uVar14;
                iVar11 = (int)(char)ff_se_golomb_vlc_code[uVar13 >> 0x17];
              }
              *(int *)((long)param_5 + lVar19 + 8) = iVar11;
              uVar20 = *(uint *)(param_1 + 1);
              uVar21 = *(uint *)(param_1 + 2);
              iVar11 = swap_bytes(*(undefined4 *)(lVar6 + (ulong)(uVar20 >> 3)));
              uVar13 = iVar11 << ((byte)uVar20 & 7);
              if (uVar13 < 0x8000000) {
                uVar20 = uVar20 + LZCOUNT(uVar13 | 1);
                uVar13 = LZCOUNT(uVar13 | 1) ^ 0x1f;
                if (uVar21 < uVar20) {
                  uVar20 = uVar21;
                }
                uVar14 = (uVar20 - uVar13) + 0x20;
                iVar11 = swap_bytes(*(undefined4 *)(lVar6 + (ulong)(uVar20 >> 3)));
                if (uVar21 < uVar14) {
                  uVar14 = uVar21;
                }
                *(uint *)(param_1 + 1) = uVar14;
                uVar21 = (uint)(iVar11 << ((byte)uVar20 & 7)) >> (uVar13 & 0x1f);
                uVar20 = uVar21 & 1;
                iVar11 = (uVar21 >> 1 ^ -uVar20) + uVar20;
              }
              else {
                uVar14 = uVar20 + (byte)ff_golomb_vlc_len[uVar13 >> 0x17];
                if (uVar21 < uVar20 + (byte)ff_golomb_vlc_len[uVar13 >> 0x17]) {
                  uVar14 = uVar21;
                }
                *(uint *)(param_1 + 1) = uVar14;
                iVar11 = (int)(char)ff_se_golomb_vlc_code[uVar13 >> 0x17];
              }
              *(int *)((long)param_5 + lVar19 + 0xc) = iVar11;
              iVar4 = *(int *)((long)param_5 + lVar19 + 8);
              lVar8 = lVar17;
              if (((char)iVar4 == iVar4) && (iVar11 + 0x80U < 0x100)) {
                if ((iVar4 != iStack_4c) || (iVar11 != 0)) {
                  param_5[1] = 1;
                  param_5[lVar16 + 6] = 1;
                }
                goto code_r0x00201d50;
              }
            }
            *(int *)((long)param_5 + lVar8) = iStack_4c;
            ((int *)((long)param_5 + lVar8))[1] = 0;
code_r0x00201dbc:
            avpriv_request_sample(param_7,&UNK_005a3d7c);
            return 0xbebbb1b7;
          }
          *(int *)((long)param_5 + lVar19) = iStack_4c;
          *(undefined4 *)((long)param_5 + lVar19 + 4) = 0;
          *(int *)((long)param_5 + lVar19 + 8) = iStack_4c;
          *(undefined4 *)((long)param_5 + lVar19 + 0xc) = 0;
        }
code_r0x00201d50:
        if (param_6 == 3) {
          uVar5 = *(undefined4 *)((long)param_5 + lVar18);
          *(undefined4 *)((long)param_5 + lVar22 + -0x170) = uVar5;
          *(undefined4 *)((long)param_5 + lVar22 + -0x180) = uVar5;
          uVar5 = *(undefined4 *)((long)param_5 + lVar18 + 4);
          *(undefined4 *)((long)param_5 + lVar22 + -0x16c) = uVar5;
          *(undefined4 *)((long)param_5 + lVar22 + -0x17c) = uVar5;
          if (*(int *)(param_2 + 0xc) != 0) {
            uVar9 = *(undefined8 *)((long)param_5 + lVar19);
            uVar10 = ((undefined8 *)((long)param_5 + lVar19))[1];
            puVar1 = (undefined8 *)((long)param_5 + lVar22 * 2);
            *puVar1 = uVar9;
            puVar1[1] = uVar10;
            puVar1 = (undefined8 *)((long)param_5 + lVar22 * 2 + -0x20);
            *puVar1 = uVar9;
            puVar1[1] = uVar10;
          }
        }
        lVar15 = lVar15 + 1;
        lVar18 = lVar18 + 0x10;
        lVar19 = lVar19 + 0x20;
        lVar17 = lVar17 + 0x20;
        lVar22 = lVar22 + 0x20;
      } while (lVar15 < *(int *)(param_3 + lVar16 * 4));
    }
    lVar16 = 1;
    bVar7 = (bool)(bVar2 & param_4 == 3);
    bVar2 = 0;
    if (!bVar7) {
      uVar20 = 1;
      if (*param_5 == 0) {
        uVar20 = (uint)(param_5[1] != 0);
      }
      *param_5 = uVar20;
      return 0;
    }
  } while( true );
}

