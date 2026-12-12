/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 parse_ext_blocks(undefined8 *param_1,long *param_2,int param_3,int param_4,uint param_5)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  undefined1 (*pauVar4) [32];
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  ushort uVar11;
  short sVar12;
  uint uVar13;
  undefined *puVar14;
  uint uVar15;
  int iVar16;
  undefined1 auVar17 [16];
  undefined1 auStack_7c [76];
  
  uVar15 = *(uint *)(param_2 + 1);
  uVar9 = *(uint *)(param_2 + 2);
  lVar3 = param_1[8];
  iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar15 >> 3)));
  uVar13 = (uint)(iVar5 << ((byte)uVar15 & 7)) >> 0x17;
  uVar7 = (byte)ff_golomb_vlc_len[uVar13] + uVar15;
  if (uVar9 < (byte)ff_golomb_vlc_len[uVar13] + uVar15) {
    uVar7 = uVar9;
  }
  *(uint *)(param_2 + 1) = uVar7;
  bVar1 = ff_ue_golomb_vlc_code[uVar13];
  uVar15 = (uint)bVar1;
  if ((-uVar7 & 7) != 0) {
    uVar7 = (-uVar7 & 7) + uVar7;
    if (uVar9 < uVar7) {
      uVar7 = uVar9;
    }
    *(uint *)(param_2 + 1) = uVar7;
  }
  if (lVar3 == 0 && bVar1 != 0) {
    lVar3 = av_refstruct_alloc_ext_c(0x988,0,0,0);
    param_1[8] = lVar3;
    if (lVar3 == 0) {
      return 0xfffffff4;
    }
  }
  else if (bVar1 == 0) {
    return 0;
  }
  uVar9 = *(uint *)(param_2 + 2);
  uVar7 = *(uint *)(param_2 + 1);
  do {
    iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
    uVar8 = (uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x17;
    uVar13 = uVar9;
    if ((byte)ff_golomb_vlc_len[uVar8] + uVar7 <= uVar9) {
      uVar13 = (byte)ff_golomb_vlc_len[uVar8] + uVar7;
    }
    *(uint *)(param_2 + 1) = uVar13;
    bVar1 = ff_ue_golomb_vlc_code[uVar8];
    iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar13 >> 3)));
    uVar7 = iVar5 << ((byte)uVar13 & 7);
    uVar8 = uVar7 >> 0x18;
    if (uVar13 + 8 <= uVar9) {
      uVar9 = uVar13 + 8;
    }
    *(uint *)(param_2 + 1) = uVar9;
    bVar10 = (byte)(uVar7 >> 0x18);
    if (((bVar10 < 0x21) && ((0x100000440U >> ((ulong)uVar8 & 0x3f) & 1) != 0)) ||
       (uVar8 - 0xfe < 2)) {
      if (param_4 == 0) {
        uVar7 = *(uint *)(lVar3 + 0x980);
        if (6 < (ulong)uVar7) {
          return 0xbebbb1b7;
        }
        *(uint *)(lVar3 + 0x980) = uVar7 + 1;
        pauVar4 = (undefined1 (*) [32])((ulong)uVar7 * 0x4c + lVar3);
      }
      else {
        av_log(*param_1,0x18,&UNK_005a9b4b,uVar8);
        pauVar4 = (undefined1 (*) [32])auStack_7c;
        if ((param_5 & 0x40008) != 0) {
          return 0xbebbb1b7;
        }
      }
    }
    else {
      uVar7 = *(uint *)(lVar3 + 0x984);
      if (0x18 < (ulong)uVar7) {
        return 0xbebbb1b7;
      }
      pauVar4 = (undefined1 (*) [32])((ulong)uVar7 * 0x4c + lVar3 + 0x214);
      *(uint *)(lVar3 + 0x984) = uVar7 + 1;
    }
    auVar17._0_12_ = ZEXT812(0);
    auVar17._12_4_ = 0;
    *pauVar4 = ZEXT1632(auVar17);
    *(undefined1 (*) [32])(pauVar4[1] + 0xc) = ZEXT1632(auVar17);
    pauVar4[1] = ZEXT1632(auVar17);
    (*pauVar4)[0] = bVar10;
    if (param_3 != 1) {
      switch(uVar8) {
      case 3:
        uVar7 = *(uint *)(param_2 + 1);
        iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
        uVar13 = uVar7 + 0xc;
        if (*(uint *)(param_2 + 2) < uVar7 + 0xc) {
          uVar13 = *(uint *)(param_2 + 2);
        }
        *(uint *)(param_2 + 1) = uVar13;
        *(ushort *)(*pauVar4 + 4) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x14);
        uVar7 = *(uint *)(param_2 + 1);
        iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
        uVar13 = uVar7 + 0xc;
        if (*(uint *)(param_2 + 2) < uVar7 + 0xc) {
          uVar13 = *(uint *)(param_2 + 2);
        }
        *(uint *)(param_2 + 1) = uVar13;
        *(ushort *)(*pauVar4 + 6) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x14);
        uVar7 = *(uint *)(param_2 + 1);
        uVar13 = *(uint *)(param_2 + 2);
        iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
        uVar11 = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x10);
        goto code_r0x002fcb80;
      case 4:
      case 5:
      case 6:
      case 7:
