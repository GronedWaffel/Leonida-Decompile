/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

undefined8 scan(long *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  uint *puVar8;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  int iVar17;
  long alStack_88 [4];
  long lStack_68;
  ulong uStack_60;
  ulong uStack_58;
  uint uStack_50;
  uint uStack_4c;
  long *plStack_48;
  ulong uStack_40;
  int iStack_34;
  
  bVar1 = *param_2;
  if (bVar1 != 0) {
    uVar5 = *(uint *)(param_1 + 0x22a);
    uVar16 = (uint)bVar1;
    if (((int)uVar16 <= (int)uVar5) && ((int)(bVar1 + 4 + (uint)bVar1) <= param_3)) {
      uVar6 = (ulong)((uint)bVar1 + (uint)bVar1);
      uVar11 = 0;
      while( true ) {
        alStack_88[uVar11] = 0;
        puVar12 = (uint *)0x0;
        bVar2 = param_2[uVar11 * 2 + 1];
        puVar8 = (uint *)(param_1 + 0x218);
        uVar15 = (ulong)uVar5;
        do {
          if (*puVar8 == (uint)bVar2) {
            alStack_88[uVar11] = (long)puVar8;
            puVar12 = puVar8;
          }
          puVar8 = puVar8 + 0xc;
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
        if (puVar12 == (uint *)0x0) break;
        bVar2 = param_2[uVar11 * 2 + 2];
        uVar14 = (uint)(bVar2 >> 4);
        puVar12[4] = uVar14;
        uVar13 = param_2[uVar11 * 2 + 2] & 0xf;
        puVar12[5] = uVar13;
        puVar12[8] = 0;
        if (0x3f < bVar2) {
          return 0xffffffff;
        }
        if (3 < (byte)uVar13) {
          return 0xffffffff;
        }
        if (*(int *)((long)param_1 + (ulong)uVar14 * 0x1d4 + 0x3ec) == 0) {
          return 0xffffffff;
        }
        if (*(int *)((long)param_1 + (ulong)uVar13 * 0x1d4 + 0xb3c) == 0) {
          return 0xffffffff;
        }
        uVar11 = uVar11 + 1;
        if (uVar11 == uVar16) {
          if (param_2[uVar6 + 1] != 0) {
            return 0xfffffffe;
          }
          if (param_2[uVar6 + 2] != 0x3f) {
            return 0xfffffffe;
          }
          if (param_2[uVar6 + 3] != 0) {
            return 0xfffffffe;
          }
          *(undefined8 *)((long)param_1 + 0x14) = 0;
          if (bVar1 == 1) {
            uVar6 = (long)(*(int *)(alStack_88[0] + 4) * *(int *)((long)param_1 + 0x1154) + -1 +
                          *(int *)((long)param_1 + 0x115c) * 8) /
                    (long)(*(int *)((long)param_1 + 0x115c) << 3) & 0xffffffff;
            uVar11 = (long)(*(int *)(alStack_88[0] + 8) * (int)param_1[0x22b] + -1 +
                           (int)param_1[0x22c] * 8) / (long)((int)param_1[0x22c] << 3) & 0xffffffff;
          }
          else {
            uVar6 = (ulong)*(uint *)((long)param_1 + 0x1164);
            uVar11 = (ulong)*(uint *)(param_1 + 0x22d);
          }
          if (0 < (int)(uint)uVar11) {
            uVar15 = 0;
            uStack_40 = 0;
            plStack_48 = param_1;
            uStack_4c = (uint)uVar11;
            lStack_68 = alStack_88[0];
            do {
              if (0 < (int)uVar6) {
                iStack_34 = 0;
                uStack_50 = (int)uVar6 + (int)uVar15;
                do {
                  if (((*(int *)((long)param_1 + 0x116c) != 0) && ((int)uVar15 != 0)) &&
                     ((int)uVar15 % *(int *)((long)param_1 + 0x116c) == 0)) {
                    *(undefined8 *)((long)param_1 + 0x14) = 0;
                    iVar3 = *(int *)((long)param_1 + 0xc);
                    lVar9 = (long)iVar3;
                    if ((int)param_1[1] <= iVar3 + 1) {
                      return 0xffffffff;
                    }
                    iVar3 = iVar3 + 2;
                    while ((lVar9 = lVar9 + 1, *(char *)(*param_1 + -1 + lVar9) != -1 ||
                           ((byte)(*(char *)(*param_1 + lVar9) + 0x28U) < 0xf8))) {
                      *(int *)((long)param_1 + 0xc) = (int)lVar9;
                      iVar4 = (1 - (int)param_1[1]) + iVar3;
                      iVar3 = iVar3 + 1;
                      if (iVar4 == 1) {
                        return 0xffffffff;
                      }
                    }
                    *(int *)((long)param_1 + 0xc) = iVar3;
                    lVar9 = param_1[0x22a];
                    if (0 < (long)(int)lVar9) {
                      lVar7 = 0;
                      do {
                        *(undefined4 *)((long)param_1 + lVar7 + 0x10e0) = 0;
                        lVar7 = lVar7 + 0x30;
                      } while ((long)(int)lVar9 * 0x30 != lVar7);
                    }
                  }
                  if (bVar1 == 1) {
                    iVar3 = block(plStack_48,lStack_68,iStack_34,uStack_40);
                    param_1 = plStack_48;
                    if (iVar3 != 0) {
                      return 0xffffffff;
                    }
                  }
                  else {
                    uVar11 = 0;
                    uStack_60 = uVar6;
                    uStack_58 = uVar15;
                    do {
                      lVar9 = alStack_88[uVar11];
                      alStack_88[3] = uVar11;
                      iVar3 = *(int *)(lVar9 + 8);
                      if (0 < iVar3) {
                        iVar4 = *(int *)(lVar9 + 4);
                        iVar17 = 0;
                        do {
                          if (0 < iVar4) {
                            iVar3 = 0;
                            do {
                              iVar4 = block(param_1,lVar9,iVar4 * iStack_34 + iVar3,
                                            *(int *)(lVar9 + 8) * (int)uStack_40 + iVar17);
                              if (iVar4 != 0) {
                                return 0xffffffff;
                              }
                              iVar4 = *(int *)(lVar9 + 4);
                              iVar3 = iVar3 + 1;
                              param_1 = plStack_48;
                            } while (iVar3 < iVar4);
                            iVar3 = *(int *)(lVar9 + 8);
                          }
                          iVar17 = iVar17 + 1;
                        } while (iVar17 < iVar3);
                      }
                      uVar11 = alStack_88[3] + 1;
                      uVar6 = uStack_60;
                      uVar15 = uStack_58;
                    } while (uVar11 != uVar16);
                  }
                  uVar15 = (ulong)((int)uVar15 + 1);
                  iStack_34 = iStack_34 + 1;
                } while (iStack_34 != (int)uVar6);
                uVar15 = (ulong)uStack_50;
                uVar11 = (ulong)uStack_4c;
              }
              uVar5 = (int)uStack_40 + 1;
              uStack_40 = (ulong)uVar5;
            } while (uVar5 != (uint)uVar11);
          }
          iVar3 = *(int *)((long)param_1 + 0xc) + 1;
          if (iVar3 < (int)param_1[1]) {
            pbVar10 = (byte *)((long)*(int *)((long)param_1 + 0xc) + 1 + *param_1);
            while (((pbVar10[-1] != 0xff || (*pbVar10 == 0)) || ((*pbVar10 & 0xf8) == 0xd0))) {
              *(int *)((long)param_1 + 0xc) = iVar3;
              pbVar10 = pbVar10 + 1;
              iVar3 = iVar3 + 1;
              if ((int)param_1[1] == iVar3) {
                return 0;
              }
            }
            return 0;
          }
          return 0;
        }
      }
    }
  }
  return 0xffffffff;
}

