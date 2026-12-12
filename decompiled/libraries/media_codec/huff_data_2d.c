/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void huff_data_2d(long *param_1,ushort *param_2,ushort *param_3,long param_4,uint param_5,
                 uint param_6,uint param_7,int param_8,uint param_9)

{
  long lVar1;
  short *psVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  ushort uVar7;
  ushort uVar8;
  short sVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar14;
  short sVar15;
  byte bVar16;
  undefined1 *puVar17;
  long lVar18;
  ulong uVar19;
  byte bVar20;
  short sVar21;
  undefined *puVar22;
  undefined *puVar23;
  short sVar24;
  undefined1 *puVar25;
  bool bVar26;
  ushort uStack_138;
  short asStack_118 [28];
  short asStack_e0 [28];
  int aiStack_a8 [30];
  ulong uVar13;
  
  lVar6 = *param_1;
  iVar5 = (int)param_1[2];
  uVar11 = 0;
  uVar19 = (ulong)*(uint *)(param_1 + 1);
  do {
    uVar14 = (ulong)uVar11;
    bVar3 = *(byte *)(lVar6 + (uVar19 >> 3));
    uVar11 = (uint)((int)uVar19 < iVar5) + (int)uVar19;
    uVar13 = (ulong)uVar11;
    bVar20 = (byte)uVar19;
    *(uint *)(param_1 + 1) = uVar11;
    uVar11 = (uint)*(short *)(ff_aac_hcod_lav_idx +
                             (ulong)(((uint)bVar3 << (bVar20 & 7)) >> 7 & 1) * 2 + uVar14 * 4);
    uVar19 = uVar13;
  } while (0 < *(short *)(ff_aac_hcod_lav_idx +
                         (ulong)(((uint)bVar3 << (bVar20 & 7)) >> 7 & 1) * 2 + uVar14 * 4));
  bVar3 = ff_aac_lav_tab_XXX[(long)(int)~uVar11 + (ulong)param_7 * 4];
  uStack_138 = (ushort)bVar3;
  if (param_7 == 2) {
    puVar25 = ff_aac_hcod_firstband_IPD;
    puVar22 = (undefined *)(ulong)(bVar3 - 1);
    puVar23 = puVar22;
    if (bVar3 - 1 < 7) {
      puVar23 = &UNK_00f0a11c + *(int *)(&UNK_00f0a11c + (long)puVar22 * 4);
      switch(puVar22) {
      case (undefined *)0x0:
        puVar17 = ff_aac_hcod2D_IPD_01;
code_r0x001bdbf1:
        puVar23 = puVar17 + (long)param_8 * 0xc + (ulong)param_9 * 0x18;
        goto code_r0x001bdcf7;
      case (undefined *)0x2:
        puVar17 = ff_aac_hcod2D_IPD_03;
        goto code_r0x001bdc6e;
      case (undefined *)0x4:
        puVar17 = ff_aac_hcod2D_IPD_05;
        goto code_r0x001bdcc0;
      case (undefined *)0x6:
        puVar17 = ff_aac_hcod2D_IPD_07;
        goto code_r0x001bdca0;
      }
    }
  }
  else if (param_7 == 1) {
    puVar25 = ff_aac_hcod_firstband_ICC;
    puVar22 = (undefined *)(ulong)(uStack_138 - 1);
    puVar23 = puVar22;
    if (uStack_138 - 1 < 7) {
      puVar23 = &UNK_00f0a138 + *(int *)(&UNK_00f0a138 + (long)puVar22 * 4);
      switch(puVar22) {
      case (undefined *)0x0:
        puVar17 = ff_aac_hcod2D_ICC_01;
        goto code_r0x001bdbf1;
      default:
        goto code_r0x001bdc3b;
      case (undefined *)0x2:
        puVar17 = ff_aac_hcod2D_ICC_03;
code_r0x001bdc6e:
        puVar17 = puVar17 + (ulong)param_9 * 0x78;
        lVar18 = (long)param_8 * 0x3c;
        break;
      case (undefined *)0x4:
        puVar17 = ff_aac_hcod2D_ICC_05;
code_r0x001bdcc0:
        puVar17 = puVar17 + (ulong)param_9 * 0x118;
        lVar18 = (long)param_8 * 0x8c;
        break;
      case (undefined *)0x6:
        puVar17 = ff_aac_hcod2D_ICC_07;
code_r0x001bdca0:
        puVar17 = puVar17 + (ulong)param_9 * 0x1f8;
        lVar18 = (long)param_8 * 0xfc;
      }
code_r0x001bdcf4:
      puVar23 = puVar17 + lVar18;
      goto code_r0x001bdcf7;
    }
  }
  else {
    puVar25 = ff_aac_hcod_firstband_CLD;
    puVar22 = (undefined *)(ulong)(bVar3 - 3);
    puVar23 = puVar22;
    if (bVar3 - 3 < 7) {
      puVar23 = &UNK_00f0a154 + *(int *)(&UNK_00f0a154 + (long)puVar22 * 4);
      switch(puVar22) {
      case (undefined *)0x0:
        puVar17 = ff_aac_hcod2D_CLD_03;
        goto code_r0x001bdc6e;
      case (undefined *)0x2:
        puVar17 = ff_aac_hcod2D_CLD_05;
        goto code_r0x001bdcc0;
      case (undefined *)0x4:
        puVar17 = ff_aac_hcod2D_CLD_07;
        goto code_r0x001bdca0;
      case (undefined *)0x6:
        lVar18 = (long)param_8 * 0x18c;
        puVar17 = ff_aac_hcod2D_CLD_09 + (ulong)param_9 * 0x318;
        goto code_r0x001bdcf4;
      }
    }
  }
code_r0x001bdc3b:
code_r0x001bdcf7:
  if (param_2 != (ushort *)0x0) {
    lVar18 = 0;
    do {
      lVar1 = lVar18 * 4;
      bVar20 = *(byte *)(lVar6 + (uVar19 >> 3));
      uVar11 = (uint)((int)uVar19 < iVar5) + (int)uVar19;
      uVar13 = (ulong)uVar11;
      bVar16 = (byte)uVar19;
      *(uint *)(param_1 + 1) = uVar11;
      lVar18 = (long)(short)*(ushort *)
                             (puVar25 + (ulong)(((uint)bVar20 << (bVar16 & 7)) >> 7 & 1) * 2 + lVar1
                             );
      uVar19 = uVar13;
    } while (0 < lVar18);
    *param_2 = ~*(ushort *)(puVar25 + (ulong)(((uint)bVar20 << (bVar16 & 7)) >> 7 & 1) * 2 + lVar1);
  }
  if (param_3 != (ushort *)0x0) {
    lVar18 = 0;
    uVar19 = uVar13;
    do {
      lVar1 = lVar18 * 4;
      bVar20 = *(byte *)(lVar6 + (uVar19 >> 3));
      uVar11 = (uint)((int)uVar19 < iVar5) + (int)uVar19;
      uVar13 = (ulong)uVar11;
      bVar16 = (byte)uVar19;
      *(uint *)(param_1 + 1) = uVar11;
      lVar18 = (long)(short)*(ushort *)
                             (puVar25 + (ulong)(((uint)bVar20 << (bVar16 & 7)) >> 7 & 1) * 2 + lVar1
                             );
      uVar19 = uVar13;
    } while (0 < lVar18);
    *param_3 = ~*(ushort *)(puVar25 + (ulong)(((uint)bVar20 << (bVar16 & 7)) >> 7 & 1) * 2 + lVar1);
  }
  if (0 < (int)param_5) {
    uVar19 = 0;
    uVar11 = 0;
    do {
      uVar10 = 0;
      uVar14 = uVar13;
      do {
        bVar20 = *(byte *)(lVar6 + (uVar14 >> 3));
        uVar12 = (uint)((int)uVar14 < iVar5) + (int)uVar14;
        uVar13 = (ulong)uVar12;
        *(uint *)(param_1 + 1) = uVar12;
        sVar21 = *(short *)(puVar23 +
                           (ulong)(((uint)bVar20 << ((byte)uVar14 & 7)) >> 7 & 1) * 2 +
                           (ulong)uVar10 * 4);
        uVar10 = (uint)sVar21;
        uVar14 = uVar13;
      } while (0 < sVar21);
      uVar8 = (ushort)~uVar10 & 0xf;
      sVar15 = (short)(~uVar10 >> 4);
      bVar26 = sVar21 == 0;
      sVar21 = sVar15;
      if (bVar26) {
        sVar21 = 0;
      }
      uVar7 = uVar8;
      if (bVar26) {
        uVar7 = 1;
      }
      *(short *)(param_4 + uVar19 * 4) = sVar21;
      *(ushort *)(param_4 + 2 + uVar19 * 4) = uVar7;
      if (bVar26) {
        lVar18 = (long)(int)uVar11;
        uVar11 = uVar11 + 1;
        aiStack_a8[lVar18] = (int)uVar19;
      }
      else {
        sVar24 = uVar8 + sVar15;
        sVar21 = -(sVar15 - uVar8);
        sVar9 = (uStack_138 * 2 + 1) - sVar24;
        if (sVar24 <= (short)(ushort)bVar3) {
          sVar21 = sVar15 - uVar8;
          sVar9 = sVar24;
        }
        *(short *)(param_4 + uVar19 * 4) = sVar9;
        *(short *)(param_4 + 2 + uVar19 * 4) = sVar21;
        if ((param_7 == 2) || ((int)sVar21 + (int)sVar9 == 0)) {
          if (sVar9 != sVar21) goto code_r0x001bdf18;
        }
        else {
          cVar4 = *(char *)(lVar6 + (ulong)(uVar12 >> 3));
          uVar10 = ((int)uVar12 < iVar5) + uVar12;
          uVar13 = (ulong)uVar10;
          *(uint *)(param_1 + 1) = uVar10;
          bVar26 = -1 < (char)(cVar4 << (uVar12 & 7));
          sVar15 = (bVar26 - 1) + (ushort)bVar26;
          sVar9 = sVar9 * sVar15;
          sVar21 = sVar21 * sVar15;
          *(short *)(param_4 + uVar19 * 4) = sVar9;
          *(short *)(param_4 + 2 + uVar19 * 4) = sVar21;
          uVar14 = uVar13;
          if (sVar9 != sVar21) {
code_r0x001bdf18:
            cVar4 = *(char *)(lVar6 + (uVar14 >> 3));
            uVar10 = (uint)((int)uVar14 < iVar5) + (int)uVar14;
            uVar13 = (ulong)uVar10;
            *(uint *)(param_1 + 1) = uVar10;
            if ((char)(cVar4 << ((byte)uVar14 & 7)) < '\0') {
              *(short *)(param_4 + 2 + uVar19 * 4) = sVar9;
              *(short *)(param_4 + uVar19 * 4) = sVar21;
            }
          }
        }
      }
      uVar19 = uVar19 + param_6;
    } while (uVar19 < param_5);
    if ((uVar11 != 0) &&
       (pcm_decode(param_1,asStack_118,asStack_e0,0,uVar11 * 2,(uint)bVar3 * 2 + 1), 0 < (int)uVar11
       )) {
      uVar19 = 0;
      do {
        iVar5 = aiStack_a8[uVar19];
        *(ushort *)(param_4 + (long)iVar5 * 4) = asStack_118[uVar19] - (ushort)bVar3;
        psVar2 = asStack_e0 + uVar19;
        uVar19 = uVar19 + 1;
        *(ushort *)(param_4 + 2 + (long)iVar5 * 4) = *psVar2 - (ushort)bVar3;
      } while (uVar11 != uVar19);
    }
  }
  return;
}