code_r0x002fcd7d:
        puVar14 = &UNK_00596508;
        goto code_r0x002fcd88;
      case 8:
        uVar7 = *(uint *)(param_2 + 1);
        iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
        uVar13 = uVar7 + 8;
        if (*(uint *)(param_2 + 2) < uVar7 + 8) {
          uVar13 = *(uint *)(param_2 + 2);
        }
        *(uint *)(param_2 + 1) = uVar13;
        (*pauVar4)[4] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
        uVar7 = *(uint *)(param_2 + 1);
        iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
        uVar13 = uVar7 + 0xc;
        if (*(uint *)(param_2 + 2) < uVar7 + 0xc) {
          uVar13 = *(uint *)(param_2 + 2);
        }
        *(uint *)(param_2 + 1) = uVar13;
        *(ushort *)(*pauVar4 + 6) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x14);
        uVar7 = *(uint *)(param_2 + 1);
        iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
        uVar13 = uVar7 + 0xc;
        if (*(uint *)(param_2 + 2) < uVar7 + 0xc) {
          uVar13 = *(uint *)(param_2 + 2);
        }
        *(uint *)(param_2 + 1) = uVar13;
        *(ushort *)(*pauVar4 + 8) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x14);
        uVar7 = *(uint *)(param_2 + 1);
        iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
        uVar13 = uVar7 + 0xc;
        if (*(uint *)(param_2 + 2) < uVar7 + 0xc) {
          uVar13 = *(uint *)(param_2 + 2);
        }
        *(uint *)(param_2 + 1) = uVar13;
        *(ushort *)(*pauVar4 + 10) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x14);
        uVar7 = *(uint *)(param_2 + 1);
        iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
        uVar13 = uVar7 + 0xc;
        if (*(uint *)(param_2 + 2) < uVar7 + 0xc) {
          uVar13 = *(uint *)(param_2 + 2);
        }
        *(uint *)(param_2 + 1) = uVar13;
        *(ushort *)(*pauVar4 + 0xc) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x14);
        uVar7 = *(uint *)(param_2 + 1);
        iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
        uVar13 = uVar7 + 0xc;
        if (*(uint *)(param_2 + 2) < uVar7 + 0xc) {
          uVar13 = *(uint *)(param_2 + 2);
        }
        *(uint *)(param_2 + 1) = uVar13;
        *(ushort *)(*pauVar4 + 0xe) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x14);
        uVar7 = *(uint *)(param_2 + 1);
        iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
        uVar13 = uVar7 + 0xc;
        if (*(uint *)(param_2 + 2) < uVar7 + 0xc) {
          uVar13 = *(uint *)(param_2 + 2);
        }
        *(uint *)(param_2 + 1) = uVar13;
        *(ushort *)(*pauVar4 + 0x10) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x14);
        if (0xb < bVar1) {
          uVar7 = *(uint *)(param_2 + 1);
          iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
          uVar13 = uVar7 + 0xc;
          if (*(uint *)(param_2 + 2) < uVar7 + 0xc) {
            uVar13 = *(uint *)(param_2 + 2);
          }
          *(uint *)(param_2 + 1) = uVar13;
          *(ushort *)(*pauVar4 + 0x12) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x14);
          if (bVar1 != 0xc) {
            uVar7 = *(uint *)(param_2 + 1);
            iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
            uVar13 = uVar7 + 0xc;
            if (*(uint *)(param_2 + 2) < uVar7 + 0xc) {
              uVar13 = *(uint *)(param_2 + 2);
            }
            *(uint *)(param_2 + 1) = uVar13;
            *(ushort *)(*pauVar4 + 0x14) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x14);
            if (0x12 < bVar1) {
              uVar7 = *(uint *)(param_2 + 1);
              iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
              uVar13 = uVar7 + 8;
              if (*(uint *)(param_2 + 2) < uVar7 + 8) {
                uVar13 = *(uint *)(param_2 + 2);
              }
              *(uint *)(param_2 + 1) = uVar13;
              (*pauVar4)[0x16] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
              uVar7 = *(uint *)(param_2 + 1);
              iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
              uVar13 = uVar7 + 8;
              if (*(uint *)(param_2 + 2) < uVar7 + 8) {
                uVar13 = *(uint *)(param_2 + 2);
              }
              *(uint *)(param_2 + 1) = uVar13;
              (*pauVar4)[0x17] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
              uVar7 = *(uint *)(param_2 + 1);
              iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
              uVar13 = uVar7 + 8;
              if (*(uint *)(param_2 + 2) < uVar7 + 8) {
                uVar13 = *(uint *)(param_2 + 2);
              }
              *(uint *)(param_2 + 1) = uVar13;
              (*pauVar4)[0x18] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
              uVar7 = *(uint *)(param_2 + 1);
              iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
              uVar13 = uVar7 + 8;
              if (*(uint *)(param_2 + 2) < uVar7 + 8) {
                uVar13 = *(uint *)(param_2 + 2);
              }
              *(uint *)(param_2 + 1) = uVar13;
              (*pauVar4)[0x19] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
              uVar7 = *(uint *)(param_2 + 1);
              iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
              uVar13 = uVar7 + 8;
              if (*(uint *)(param_2 + 2) < uVar7 + 8) {
                uVar13 = *(uint *)(param_2 + 2);
              }
              *(uint *)(param_2 + 1) = uVar13;
              (*pauVar4)[0x1a] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
              uVar7 = *(uint *)(param_2 + 1);
              iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
              uVar13 = uVar7 + 8;
              if (*(uint *)(param_2 + 2) < uVar7 + 8) {
                uVar13 = *(uint *)(param_2 + 2);
              }
              *(uint *)(param_2 + 1) = uVar13;
              (*pauVar4)[0x1b] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
              if (0x18 < bVar1) {
                uVar7 = *(uint *)(param_2 + 1);
                iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
                uVar13 = uVar7 + 8;
                if (*(uint *)(param_2 + 2) < uVar7 + 8) {
                  uVar13 = *(uint *)(param_2 + 2);
                }
                *(uint *)(param_2 + 1) = uVar13;
                (*pauVar4)[0x1c] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
                uVar7 = *(uint *)(param_2 + 1);
                iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
                uVar13 = uVar7 + 8;
                if (*(uint *)(param_2 + 2) < uVar7 + 8) {
                  uVar13 = *(uint *)(param_2 + 2);
                }
                *(uint *)(param_2 + 1) = uVar13;
                (*pauVar4)[0x1d] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
                uVar7 = *(uint *)(param_2 + 1);
                iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
                uVar13 = uVar7 + 8;
                if (*(uint *)(param_2 + 2) < uVar7 + 8) {
                  uVar13 = *(uint *)(param_2 + 2);
                }
                *(uint *)(param_2 + 1) = uVar13;
                (*pauVar4)[0x1e] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
                uVar7 = *(uint *)(param_2 + 1);
                iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
                uVar13 = uVar7 + 8;
                if (*(uint *)(param_2 + 2) < uVar7 + 8) {
                  uVar13 = *(uint *)(param_2 + 2);
                }
                *(uint *)(param_2 + 1) = uVar13;
                (*pauVar4)[0x1f] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
                uVar7 = *(uint *)(param_2 + 1);
                iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
                uVar13 = uVar7 + 8;
                if (*(uint *)(param_2 + 2) < uVar7 + 8) {
                  uVar13 = *(uint *)(param_2 + 2);
                }
                *(uint *)(param_2 + 1) = uVar13;
                pauVar4[1][0] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
                uVar7 = *(uint *)(param_2 + 1);
                iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
                uVar13 = uVar7 + 8;
                if (*(uint *)(param_2 + 2) < uVar7 + 8) {
                  uVar13 = *(uint *)(param_2 + 2);
                }
                *(uint *)(param_2 + 1) = uVar13;
                pauVar4[1][1] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
              }
            }
          }
        }
        break;
      case 9:
        uVar7 = *(uint *)(param_2 + 1);
        iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
        uVar13 = uVar7 + 8;
        if (*(uint *)(param_2 + 2) < uVar7 + 8) {
          uVar13 = *(uint *)(param_2 + 2);
        }
        *(uint *)(param_2 + 1) = uVar13;
        (*pauVar4)[4] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
        if (0x10 < bVar1) {
          uVar7 = *(uint *)(param_2 + 1);
          uVar13 = *(uint *)(param_2 + 2);
          iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
          uVar8 = uVar7 + 0x10;
          if (uVar13 < uVar7 + 0x10) {
            uVar8 = uVar13;
          }
          *(uint *)(param_2 + 1) = uVar8;
          iVar16 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar8 >> 3)));
          uVar6 = uVar8 + 0x10;
          if (uVar13 < uVar8 + 0x10) {
            uVar6 = uVar13;
          }
          *(uint *)(param_2 + 1) = uVar6;
          *(ulong *)(*pauVar4 + 0x18) =
               (ulong)(uint)((iVar5 << ((byte)uVar7 & 7)) >> 0x10) | 0x7fff00000000;
          *(ulong *)pauVar4[1] =
               (ulong)(uint)((iVar16 << ((byte)uVar8 & 7)) >> 0x10) | 0x7fff00000000;
          uVar7 = *(uint *)(param_2 + 1);
          uVar13 = *(uint *)(param_2 + 2);
          iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
          uVar8 = uVar7 + 0x10;
          if (uVar13 < uVar7 + 0x10) {
            uVar8 = uVar13;
          }
          *(uint *)(param_2 + 1) = uVar8;
          iVar16 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar8 >> 3)));
          uVar6 = uVar8 + 0x10;
          if (uVar13 < uVar8 + 0x10) {
            uVar6 = uVar13;
          }
          *(uint *)(param_2 + 1) = uVar6;
          *(ulong *)(pauVar4[1] + 8) =
               (ulong)(uint)((iVar5 << ((byte)uVar7 & 7)) >> 0x10) | 0x7fff00000000;
          *(ulong *)(pauVar4[1] + 0x10) =
               (ulong)(uint)((iVar16 << ((byte)uVar8 & 7)) >> 0x10) | 0x7fff00000000;
          uVar7 = *(uint *)(param_2 + 1);
          uVar13 = *(uint *)(param_2 + 2);
          iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
          uVar8 = uVar7 + 0x10;
          if (uVar13 < uVar7 + 0x10) {
            uVar8 = uVar13;
          }
          *(uint *)(param_2 + 1) = uVar8;
          iVar16 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar8 >> 3)));
          uVar6 = uVar8 + 0x10;
          if (uVar13 < uVar8 + 0x10) {
            uVar6 = uVar13;
          }
          *(uint *)(param_2 + 1) = uVar6;
          *(ulong *)(pauVar4[1] + 0x18) =
               (ulong)(uint)((iVar5 << ((byte)uVar7 & 7)) >> 0x10) | 0x7fff00000000;
          *(ulong *)pauVar4[2] =
               (ulong)(uint)((iVar16 << ((byte)uVar8 & 7)) >> 0x10) | 0x7fff00000000;
          uVar7 = *(uint *)(param_2 + 1);
          uVar13 = *(uint *)(param_2 + 2);
          iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
          uVar8 = uVar7 + 0x10;
          if (uVar13 < uVar7 + 0x10) {
            uVar8 = uVar13;
          }
          *(uint *)(param_2 + 1) = uVar8;
          iVar16 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar8 >> 3)));
          uVar6 = uVar8 + 0x10;
          if (uVar13 < uVar8 + 0x10) {
            uVar6 = uVar13;
          }
          *(uint *)(param_2 + 1) = uVar6;
          *(ulong *)(*pauVar4 + 8) =
               (ulong)(uint)((iVar5 << ((byte)uVar7 & 7)) >> 0x10) | 0x7fff00000000;
          *(ulong *)(*pauVar4 + 0x10) =
               (ulong)(uint)((iVar16 << ((byte)uVar8 & 7)) >> 0x10) | 0x7fff00000000;
        }
        break;
      case 10:
        uVar7 = *(uint *)(param_2 + 1);
        iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
        uVar13 = uVar7 + 8;
        if (*(uint *)(param_2 + 2) < uVar7 + 8) {
          uVar13 = *(uint *)(param_2 + 2);
        }
        *(uint *)(param_2 + 1) = uVar13;
        (*pauVar4)[4] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
        uVar7 = *(uint *)(param_2 + 1);
        iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
        uVar13 = uVar7 + 0xc;
        if (*(uint *)(param_2 + 2) < uVar7 + 0xc) {
          uVar13 = *(uint *)(param_2 + 2);
        }
        *(uint *)(param_2 + 1) = uVar13;
        *(ushort *)(*pauVar4 + 6) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x14);
        uVar7 = *(uint *)(param_2 + 1);
        iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
        uVar13 = uVar7 + 0xc;
        if (*(uint *)(param_2 + 2) < uVar7 + 0xc) {
          uVar13 = *(uint *)(param_2 + 2);
        }
        *(uint *)(param_2 + 1) = uVar13;
        *(ushort *)(*pauVar4 + 8) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x14);
        uVar7 = *(uint *)(param_2 + 1);
        iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
        uVar13 = uVar7 + 8;
        if (*(uint *)(param_2 + 2) < uVar7 + 8) {
          uVar13 = *(uint *)(param_2 + 2);
        }
        *(uint *)(param_2 + 1) = uVar13;
        (*pauVar4)[10] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
        if (0x14 < bVar1) {
          uVar7 = *(uint *)(param_2 + 1);
          uVar13 = *(uint *)(param_2 + 2);
          iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
          uVar8 = uVar7 + 0x10;
          if (uVar13 < uVar7 + 0x10) {
            uVar8 = uVar13;
          }
          *(uint *)(param_2 + 1) = uVar8;
          iVar16 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar8 >> 3)));
          uVar6 = uVar8 + 0x10;
          if (uVar13 < uVar8 + 0x10) {
            uVar6 = uVar13;
          }
          *(uint *)(param_2 + 1) = uVar6;
          *(ulong *)(*pauVar4 + 0x1c) =
               (ulong)(uint)((iVar5 << ((byte)uVar7 & 7)) >> 0x10) | 0x7fff00000000;
          *(ulong *)(pauVar4[1] + 4) =
               (ulong)(uint)((iVar16 << ((byte)uVar8 & 7)) >> 0x10) | 0x7fff00000000;
          uVar7 = *(uint *)(param_2 + 1);
          uVar13 = *(uint *)(param_2 + 2);
          iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
          uVar8 = uVar7 + 0x10;
          if (uVar13 < uVar7 + 0x10) {
            uVar8 = uVar13;
          }
          *(uint *)(param_2 + 1) = uVar8;
          iVar16 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar8 >> 3)));
          uVar6 = uVar8 + 0x10;
          if (uVar13 < uVar8 + 0x10) {
            uVar6 = uVar13;
          }
          *(uint *)(param_2 + 1) = uVar6;
          *(ulong *)(pauVar4[1] + 0xc) =
               (ulong)(uint)((iVar5 << ((byte)uVar7 & 7)) >> 0x10) | 0x7fff00000000;
          *(ulong *)(pauVar4[1] + 0x14) =
               (ulong)(uint)((iVar16 << ((byte)uVar8 & 7)) >> 0x10) | 0x7fff00000000;
          uVar7 = *(uint *)(param_2 + 1);
          uVar13 = *(uint *)(param_2 + 2);
          iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
          uVar8 = uVar7 + 0x10;
          if (uVar13 < uVar7 + 0x10) {
            uVar8 = uVar13;
          }
          *(uint *)(param_2 + 1) = uVar8;
          iVar16 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar8 >> 3)));
          uVar6 = uVar8 + 0x10;
          if (uVar13 < uVar8 + 0x10) {
            uVar6 = uVar13;
          }
          *(uint *)(param_2 + 1) = uVar6;
          *(ulong *)(pauVar4[1] + 0x1c) =
               (ulong)(uint)((iVar5 << ((byte)uVar7 & 7)) >> 0x10) | 0x7fff00000000;
          *(ulong *)(pauVar4[2] + 4) =
               (ulong)(uint)((iVar16 << ((byte)uVar8 & 7)) >> 0x10) | 0x7fff00000000;
          uVar7 = *(uint *)(param_2 + 1);
          uVar13 = *(uint *)(param_2 + 2);
          iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
          uVar8 = uVar7 + 0x10;
          if (uVar13 < uVar7 + 0x10) {
            uVar8 = uVar13;
          }
          *(uint *)(param_2 + 1) = uVar8;
          iVar16 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar8 >> 3)));
          uVar6 = uVar8 + 0x10;
          if (uVar13 < uVar8 + 0x10) {
            uVar6 = uVar13;
          }
          *(uint *)(param_2 + 1) = uVar6;
          *(ulong *)(*pauVar4 + 0xc) =
               (ulong)(uint)((iVar5 << ((byte)uVar7 & 7)) >> 0x10) | 0x7fff00000000;
          *(ulong *)(*pauVar4 + 0x14) =
               (ulong)(uint)((iVar16 << ((byte)uVar8 & 7)) >> 0x10) | 0x7fff00000000;
        }
        break;
      case 0xb:
        uVar7 = *(uint *)(param_2 + 1);
        iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
        uVar13 = uVar7 + 8;
        if (*(uint *)(param_2 + 2) < uVar7 + 8) {
          uVar13 = *(uint *)(param_2 + 2);
        }
        *(uint *)(param_2 + 1) = uVar13;
        (*pauVar4)[4] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
        uVar7 = *(uint *)(param_2 + 1);
        iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
        uVar13 = uVar7 + 4;
        if (*(uint *)(param_2 + 2) < uVar7 + 4) {
          uVar13 = *(uint *)(param_2 + 2);
        }
        *(uint *)(param_2 + 1) = uVar13;
        (*pauVar4)[5] = (byte)((uint)(iVar5 << (uVar7 & 7)) >> 0x1c);
        uVar7 = *(uint *)(param_2 + 1);
        cVar2 = *(char *)(*param_2 + (ulong)(uVar7 >> 3));
        *(uint *)(param_2 + 1) = ((int)uVar7 < (int)param_2[2]) + uVar7;
        (*pauVar4)[6] = (byte)(cVar2 << ((byte)uVar7 & 7)) >> 7;
        uVar7 = *(uint *)(param_2 + 2);
        uVar13 = (int)param_2[1] + 3;
        if (uVar7 < uVar13) {
          uVar13 = uVar7;
        }
        uVar8 = uVar13 + 8;
        if (uVar7 < uVar13 + 8) {
          uVar8 = uVar7;
        }
        uVar13 = uVar8 + 8;
        if (uVar7 < uVar8 + 8) {
          uVar13 = uVar7;
        }
        *(uint *)(param_2 + 1) = uVar13;
        break;
      default:
        if (uVar8 != 0xfe) goto code_r0x002fcd7d;
        uVar7 = *(uint *)(param_2 + 1);
        iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
        uVar13 = uVar7 + 8;
        if (*(uint *)(param_2 + 2) < uVar7 + 8) {
          uVar13 = *(uint *)(param_2 + 2);
        }
        *(uint *)(param_2 + 1) = uVar13;
        (*pauVar4)[4] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
        uVar7 = *(uint *)(param_2 + 1);
        iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
        uVar13 = uVar7 + 8;
        if (*(uint *)(param_2 + 2) < uVar7 + 8) {
          uVar13 = *(uint *)(param_2 + 2);
        }
        *(uint *)(param_2 + 1) = uVar13;
        (*pauVar4)[5] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
      }
      goto code_r0x002fd8f0;
    }
    switch(uVar8) {
    case 1:
      uVar7 = *(uint *)(param_2 + 1);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar13 = uVar7 + 0xc;
      if (*(uint *)(param_2 + 2) < uVar7 + 0xc) {
        uVar13 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar13;
      *(ushort *)(*pauVar4 + 4) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x14);
      uVar7 = *(uint *)(param_2 + 1);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar13 = uVar7 + 0xc;
      if (*(uint *)(param_2 + 2) < uVar7 + 0xc) {
        uVar13 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar13;
      *(ushort *)(*pauVar4 + 6) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x14);
      uVar7 = *(uint *)(param_2 + 1);
      uVar13 = *(uint *)(param_2 + 2);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar11 = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x10);
