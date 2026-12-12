/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 mad_layer_I(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  byte bVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte abStack_138 [64];
  byte abStack_f8 [32];
  byte abStack_d8 [32];
  undefined1 auStack_b8 [16];
  undefined4 *puStack_a8;
  byte *pbStack_a0;
  undefined1 auStack_98 [16];
  ulong uStack_88;
  undefined4 *puStack_80;
  long lStack_78;
  undefined4 *puStack_70;
  ulong uStack_68;
  byte *pbStack_60;
  uint uStack_54;
  ulong uStack_50;
  byte *pbStack_48;
  byte *pbStack_40;
  long lStack_38;
  
  mad_bit_init(auStack_b8,*(undefined8 *)(param_1 + 8));
  mad_bit_init(auStack_98,*(undefined8 *)(param_1 + 0x30));
  iVar4 = *(int *)(param_2 + 4);
  uVar8 = *(uint *)(param_2 + 0x20);
  uVar12 = 0x20;
  pbStack_48 = (byte *)CONCAT44(pbStack_48._4_4_,2 - (uint)(iVar4 == 0));
  if (iVar4 == 2) {
    uVar8 = uVar8 | 0x100;
    *(uint *)(param_2 + 0x20) = uVar8;
    uVar12 = *(int *)(param_2 + 8) * 4 + 4;
  }
  if ((uVar8 & 0x10) != 0) {
    uVar5 = mad_bit_length(param_1 + 0x38,auStack_b8);
    uVar8 = ((uVar12 << (iVar4 != 0)) - uVar12) * 4 + 0x80;
    if (uVar5 < uVar8) {
code_r0x0014f1ac:
      *(undefined4 *)(param_1 + 0x70) = 0x201;
      return 0xffffffff;
    }
    sVar3 = mad_bit_crc(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),uVar8,
                        *(undefined2 *)(param_2 + 0x1c));
    *(short *)(param_2 + 0x1c) = sVar3;
    if ((sVar3 != *(short *)(param_2 + 0x1e)) && ((*(byte *)(param_2 + 0x38) & 1) == 0))
    goto code_r0x0014f1ac;
  }
  uStack_50 = (ulong)uVar12;
  puStack_70 = (undefined4 *)param_2;
  uStack_54 = uVar12;
  lStack_38 = param_1;
  if (uVar12 != 0) {
    pbStack_60 = (byte *)((ulong)pbStack_48 & 0xffffffff);
    pbVar11 = abStack_f8;
    pbVar16 = pbStack_60;
    uVar14 = 0;
    pbVar15 = pbVar11;
    do {
      do {
        pbStack_40 = pbVar15;
        uStack_68 = uVar14;
        uVar8 = mad_bit_length(param_1 + 0x38,auStack_98);
        if (uVar8 < 4) goto code_r0x0014f464;
        iVar4 = mad_bit_read(param_1 + 0x38,4);
        if (iVar4 == 0xf) goto code_r0x0014f1b9;
        bVar7 = (char)iVar4 + 1;
        if (iVar4 == 0) {
          bVar7 = 0;
        }
        *pbVar11 = bVar7;
        pbVar11 = pbVar11 + 0x20;
        pbVar16 = pbVar16 + -1;
        uVar14 = uStack_68;
        pbVar15 = pbStack_40;
      } while (pbVar16 != (byte *)0x0);
      pbVar11 = pbStack_40 + 1;
      pbVar16 = pbStack_60;
      uVar14 = uStack_68 + 1;
      pbVar15 = pbVar11;
    } while (uStack_68 + 1 != uStack_50);
    if (0x1f < uStack_54) {
      uStack_68 = uStack_68 & 0xffffffff00000000;
      goto code_r0x0014f163;
    }
  }
  lVar1 = lStack_38 + 0x38;
  uVar14 = uStack_50;
  do {
    uVar8 = mad_bit_length(lVar1,auStack_98);
    if (uVar8 < 4) {
code_r0x0014f464:
      *(undefined4 *)(lStack_38 + 0x70) = 0x101;
      *(undefined4 *)(lStack_38 + 0x18) = 0;
      return 0xffffffff;
    }
    uVar6 = mad_bit_read(lVar1,4);
    if ((int)uVar6 == 0xf) {
code_r0x0014f1b9:
      *(undefined4 *)(lStack_38 + 0x70) = 0x211;
      return 0xffffffff;
    }
    bVar7 = (byte)uVar6 + 1;
    if ((int)uVar6 == 0) {
      bVar7 = (byte)uVar6;
    }
    abStack_d8[uVar14] = bVar7;
    abStack_f8[uVar14] = bVar7;
    uVar14 = uVar14 + 1;
  } while ((int)uVar14 != 0x20);
  uStack_68 = CONCAT44(uStack_68._4_4_,(int)CONCAT71((int7)((ulong)uVar6 >> 8),1));
