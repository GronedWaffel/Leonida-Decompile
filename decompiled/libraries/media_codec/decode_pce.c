/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int decode_pce(undefined8 param_1,long param_2,byte *param_3,long *param_4,int param_5)

{
  char cVar1;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  ulong uVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  byte *pbVar17;
  long lVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar23;
  ulong uVar24;
  long lVar25;
  uint uVar26;
  uint uVar27;
  undefined2 *puVar29;
  byte abStack_188 [16];
  byte abStack_178 [16];
  byte abStack_168 [64];
  undefined2 uStack_128;
  byte abStack_126 [46];
  undefined2 uStack_f8;
  byte abStack_f6 [46];
  undefined2 uStack_c8;
  byte abStack_c6 [46];
  undefined1 auStack_98 [48];
  undefined1 auStack_68 [56];
  ulong uVar22;
  ulong uVar28;
  
  uVar4 = *(uint *)(param_4 + 2);
  uVar19 = (int)param_4[1] + 2;
  if (uVar4 < uVar19) {
    uVar19 = uVar4;
  }
  *(uint *)(param_4 + 1) = uVar19;
  lVar25 = *param_4;
  iVar6 = swap_bytes(*(undefined4 *)(lVar25 + (ulong)(uVar19 >> 3)));
  uVar16 = uVar19 + 4;
  if (uVar4 < uVar19 + 4) {
    uVar16 = uVar4;
  }
  *(uint *)(param_4 + 1) = uVar16;
  if (*(uint *)(param_2 + 4) != (uint)(iVar6 << ((byte)uVar19 & 7)) >> 0x1c) {
    av_log(param_1,0x18,&UNK_005a4a8f);
    uVar16 = *(uint *)(param_4 + 1);
    uVar4 = *(uint *)(param_4 + 2);
    lVar25 = *param_4;
  }
  iVar6 = swap_bytes(*(undefined4 *)(lVar25 + (ulong)(uVar16 >> 3)));
  uVar23 = (uint)(iVar6 << ((byte)uVar16 & 7)) >> 0x1c;
  uVar11 = (ulong)uVar23;
  uVar19 = uVar16 + 4;
  if (uVar4 < uVar16 + 4) {
    uVar19 = uVar4;
  }
  *(uint *)(param_4 + 1) = uVar19;
  iVar6 = swap_bytes(*(undefined4 *)(lVar25 + (ulong)(uVar19 >> 3)));
  uVar27 = (uint)(iVar6 << ((byte)uVar19 & 7)) >> 0x1c;
  uVar28 = (ulong)uVar27;
  uVar16 = uVar19 + 4;
  if (uVar4 < uVar19 + 4) {
    uVar16 = uVar4;
  }
  *(uint *)(param_4 + 1) = uVar16;
  iVar6 = swap_bytes(*(undefined4 *)(lVar25 + (ulong)(uVar16 >> 3)));
  uVar21 = (uint)(iVar6 << ((byte)uVar16 & 7)) >> 0x1c;
  uVar22 = (ulong)uVar21;
  uVar19 = uVar16 + 4;
  if (uVar4 < uVar16 + 4) {
    uVar19 = uVar4;
  }
  *(uint *)(param_4 + 1) = uVar19;
  iVar6 = swap_bytes(*(undefined4 *)(lVar25 + (ulong)(uVar19 >> 3)));
  uVar26 = (uint)(iVar6 << ((byte)uVar19 & 7)) >> 0x1e;
  uVar16 = uVar19 + 2;
  if (uVar4 < uVar19 + 2) {
    uVar16 = uVar4;
  }
  *(uint *)(param_4 + 1) = uVar16;
  iVar6 = swap_bytes(*(undefined4 *)(lVar25 + (ulong)(uVar16 >> 3)));
  uVar7 = (uint)(iVar6 << ((byte)uVar16 & 7)) >> 0x1d;
  uVar19 = uVar16 + 3;
  if (uVar4 < uVar16 + 3) {
    uVar19 = uVar4;
  }
  *(uint *)(param_4 + 1) = uVar19;
  iVar6 = swap_bytes(*(undefined4 *)(lVar25 + (ulong)(uVar19 >> 3)));
  uVar13 = (uint)(iVar6 << (uVar19 & 7)) >> 0x1c;
  uVar16 = uVar19 + 4;
  if (uVar4 < uVar19 + 4) {
    uVar16 = uVar4;
  }
  *(uint *)(param_4 + 1) = uVar16;
  uVar19 = uVar16 + 4 + (uint)((int)uVar16 < (int)uVar4);
  if (uVar4 < uVar19) {
    uVar19 = uVar4;
  }
  if (-1 < (char)(*(char *)(lVar25 + (ulong)(uVar16 >> 3)) << ((byte)uVar16 & 7))) {
    uVar19 = uVar16 + ((int)uVar16 < (int)uVar4);
  }
  *(uint *)(param_4 + 1) = uVar19;
  uVar16 = uVar19 + 4 + (uint)((int)uVar19 < (int)uVar4);
  if (uVar4 < uVar16) {
    uVar16 = uVar4;
  }
  if (-1 < (char)(*(char *)(lVar25 + (ulong)(uVar19 >> 3)) << ((byte)uVar19 & 7))) {
    uVar16 = uVar19 + ((int)uVar19 < (int)uVar4);
  }
  *(uint *)(param_4 + 1) = uVar16;
  uVar19 = uVar16 + 3 + (uint)((int)uVar16 < (int)uVar4);
  if (uVar4 < uVar19) {
    uVar19 = uVar4;
  }
  iVar6 = uVar21 + uVar27 + uVar23;
  if (-1 < (char)(*(char *)(lVar25 + (ulong)(uVar16 >> 3)) << ((byte)uVar16 & 7))) {
    uVar19 = uVar16 + ((int)uVar16 < (int)uVar4);
  }
  *(uint *)(param_4 + 1) = uVar19;
  uVar4 = uVar23;
  pbVar17 = param_3;
  if ((int)(*(int *)((long)param_4 + 0xc) - uVar19) <
      (int)(uVar13 * 9 + iVar6 * 5 + (uVar7 + uVar26) * 4)) {
    av_log(param_1,0x10,&UNK_005acb92);
    iVar20 = -1;
  }
  else {
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      uVar19 = *(uint *)(param_4 + 1);
      cVar1 = *(char *)(*param_4 + (ulong)(uVar19 >> 3));
      *(uint *)(param_4 + 1) = ((int)uVar19 < (int)param_4[2]) + uVar19;
      *pbVar17 = (byte)(cVar1 << ((byte)uVar19 & 7)) >> 7;
      uVar19 = *(uint *)(param_4 + 1);
      iVar20 = swap_bytes(*(undefined4 *)(*param_4 + (ulong)(uVar19 >> 3)));
      uVar16 = uVar19 + 4;
      if (*(uint *)(param_4 + 2) < uVar19 + 4) {
        uVar16 = *(uint *)(param_4 + 2);
      }
      *(uint *)(param_4 + 1) = uVar16;
      pbVar17[1] = (byte)((uint)(iVar20 << ((byte)uVar19 & 7)) >> 0x1c);
      pbVar17[2] = 1;
      pbVar17 = pbVar17 + 3;
    }
    if (uVar27 != 0) {
      pbVar17 = param_3 + (long)(int)uVar23 * 3;
      uVar24 = uVar28;
      do {
        uVar4 = *(uint *)(param_4 + 1);
        cVar1 = *(char *)(*param_4 + (ulong)(uVar4 >> 3));
        *(uint *)(param_4 + 1) = ((int)uVar4 < (int)param_4[2]) + uVar4;
        *pbVar17 = (byte)(cVar1 << ((byte)uVar4 & 7)) >> 7;
        uVar4 = *(uint *)(param_4 + 1);
        iVar20 = swap_bytes(*(undefined4 *)(*param_4 + (ulong)(uVar4 >> 3)));
        uVar19 = uVar4 + 4;
        if (*(uint *)(param_4 + 2) < uVar4 + 4) {
          uVar19 = *(uint *)(param_4 + 2);
        }
        uVar16 = (int)uVar24 - 1;
        uVar24 = (ulong)uVar16;
        *(uint *)(param_4 + 1) = uVar19;
        pbVar17[1] = (byte)((uint)(iVar20 << ((byte)uVar4 & 7)) >> 0x1c);
        pbVar17[2] = 2;
        pbVar17 = pbVar17 + 3;
      } while (uVar16 != 0);
    }
    if (uVar21 != 0) {
      pbVar17 = param_3 + (long)(int)(uVar27 + uVar23) * 3;
      uVar4 = uVar21;
      do {
        uVar19 = *(uint *)(param_4 + 1);
        cVar1 = *(char *)(*param_4 + (ulong)(uVar19 >> 3));
        *(uint *)(param_4 + 1) = ((int)uVar19 < (int)param_4[2]) + uVar19;
        *pbVar17 = (byte)(cVar1 << ((byte)uVar19 & 7)) >> 7;
        uVar19 = *(uint *)(param_4 + 1);
        iVar20 = swap_bytes(*(undefined4 *)(*param_4 + (ulong)(uVar19 >> 3)));
        uVar16 = uVar19 + 4;
        if (*(uint *)(param_4 + 2) < uVar19 + 4) {
          uVar16 = *(uint *)(param_4 + 2);
        }
        uVar4 = uVar4 - 1;
        *(uint *)(param_4 + 1) = uVar16;
        pbVar17[1] = (byte)((uint)(iVar20 << ((byte)uVar19 & 7)) >> 0x1c);
        pbVar17[2] = 3;
        pbVar17 = pbVar17 + 3;
      } while (uVar4 != 0);
    }
    if (uVar26 != 0) {
      pbVar17 = param_3 + (long)iVar6 * 3;
      uVar4 = uVar26;
      do {
        *pbVar17 = 3;
        uVar19 = *(uint *)(param_4 + 1);
        iVar20 = swap_bytes(*(undefined4 *)(*param_4 + (ulong)(uVar19 >> 3)));
        uVar16 = uVar19 + 4;
        if (*(uint *)(param_4 + 2) < uVar19 + 4) {
          uVar16 = *(uint *)(param_4 + 2);
        }
        uVar4 = uVar4 - 1;
        *(uint *)(param_4 + 1) = uVar16;
        pbVar17[1] = (byte)((uint)(iVar20 << ((byte)uVar19 & 7)) >> 0x1c);
        pbVar17[2] = 4;
        pbVar17 = pbVar17 + 3;
      } while (uVar4 != 0);
    }
    uVar4 = *(uint *)(param_4 + 2);
    iVar20 = (int)param_4[1];
    iVar8 = uVar7 * 4;
    iVar12 = uVar4 - iVar20;
    if (iVar8 < (int)(uVar4 - iVar20)) {
      iVar12 = iVar8;
    }
    if (iVar8 < -iVar20) {
      iVar12 = -iVar20;
    }
    uVar19 = iVar12 + iVar20;
    *(uint *)(param_4 + 1) = uVar19;
    if (uVar13 != 0) {
      pbVar17 = param_3 + (long)(int)(uVar26 + iVar6) * 3;
      uVar4 = uVar13;
      do {
        uVar19 = (int)param_4[1] + 1;
        if (*(uint *)(param_4 + 2) < uVar19) {
          uVar19 = *(uint *)(param_4 + 2);
        }
        *(uint *)(param_4 + 1) = uVar19;
        *pbVar17 = 2;
        uVar19 = *(uint *)(param_4 + 1);
        iVar20 = swap_bytes(*(undefined4 *)(*param_4 + (ulong)(uVar19 >> 3)));
        uVar16 = uVar19 + 4;
        if (*(uint *)(param_4 + 2) < uVar19 + 4) {
          uVar16 = *(uint *)(param_4 + 2);
        }
        uVar4 = uVar4 - 1;
        *(uint *)(param_4 + 1) = uVar16;
        pbVar17[1] = (byte)((uint)(iVar20 << ((byte)uVar19 & 7)) >> 0x1c);
        pbVar17[2] = 5;
        pbVar17 = pbVar17 + 3;
      } while (uVar4 != 0);
      uVar19 = *(uint *)(param_4 + 1);
      uVar4 = *(uint *)(param_4 + 2);
    }
    uVar16 = param_5 - uVar19 & 7;
    if (uVar16 != 0) {
      uVar19 = uVar16 + uVar19;
      if (uVar4 < uVar19) {
        uVar19 = uVar4;
      }
      *(uint *)(param_4 + 1) = uVar19;
    }
    lVar25 = *param_4;
    iVar20 = swap_bytes(*(undefined4 *)(lVar25 + (ulong)(uVar19 >> 3)));
    uVar16 = uVar19 + 8;
    if (uVar4 < uVar19 + 8) {
      uVar16 = uVar4;
    }
    uVar19 = ((uint)(iVar20 << ((byte)uVar19 & 7)) >> 0x18) * 8;
    *(uint *)(param_4 + 1) = uVar16;
    if ((int)(*(int *)((long)param_4 + 0xc) - uVar16) < (int)uVar19) {
      av_log(param_1,0x10,&UNK_005acb92);
      iVar20 = -0x41444e49;
    }
    else {
      iVar20 = uVar26 + iVar6 + uVar13;
      if ((iVar6 * 2 + 0x10U <= uVar19) &&
         (iVar12 = swap_bytes(*(undefined4 *)(lVar25 + (ulong)(uVar16 >> 3))),
         (uint)(iVar12 << (uVar16 & 7)) >> 0x18 == 0xac)) {
        uVar7 = uVar16 + 8;
        if (uVar4 < uVar16 + 8) {
          uVar7 = uVar4;
        }
        uVar24 = (ulong)uVar7;
        *(uint *)(param_4 + 1) = uVar7;
        if (uVar23 == 0) {
          bVar3 = false;
          uVar15 = 0;
        }
        else {
          pbVar17 = abStack_188;
          bVar3 = false;
          lVar18 = 0;
          do {
            uVar16 = (uint)uVar24 + 2;
            iVar12 = swap_bytes(*(undefined4 *)(lVar25 + (uVar24 >> 3)));
            uVar7 = iVar12 << ((uint)uVar24 & 7);
            if (uVar4 < uVar16) {
              uVar16 = uVar4;
            }
            uVar24 = (ulong)uVar16;
            *(uint *)(param_4 + 1) = uVar16;
            *pbVar17 = (byte)(uVar7 >> 0x1e);
            pbVar17 = pbVar17 + 1;
            bVar3 = (bool)(bVar3 | 2 < uVar7 >> 0x1e);
            abStack_126[lVar18] = param_3[lVar18 + 2];
            *(undefined2 *)((long)&uStack_128 + lVar18) = *(undefined2 *)(param_3 + lVar18);
            lVar18 = lVar18 + 3;
            uVar15 = uVar11;
          } while (uVar11 * 3 != lVar18);
        }
        uVar14 = uVar15;
        if (uVar27 != 0) {
          pbVar17 = abStack_178;
          lVar18 = 0;
          do {
            uVar16 = (uint)uVar24 + 2;
            iVar12 = swap_bytes(*(undefined4 *)(lVar25 + (uVar24 >> 3)));
            uVar7 = iVar12 << ((uint)uVar24 & 7);
            if (uVar4 < uVar16) {
              uVar16 = uVar4;
            }
            uVar24 = (ulong)uVar16;
            *(uint *)(param_4 + 1) = uVar16;
            *pbVar17 = (byte)(uVar7 >> 0x1e);
            pbVar17 = pbVar17 + 1;
            uVar14 = (ulong)((int)uVar14 + 1);
            bVar3 = (bool)(bVar3 | 2 < uVar7 >> 0x1e);
            abStack_f6[lVar18] = param_3[lVar18 + uVar15 * 3 + 2];
            *(undefined2 *)((long)&uStack_f8 + lVar18) =
                 *(undefined2 *)(param_3 + lVar18 + uVar15 * 3);
            lVar18 = lVar18 + 3;
          } while ((ulong)uVar27 * 3 != lVar18);
        }
        uVar16 = (uint)uVar24;
        uVar15 = uVar14;
        if (uVar21 != 0) {
          pbVar17 = abStack_168;
          lVar18 = 0;
          do {
            uVar16 = (uint)uVar24 + 2;
            iVar12 = swap_bytes(*(undefined4 *)(lVar25 + (uVar24 >> 3)));
            uVar7 = iVar12 << ((uint)uVar24 & 7);
            if (uVar4 < uVar16) {
              uVar16 = uVar4;
            }
            uVar24 = (ulong)uVar16;
            *(uint *)(param_4 + 1) = uVar16;
            *pbVar17 = (byte)(uVar7 >> 0x1e);
            pbVar17 = pbVar17 + 1;
            uVar15 = (ulong)((int)uVar15 + 1);
            bVar3 = (bool)(bVar3 | 2 < uVar7 >> 0x1e);
            abStack_c6[lVar18] = param_3[lVar18 + uVar14 * 3 + 2];
            *(undefined2 *)((long)&uStack_c8 + lVar18) =
                 *(undefined2 *)(param_3 + lVar18 + uVar14 * 3);
            lVar18 = lVar18 + 3;
          } while (uVar22 * 3 != lVar18);
        }
        if (uVar26 != 0) {
          (*(code *)PTR_memcpy_0058b460)(auStack_98,param_3 + uVar15 * 3,uVar26 * 3);
          uVar15 = (ulong)((int)uVar15 + uVar26);
        }
        iVar12 = (int)uVar15;
        if (uVar13 != 0) {
          (*(code *)PTR_memcpy_0058b460)(auStack_68,param_3 + uVar15 * 3,uVar13 * 3);
          iVar12 = iVar12 + uVar13;
        }
        if (iVar12 != iVar20) {
          av_log(0,0,&UNK_0058c017,&UNK_005918fd,&UNK_0058d569,0x39a);
          (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        if (!bVar3) {
          puVar29 = &uStack_128;
          iVar12 = 0;
          if (uVar23 != 0) {
            uVar24 = 0;
            puVar5 = puVar29;
            do {
              if (abStack_188[uVar24] == 0) {
                lVar25 = (long)iVar12;
                iVar12 = iVar12 + 1;
                param_3[lVar25 * 3 + 2] = *(byte *)(puVar5 + 1);
                *(undefined2 *)(param_3 + lVar25 * 3) = *puVar5;
              }
              uVar24 = uVar24 + 1;
              puVar5 = (undefined2 *)((long)puVar5 + 3);
            } while (uVar11 != uVar24);
          }
          puVar5 = &uStack_f8;
          if (uVar27 != 0) {
            uVar24 = 0;
            puVar9 = puVar5;
            do {
              if (abStack_178[uVar24] == 0) {
                lVar25 = (long)iVar12;
                iVar12 = iVar12 + 1;
                param_3[lVar25 * 3 + 2] = *(byte *)(puVar9 + 1);
                *(undefined2 *)(param_3 + lVar25 * 3) = *puVar9;
              }
              uVar24 = uVar24 + 1;
              puVar9 = (undefined2 *)((long)puVar9 + 3);
            } while (uVar28 != uVar24);
          }
          puVar9 = &uStack_c8;
          if (uVar21 != 0) {
            uVar24 = 0;
            puVar10 = puVar9;
            do {
              if (abStack_168[uVar24] == 0) {
                lVar25 = (long)iVar12;
                iVar12 = iVar12 + 1;
                param_3[lVar25 * 3 + 2] = *(byte *)(puVar10 + 1);
                *(undefined2 *)(param_3 + lVar25 * 3) = *puVar10;
              }
              uVar24 = uVar24 + 1;
              puVar10 = (undefined2 *)((long)puVar10 + 3);
            } while (uVar22 != uVar24);
          }
          if (uVar26 != 0) {
            (*(code *)PTR_memcpy_0058b460)(param_3 + (long)iVar12 * 3,auStack_98,uVar26 * 3);
            iVar12 = iVar12 + uVar26;
          }
          if (uVar13 != 0) {
            (*(code *)PTR_memcpy_0058b460)(param_3 + (long)iVar12 * 3,auStack_68,uVar13 * 3);
            iVar12 = iVar12 + uVar13;
          }
          if (uVar23 != 0) {
            uVar24 = 0;
            puVar10 = puVar29;
            do {
              if (abStack_188[uVar24] == 1) {
                lVar25 = (long)iVar12;
                iVar12 = iVar12 + 1;
                param_3[lVar25 * 3 + 2] = *(byte *)(puVar10 + 1);
                *(undefined2 *)(param_3 + lVar25 * 3) = *puVar10;
              }
              uVar24 = uVar24 + 1;
              puVar10 = (undefined2 *)((long)puVar10 + 3);
            } while (uVar11 != uVar24);
          }
          if (uVar27 != 0) {
            uVar24 = 0;
            puVar10 = puVar5;
            do {
              if (abStack_178[uVar24] == 1) {
                lVar25 = (long)iVar12;
                iVar12 = iVar12 + 1;
                param_3[lVar25 * 3 + 2] = *(byte *)(puVar10 + 1);
                *(undefined2 *)(param_3 + lVar25 * 3) = *puVar10;
              }
              uVar24 = uVar24 + 1;
              puVar10 = (undefined2 *)((long)puVar10 + 3);
            } while (uVar28 != uVar24);
          }
          if (uVar21 != 0) {
            uVar24 = 0;
            puVar10 = puVar9;
            do {
              if (abStack_168[uVar24] == 1) {
                lVar25 = (long)iVar12;
                iVar12 = iVar12 + 1;
                param_3[lVar25 * 3 + 2] = *(byte *)(puVar10 + 1);
                *(undefined2 *)(param_3 + lVar25 * 3) = *puVar10;
              }
              uVar24 = uVar24 + 1;
              puVar10 = (undefined2 *)((long)puVar10 + 3);
            } while (uVar22 != uVar24);
          }
          if (uVar23 != 0) {
            uVar24 = 0;
            do {
              if (abStack_188[uVar24] == 2) {
                lVar25 = (long)iVar12;
                iVar12 = iVar12 + 1;
                param_3[lVar25 * 3 + 2] = *(byte *)(puVar29 + 1);
                *(undefined2 *)(param_3 + lVar25 * 3) = *puVar29;
              }
              uVar24 = uVar24 + 1;
              puVar29 = (undefined2 *)((long)puVar29 + 3);
            } while (uVar11 != uVar24);
          }
          if (uVar27 != 0) {
            uVar11 = 0;
            do {
              if (abStack_178[uVar11] == 2) {
                lVar25 = (long)iVar12;
                iVar12 = iVar12 + 1;
                param_3[lVar25 * 3 + 2] = *(byte *)(puVar5 + 1);
                *(undefined2 *)(param_3 + lVar25 * 3) = *puVar5;
              }
              uVar11 = uVar11 + 1;
              puVar5 = (undefined2 *)((long)puVar5 + 3);
            } while (uVar28 != uVar11);
          }
          if (uVar21 != 0) {
            uVar11 = 0;
            do {
              if (abStack_168[uVar11] == 2) {
                lVar25 = (long)iVar12;
                iVar12 = iVar12 + 1;
                param_3[lVar25 * 3 + 2] = *(byte *)(puVar9 + 1);
                *(undefined2 *)(param_3 + lVar25 * 3) = *puVar9;
              }
              uVar11 = uVar11 + 1;
              puVar9 = (undefined2 *)((long)puVar9 + 3);
            } while (uVar22 != uVar11);
          }
          if (iVar12 != iVar20) {
            av_log(0,0,&UNK_0058c017,&UNK_005918fd,&UNK_0058d569,0x3be);
            (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          uVar16 = *(uint *)(param_4 + 1);
          uVar4 = *(uint *)(param_4 + 2);
        }
        uVar19 = (uVar19 + iVar6 * -2) - 8;
      }
      uVar23 = uVar4 - uVar16;
      if ((int)uVar19 < (int)(uVar4 - uVar16)) {
        uVar23 = uVar19;
      }
      if ((int)uVar19 < (int)-uVar16) {
        uVar23 = -uVar16;
      }
      *(uint *)(param_4 + 1) = uVar23 + uVar16;
    }
  }
  return iVar20;
}