code_r0x002fcb80:
      uVar8 = uVar7 + 0xc;
      if (uVar13 < uVar7 + 0xc) {
        uVar8 = uVar13;
      }
      *(uint *)(param_2 + 1) = uVar8;
      *(ushort *)(*pauVar4 + 8) = uVar11 >> 4;
      break;
    case 2:
      uVar7 = *(uint *)(param_2 + 1);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar13 = uVar7 + 0xc;
      if (*(uint *)(param_2 + 2) < uVar7 + 0xc) {
        uVar13 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar13;
      *(ushort *)(*pauVar4 + 4) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x14);
      uVar7 = *(uint *)(param_2 + 1);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar13 = uVar7 + 0xc;
      if (*(uint *)(param_2 + 2) < uVar7 + 0xc) {
        uVar13 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar13;
      *(ushort *)(*pauVar4 + 6) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x14);
      uVar7 = *(uint *)(param_2 + 1);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar13 = uVar7 + 0xc;
      if (*(uint *)(param_2 + 2) < uVar7 + 0xc) {
        uVar13 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar13;
      *(ushort *)(*pauVar4 + 8) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x14);
      uVar7 = *(uint *)(param_2 + 1);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar13 = uVar7 + 0xc;
      if (*(uint *)(param_2 + 2) < uVar7 + 0xc) {
        uVar13 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar13;
      *(ushort *)(*pauVar4 + 10) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x14);
      uVar7 = *(uint *)(param_2 + 1);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar13 = uVar7 + 0xc;
      if (*(uint *)(param_2 + 2) < uVar7 + 0xc) {
        uVar13 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar13;
      *(ushort *)(*pauVar4 + 0xc) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x14);
      uVar7 = *(uint *)(param_2 + 1);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar13 = uVar7 + 0xc;
      if (*(uint *)(param_2 + 2) < uVar7 + 0xc) {
        uVar13 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar13;
      *(ushort *)(*pauVar4 + 0xe) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x14);
      uVar7 = *(uint *)(param_2 + 1);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar13 = uVar7 + 0xd;
      if (*(uint *)(param_2 + 2) < uVar7 + 0xd) {
        uVar13 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar13;
      sVar12 = (short)((iVar5 << ((byte)uVar7 & 7)) >> 0x13);
      *(short *)(*pauVar4 + 0x10) = sVar12;
      if ((int)sVar12 - 0x1000U < 0xffffefff) {
        av_log(*param_1,0x10,&UNK_0058c63d);
        ff_dovi_ctx_unref(param_1);
        return 0xbebbb1b7;
      }
      break;
    case 3:
code_r0x002fcd70:
      puVar14 = &UNK_0058d9a0;
code_r0x002fcd88:
      avpriv_request_sample(*param_1,puVar14,uVar8);
      break;
    case 4:
      uVar7 = *(uint *)(param_2 + 1);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar13 = uVar7 + 0xc;
      if (*(uint *)(param_2 + 2) < uVar7 + 0xc) {
        uVar13 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar13;
      *(ushort *)(*pauVar4 + 4) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x14);
      uVar7 = *(uint *)(param_2 + 1);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar13 = uVar7 + 0xc;
      if (*(uint *)(param_2 + 2) < uVar7 + 0xc) {
        uVar13 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar13;
      *(ushort *)(*pauVar4 + 6) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x14);
      break;
    case 5:
      uVar7 = *(uint *)(param_2 + 1);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar13 = uVar7 + 0xd;
      if (*(uint *)(param_2 + 2) < uVar7 + 0xd) {
        uVar13 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar13;
      *(ushort *)(*pauVar4 + 4) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x13);
      uVar7 = *(uint *)(param_2 + 1);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar13 = uVar7 + 0xd;
      if (*(uint *)(param_2 + 2) < uVar7 + 0xd) {
        uVar13 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar13;
      *(ushort *)(*pauVar4 + 6) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x13);
      uVar7 = *(uint *)(param_2 + 1);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar13 = uVar7 + 0xd;
      if (*(uint *)(param_2 + 2) < uVar7 + 0xd) {
        uVar13 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar13;
      *(ushort *)(*pauVar4 + 8) = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x13);
      uVar7 = *(uint *)(param_2 + 1);
      uVar13 = *(uint *)(param_2 + 2);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar8 = uVar7 + 0xd;
      uVar11 = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x13);
      goto code_r0x002fd8d8;
    case 6:
      uVar7 = *(uint *)(param_2 + 1);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar13 = uVar7 + 0x10;
      if (*(uint *)(param_2 + 2) < uVar7 + 0x10) {
        uVar13 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar13;
      *(short *)(*pauVar4 + 4) = (short)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x10);
      uVar7 = *(uint *)(param_2 + 1);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar13 = uVar7 + 0x10;
      if (*(uint *)(param_2 + 2) < uVar7 + 0x10) {
        uVar13 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar13;
      *(short *)(*pauVar4 + 6) = (short)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x10);
      uVar7 = *(uint *)(param_2 + 1);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar13 = uVar7 + 0x10;
      if (*(uint *)(param_2 + 2) < uVar7 + 0x10) {
        uVar13 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar13;
      *(short *)(*pauVar4 + 8) = (short)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x10);
      uVar7 = *(uint *)(param_2 + 1);
      uVar13 = *(uint *)(param_2 + 2);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar8 = uVar7 + 0x10;
      uVar11 = (ushort)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x10);