code_r0x0014f163:
  lVar1 = lStack_38 + 0x38;
  pbVar11 = abStack_f8;
  pbVar16 = abStack_138;
  pbVar15 = (byte *)0x0;
  pbStack_40 = (byte *)((ulong)pbStack_48 & 0xffffffff);
  do {
    lVar13 = 0;
    pbStack_48 = pbVar15;
    pbVar15 = pbStack_40;
    do {
      if (pbVar11[lVar13] != 0) {
        uVar8 = mad_bit_length(lVar1,auStack_98);
        if (uVar8 < 6) goto code_r0x0014f464;
        bVar7 = mad_bit_read(lVar1,6);
        pbVar16[lVar13] = bVar7;
      }
      lVar13 = lVar13 + 0x20;
      pbVar15 = (byte *)((long)pbVar15 - 1);
    } while (pbVar15 != (byte *)0x0);
    pbVar11 = pbVar11 + 1;
    pbVar16 = pbVar16 + 1;
    pbVar15 = pbStack_48 + 1;
  } while (pbVar15 != (byte *)0x20);
  pbStack_a0 = abStack_138 + uStack_50;
  puVar9 = (undefined4 *)((long)puStack_70 + 0x3c);
  puStack_80 = (undefined4 *)((long)puStack_70 + 0x3c + uStack_50 * 4);
  lStack_78 = 0;
  do {
    puStack_70 = puVar9;
    if (uStack_54 != 0) {
      pbStack_60 = abStack_138;
      pbStack_48 = abStack_f8;
      uStack_88 = 0;
      do {
        puStack_a8 = puVar9;
        lVar13 = 0;
        pbVar11 = pbStack_40;
        do {
          lVar2 = lStack_38;
          if (pbStack_48[lVar13] == 0) {
            *puVar9 = 0;
            iVar4 = *(int *)(lStack_38 + 0x70);
          }
          else {
            iVar4 = I_sample(lVar1,pbStack_48[lVar13],lStack_38);
            *puVar9 = (int)((long)*(int *)(sf_table + (ulong)pbStack_60[lVar13] * 4) * (long)iVar4 +
                            0x8000000U >> 0x1c);
            iVar4 = *(int *)(lVar2 + 0x70);
          }
          if (iVar4 != 0) {
            return 0xffffffff;
          }
          lVar13 = lVar13 + 0x20;
          puVar9 = puVar9 + 0x480;
          pbVar11 = (byte *)((long)pbVar11 - 1);
        } while (pbVar11 != (byte *)0x0);
        pbStack_48 = pbStack_48 + 1;
        pbStack_60 = pbStack_60 + 1;
        uStack_88 = uStack_88 + 1;
        puVar9 = puStack_a8 + 1;
      } while (uStack_88 != uStack_50);
    }
    pbVar11 = pbStack_a0;
    uVar14 = uStack_50;
    puVar9 = puStack_80;
    if ((char)uStack_68 != '\0') {
      do {
        bVar7 = abStack_f8[uVar14];
        pbVar16 = pbStack_40;
        puVar10 = puVar9;
        if (bVar7 == 0) {
          do {
            *puVar10 = 0;
            puVar10 = puVar10 + 0x480;
            pbVar16 = (byte *)((long)pbVar16 - 1);
          } while (pbVar16 != (byte *)0x0);
        }
        else {
          uVar8 = mad_bit_length(lVar1,auStack_98);
          lVar13 = lStack_38;
          if (uVar8 < bVar7) goto code_r0x0014f464;
          iVar4 = I_sample(lVar1,(uint)bVar7,lStack_38);
          if (*(int *)(lVar13 + 0x70) != 0) {
            return 0xffffffff;
          }
          pbVar16 = pbStack_40;
          pbVar15 = pbVar11;
          do {
            bVar7 = *pbVar15;
            pbVar15 = pbVar15 + 0x20;
            *puVar10 = (int)((long)*(int *)(sf_table + (ulong)bVar7 * 4) * (long)iVar4 + 0x8000000U
                            >> 0x1c);
            puVar10 = puVar10 + 0x480;
            pbVar16 = (byte *)((long)pbVar16 - 1);
          } while (pbVar16 != (byte *)0x0);
        }
        uVar14 = uVar14 + 1;
        pbVar11 = pbVar11 + 1;
        puVar9 = puVar9 + 1;
      } while ((int)uVar14 != 0x20);
    }
    puStack_80 = puStack_80 + 0x20;
    lStack_78 = lStack_78 + 1;
    puVar9 = puStack_70 + 0x20;
    if (lStack_78 == 0xc) {
      return 0;
    }
  } while( true );
}

