/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 mad_layer_II(long param_1,byte *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined *puVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  short sVar7;
  uint uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined1 *puVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte abStack_248 [192];
  undefined1 auStack_188 [64];
  byte abStack_148 [32];
  byte abStack_128 [32];
  ulong uStack_108;
  byte *pbStack_100;
  ulong uStack_f8;
  long lStack_f0;
  byte *pbStack_e8;
  byte *pbStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  byte *pbStack_c8;
  undefined1 auStack_c0 [20];
  int iStack_ac;
  byte *pbStack_a8;
  long lStack_a0;
  byte *pbStack_98;
  byte *pbStack_90;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  byte *pbStack_78;
  uint uStack_6c;
  ulong uStack_68;
  uint uStack_5c;
  long lStack_58;
  long lStack_50;
  byte *pbStack_48;
  byte *pbStack_40;
  byte *pbStack_38;
  
  mad_bit_init(auStack_c0,*(undefined8 *)(param_1 + 0x30));
  iVar2 = *(int *)(param_2 + 4);
  uVar8 = *(uint *)(param_2 + 0x20);
  uVar11 = 2 - (iVar2 == 0);
  uStack_68 = CONCAT44(uStack_68._4_4_,uVar11);
  uVar12 = 4;
  if ((uVar8 & 0x1000) != 0) goto code_r0x0014f5fc;
  if ((uVar8 & 0x400) == 0) {
    uVar12 = *(ulong *)(param_2 + 0x10);
    if (iVar2 == 0) {
      if (0x2ee00 < uVar12) {
        *(undefined4 *)(param_1 + 0x70) = 0x222;
        return 0xffffffff;
      }
    }
    else {
      uVar12 = uVar12 >> 1;
    }
    if (uVar12 < 0xbb81) {
      uVar12 = (ulong)(*(int *)(param_2 + 0x18) == 32000) | 2;
      goto code_r0x0014f5fc;
    }
    if (uVar12 < 0x13881) {
      uVar12 = 0;
      goto code_r0x0014f5fc;
    }
  }
  uVar12 = (ulong)(*(int *)(param_2 + 0x18) != 48000);
code_r0x0014f5fc:
  uStack_6c = *(uint *)(sbquant_table + uVar12 * 0x24);
  pbStack_40 = (byte *)(ulong)uStack_6c;
  uStack_5c = 0x20;
  if (iVar2 == 2) {
    *(uint *)(param_2 + 0x20) = uVar8 | 0x100;
    uStack_5c = *(int *)(param_2 + 8) * 4 + 4;
  }
  lVar14 = param_1 + 0x38;
  pbStack_98 = param_2;
  lStack_50 = param_1;
  lStack_a0 = uVar12 * 0x24 + 0xee4a34;
  lStack_58 = lVar14;
  if (uStack_5c < uStack_6c) {
    uStack_6c = uStack_5c;
  }
  uStack_d8 = *(undefined8 *)(param_1 + 0x38);
  uStack_d0 = *(undefined8 *)(param_1 + 0x40);
  if (uStack_6c != 0) {
    pbStack_78 = (byte *)(ulong)uVar11;
    uVar8 = 0;
    pbVar19 = abStack_148;
    do {
      pbStack_38 = (byte *)CONCAT44(pbStack_38._4_4_,uVar8);
      uVar1 = *(ushort *)(bitalloc_table + (ulong)*(byte *)(lStack_a0 + (ulong)uVar8) * 4);
      pbVar18 = pbStack_78;
      pbStack_48 = pbVar19;
      do {
        uVar8 = mad_bit_length(lVar14,auStack_c0);
        if (uVar8 < uVar1) goto code_r0x0014f7f8;
        bVar4 = mad_bit_read(lVar14,(uint)uVar1);
        *pbVar19 = bVar4;
        pbVar19 = pbVar19 + 0x20;
        pbVar18 = pbVar18 + -1;
      } while (pbVar18 != (byte *)0x0);
      uVar8 = (int)pbStack_38 + 1;
      pbVar19 = pbStack_48 + 1;
    } while (uVar8 != uStack_6c);
  }
  lVar14 = lStack_58;
  if (uStack_5c < (uint)pbStack_40) {
    uVar12 = (ulong)uStack_5c;
    do {
      uVar1 = *(ushort *)(bitalloc_table + (ulong)*(byte *)(lStack_a0 + uVar12) * 4);
      uVar8 = mad_bit_length(lVar14,auStack_c0);
      if (uVar8 < uVar1) {
code_r0x0014f7f8:
        *(undefined4 *)(lStack_50 + 0x70) = 0x101;
        *(undefined4 *)(lStack_50 + 0x18) = 0;
        return 0xffffffff;
      }
      bVar4 = mad_bit_read(lVar14,(uint)uVar1);
      abStack_128[uVar12] = bVar4;
      abStack_148[uVar12] = bVar4;
      uVar12 = uVar12 + 1;
    } while ((uint)pbStack_40 != (int)uVar12);
  }
  lVar14 = lStack_58;
  if (pbStack_40 != (byte *)0x0) {
    pbVar19 = abStack_148;
    puVar17 = auStack_188;
    pbVar18 = (byte *)0x0;
    pbStack_48 = (byte *)(uStack_68 & 0xffffffff);
    do {
      lVar13 = 0;
      pbStack_38 = pbVar18;
      pbVar18 = pbStack_48;
      do {
        if (pbVar19[lVar13] != 0) {
          uVar8 = mad_bit_length(lVar14,auStack_c0);
          if (uVar8 < 2) goto code_r0x0014f7f8;
          uVar5 = mad_bit_read(lVar14,2);
          puVar17[lVar13] = uVar5;
        }
        lVar13 = lVar13 + 0x20;
        pbVar18 = pbVar18 + -1;
      } while (pbVar18 != (byte *)0x0);
      pbVar19 = pbVar19 + 1;
      puVar17 = puVar17 + 1;
      pbVar18 = pbStack_38 + 1;
    } while (pbVar18 != pbStack_40);
  }
  pbVar19 = pbStack_98;
  if ((pbStack_98[0x20] & 0x10) != 0) {
    uVar9 = mad_bit_length(&uStack_d8,lStack_58);
    sVar7 = mad_bit_crc(uStack_d8,uStack_d0,uVar9,*(undefined2 *)(pbVar19 + 0x1c));
    *(short *)(pbVar19 + 0x1c) = sVar7;
    if ((sVar7 != *(short *)(pbVar19 + 0x1e)) && ((pbVar19[0x38] & 1) == 0)) {
      *(undefined4 *)(lStack_50 + 0x70) = 0x201;
      return 0xffffffff;
    }
  }
  if (pbStack_40 == (byte *)0x0) {
    pbVar18 = (byte *)0x0;
  }
  else {
    pbStack_90 = (byte *)(uStack_68 & 0xffffffff);
    pbStack_38 = abStack_148;
    pbVar20 = abStack_248;
    pbStack_48 = auStack_188;
    pbVar10 = (byte *)0x0;
    do {
      lVar14 = 0;
      pbStack_a8 = pbVar10;
      pbStack_78 = pbVar20;
      pbVar19 = pbStack_90;
      do {
        lVar13 = lStack_58;
        if (pbStack_38[lVar14] != 0) {
          uVar8 = mad_bit_length(lStack_58,auStack_c0);
          if (uVar8 < 6) goto code_r0x0014f7f8;
          bVar6 = mad_bit_read(lVar13,6);
          pbVar18 = pbStack_48;
          *pbVar20 = bVar6;
          lVar13 = lStack_58;
          bVar4 = pbVar18[lVar14];
          switch(bVar4) {
          case 0:
            uVar8 = mad_bit_length(lStack_58,auStack_c0);
            if (uVar8 < 6) goto code_r0x0014f7f8;
            bVar6 = mad_bit_read(lVar13,6);
            pbVar20[1] = bVar6;
code_r0x0014f95e:
            lVar13 = lStack_58;
            uVar8 = mad_bit_length(lStack_58,auStack_c0);
            if (uVar8 < 6) goto code_r0x0014f7f8;
            bVar6 = mad_bit_read(lVar13,6);
            pbVar20[2] = bVar6;
code_r0x0014f98d:
            if ((bVar4 & 1) != 0) {
              lVar13 = 1;
              bVar6 = pbVar20[bVar4 - 1];
code_r0x0014f8c3:
              pbVar20[lVar13] = bVar6;
            }
            break;
          case 1:
          case 3:
            goto code_r0x0014f95e;
          case 2:
            pbVar20[1] = bVar6;
            lVar13 = 2;
            goto code_r0x0014f8c3;
          default:
            goto code_r0x0014f98d;
          }
        }
        pbVar20 = pbVar20 + 0x60;
        lVar14 = lVar14 + 0x20;
        pbVar19 = (byte *)((long)pbVar19 - 1);
      } while (pbVar19 != (byte *)0x0);
      pbStack_38 = pbStack_38 + 1;
      pbStack_48 = pbStack_48 + 1;
      pbVar10 = pbStack_a8 + 1;
      pbVar20 = pbStack_78 + 3;
      pbVar18 = pbStack_40;
      pbVar19 = pbStack_98;
    } while (pbVar10 != pbStack_40);
  }
  uVar12 = (ulong)uStack_6c;
  pbStack_100 = pbVar19 + (long)pbVar18 * 4 + 0x13c;
  pbStack_e8 = (byte *)(ulong)uStack_5c;
  if (pbVar18 <= (byte *)(ulong)uStack_5c) {
    pbStack_e8 = pbVar18;
  }
  uStack_108 = uVar12;
  iStack_ac = ((int)pbStack_e8 + (int)pbStack_40) - uStack_6c;
  lStack_f0 = (ulong)(0x1f - (int)pbStack_40) * 4 + 4;
  pbStack_48 = (byte *)(uStack_68 & 0xffffffff);
  pbStack_90 = pbVar19 + 0x3c;
  pbStack_e0 = abStack_248 + uVar12 * 3;
  pbStack_c8 = pbVar19 + uVar12 * 4 + 0x13c;
  uStack_f8 = 0;
  do {
    pbStack_38 = (byte *)(uStack_f8 >> 2);
    if ((int)uVar12 != 0) {
      pbVar19 = abStack_148;
      pbVar18 = abStack_248 + (long)(uStack_f8 >> 2);
      uStack_68 = 0;
      pbVar20 = pbStack_90;
      do {
        pbStack_78 = pbVar18;
        pbStack_98 = pbVar19;
        pbStack_a8 = pbVar20;
        pbVar10 = pbStack_48;
        do {
          lVar14 = lStack_50;
          if (*pbVar19 == 0) {
            pbVar20[0] = 0;
            pbVar20[1] = 0;
            pbVar20[2] = 0;
            pbVar20[3] = 0;
            pbVar20[0x80] = 0;
            pbVar20[0x81] = 0;
            pbVar20[0x82] = 0;
            pbVar20[0x83] = 0;
            uVar9 = 0;
          }
          else {
            II_samples(lStack_58,
                       qc_table +
                       (ulong)(byte)offset_table
                                    [(ulong)(*pbVar19 - 1) +
                                     (ulong)*(ushort *)
                                             (bitalloc_table +
                                             (ulong)*(byte *)(lStack_a0 + uStack_68) * 4 + 2) * 0xf]
                       * 0xc,&iStack_84,lStack_50);
            if (*(int *)(lVar14 + 0x70) != 0) {
              return 0xffffffff;
            }
            lVar14 = (long)*(int *)(sf_table + (ulong)*pbVar18 * 4);
            *(int *)pbVar20 = (int)(iStack_84 * lVar14 + 0x8000000U >> 0x1c);
            *(int *)(pbVar20 + 0x80) = (int)(iStack_80 * lVar14 + 0x8000000U >> 0x1c);
            uVar9 = (undefined4)(iStack_7c * lVar14 + 0x8000000U >> 0x1c);
          }
          *(undefined4 *)(pbVar20 + 0x100) = uVar9;
          pbVar20 = pbVar20 + 0x1200;
          pbVar19 = pbVar19 + 0x20;
          pbVar18 = pbVar18 + 0x60;
          pbVar10 = (byte *)((long)pbVar10 - 1);
        } while (pbVar10 != (byte *)0x0);
        uStack_68 = uStack_68 + 1;
        pbVar20 = pbStack_a8 + 4;
        pbVar19 = pbStack_98 + 1;
        pbVar18 = pbStack_78 + 3;
      } while (uStack_68 != uStack_108);
    }
    pbVar19 = pbStack_48;
    iVar2 = iStack_ac;
    if (uStack_5c < (uint)pbStack_40) {
      pbStack_38 = pbStack_38 + (long)pbStack_e0;
      pbVar18 = pbStack_c8;
      pbVar20 = pbStack_e8;
      do {
        lVar14 = lStack_50;
        pbVar10 = pbVar19;
        pbVar15 = pbVar18;
        if (abStack_148[(long)pbVar20] == 0) {
          do {
            pbVar15[-0x100] = 0;
            pbVar15[-0xff] = 0;
            pbVar15[-0xfe] = 0;
            pbVar15[-0xfd] = 0;
            pbVar15[-0x80] = 0;
            pbVar15[-0x7f] = 0;
            pbVar15[-0x7e] = 0;
            pbVar15[-0x7d] = 0;
            pbVar15[0] = 0;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            pbVar15 = pbVar15 + 0x1200;
            pbVar10 = (byte *)((long)pbVar10 - 1);
          } while (pbVar10 != (byte *)0x0);
        }
        else {
          II_samples(lStack_58,
                     qc_table +
                     (ulong)(byte)offset_table
                                  [(ulong)(abStack_148[(long)pbVar20] - 1) +
                                   (ulong)*(ushort *)
                                           (bitalloc_table + (ulong)pbVar20[lStack_a0] * 4 + 2) *
                                   0xf] * 0xc,&iStack_84,lStack_50);
          if (*(int *)(lVar14 + 0x70) != 0) {
            return 0xffffffff;
          }
          pbVar16 = pbStack_38;
          do {
            bVar4 = *pbVar16;
            pbVar16 = pbVar16 + 0x60;
            lVar14 = (long)*(int *)(sf_table + (ulong)bVar4 * 4);
            *(int *)(pbVar15 + -0x100) = (int)(lVar14 * iStack_84 + 0x8000000U >> 0x1c);
            *(int *)(pbVar15 + -0x80) = (int)(lVar14 * iStack_80 + 0x8000000U >> 0x1c);
            *(int *)pbVar15 = (int)(lVar14 * iStack_7c + 0x8000000U >> 0x1c);
            pbVar15 = pbVar15 + 0x1200;
            pbVar10 = (byte *)((long)pbVar10 - 1);
          } while (pbVar10 != (byte *)0x0);
        }
        pbStack_38 = pbStack_38 + 3;
        pbVar20 = pbVar20 + 1;
        pbVar18 = pbVar18 + 4;
      } while (iVar2 != (int)pbVar20);
    }
    lVar14 = lStack_f0;
    pbVar19 = pbStack_100;
    puVar3 = PTR_memset_0058b470;
    pbVar18 = pbStack_48;
    pbVar20 = pbStack_100;
    if ((uint)pbStack_40 < 0x20) {
      do {
        (*(code *)puVar3)(pbVar20 + -0x100,0,lVar14);
        (*(code *)puVar3)(pbVar20 + -0x80,0,lVar14);
        (*(code *)puVar3)(pbVar20,0,lVar14);
        pbVar18 = (byte *)((long)pbVar18 - 1);
        pbVar20 = pbVar20 + 0x1200;
      } while (pbVar18 != (byte *)0x0);
    }
    pbStack_90 = pbStack_90 + 0x180;
    pbStack_c8 = pbStack_c8 + 0x180;
    uVar12 = (ulong)uStack_6c;
    pbStack_100 = pbVar19 + 0x180;
    uStack_f8 = uStack_f8 + 1;
  } while (uStack_f8 != 0xc);
  return 0;
}

