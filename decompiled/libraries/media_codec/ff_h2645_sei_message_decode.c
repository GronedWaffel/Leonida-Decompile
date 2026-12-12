/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
ff_h2645_sei_message_decode
          (long param_1,undefined4 param_2,undefined8 param_3,long *param_4,long *param_5,
          undefined8 param_6)

{
  undefined2 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  byte *pbVar4;
  undefined2 *puVar5;
  int *piVar6;
  uint uVar7;
  undefined8 uVar8;
  uint *puVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  byte bVar14;
  int iVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  ulong uVar23;
  ulong uVar24;
  long lStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [32];
  
  uVar8 = 1;
  switch(param_2) {
  case 4:
    uStack_60 = 0;
    auStack_58 = ZEXT1232(ZEXT812(0));
    uVar8 = ff_itut_t35_parse_buffer(auStack_58,*param_5,(long)((int)param_5[1] - (int)*param_5),0);
    if ((int)uVar8 != 0) {
      if (0 < (int)uVar8) {
        uVar8 = ff_itut_t35_parse_payload_to_struct(auStack_58,&uStack_60,param_1,0);
        return uVar8;
      }
      return uVar8;
    }
    av_log(param_6,0x28,&UNK_005a9a4c,auStack_58._0_4_,auStack_58._4_4_);
    break;
  case 5:
    lVar16 = param_5[1];
    lVar10 = *param_5;
    iVar15 = (int)(lVar16 - lVar10);
    if (iVar15 + 0x80000002U < 0x80000012) {
      return 0xbebbb1b7;
    }
    lVar11 = av_realloc_array(*(undefined8 *)(param_1 + 0x80),*(int *)(param_1 + 0x88) + 1,8);
    if (lVar11 == 0) {
      return 0xfffffff4;
    }
    *(long *)(param_1 + 0x80) = lVar11;
    lVar11 = av_buffer_alloc(iVar15 + 1);
    if (lVar11 == 0) {
      return 0xfffffff4;
    }
    lVar13 = *(long *)(lVar11 + 8);
    uVar20 = lVar16 - lVar10 & 0xffffffff;
    (*(code *)PTR_memcpy_0058b460)(lVar13,*param_5,uVar20);
    *param_5 = *param_5 + uVar20;
    *(undefined1 *)(lVar13 + uVar20) = 0;
    *(ulong *)(lVar11 + 0x10) = uVar20;
    uVar17 = *(uint *)(param_1 + 0x88);
    *(uint *)(param_1 + 0x88) = uVar17 + 1;
    *(long *)(*(long *)(param_1 + 0x80) + (ulong)uVar17 * 8) = lVar11;
    iVar15 = (*(code *)PTR_sscanf_0058b420)(lVar13 + 0x10,&UNK_00590b34,auStack_58);
    if (0 < (int)auStack_58._0_4_ && iVar15 == 1) {
      *(undefined4 *)(param_1 + 0x8c) = auStack_58._0_4_;
    }
    if ((auStack_58._0_4_ == 1 && iVar15 == 1) &&
       (iVar15 = (*(code *)PTR_strncmp_0058b5b8)(lVar13 + 0x10,&UNK_005940b7,0x10), iVar15 == 0)) {
      *(undefined4 *)(param_1 + 0x8c) = 0x43;
    }
    break;
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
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
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2e:
    goto code_r0x001f8e88;
  case 0x13:
    av_refstruct_unref(param_1 + 0xf8);
    puVar9 = (uint *)av_refstruct_alloc_ext_c(0x2a4c,0,0,0);
    *(uint **)(param_1 + 0xf8) = puVar9;
    if (puVar9 == (uint *)0x0) {
      return 0xfffffff4;
    }
    uVar17 = *(uint *)(param_4 + 1);
    uVar7 = (uint)*(byte *)(*param_4 + (ulong)(uVar17 >> 3)) << ((byte)uVar17 & 7);
    *(uint *)(param_4 + 1) = ((int)uVar17 < (int)param_4[2]) + uVar17;
    *puVar9 = (uint)((uVar7 & 0x80) == 0);
    if ((uVar7 >> 7 & 1) != 0) {
      return 0;
    }
    (*(code *)PTR_memset_0058b470)(puVar9,0,0x2a4c);
    uVar17 = *(uint *)(param_4 + 1);
    lVar16 = *param_4;
    uVar7 = *(uint *)(param_4 + 2);
    iVar15 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar17 >> 3)));
    uVar19 = uVar17 + 2;
    if (uVar7 < uVar17 + 2) {
      uVar19 = uVar7;
    }
    *(uint *)(param_4 + 1) = uVar19;
    puVar9[1] = (uint)(iVar15 << ((byte)uVar17 & 7)) >> 0x1e;
    bVar14 = *(byte *)(lVar16 + (ulong)(uVar19 >> 3));
    uVar17 = ((int)uVar19 < (int)uVar7) + uVar19;
    *(uint *)(param_4 + 1) = uVar17;
    uVar19 = ((uint)bVar14 << ((byte)uVar19 & 7)) >> 7 & 1;
    puVar9[2] = uVar19;
    if (uVar19 != 0) {
      iVar15 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar17 >> 3)));
      uVar19 = uVar17 + 3;
      if (uVar7 < uVar17 + 3) {
        uVar19 = uVar7;
      }
      *(uint *)(param_4 + 1) = uVar19;
      puVar9[3] = ((uint)(iVar15 << ((byte)uVar17 & 7)) >> 0x1d) + 8;
      iVar15 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar19 >> 3)));
      uVar17 = uVar19 + 3;
      if (uVar7 < uVar19 + 3) {
        uVar17 = uVar7;
      }
      *(uint *)(param_4 + 1) = uVar17;
      puVar9[4] = ((uint)(iVar15 << ((byte)uVar19 & 7)) >> 0x1d) + 8;
      bVar14 = *(byte *)(lVar16 + (ulong)(uVar17 >> 3));
      uVar18 = uVar17 + ((int)uVar17 < (int)uVar7);
      uVar19 = uVar17 + 8 + (uint)((int)uVar17 < (int)uVar7);
      *(uint *)(param_4 + 1) = uVar18;
      puVar9[5] = ((uint)bVar14 << ((byte)uVar17 & 7)) >> 7 & 1;
      iVar15 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar18 >> 3)));
      if (uVar7 < uVar19) {
        uVar19 = uVar7;
      }
      *(uint *)(param_4 + 1) = uVar19;
      puVar9[6] = (uint)(iVar15 << ((byte)uVar18 & 7)) >> 0x18;
      iVar15 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar19 >> 3)));
      uVar18 = uVar19 + 8;
      if (uVar7 < uVar19 + 8) {
        uVar18 = uVar7;
      }
      *(uint *)(param_4 + 1) = uVar18;
      puVar9[7] = (uint)(iVar15 << ((byte)uVar19 & 7)) >> 0x18;
      iVar15 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar18 >> 3)));
      uVar17 = uVar18 + 8;
      if (uVar7 < uVar18 + 8) {
        uVar17 = uVar7;
      }
      *(uint *)(param_4 + 1) = uVar17;
      puVar9[8] = (uint)(iVar15 << ((byte)uVar18 & 7)) >> 0x18;
    }
    iVar15 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar17 >> 3)));
    uVar19 = uVar17 + 2;
    if (uVar7 < uVar17 + 2) {
      uVar19 = uVar7;
    }
    *(uint *)(param_4 + 1) = uVar19;
    puVar9[9] = (uint)(iVar15 << ((byte)uVar17 & 7)) >> 0x1e;
    iVar15 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar19 >> 3)));
    uVar17 = uVar19 + 4;
    if (uVar7 < uVar19 + 4) {
      uVar17 = uVar7;
    }
    *(uint *)(param_4 + 1) = uVar17;
    puVar9[10] = (uint)(iVar15 << (uVar19 & 7)) >> 0x1c;
    bVar14 = *(byte *)(lVar16 + (ulong)(uVar17 >> 3));
    *(uint *)(param_4 + 1) = ((int)uVar17 < (int)uVar7) + uVar17;
    puVar9[0xb] = ((uint)bVar14 << ((byte)uVar17 & 7)) >> 7 & 1;
    uVar17 = *(uint *)(param_4 + 1);
    bVar14 = *(byte *)(lVar16 + (ulong)(uVar17 >> 3));
    *(uint *)(param_4 + 1) = ((int)uVar17 < (int)param_4[2]) + uVar17;
    puVar9[0xc] = ((uint)bVar14 << ((byte)uVar17 & 7)) >> 7 & 1;
    uVar17 = *(uint *)(param_4 + 1);
    bVar14 = *(byte *)(lVar16 + (ulong)(uVar17 >> 3));
    lStack_68 = (long)puVar9 + 0x642;
    *(uint *)(param_4 + 1) = ((int)uVar17 < (int)param_4[2]) + uVar17;
    lVar16 = 0;
    puVar9[0xd] = ((uint)bVar14 << ((byte)uVar17 & 7)) >> 7 & 1;
    do {
      if (puVar9[lVar16 + 0xb] != 0) {
        uVar17 = *(uint *)(param_4 + 1);
        lVar10 = *param_4;
        uVar7 = *(uint *)(param_4 + 2);
        iVar15 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar17 >> 3)));
        uVar19 = uVar17 + 8;
        if (uVar7 < uVar17 + 8) {
          uVar19 = uVar7;
        }
        *(uint *)(param_4 + 1) = uVar19;
        *(ushort *)((long)puVar9 + lVar16 * 2 + 0x38) =
             (byte)((uint)(iVar15 << ((byte)uVar17 & 7)) >> 0x18) + 1;
        iVar15 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar19 >> 3)));
        uVar17 = uVar19 + 3;
        if (uVar7 < uVar19 + 3) {
          uVar17 = uVar7;
        }
        bVar14 = (byte)((uint)(iVar15 << ((byte)uVar19 & 7)) >> 0x1d) + 1;
        *(uint *)(param_4 + 1) = uVar17;
        *(byte *)((long)puVar9 + lVar16 + 0x3e) = bVar14;
        if (6 < bVar14) {
          return 0xbebbb1b7;
        }
        uVar20 = (ulong)*(ushort *)((long)puVar9 + lVar16 * 2 + 0x38);
        if (uVar20 != 0) {
          uVar24 = 0;
          lVar10 = lStack_68;
          do {
            uVar17 = *(uint *)(param_4 + 1);
            iVar15 = swap_bytes(*(undefined4 *)(*param_4 + (ulong)(uVar17 >> 3)));
            uVar7 = uVar17 + 8;
            if (*(uint *)(param_4 + 2) < uVar17 + 8) {
              uVar7 = *(uint *)(param_4 + 2);
            }
            *(uint *)(param_4 + 1) = uVar7;
            *(char *)((long)puVar9 + uVar24 + lVar16 * 0x100 + 0x41) =
                 (char)((uint)(iVar15 << ((byte)uVar17 & 7)) >> 0x18);
            uVar17 = *(uint *)(param_4 + 1);
            iVar15 = swap_bytes(*(undefined4 *)(*param_4 + (ulong)(uVar17 >> 3)));
            uVar7 = uVar17 + 8;
            if (*(uint *)(param_4 + 2) < uVar17 + 8) {
              uVar7 = *(uint *)(param_4 + 2);
            }
            *(uint *)(param_4 + 1) = uVar7;
            *(char *)((long)puVar9 + uVar24 + lVar16 * 0x100 + 0x341) =
                 (char)((uint)(iVar15 << ((byte)uVar17 & 7)) >> 0x18);
            if (*(char *)((long)puVar9 + lVar16 + 0x3e) != '\0') {
              lVar11 = *param_4;
              uVar23 = 0;
              do {
                uVar17 = *(uint *)(param_4 + 1);
                uVar7 = *(uint *)(param_4 + 2);
                lVar13 = swap_bytes(*(undefined8 *)(lVar11 + (ulong)(uVar17 >> 3)));
                iVar12 = LZCOUNT((uint)((ulong)(lVar13 << ((byte)uVar17 & 7)) >> 0x20) | 1);
                iVar15 = uVar7 - uVar17;
                if (iVar12 < (int)(uVar7 - uVar17)) {
                  iVar15 = iVar12;
                }
                if (iVar12 < (int)-uVar17) {
                  iVar15 = -uVar17;
                }
                uVar17 = iVar15 + uVar17;
                uVar19 = iVar12 + 1 + uVar17;
                *(uint *)(param_4 + 1) = uVar17;
                lVar13 = swap_bytes(*(undefined8 *)(lVar11 + (ulong)(uVar17 >> 3)));
                if (uVar19 <= uVar7) {
                  uVar7 = uVar19;
                }
                uVar17 = ((uint)((ulong)(lVar13 << ((byte)uVar17 & 7)) >> 0x20) >>
                         (~(byte)iVar12 & 0x1f)) - 1;
                *(uint *)(param_4 + 1) = uVar7;
                *(ushort *)(lVar10 + uVar23 * 2) =
                     ((ushort)(uVar17 >> 1) ^ ((ushort)uVar17 & 1) - 1) + 1;
                uVar23 = uVar23 + 1;
              } while (uVar23 < *(byte *)((long)puVar9 + lVar16 + 0x3e));
            }
            uVar24 = uVar24 + 1;
            lVar10 = lVar10 + 0xc;
          } while (uVar24 != uVar20);
        }
      }
      lStack_68 = lStack_68 + 0xc00;
      lVar16 = lVar16 + 1;
    } while (lVar16 != 3);
    uVar17 = *(uint *)(param_4 + 1);
    lVar16 = swap_bytes(*(undefined8 *)(*param_4 + (ulong)(uVar17 >> 3)));
    uVar7 = *(uint *)(param_4 + 2);
    iVar12 = LZCOUNT((uint)((ulong)(lVar16 << ((byte)uVar17 & 7)) >> 0x20) | 1);
    iVar15 = uVar7 - uVar17;
    if (iVar12 < (int)(uVar7 - uVar17)) {
      iVar15 = iVar12;
    }
    if (iVar12 < (int)-uVar17) {
      iVar15 = -uVar17;
    }
    uVar17 = iVar15 + uVar17;
    uVar19 = iVar12 + 1 + uVar17;
    *(uint *)(param_4 + 1) = uVar17;
    lVar16 = swap_bytes(*(undefined8 *)(*param_4 + (ulong)(uVar17 >> 3)));
    if (uVar7 < uVar19) {
      uVar19 = uVar7;
    }
    *(uint *)(param_4 + 1) = uVar19;
    puVar9[0xa91] =
         ((uint)((ulong)(lVar16 << ((byte)uVar17 & 7)) >> 0x20) >> (~(byte)iVar12 & 0x1f)) - 1;
    *puVar9 = 1;
    break;
  case 0x2d:
    uVar17 = *(uint *)(param_4 + 1);
    lVar16 = *param_4;
    lVar10 = swap_bytes(*(undefined8 *)(lVar16 + (ulong)(uVar17 >> 3)));
    iVar12 = LZCOUNT((uint)((ulong)(lVar10 << ((byte)uVar17 & 7)) >> 0x20) | 1);
    uVar7 = *(uint *)(param_4 + 2);
    iVar15 = uVar7 - uVar17;
    if (iVar12 < (int)(uVar7 - uVar17)) {
      iVar15 = iVar12;
    }
    if (iVar12 < (int)-uVar17) {
      iVar15 = -uVar17;
    }
    uVar17 = iVar15 + uVar17;
    uVar19 = iVar12 + 1 + uVar17;
    *(uint *)(param_4 + 1) = uVar17;
    lVar10 = swap_bytes(*(undefined8 *)(lVar16 + (ulong)(uVar17 >> 3)));
    if (uVar7 < uVar19) {
      uVar19 = uVar7;
    }
    *(uint *)(param_4 + 1) = uVar19;
    *(uint *)(param_1 + 0x94) =
         ((uint)((ulong)(lVar10 << ((byte)uVar17 & 7)) >> 0x20) >> (~(byte)iVar12 & 0x1f)) - 1;
    bVar14 = *(byte *)(lVar16 + (ulong)(uVar19 >> 3));
    uVar17 = ((int)uVar19 < (int)uVar7) + uVar19;
    *(uint *)(param_4 + 1) = uVar17;
    uVar19 = (uint)bVar14 << ((byte)uVar19 & 7);
    uVar18 = uVar19 >> 7 & 1;
    *(uint *)(param_1 + 0x98) = uVar18;
    *(uint *)(param_1 + 0x90) = uVar18 ^ 1;
    if ((uVar19 >> 7 & 1) == 0) {
      iVar15 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar17 >> 3)));
      uVar18 = (uint)(iVar15 << (uVar17 & 7)) >> 0x19;
      uVar19 = uVar17 + 7;
      if (uVar7 < uVar17 + 7) {
        uVar19 = uVar7;
      }
      *(uint *)(param_4 + 1) = uVar19;
      *(uint *)(param_1 + 0x9c) = uVar18;
      bVar14 = *(byte *)(lVar16 + (ulong)(uVar19 >> 3));
      uVar21 = uVar19 + ((int)uVar19 < (int)uVar7);
      uVar17 = uVar19 + 6 + (uint)((int)uVar19 < (int)uVar7);
      *(uint *)(param_4 + 1) = uVar21;
      uVar19 = (uint)bVar14 << ((byte)uVar19 & 7);
      *(uint *)(param_1 + 0xa8) = uVar19 >> 7 & 1;
      iVar15 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar21 >> 3)));
      *(uint *)(param_1 + 0xa4) = (uint)(iVar15 << ((byte)uVar21 & 7)) >> 0x1a;
      if (uVar7 < uVar17) {
        uVar17 = uVar7;
      }
      uVar21 = uVar17 + 3;
      if (uVar7 < uVar17 + 3) {
        uVar21 = uVar7;
      }
      *(uint *)(param_4 + 1) = uVar21;
      uVar22 = uVar21 + 2 + (uint)((int)uVar21 < (int)uVar7);
      *(uint *)(param_1 + 0xac) =
           ((uint)*(byte *)(lVar16 + (ulong)(uVar21 >> 3)) << ((byte)uVar21 & 7)) >> 7 & 1;
      uVar17 = uVar22;
      if (uVar7 < uVar22) {
        uVar17 = uVar7;
      }
      uVar17 = uVar17 + 0x10;
      if (uVar18 == 5) {
        uVar17 = uVar22;
      }
      if ((uVar19 >> 7 & 1) != 0) {
        uVar17 = uVar22;
      }
      if (uVar7 <= uVar17) {
        uVar17 = uVar7;
      }
      uVar19 = uVar17 + 8;
      if (uVar7 < uVar17 + 8) {
        uVar19 = uVar7;
      }
      *(uint *)(param_4 + 1) = uVar19;
      lVar10 = swap_bytes(*(undefined8 *)(lVar16 + (ulong)(uVar19 >> 3)));
      iVar12 = LZCOUNT((uint)((ulong)(lVar10 << ((byte)uVar19 & 7)) >> 0x20) | 1);
      iVar15 = uVar7 - uVar19;
      if (iVar12 < (int)(uVar7 - uVar19)) {
        iVar15 = iVar12;
      }
      if (iVar12 < (int)-uVar19) {
        iVar15 = -uVar19;
      }
      uVar19 = iVar15 + uVar19;
      uVar17 = iVar12 + 1 + uVar19;
      *(uint *)(param_4 + 1) = uVar19;
      lVar16 = swap_bytes(*(undefined8 *)(lVar16 + (ulong)(uVar19 >> 3)));
      if (uVar7 < uVar17) {
        uVar17 = uVar7;
      }
      *(uint *)(param_1 + 0xa0) =
           ((uint)((ulong)(lVar16 << ((byte)uVar19 & 7)) >> 0x20) >> (~(byte)iVar12 & 0x1f)) - 1;
    }
    uVar19 = uVar17 + 1;
    if (uVar7 < uVar17 + 1) {
      uVar19 = uVar7;
    }
    *(uint *)(param_4 + 1) = uVar19;
    break;
  case 0x2f:
    uVar17 = *(uint *)(param_4 + 1);
    lVar16 = *param_4;
    uVar7 = *(uint *)(param_4 + 2);
    bVar14 = *(byte *)(lVar16 + (ulong)(uVar17 >> 3));
    uVar19 = ((int)uVar17 < (int)uVar7) + uVar17;
    *(uint *)(param_4 + 1) = uVar19;
    uVar17 = (uint)bVar14 << (uVar17 & 7);
    *(uint *)(param_1 + 0xb0) = (uint)((uVar17 & 0x80) == 0);
    if ((uVar17 >> 7 & 1) == 0) {
      bVar14 = *(byte *)(lVar16 + (ulong)(uVar19 >> 3));
      uVar18 = ((int)uVar19 < (int)uVar7) + uVar19;
      *(uint *)(param_4 + 1) = uVar18;
      *(uint *)(param_1 + 0xb8) = ((uint)bVar14 << ((byte)uVar19 & 7)) >> 7 & 1;
      bVar14 = *(byte *)(lVar16 + (ulong)(uVar18 >> 3));
      uVar19 = uVar18 + ((int)uVar18 < (int)uVar7);
      uVar17 = ((int)uVar18 < (int)uVar7) + 0x10 + uVar18;
      *(uint *)(param_4 + 1) = uVar19;
      *(uint *)(param_1 + 0xbc) = ((uint)bVar14 << ((byte)uVar18 & 7)) >> 7 & 1;
      iVar15 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar19 >> 3)));
      if (uVar7 < uVar17) {
        uVar17 = uVar7;
      }
      *(uint *)(param_4 + 1) = uVar17;
      *(uint *)(param_1 + 0xb4) = (uint)(iVar15 << ((byte)uVar19 & 7)) >> 0x10;
      return 0;
    }
    return 0;
  default:
    switch(param_2) {
    case 0x89:
      puVar5 = (undefined2 *)*param_5;
      if ((int)param_5[1] - (int)puVar5 < 0x18) {
        return 0xbebbb1b7;
      }
      *param_5 = (long)(puVar5 + 1);
      uVar1 = swap_bytes(*puVar5);
      *(undefined2 *)(param_1 + 0xd8) = uVar1;
      *param_5 = (long)(puVar5 + 2);
      uVar1 = swap_bytes(puVar5[1]);
      *(undefined2 *)(param_1 + 0xda) = uVar1;
      *param_5 = (long)(puVar5 + 3);
      uVar1 = swap_bytes(puVar5[2]);
      *(undefined2 *)(param_1 + 0xdc) = uVar1;
      *param_5 = (long)(puVar5 + 4);
      uVar1 = swap_bytes(puVar5[3]);
      *(undefined2 *)(param_1 + 0xde) = uVar1;
      *param_5 = (long)(puVar5 + 5);
      uVar1 = swap_bytes(puVar5[4]);
      *(undefined2 *)(param_1 + 0xe0) = uVar1;
      *param_5 = (long)(puVar5 + 6);
      uVar1 = swap_bytes(puVar5[5]);
      *(undefined2 *)(param_1 + 0xe2) = uVar1;
      *param_5 = (long)(puVar5 + 7);
      uVar1 = swap_bytes(puVar5[6]);
      *(undefined2 *)(param_1 + 0xe4) = uVar1;
      *param_5 = (long)(puVar5 + 8);
      uVar1 = swap_bytes(puVar5[7]);
      *(undefined2 *)(param_1 + 0xe6) = uVar1;
      *param_5 = (long)(puVar5 + 10);
      uVar2 = swap_bytes(*(undefined4 *)(puVar5 + 8));
      *(undefined4 *)(param_1 + 0xe8) = uVar2;
      *param_5 = (long)(puVar5 + 0xc);
      uVar2 = swap_bytes(*(undefined4 *)(puVar5 + 10));
      *(undefined4 *)(param_1 + 0xec) = uVar2;
      *(undefined4 *)(param_1 + 0xd4) = 2;
      break;
    default:
      goto code_r0x001f8e88;
    case 0x90:
      puVar5 = (undefined2 *)*param_5;
      if ((int)param_5[1] - (int)puVar5 < 4) {
        return 0xbebbb1b7;
      }
      *param_5 = (long)(puVar5 + 1);
      uVar1 = swap_bytes(*puVar5);
      *(undefined2 *)(param_1 + 0xf4) = uVar1;
      *param_5 = (long)(puVar5 + 2);
      uVar1 = swap_bytes(puVar5[1]);
      *(undefined2 *)(param_1 + 0xf6) = uVar1;
      *(undefined4 *)(param_1 + 0xf0) = 2;
      break;
    case 0x93:
      pbVar4 = (byte *)*param_5;
      if ((int)param_5[1] - (int)pbVar4 < 1) {
        return 0xbebbb1b7;
      }
      *(undefined4 *)(param_1 + 0xc0) = 1;
      *param_5 = (long)(pbVar4 + 1);
      *(uint *)(param_1 + 0xc4) = (uint)*pbVar4;
      break;
    case 0x94:
      piVar6 = (int *)*param_5;
      if ((int)param_5[1] - (int)piVar6 < 8) {
        return 0xbebbb1b7;
      }
      *param_5 = (long)(piVar6 + 1);
      iVar15 = *piVar6;
      uVar2 = swap_bytes(iVar15);
      *(undefined4 *)(param_1 + 0xcc) = uVar2;
      if (iVar15 == 0) {
        return 0xbebbb1b7;
      }
      *param_5 = (long)piVar6 + 6;
      uVar3 = *(ushort *)(piVar6 + 1);
      uVar1 = swap_bytes(uVar3);
      *(undefined2 *)(param_1 + 0xd0) = uVar1;
      if (50000 < (ushort)(uVar3 << 8 | uVar3 >> 8)) {
        return 0xbebbb1b7;
      }
      *param_5 = (long)(piVar6 + 2);
      uVar3 = *(ushort *)((long)piVar6 + 6);
      uVar1 = swap_bytes(uVar3);
      *(undefined2 *)(param_1 + 0xd2) = uVar1;
      if (50000 < (ushort)(uVar3 << 8 | uVar3 >> 8)) {
        return 0xbebbb1b7;
      }
      *(undefined4 *)(param_1 + 200) = 1;
    }
  }
  uVar8 = 0;
code_r0x001f8e88:
  return uVar8;
}