code_r0x002fd8d8:
      if (uVar13 < uVar8) {
        uVar8 = uVar13;
      }
      *(uint *)(param_2 + 1) = uVar8;
      *(ushort *)(*pauVar4 + 10) = uVar11;
      break;
    default:
      if (uVar8 != 0xff) goto code_r0x002fcd70;
      uVar7 = *(uint *)(param_2 + 1);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar13 = uVar7 + 8;
      if (*(uint *)(param_2 + 2) < uVar7 + 8) {
        uVar13 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar13;
      (*pauVar4)[4] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
      uVar7 = *(uint *)(param_2 + 1);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar13 = uVar7 + 8;
      if (*(uint *)(param_2 + 2) < uVar7 + 8) {
        uVar13 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar13;
      (*pauVar4)[5] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
      uVar7 = *(uint *)(param_2 + 1);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar13 = uVar7 + 8;
      if (*(uint *)(param_2 + 2) < uVar7 + 8) {
        uVar13 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar13;
      (*pauVar4)[6] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
      uVar7 = *(uint *)(param_2 + 1);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar13 = uVar7 + 8;
      if (*(uint *)(param_2 + 2) < uVar7 + 8) {
        uVar13 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar13;
      (*pauVar4)[7] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
      uVar7 = *(uint *)(param_2 + 1);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar13 = uVar7 + 8;
      if (*(uint *)(param_2 + 2) < uVar7 + 8) {
        uVar13 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar13;
      (*pauVar4)[8] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
      uVar7 = *(uint *)(param_2 + 1);
      iVar5 = swap_bytes(*(undefined4 *)(*param_2 + (ulong)(uVar7 >> 3)));
      uVar13 = uVar7 + 8;
      if (*(uint *)(param_2 + 2) < uVar7 + 8) {
        uVar13 = *(uint *)(param_2 + 2);
      }
      *(uint *)(param_2 + 1) = uVar13;
      (*pauVar4)[9] = (char)((uint)(iVar5 << ((byte)uVar7 & 7)) >> 0x18);
    }
code_r0x002fd8f0:
    iVar16 = (uint)bVar1 * 8;
    iVar5 = (int)param_2[1] - uVar9;
    if (iVar16 < iVar5) {
      return 0xbebbb1b7;
    }
    uVar9 = *(uint *)(param_2 + 2);
    uVar13 = ((int)param_2[1] + iVar16) - iVar5;
    uVar7 = uVar9;
    if (uVar13 <= uVar9) {
      uVar7 = uVar13;
    }
    uVar15 = uVar15 - 1;
    *(uint *)(param_2 + 1) = uVar7;
    if (uVar15 == 0) {
      return 0;
    }
  } while( true );
}

