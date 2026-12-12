/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_h264_sei_process_picture_timing(undefined8 *param_1,long param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  byte bVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  undefined8 uVar15;
  long lVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  
  uVar12 = 0xfffffff8;
  if (*(uint *)(param_1 + 5) < 0x10000000) {
    uVar12 = *(uint *)(param_1 + 5) * 8;
  }
  uVar11 = uVar12 + 8;
  if (0x7ffffdfe < uVar12) {
    uVar11 = 8;
  }
  uVar13 = (ulong)uVar11;
  if (param_1 == (undefined8 *)0x0) {
    uVar13 = 8;
  }
  uVar12 = (uint)uVar13;
  if ((*(int *)(param_2 + 0x6ac) == 0) && (*(int *)(param_2 + 0x6b0) == 0)) {
    uVar7 = 0;
    iVar3 = *(int *)(param_2 + 0x6b4);
  }
  else {
    uVar11 = *(uint *)(param_2 + 0x7cc);
    uVar2 = 0;
    uVar14 = 0;
    uVar7 = 0;
    if (uVar11 != 0) {
      uVar15 = swap_bytes(*param_1);
      uVar14 = (uint)((ulong)uVar15 >> 0x20) >> (-(char)uVar11 & 0x1fU);
      uVar7 = (ulong)uVar11;
      if (uVar12 < uVar11) {
        uVar7 = uVar13;
      }
    }
    *(uint *)((long)param_1 + 0x3c) = uVar14;
    iVar3 = *(int *)(param_2 + 2000);
    if (iVar3 != 0) {
      uVar11 = iVar3 + (int)uVar7;
      lVar16 = swap_bytes(*(undefined8 *)((long)param_1 + (uVar7 >> 3)));
      uVar2 = (uint)((ulong)(lVar16 << ((byte)uVar7 & 7)) >> 0x20) >> (-(char)iVar3 & 0x1fU);
      uVar7 = (ulong)uVar11;
      if (uVar12 < uVar11) {
        uVar7 = uVar13;
      }
    }
    *(uint *)(param_1 + 7) = uVar2;
    iVar3 = *(int *)(param_2 + 0x6b4);
  }
  if (iVar3 != 0) {
    iVar3 = swap_bytes(*(undefined4 *)((long)param_1 + (uVar7 >> 3)));
    uVar11 = (uint)(iVar3 << ((byte)uVar7 & 7)) >> 0x1c;
    *(uint *)(param_1 + 6) = uVar11;
    *(undefined4 *)((long)param_1 + 0x34) = 0;
    if (8 < uVar11) {
      return 0xbebbb1b7;
    }
    uVar2 = (int)uVar7 + 4;
    bVar8 = sei_num_clock_ts_table[uVar11];
    *(undefined4 *)(param_1 + 0x11) = 0;
    uVar7 = (ulong)uVar2;
    if (uVar12 < uVar2) {
      uVar7 = uVar13;
    }
    iVar3 = 0;
    uVar2 = (uint)bVar8 + (uint)(bVar8 == 0) & 0xff;
    uVar11 = 0;
    do {
      iVar4 = swap_bytes(*(undefined4 *)((long)param_1 + (uVar7 >> 3)));
      bVar8 = (byte)uVar7;
      uVar14 = (int)uVar7 + 1;
      uVar7 = uVar13;
      if (uVar14 <= uVar12) {
        uVar7 = (ulong)uVar14;
      }
      if (iVar4 << (bVar8 & 7) < 0) {
        iVar17 = iVar3 + 1;
        *(int *)(param_1 + 0x11) = iVar17;
        iVar4 = swap_bytes(*(undefined4 *)((long)param_1 + (uVar7 >> 3)));
        uVar5 = (int)uVar7 + 2;
        uVar14 = uVar12;
        if (uVar5 <= uVar12) {
          uVar14 = uVar5;
        }
        uVar11 = uVar11 | 1 << ((uint)(iVar4 << ((byte)uVar7 & 7)) >> 0x1e);
        *(uint *)((long)param_1 + 0x34) = uVar11;
        uVar5 = uVar12;
        if (uVar14 + 1 <= uVar12) {
          uVar5 = uVar14 + 1;
        }
        iVar4 = swap_bytes(*(undefined4 *)((long)param_1 + (ulong)(uVar5 >> 3)));
        uVar7 = uVar13;
        if (uVar5 + 5 <= uVar12) {
          uVar7 = (ulong)(uVar5 + 5);
        }
        uVar18 = (int)uVar7 + 1;
        iVar6 = swap_bytes(*(undefined4 *)((long)param_1 + (uVar7 >> 3)));
        uVar14 = uVar12;
        if (uVar18 <= uVar12) {
          uVar14 = uVar18;
        }
        uVar18 = uVar12;
        if (uVar14 + 1 <= uVar12) {
          uVar18 = uVar14 + 1;
        }
        iVar19 = swap_bytes(*(undefined4 *)((long)param_1 + (ulong)(uVar18 >> 3)));
        uVar10 = uVar13;
        if (uVar18 + 1 <= uVar12) {
          uVar10 = (ulong)(uVar18 + 1);
        }
        puVar1 = param_1 + (long)iVar3 * 3 + 8;
        if ((iVar19 << ((byte)uVar18 & 7) < 0) &&
           (((uint)(iVar4 << ((byte)uVar5 & 7)) >> 0x1b) - 2 < 5)) {
          *(undefined4 *)((long)puVar1 + 0x14) = 1;
        }
        iVar3 = swap_bytes(*(undefined4 *)((long)param_1 + (uVar10 >> 3)));
        uVar14 = (int)uVar10 + 8;
        uVar9 = uVar13;
        if (uVar14 <= uVar12) {
          uVar9 = (ulong)uVar14;
        }
        *(uint *)((long)puVar1 + 4) = (uint)(iVar3 << ((byte)uVar10 & 7)) >> 0x18;
        if (iVar6 << ((byte)uVar7 & 7) < 0) {
          *(undefined4 *)puVar1 = 1;
          uVar5 = (int)uVar9 + 6;
          iVar3 = swap_bytes(*(undefined4 *)((long)param_1 + (uVar9 >> 3)));
          uVar14 = uVar12;
          if (uVar5 <= uVar12) {
            uVar14 = uVar5;
          }
          *(uint *)(puVar1 + 1) = (uint)(iVar3 << ((byte)uVar9 & 7)) >> 0x1a;
          iVar3 = swap_bytes(*(undefined4 *)((long)param_1 + (ulong)(uVar14 >> 3)));
          uVar10 = uVar13;
          if (uVar14 + 6 <= uVar12) {
            uVar10 = (ulong)(uVar14 + 6);
          }
          *(uint *)((long)puVar1 + 0xc) = (uint)(iVar3 << ((byte)uVar14 & 7)) >> 0x1a;
          uVar14 = (int)uVar10 + 5;
          iVar3 = swap_bytes(*(undefined4 *)((long)param_1 + (uVar10 >> 3)));
          uVar7 = uVar13;
          if (uVar14 <= uVar12) {
            uVar7 = (ulong)uVar14;
          }
          *(uint *)(puVar1 + 2) = (uint)(iVar3 << ((byte)uVar10 & 7)) >> 0x1b;
        }
        else {
          *(undefined4 *)puVar1 = 0;
          *(undefined4 *)(puVar1 + 2) = 0;
          puVar1[1] = 0;
          uVar14 = (int)uVar9 + 1;
          iVar3 = swap_bytes(*(undefined4 *)((long)param_1 + (uVar9 >> 3)));
          uVar7 = uVar13;
          if (uVar14 <= uVar12) {
            uVar7 = (ulong)uVar14;
          }
          if (iVar3 << ((byte)uVar9 & 7) < 0) {
            iVar3 = swap_bytes(*(undefined4 *)((long)param_1 + (uVar7 >> 3)));
            uVar14 = (int)uVar7 + 6;
            uVar10 = uVar13;
            if (uVar14 <= uVar12) {
              uVar10 = (ulong)uVar14;
            }
            *(uint *)(puVar1 + 1) = (uint)(iVar3 << ((byte)uVar7 & 7)) >> 0x1a;
            uVar14 = (int)uVar10 + 1;
            iVar3 = swap_bytes(*(undefined4 *)((long)param_1 + (uVar10 >> 3)));
            uVar7 = uVar13;
            if (uVar14 <= uVar12) {
              uVar7 = (ulong)uVar14;
            }
            if (iVar3 << ((byte)uVar10 & 7) < 0) {
              iVar3 = swap_bytes(*(undefined4 *)((long)param_1 + (uVar7 >> 3)));
              uVar14 = (int)uVar7 + 6;
              uVar10 = uVar13;
              if (uVar14 <= uVar12) {
                uVar10 = (ulong)uVar14;
              }
              *(uint *)((long)puVar1 + 0xc) = (uint)(iVar3 << ((byte)uVar7 & 7)) >> 0x1a;
              uVar14 = (int)uVar10 + 1;
              iVar3 = swap_bytes(*(undefined4 *)((long)param_1 + (uVar10 >> 3)));
              uVar7 = uVar13;
              if (uVar14 <= uVar12) {
                uVar7 = (ulong)uVar14;
              }
              if (iVar3 << ((byte)uVar10 & 7) < 0) {
                iVar3 = swap_bytes(*(undefined4 *)((long)param_1 + (uVar7 >> 3)));
                uVar14 = (int)uVar7 + 5;
                bVar8 = (byte)uVar7;
                uVar7 = uVar13;
                if (uVar14 <= uVar12) {
                  uVar7 = (ulong)uVar14;
                }
                *(uint *)(puVar1 + 2) = (uint)(iVar3 << (bVar8 & 7)) >> 0x1b;
              }
            }
          }
        }
        iVar3 = iVar17;
        if ((0 < *(int *)(param_2 + 0x6b8)) &&
           (uVar14 = *(int *)(param_2 + 0x6b8) + (int)uVar7, uVar7 = uVar13, uVar14 <= uVar12)) {
          uVar7 = (ulong)uVar14;
        }
      }
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
    av_log(param_3,0x30,&UNK_005963e0);
  }
  return 0;
}

