/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
ff_parse_itu_t_t35_to_dynamic_hdr_vivid(undefined1 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  byte bVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  
  if (param_1 == (undefined1 *)0x0) {
    return 0xfffffff4;
  }
  uVar1 = 0xfffffff8;
  if (param_3 < 0x10000000) {
    uVar1 = param_3 * 8;
  }
  uVar10 = uVar1;
  if (param_2 == (undefined4 *)0x0 || 0x7ffffdfe < uVar1) {
    uVar10 = 0;
  }
  if (uVar10 == 0 || (param_2 == (undefined4 *)0x0 || 0x7ffffdfe < uVar1)) {
    return 0xbebbb1b7;
  }
  uVar1 = swap_bytes(*param_2);
  *param_1 = (char)(uVar1 >> 0x18);
  if ((uVar1 >> 0x18) - 1 < 7) {
    param_1[1] = 1;
    if (uVar10 < 0x38) {
      return 0xbebbb1b7;
    }
    uVar1 = swap_bytes(*(undefined4 *)((long)param_2 + 1));
    *(uint *)(param_1 + 4) = uVar1 >> 0x14;
    *(undefined4 *)(param_1 + 8) = 0xfff;
    uVar1 = swap_bytes(*(undefined4 *)((long)param_2 + 2));
    *(uint *)(param_1 + 0xc) = (uVar1 & 0xfffffff) >> 0x10;
    *(undefined4 *)(param_1 + 0x10) = 0xfff;
    uVar1 = swap_bytes(param_2[1]);
    *(uint *)(param_1 + 0x14) = uVar1 >> 0x14;
    *(undefined4 *)(param_1 + 0x18) = 0xfff;
    uVar1 = swap_bytes(*(undefined4 *)((long)param_2 + 5));
    *(uint *)(param_1 + 0x1c) = (uVar1 & 0xfffffff) >> 0x10;
    *(undefined4 *)(param_1 + 0x20) = 0xfff;
    if (uVar10 == 0x38) {
      return 0xbebbb1b7;
    }
    uVar1 = uVar10 + 8;
    uVar3 = swap_bytes(*(undefined4 *)((long)param_2 + 7));
    *(uint *)(param_1 + 0x24) = uVar3 >> 0x1f;
    if ((int)uVar3 < 0) {
      if (uVar10 < 0x3a) {
        return 0xbebbb1b7;
      }
      iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + 7));
      uVar3 = 0x3a;
      uVar5 = -(iVar4 * 2 >> 0x1f);
      *(uint *)(param_1 + 0x28) = uVar5 + 1;
      if (uVar5 < 0x7fffffff) {
        puVar2 = (undefined4 *)(param_1 + 0xd4);
        uVar3 = 0x3a;
        lVar9 = 0;
        do {
          if ((int)(uVar10 - 0xd) < (int)uVar3) {
            return 0xbebbb1b7;
          }
          iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar3 >> 3)));
          uVar5 = uVar1;
          if (uVar3 + 0xc <= uVar1) {
            uVar5 = uVar3 + 0xc;
          }
          puVar2[-0x2a] = (uint)(iVar4 << ((byte)uVar3 & 7)) >> 0x14;
          puVar2[-0x29] = 0xfff;
          iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar5 >> 3)));
          uVar11 = iVar4 << ((byte)uVar5 & 7);
          uVar3 = uVar1;
          if (uVar5 + 1 <= uVar1) {
            uVar3 = uVar5 + 1;
          }
          puVar2[-0x28] = uVar11 >> 0x1f;
          if ((int)uVar11 < 0) {
            if ((int)(uVar10 - 0x40) < (int)uVar3) {
              return 0xbebbb1b7;
            }
            iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar3 >> 3)));
            uVar5 = uVar1;
            if (uVar3 + 0xe <= uVar1) {
              uVar5 = uVar3 + 0xe;
            }
            puVar2[-0x27] = (uint)(iVar4 << ((byte)uVar3 & 7)) >> 0x12;
            puVar2[-0x26] = 0x3fff;
            iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar5 >> 3)));
            uVar3 = uVar1;
            if (uVar5 + 6 <= uVar1) {
              uVar3 = uVar5 + 6;
            }
            puVar2[-0x25] = (uint)(iVar4 << ((byte)uVar5 & 7)) >> 0x1a;
            puVar2[-0x24] = 10;
            iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar3 >> 3)));
            uVar5 = uVar1;
            if (uVar3 + 10 <= uVar1) {
              uVar5 = uVar3 + 10;
            }
            puVar2[-0x23] = (uint)(iVar4 << ((byte)uVar3 & 7)) >> 0x16;
            puVar2[-0x22] = 0x3ff;
            iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar5 >> 3)));
            uVar3 = uVar1;
            if (uVar5 + 10 <= uVar1) {
              uVar3 = uVar5 + 10;
            }
            puVar2[-0x21] = (uint)(iVar4 << ((byte)uVar5 & 7)) >> 0x16;
            puVar2[-0x20] = 0x3ff;
            iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar3 >> 3)));
            uVar5 = uVar1;
            if (uVar3 + 6 <= uVar1) {
              uVar5 = uVar3 + 6;
            }
            puVar2[-0x1f] = (uint)(iVar4 << ((byte)uVar3 & 7)) >> 0x1a;
            puVar2[-0x1e] = 10;
            iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar5 >> 3)));
            uVar3 = uVar1;
            if (uVar5 + 2 <= uVar1) {
              uVar3 = uVar5 + 2;
            }
            puVar2[-0x1d] = (uint)(iVar4 << ((byte)uVar5 & 7)) >> 0x1e;
            iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar3 >> 3)));
            uVar5 = uVar1;
            if (uVar3 + 2 <= uVar1) {
              uVar5 = uVar3 + 2;
            }
            puVar2[-0x1c] = (uint)(iVar4 << ((byte)uVar3 & 7)) >> 0x1e;
            iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar5 >> 3)));
            uVar3 = uVar1;
            if (uVar5 + 4 <= uVar1) {
              uVar3 = uVar5 + 4;
            }
            puVar2[-0x1b] = (uint)(iVar4 << ((byte)uVar5 & 7)) >> 0x1c;
            iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar3 >> 3)));
            uVar5 = uVar1;
            if (uVar3 + 3 <= uVar1) {
              uVar5 = uVar3 + 3;
            }
            puVar2[-0x1a] = (uint)(iVar4 << ((byte)uVar3 & 7)) >> 0x1d;
            iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar5 >> 3)));
            uVar3 = uVar1;
            if (uVar5 + 7 <= uVar1) {
              uVar3 = uVar5 + 7;
            }
            puVar2[-0x19] = (uint)(iVar4 << ((byte)uVar5 & 7)) >> 0x19;
            puVar2[-0x18] = 0x7f;
          }
          if ((int)uVar10 <= (int)uVar3) {
            return 0xbebbb1b7;
          }
          uVar11 = uVar3 + 1;
          iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar3 >> 3)));
          uVar7 = iVar4 << ((byte)uVar3 & 7);
          uVar5 = uVar1;
          if (uVar11 <= uVar1) {
            uVar5 = uVar11;
          }
          puVar2[-0x17] = uVar7 >> 0x1f;
          uVar3 = uVar5;
          if ((int)uVar7 < 0) {
            if (uVar10 <= uVar11) {
              return 0xbebbb1b7;
            }
            iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar5 >> 3)));
            uVar3 = uVar1;
            if (uVar5 + 1 <= uVar1) {
              uVar3 = uVar5 + 1;
            }
            uVar5 = 1 - ((iVar4 << ((byte)uVar5 & 7)) >> 0x1f);
            puVar2[-0x16] = uVar5;
            if (2 < uVar5) {
              return 0xbebbb1b7;
            }
            if (uVar5 != 0) {
              if ((int)(uVar10 - 0x2a) < (int)uVar3) {
                return 0xbebbb1b7;
              }
              iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar3 >> 3)));
              uVar7 = (uint)(iVar4 << ((byte)uVar3 & 7)) >> 0x1e;
              uVar11 = uVar1;
              if (uVar3 + 2 <= uVar1) {
                uVar11 = uVar3 + 2;
              }
              puVar2[-0x15] = uVar7;
              if ((uVar7 & 0xfffffffd) == 0) {
                if ((int)(uVar10 - 0x30) < (int)uVar11) {
                  return 0xbebbb1b7;
                }
                uVar3 = uVar11 + 8;
                bVar8 = (byte)uVar11;
                iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar11 >> 3)));
                uVar11 = uVar1;
                if (uVar3 <= uVar1) {
                  uVar11 = uVar3;
                }
                puVar2[-0x14] = (uint)(iVar4 << (bVar8 & 7)) >> 0x18;
                puVar2[-0x13] = 0xff;
              }
              iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar11 >> 3)));
              uVar3 = uVar1;
              if (uVar11 + 0xc <= uVar1) {
                uVar3 = uVar11 + 0xc;
              }
              puVar2[-0x12] = (uint)(iVar4 << ((byte)uVar11 & 7)) >> 0x14;
              puVar2[-0x11] = 0xfff;
              iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar3 >> 3)));
              uVar11 = uVar1;
              if (uVar3 + 10 <= uVar1) {
                uVar11 = uVar3 + 10;
              }
              puVar2[-0x10] = (uint)(iVar4 << ((byte)uVar3 & 7)) >> 0x16;
              puVar2[-0xf] = 0x3ff;
              iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar11 >> 3)));
              uVar7 = uVar1;
              if (uVar11 + 10 <= uVar1) {
                uVar7 = uVar11 + 10;
              }
              puVar2[-0xe] = (uint)(iVar4 << ((byte)uVar11 & 7)) >> 0x16;
              puVar2[-0xd] = 0x3ff;
              iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar7 >> 3)));
              uVar3 = uVar1;
              if (uVar7 + 8 <= uVar1) {
                uVar3 = uVar7 + 8;
              }
              puVar2[-0xc] = (uint)(iVar4 << ((byte)uVar7 & 7)) >> 0x18;
              puVar2[-0xb] = 0xff;
              if (uVar5 == 2) {
                uVar5 = uVar3 + 2;
                if (uVar1 < uVar5) {
                  uVar11 = uVar10 + 0x10;
                  uVar5 = uVar1;
                }
                else {
                  uVar11 = uVar3 + 10;
                }
                if (uVar1 < uVar11) {
                  uVar11 = uVar1;
                }
                if ((int)(uVar10 - 0x2a) < (int)uVar3) {
                  return 0xbebbb1b7;
                }
                iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar3 >> 3)));
                uVar3 = (uint)(iVar4 << (uVar3 & 7)) >> 0x1e;
                puVar2[-10] = uVar3;
                if ((uVar3 & 0xfffffffd) == 0) {
                  if ((int)(uVar10 - 0x30) < (int)uVar5) {
                    return 0xbebbb1b7;
                  }
                  iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar5 >> 3)));
                  puVar2[-9] = (uint)(iVar4 << (uVar5 & 7)) >> 0x18;
                  puVar2[-8] = 0xff;
                  uVar5 = uVar11;
                }
                iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar5 >> 3)));
                uVar3 = uVar1;
                if (uVar5 + 0xc <= uVar1) {
                  uVar3 = uVar5 + 0xc;
                }
                puVar2[-7] = (uint)(iVar4 << ((byte)uVar5 & 7)) >> 0x14;
                puVar2[-6] = 0xfff;
                iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar3 >> 3)));
                uVar5 = uVar1;
                if (uVar3 + 10 <= uVar1) {
                  uVar5 = uVar3 + 10;
                }
                puVar2[-5] = (uint)(iVar4 << ((byte)uVar3 & 7)) >> 0x16;
                puVar2[-4] = 0x3ff;
                iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar5 >> 3)));
                uVar11 = uVar1;
                if (uVar5 + 10 <= uVar1) {
                  uVar11 = uVar5 + 10;
                }
                puVar2[-3] = (uint)(iVar4 << ((byte)uVar5 & 7)) >> 0x16;
                puVar2[-2] = 0x3ff;
                iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar11 >> 3)));
                puVar2[-1] = (uint)(iVar4 << ((byte)uVar11 & 7)) >> 0x18;
                *puVar2 = 0xff;
                uVar3 = uVar1;
                if (uVar11 + 8 <= uVar1) {
                  uVar3 = uVar11 + 8;
                }
              }
            }
          }
          lVar9 = lVar9 + 1;
          puVar2 = puVar2 + 0x2b;
        } while (lVar9 < *(int *)(param_1 + 0x28));
      }
    }
    else {
      uVar3 = 0x39;
    }
    if ((int)uVar10 <= (int)uVar3) {
      return 0xbebbb1b7;
    }
    iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar3 >> 3)));
    uVar11 = iVar4 << ((byte)uVar3 & 7);
    *(uint *)(param_1 + 0x184) = uVar11 >> 0x1f;
    uVar5 = uVar3 + 1;
    if (uVar1 < uVar3 + 1) {
      uVar5 = uVar1;
    }
    if ((int)uVar11 < 0) {
      if ((int)(uVar10 - 3) < (int)uVar5) {
        return 0xbebbb1b7;
      }
      iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar5 >> 3)));
      uVar11 = iVar4 << ((byte)uVar5 & 7);
      uVar7 = uVar11 >> 0x1d;
      *(uint *)(param_1 + 0x188) = uVar7;
      uVar3 = uVar5 + 3;
      if (uVar1 < uVar5 + 3) {
        uVar3 = uVar1;
      }
      if ((int)(uVar10 - uVar3) < (int)(uVar7 * 8)) {
        return 0xbebbb1b7;
      }
      if (uVar11 >> 0x1d == 0) {
        return 0;
      }
      uVar6 = 0;
      do {
        uVar10 = uVar3 + 8;
        iVar4 = swap_bytes(*(undefined4 *)((long)param_2 + (ulong)(uVar3 >> 3)));
        *(uint *)(param_1 + uVar6 * 8 + 0x18c) = (uint)(iVar4 << ((byte)uVar3 & 7)) >> 0x18;
        *(undefined4 *)(param_1 + uVar6 * 8 + 400) = 0x80;
        uVar3 = uVar10;
        if (uVar1 < uVar10) {
          uVar3 = uVar1;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar7);
      return 0;
    }
  }
  return 0;
}

