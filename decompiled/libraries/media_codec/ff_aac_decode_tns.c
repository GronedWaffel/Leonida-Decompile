/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_aac_decode_tns(long param_1,long param_2,long *param_3,long param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  bool bVar18;
  long lStack_80;
  
  iVar1 = *(int *)(param_1 + 0x5ae8);
  iVar6 = 7;
  if (*(int *)(param_4 + 4) != 2) {
    iVar6 = (uint)(iVar1 == 1) * 8 + 0xc;
  }
  iVar12 = 0x7fffffff;
  if (iVar1 != 0x2a) {
    iVar12 = iVar6;
  }
  if (0 < *(int *)(param_4 + 0x5c)) {
    bVar18 = *(int *)(param_4 + 4) == 2;
    uVar4 = (uint)bVar18;
    lVar17 = 0;
    lStack_80 = param_2 + 0x1a4;
    do {
      uVar13 = *(uint *)(param_3 + 1);
      lVar2 = *param_3;
      uVar10 = uVar13 + (2 - uVar4);
      iVar6 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar13 >> 3)));
      uVar13 = iVar6 << ((byte)uVar13 & 7);
      bVar5 = bVar18 - 2U & 0x1f;
      if (*(uint *)(param_3 + 2) < uVar10) {
        uVar10 = *(uint *)(param_3 + 2);
      }
      *(uint *)(param_3 + 1) = uVar10;
      *(uint *)(param_2 + 4 + lVar17 * 4) = uVar13 >> bVar5;
      if (uVar13 >> bVar5 != 0) {
        uVar13 = *(uint *)(param_3 + 1);
        bVar5 = *(byte *)(lVar2 + (ulong)(uVar13 >> 3));
        *(uint *)(param_3 + 1) = ((int)uVar13 < (int)param_3[2]) + uVar13;
        if (0 < *(int *)(param_2 + 4 + lVar17 * 4)) {
          lVar15 = 0;
          lVar9 = lVar17 * 0x10;
          uVar13 = ((uint)bVar5 << ((byte)uVar13 & 7)) >> 7 & 1;
          lVar2 = param_2 + 0x124 + lVar9;
          lVar11 = lStack_80;
          do {
            uVar14 = *(uint *)(param_3 + 1);
            lVar3 = *param_3;
            uVar10 = uVar14 + 6 + uVar4 * -2;
            iVar6 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar14 >> 3)));
            if (*(uint *)(param_3 + 2) < uVar10) {
              uVar10 = *(uint *)(param_3 + 2);
            }
            *(uint *)(param_3 + 1) = uVar10;
            *(uint *)(param_2 + 0x24 + lVar9 + lVar15 * 4) =
                 (uint)(iVar6 << ((byte)uVar14 & 7)) >> (bVar18 * '\x02' - 6U & 0x1f);
            uVar10 = *(uint *)(param_3 + 1);
            iVar7 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar10 >> 3)));
            iVar6 = uVar4 * -2 + 5;
            bVar5 = bVar18 * '\x02' - 5;
            if (iVar1 == 0x2a) {
              iVar6 = 4 - uVar4;
              bVar5 = bVar18 - 4;
            }
            uVar8 = (uint)(iVar7 << ((byte)uVar10 & 7)) >> (bVar5 & 0x1f);
            uVar14 = uVar10 + iVar6;
            if (*(uint *)(param_3 + 2) < uVar10 + iVar6) {
              uVar14 = *(uint *)(param_3 + 2);
            }
            *(uint *)(param_3 + 1) = uVar14;
            *(uint *)(lVar2 + lVar15 * 4) = uVar8;
            if (iVar12 < (int)uVar8) {
              av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005a39ac,uVar8,iVar12);
              *(undefined4 *)(lVar2 + lVar15 * 4) = 0;
              return 0xbebbb1b7;
            }
            if (uVar8 != 0) {
              uVar10 = *(uint *)(param_3 + 1);
              bVar5 = *(byte *)(lVar3 + (ulong)(uVar10 >> 3));
              *(uint *)(param_3 + 1) = ((int)uVar10 < (int)param_3[2]) + uVar10;
              *(uint *)(lVar9 + param_2 + 0xa4 + lVar15 * 4) =
                   ((uint)bVar5 << ((byte)uVar10 & 7)) >> 7 & 1;
              uVar10 = *(uint *)(param_3 + 1);
              bVar5 = *(byte *)(lVar3 + (ulong)(uVar10 >> 3));
              *(uint *)(param_3 + 1) = ((int)uVar10 < (int)param_3[2]) + uVar10;
              if (0 < *(int *)(lVar2 + lVar15 * 4)) {
                lVar16 = 0;
                uVar10 = ((uint)bVar5 << ((byte)uVar10 & 7)) >> 7 & 1;
                iVar6 = (uVar13 + 3) - uVar10;
                lVar3 = *(long *)(ff_tns_tmp2_map + (uVar10 * 0x10 + uVar13 * 8));
                do {
                  uVar10 = *(uint *)(param_3 + 1);
                  iVar7 = swap_bytes(*(undefined4 *)(*param_3 + (ulong)(uVar10 >> 3)));
                  uVar14 = uVar10 + iVar6;
                  if (*(uint *)(param_3 + 2) < uVar14) {
                    uVar14 = *(uint *)(param_3 + 2);
                  }
                  *(uint *)(param_3 + 1) = uVar14;
                  *(undefined4 *)(lVar11 + lVar16 * 4) =
                       *(undefined4 *)
                        (lVar3 + (ulong)((uint)(iVar7 << ((byte)uVar10 & 7)) >>
                                        (-(char)iVar6 & 0x1fU)) * 4);
                  lVar16 = lVar16 + 1;
                } while (lVar16 < *(int *)(lVar2 + lVar15 * 4));
              }
            }
            lVar15 = lVar15 + 1;
            lVar11 = lVar11 + 0x50;
          } while (lVar15 < *(int *)(param_2 + 4 + lVar17 * 4));
        }
      }
      lStack_80 = lStack_80 + 0x140;
      lVar17 = lVar17 + 1;
    } while (lVar17 < *(int *)(param_4 + 0x5c));
  }
  return 0;
}

