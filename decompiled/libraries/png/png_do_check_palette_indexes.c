/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void png_do_check_palette_indexes(long param_1,int *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  
  if (((*(ushort *)(param_1 + 0x1f0) != 0) &&
      (uVar9 = (uint)*(byte *)((long)param_2 + 0x11),
      (int)(uint)*(ushort *)(param_1 + 0x1f0) < 1 << (uVar9 & 0x1f))) && (uVar9 - 1 < 8)) {
    uVar1 = *(ulong *)(param_2 + 2);
    pbVar2 = *(byte **)(param_1 + 0x1c0);
    pbVar4 = pbVar2 + uVar1;
    uVar5 = -((uint)*(byte *)((long)param_2 + 0x13) * *param_2) & 7;
    switch(uVar9) {
    case 1:
      if (0 < (long)uVar1) {
        if (*pbVar4 >> uVar5 != 0) {
          *(undefined4 *)(param_1 + 500) = 1;
        }
        pbVar4 = pbVar4 + -1;
        if (pbVar2 < pbVar4) {
          if (0x20 < uVar1) {
            auVar16._8_8_ = _UNK_005e4550;
            auVar16._0_8_ = _UNK_005e4550;
            lVar12 = 0;
            uVar10 = uVar1 - 1 & 0xffffffffffffffe0;
            pbVar4 = pbVar4 + -uVar10;
            do {
              auVar17._8_8_ = 0;
              auVar17._0_8_ = *(ulong *)(pbVar2 + lVar12 + (uVar1 - 8));
              auVar17 = vpshufb_avx(auVar17,auVar16);
              auVar17 = vpcmpeqb_avx(auVar17,(undefined1  [16])0x0);
              bVar13 = ~(SUB161(auVar17 >> 7,0) & 1 | (SUB161(auVar17 >> 0xf,0) & 1) << 1 |
                         (SUB161(auVar17 >> 0x17,0) & 1) << 2 | (SUB161(auVar17 >> 0x1f,0) & 1) << 3
                         | (SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                         (SUB161(auVar17 >> 0x2f,0) & 1) << 5 | (SUB161(auVar17 >> 0x37,0) & 1) << 6
                        );
              if (((((bVar13 & 1) == 0) && ((bVar13 & 2) == 0)) && ((bVar13 & 4) == 0)) &&
                 ((((bVar13 & 8) == 0 && ((bVar13 & 0x10) == 0)) &&
                  (((bVar13 & 0x20) == 0 &&
                   (((bVar13 & 0x40) == 0 && ((SUB161(auVar17 >> 0x3f,0) & 1) != 0)))))))) {
                auVar18._8_8_ = 0;
                auVar18._0_8_ = *(ulong *)(pbVar2 + lVar12 + (uVar1 - 0x10));
                auVar17 = vpshufb_avx(auVar18,auVar16);
                auVar17 = vpcmpeqb_avx(auVar17,(undefined1  [16])0x0);
                bVar13 = ~(SUB161(auVar17 >> 7,0) & 1 | (SUB161(auVar17 >> 0xf,0) & 1) << 1 |
                           (SUB161(auVar17 >> 0x17,0) & 1) << 2 |
                           (SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                           (SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                           (SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                          (SUB161(auVar17 >> 0x37,0) & 1) << 6);
                if ((((bVar13 & 1) != 0) ||
                    ((((((bVar13 & 2) != 0 || ((bVar13 & 4) != 0)) || ((bVar13 & 8) != 0)) ||
                      (((bVar13 & 0x10) != 0 || ((bVar13 & 0x20) != 0)))) || ((bVar13 & 0x40) != 0))
                    )) || ((SUB161(auVar17 >> 0x3f,0) & 1) == 0)) goto code_r0x0016f150;
                auVar19._8_8_ = 0;
                auVar19._0_8_ = *(ulong *)(pbVar2 + lVar12 + (uVar1 - 0x18));
                auVar17 = vpshufb_avx(auVar19,auVar16);
                auVar17 = vpcmpeqb_avx(auVar17,(undefined1  [16])0x0);
                bVar13 = ~(SUB161(auVar17 >> 7,0) & 1 | (SUB161(auVar17 >> 0xf,0) & 1) << 1 |
                           (SUB161(auVar17 >> 0x17,0) & 1) << 2 |
                           (SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                           (SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                           (SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                          (SUB161(auVar17 >> 0x37,0) & 1) << 6);
                if ((((bVar13 & 1) != 0) || ((bVar13 & 2) != 0)) ||
                   ((((bVar13 & 4) != 0 ||
                     ((((bVar13 & 8) != 0 || ((bVar13 & 0x10) != 0)) || ((bVar13 & 0x20) != 0)))) ||
                    (((bVar13 & 0x40) != 0 || ((SUB161(auVar17 >> 0x3f,0) & 1) == 0))))))
                goto code_r0x0016f150;
                auVar20._8_8_ = 0;
                auVar20._0_8_ = *(ulong *)(pbVar2 + lVar12 + (uVar1 - 0x20));
                auVar17 = vpshufb_avx(auVar20,auVar16);
                auVar17 = vpcmpeqb_avx(auVar17,(undefined1  [16])0x0);
                bVar13 = ~(SUB161(auVar17 >> 7,0) & 1 | (SUB161(auVar17 >> 0xf,0) & 1) << 1 |
                           (SUB161(auVar17 >> 0x17,0) & 1) << 2 |
                           (SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                           (SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                           (SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                          (SUB161(auVar17 >> 0x37,0) & 1) << 6);
                if ((((bVar13 & 1) != 0) ||
                    ((((bVar13 & 2) != 0 || ((bVar13 & 4) != 0)) ||
                     (((bVar13 & 8) != 0 ||
                      ((((bVar13 & 0x10) != 0 || ((bVar13 & 0x20) != 0)) || ((bVar13 & 0x40) != 0)))
                      ))))) || ((SUB161(auVar17 >> 0x3f,0) & 1) == 0)) goto code_r0x0016f150;
              }
              else {
code_r0x0016f150:
                *(undefined4 *)(param_1 + 500) = 1;
              }
              lVar12 = lVar12 + -0x20;
            } while (-lVar12 != uVar10);
            if (uVar1 - 1 == uVar10) {
              return;
            }
          }
          do {
            if (*pbVar4 != 0) {
              *(undefined4 *)(param_1 + 500) = 1;
            }
            pbVar4 = pbVar4 + -1;
          } while (pbVar2 < pbVar4);
        }
      }
      break;
    case 2:
      if (0 < (long)uVar1) {
        uVar9 = *(uint *)(param_1 + 500);
        bVar13 = *pbVar4 >> uVar5;
        uVar14 = bVar13 & 3;
        uVar5 = uVar9;
        if ((int)uVar9 < (int)uVar14) {
          uVar5 = uVar14;
        }
        uVar7 = bVar13 >> 2 & 3;
        uVar11 = uVar5;
        if (uVar5 < uVar7) {
          uVar11 = uVar7;
        }
        uVar6 = bVar13 >> 4 & 3;
        uVar15 = uVar11;
        if (uVar11 < uVar6) {
          uVar15 = uVar6;
        }
        uVar8 = (uint)(bVar13 >> 6);
        uVar3 = uVar15;
        if (uVar15 < uVar8) {
          uVar3 = uVar8;
        }
        if ((((int)uVar9 < (int)uVar14) || (uVar5 < uVar7)) ||
           ((uVar11 < uVar6 || (uVar15 < uVar8)))) {
          *(uint *)(param_1 + 500) = uVar3;
        }
        while (pbVar4 = pbVar4 + -1, pbVar2 < pbVar4) {
          bVar13 = *pbVar4;
          uVar5 = bVar13 & 3;
          uVar9 = uVar3;
          if ((int)uVar3 < (int)uVar5) {
            uVar9 = uVar5;
          }
          uVar11 = bVar13 >> 2 & 3;
          uVar14 = uVar9;
          if (uVar9 < uVar11) {
            uVar14 = uVar11;
          }
          uVar15 = bVar13 >> 4 & 3;
          uVar7 = uVar14;
          if (uVar14 < uVar15) {
            uVar7 = uVar15;
          }
          bVar13 = bVar13 >> 6;
          uVar6 = uVar7;
          if (uVar7 < bVar13) {
            uVar6 = (uint)bVar13;
          }
          if (((uVar3 < uVar5) || (uVar9 < uVar11)) ||
             ((uVar14 < uVar15 || (uVar3 = uVar6, uVar7 < bVar13)))) {
            *(uint *)(param_1 + 500) = uVar6;
            uVar3 = uVar6;
          }
        }
      }
      break;
    case 4:
      if (0 < (long)uVar1) {
        uVar9 = *(uint *)(param_1 + 500);
        uVar11 = *pbVar4 >> uVar5 & 0xf;
        uVar14 = uVar9;
        if ((int)uVar9 < (int)uVar11) {
          uVar14 = uVar11;
        }
        uVar7 = (uint)(byte)((*pbVar4 >> uVar5) >> 4);
        uVar5 = uVar14;
        if (uVar14 < uVar7) {
          uVar5 = uVar7;
        }
        if ((int)uVar11 <= (int)uVar9) goto code_r0x0016f4e9;
        do {
          *(uint *)(param_1 + 500) = uVar5;
          uVar9 = uVar5;
          do {
            pbVar4 = pbVar4 + -1;
            if (pbVar4 <= pbVar2) {
              return;
            }
            uVar11 = *pbVar4 & 0xf;
            uVar14 = uVar9;
            if ((int)uVar9 < (int)uVar11) {
              uVar14 = uVar11;
            }
            uVar7 = (uint)(*pbVar4 >> 4);
            uVar5 = uVar14;
            if (uVar14 < uVar7) {
              uVar5 = uVar7;
            }
            if (uVar9 < uVar11) break;
code_r0x0016f4e9:
            uVar9 = uVar5;
          } while (uVar7 <= uVar14);
        } while( true );
      }
      break;
    case 8:
      if (0 < (long)uVar1) {
        uVar9 = *(uint *)(param_1 + 500);
        do {
          if ((int)uVar9 < (int)(uint)*pbVar4) {
            uVar9 = (uint)*pbVar4;
            *(uint *)(param_1 + 500) = uVar9;
          }
          pbVar4 = pbVar4 + -1;
        } while (pbVar2 < pbVar4);
      }
    }
  }
  return;
}

