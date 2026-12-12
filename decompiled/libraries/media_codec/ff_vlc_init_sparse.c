/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
ff_vlc_init_sparse(uint *param_1,undefined8 param_2,uint param_3,uint *param_4,int param_5,
                  int param_6,uint *param_7,int param_8,int param_9,ushort *param_10,int param_11,
                  uint param_12,uint param_13)

{
  code *pcVar1;
  bool bVar2;
  undefined8 *puVar3;
  ushort uVar4;
  uint uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  uint uVar13;
  undefined8 *puVar14;
  uint uVar15;
  undefined8 uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  uint uVar19;
  uint *puVar20;
  undefined8 *puVar21;
  ushort *puVar22;
  undefined8 *puVar23;
  uint *puVar24;
  undefined8 *puVar25;
  ulong auStack_3328 [2];
  undefined1 *apuStack_3318 [128];
  undefined1 auStack_2f18 [12008];
  
  uVar6 = (ulong)param_3;
  uVar15 = (uint)param_2;
  *param_1 = uVar15;
  param_1[4] = 0;
  if ((param_13 & 1) == 0) {
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[5] = 0;
    if (0x5dc < (int)param_3) {
      puVar7 = (undefined1 *)av_malloc_array(uVar6,8);
      if (puVar7 == (undefined1 *)0x0) {
        return 0xfffffff4;
      }
      goto code_r0x003145a2;
    }
  }
  else if (0x5dc < (int)param_3) {
    av_log(0,0,&UNK_0058c017,&UNK_005afcb2,&UNK_0058ece2,0x68);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  puVar7 = auStack_2f18;
code_r0x003145a2:
  if (2 < param_12) {
    av_log(0,0,&UNK_0058c017,&UNK_005a9d0a,&UNK_0058ece2,0x107);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  auStack_3328[1] = (ulong)param_5;
  auStack_3328[0] = (ulong)param_8;
  if ((int)param_3 < 1) {
    iVar11 = 0;
  }
  else {
    uVar13 = 0x20;
    if (uVar15 * 3 < 0x20) {
      uVar13 = uVar15 * 3;
    }
    uVar17 = 0;
    iVar11 = 0;
    puVar20 = param_7;
    puVar22 = param_10;
    puVar24 = param_4;
    do {
      if (param_6 == 1) {
        uVar8 = (ulong)(byte)*puVar24;
        uVar5 = (uint)(byte)*puVar24;
      }
      else if (param_6 == 2) {
        uVar8 = (ulong)(ushort)*puVar24;
        uVar5 = (uint)(ushort)*puVar24;
      }
      else {
        uVar5 = *puVar24;
        uVar8 = (ulong)uVar5;
      }
      if (uVar15 < uVar5) {
        uVar5 = (uint)uVar8;
        if (uVar13 < uVar5) goto code_r0x00314b34;
        lVar12 = (long)iVar11;
        puVar7[lVar12 * 8] = (char)uVar8;
        if (param_9 == 1) {
          uVar10 = (ulong)(byte)*puVar20;
        }
        else if (param_9 == 2) {
          uVar10 = (ulong)(ushort)*puVar20;
        }
        else {
          uVar10 = (ulong)*puVar20;
        }
        uVar5 = (uint)uVar10;
        *(uint *)(puVar7 + lVar12 * 8 + 4) = uVar5;
        if (uVar10 >> (uVar8 & 0x3f) != 0) goto code_r0x00314b4e;
        if ((param_13 & 4) == 0) {
          uVar5 = uVar5 << ((byte)-(char)uVar8 & 0x1f);
        }
        else {
          uVar5 = (uint)(byte)ff_reverse[uVar5 >> 0x18] |
                  (uint)(byte)ff_reverse[uVar5 >> 0x10 & 0xff] << 8 |
                  (uint)(byte)ff_reverse[uVar10 >> 8 & 0xff] << 0x10 |
                  (uint)(byte)ff_reverse[uVar10 & 0xff] << 0x18;
        }
        *(uint *)(puVar7 + lVar12 * 8 + 4) = uVar5;
        if (param_10 == (ushort *)0x0) {
          uVar4 = (ushort)uVar17;
        }
        else if (param_12 == 1) {
          uVar4 = (ushort)(byte)*puVar22;
        }
        else {
          uVar4 = *puVar22;
        }
        *(ushort *)(puVar7 + lVar12 * 8 + 2) = uVar4;
        iVar11 = iVar11 + 1;
      }
      puVar22 = (ushort *)((long)puVar22 + (long)param_11);
      puVar20 = (uint *)((long)puVar20 + auStack_3328[0]);
      puVar24 = (uint *)((long)puVar24 + auStack_3328[1]);
      uVar17 = uVar17 + 1;
    } while (uVar6 != uVar17);
  }
  apuStack_3318[0] = puVar7;
  uVar17 = 1;
  apuStack_3318[1] = puVar7 + (long)iVar11 * 8 + -8;
  do {
    lVar12 = (long)(int)uVar17;
    if ((undefined8 *)auStack_3328[lVar12 * 2] < (undefined8 *)auStack_3328[lVar12 * 2 + 1]) {
      uVar17 = lVar12 - 1;
      puVar18 = (undefined8 *)auStack_3328[lVar12 * 2 + 1];
      puVar25 = (undefined8 *)auStack_3328[lVar12 * 2];
code_r0x003147c0:
      puVar3 = puVar18 + -1;
      if (puVar25 < puVar3) {
        lVar12 = (long)puVar18 - (long)puVar25 >> 4;
        puVar14 = puVar25 + lVar12;
        uVar19 = *(uint *)((long)puVar25 + 4) >> 1;
        uVar5 = *(uint *)((long)puVar18 + 4) >> 1;
        uVar13 = *(uint *)((long)puVar25 + lVar12 * 8 + 4) >> 1;
        if (uVar5 < uVar19) {
          uVar9 = *puVar25;
          if (uVar13 < uVar5) {
            uVar16 = *puVar14;
code_r0x00314821:
            *puVar14 = uVar9;
          }
          else {
            uVar16 = *puVar18;
            *puVar18 = uVar9;
          }
          *puVar25 = uVar16;
          bVar2 = false;
        }
        else {
          bVar2 = true;
          if (uVar13 < uVar19) {
            uVar16 = *puVar14;
            uVar9 = *puVar25;
            goto code_r0x00314821;
          }
        }
        if (*(uint *)((long)puVar18 + 4) >> 1 < *(uint *)((long)puVar14 + 4) >> 1) {
          uVar9 = *puVar18;
          *puVar18 = *puVar14;
          *puVar14 = uVar9;
          bVar2 = false;
        }
        puVar21 = puVar18 + -2;
        if (puVar25 != puVar21) {
          uVar9 = *puVar14;
          puVar23 = puVar25 + 1;
          *puVar14 = *puVar3;
          *puVar3 = uVar9;
          if (puVar23 <= puVar21) {
code_r0x003148ab:
            uVar13 = *(uint *)((long)puVar18 + -4) >> 1;
            do {
              if (uVar13 <= *(uint *)((long)puVar23 + 4) >> 1) break;
              puVar23 = puVar23 + 1;
            } while (puVar23 <= puVar21);
            do {
              if (puVar21 < puVar23) goto code_r0x003148a6;
              if (*(uint *)((long)puVar21 + 4) >> 1 <= uVar13) {
                uVar9 = *puVar21;
                *puVar21 = *puVar23;
                *puVar23 = uVar9;
                puVar23 = puVar23 + 1;
                puVar21 = puVar21 + -1;
                goto code_r0x003148a6;
              }
              puVar21 = puVar21 + -1;
            } while( true );
          }
          goto code_r0x00314903;
        }
      }
      else if (*(uint *)((long)puVar18 + 4) >> 1 < *(uint *)((long)puVar25 + 4) >> 1) {
        uVar9 = *puVar18;
        *puVar18 = *puVar25;
        *puVar25 = uVar9;
      }
      goto code_r0x00314772;
    }
    uVar17 = (ulong)((int)uVar17 - 1);
code_r0x00314772:
  } while ((int)uVar17 != 0);
  if (0 < (int)param_3) {
    uVar13 = 0x20;
    if (uVar15 * 3 < 0x20) {
      uVar13 = uVar15 * 3;
    }
    uVar17 = 0;
    puVar22 = param_10;
    do {
      if (param_6 == 1) {
        uVar8 = (ulong)(byte)*param_4;
        uVar5 = (uint)(byte)*param_4;
      }
      else if (param_6 == 2) {
        uVar8 = (ulong)(ushort)*param_4;
        uVar5 = (uint)(ushort)*param_4;
      }
      else {
        uVar5 = *param_4;
        uVar8 = (ulong)uVar5;
      }
      if (uVar5 - 1 < uVar15) {
        uVar5 = (uint)uVar8;
        if (uVar13 < uVar5) goto code_r0x00314b34;
        lVar12 = (long)iVar11;
        puVar7[lVar12 * 8] = (char)uVar8;
        if (param_9 == 1) {
          uVar10 = (ulong)(byte)*param_7;
        }
        else if (param_9 == 2) {
          uVar10 = (ulong)(ushort)*param_7;
        }
        else {
          uVar10 = (ulong)*param_7;
        }
        uVar5 = (uint)uVar10;
        *(uint *)(puVar7 + lVar12 * 8 + 4) = uVar5;
        if (uVar10 >> (uVar8 & 0x3f) != 0) goto code_r0x00314b4e;
        if ((param_13 & 4) == 0) {
          *(uint *)(puVar7 + lVar12 * 8 + 4) = uVar5 << ((byte)-(char)uVar8 & 0x1f);
          if (param_10 != (ushort *)0x0) goto code_r0x00314b18;
code_r0x003149f9:
          uVar4 = (ushort)uVar17;
        }
        else {
          *(uint *)(puVar7 + lVar12 * 8 + 4) =
               (uint)(byte)ff_reverse[uVar5 >> 0x18] |
               (uint)(byte)ff_reverse[uVar5 >> 0x10 & 0xff] << 8 |
               (uint)(byte)ff_reverse[uVar10 >> 8 & 0xff] << 0x10 |
               (uint)(byte)ff_reverse[uVar10 & 0xff] << 0x18;
          if (param_10 == (ushort *)0x0) goto code_r0x003149f9;
code_r0x00314b18:
          if (param_12 == 1) {
            uVar4 = (ushort)(byte)*puVar22;
          }
          else {
            uVar4 = *puVar22;
          }
        }
        *(ushort *)(puVar7 + lVar12 * 8 + 2) = uVar4;
        iVar11 = iVar11 + 1;
      }
      puVar22 = (ushort *)((long)puVar22 + (long)param_11);
      param_7 = (uint *)((long)param_7 + auStack_3328[0]);
      param_4 = (uint *)((long)param_4 + auStack_3328[1]);
      uVar17 = uVar17 + 1;
    } while (uVar6 != uVar17);
  }
  uVar9 = vlc_common_end(param_1,param_2,iVar11,puVar7,param_13,auStack_2f18);
  return uVar9;
code_r0x003148a6:
  if (puVar21 < puVar23) goto code_r0x00314900;
  goto code_r0x003148ab;
code_r0x00314900:
  uVar9 = *puVar3;
code_r0x00314903:
  uVar16 = *puVar23;
  *puVar23 = uVar9;
  *puVar3 = uVar16;
  if ((bVar2) && ((puVar3 = puVar25, puVar14 == puVar23 || (puVar14 == puVar23 + -1)))) {
    do {
      puVar14 = puVar3;
      if (puVar18 <= puVar14) break;
      puVar3 = puVar14 + 1;
    } while (*(uint *)((long)puVar14 + 4) >> 1 <= *(uint *)((long)puVar14 + 0xc) >> 1);
    if (puVar14 == puVar18) goto code_r0x00314772;
  }
  if ((long)puVar23 - (long)puVar25 <= (long)puVar18 - (long)puVar23) {
    apuStack_3318[uVar17 * 2] = (undefined1 *)(puVar23 + 1);
    apuStack_3318[uVar17 * 2 + 1] = (undefined1 *)puVar18;
    uVar17 = uVar17 + 1;
    puVar18 = puVar21;
    if (puVar21 <= puVar25) goto code_r0x00314772;
    goto code_r0x003147c0;
  }
  apuStack_3318[uVar17 * 2] = (undefined1 *)puVar25;
  apuStack_3318[uVar17 * 2 + 1] = (undefined1 *)puVar21;
  uVar17 = uVar17 + 1;
  puVar25 = puVar23 + 1;
  if (puVar18 <= puVar23 + 1) goto code_r0x00314772;
  goto code_r0x003147c0;
code_r0x00314b34:
  av_log(0,0x10,&UNK_00597828,uVar5);
  goto code_r0x00314b64;
code_r0x00314b4e:
  av_log(0,0x10,&UNK_005a2fec);
code_r0x00314b64:
  if (puVar7 != auStack_2f18) {
    av_free();
  }
  return 0xffffffea;
}

