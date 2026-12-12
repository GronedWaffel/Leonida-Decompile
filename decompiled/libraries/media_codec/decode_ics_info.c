/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 decode_ics_info(long param_1,byte *param_2,long *param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  byte bVar10;
  uint uVar11;
  undefined *puVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  byte bVar16;
  byte bVar17;
  int iVar18;
  ulong uVar19;
  uint uVar20;
  uint uVar21;
  undefined1 *puVar22;
  long lVar23;
  
  iVar18 = *(int *)(param_1 + 0x5ae8);
  iVar2 = *(int *)(param_1 + 0x5aec);
  lVar23 = (long)iVar2;
  if (iVar18 != 0x27) {
    uVar6 = *(uint *)(param_3 + 1);
    lVar7 = *param_3;
    cVar1 = *(char *)(lVar7 + (ulong)(uVar6 >> 3));
    *(uint *)(param_3 + 1) = ((int)uVar6 < (int)param_3[2]) + uVar6;
    if ((char)(cVar1 << ((byte)uVar6 & 7)) < '\0') {
      av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_0059f0ab);
      if ((*(byte *)(*(long *)(param_1 + 8) + 0x210) & 2) != 0) {
        return 0xbebbb1b7;
      }
      lVar7 = *param_3;
    }
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_2 + 4);
    uVar6 = *(uint *)(param_3 + 1);
    iVar5 = swap_bytes(*(undefined4 *)(lVar7 + (ulong)(uVar6 >> 3)));
    uVar11 = iVar5 << ((byte)uVar6 & 7);
    uVar13 = uVar6 + 2;
    if (*(uint *)(param_3 + 2) < uVar6 + 2) {
      uVar13 = *(uint *)(param_3 + 2);
    }
    *(uint *)(param_3 + 1) = uVar13;
    *(uint *)(param_2 + 4) = uVar11 >> 0x1e;
    if ((iVar18 == 0x17) && (uVar11 >> 0x1e != 0)) {
      av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005907fb);
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      return 0xbebbb1b7;
    }
    param_2[0xd] = param_2[0xc];
    uVar6 = *(uint *)(param_3 + 1);
    cVar1 = *(char *)(*param_3 + (ulong)(uVar6 >> 3));
    *(uint *)(param_3 + 1) = ((int)uVar6 < (int)param_3[2]) + uVar6;
    param_2[0xc] = (byte)(cVar1 << ((byte)uVar6 & 7)) >> 7;
  }
  iVar5 = 1;
  if (1 < *(int *)(param_2 + 0x10)) {
    iVar5 = *(int *)(param_2 + 0x10);
  }
  *(int *)(param_2 + 0x14) = iVar5;
  param_2[0x10] = 1;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x18] = 1;
  uVar6 = *(uint *)(param_3 + 1);
  lVar7 = *param_3;
  iVar5 = swap_bytes(*(undefined4 *)(lVar7 + (ulong)(uVar6 >> 3)));
  uVar11 = iVar5 << ((byte)uVar6 & 7);
  uVar13 = *(uint *)(param_3 + 2);
  bVar16 = (byte)(uVar11 >> 0x18);
  if (*(int *)(param_2 + 4) == 2) {
    uVar11 = uVar6 + 4;
    if (uVar13 < uVar6 + 4) {
      uVar11 = uVar13;
    }
    *(uint *)(param_3 + 1) = uVar11;
    *param_2 = bVar16 >> 4;
    cVar1 = *(char *)(lVar7 + (ulong)(uVar11 >> 3));
    *(uint *)(param_3 + 1) = ((int)uVar11 < (int)uVar13) + uVar11;
    if ((char)(cVar1 << ((byte)uVar11 & 7)) < '\0') {
      param_2[0x18] = param_2[0x18] + 1;
      uVar6 = 1;
    }
    else {
      uVar6 = 2;
      param_2[0x10] = 2;
      param_2[0x11] = 0;
      param_2[0x12] = 0;
      param_2[0x13] = 0;
      param_2[0x19] = 1;
    }
    uVar13 = *(uint *)(param_3 + 1);
    cVar1 = *(char *)(*param_3 + (ulong)(uVar13 >> 3));
    *(uint *)(param_3 + 1) = ((int)uVar13 < (int)param_3[2]) + uVar13;
    if ((char)(cVar1 << ((byte)uVar13 & 7)) < '\0') {
      param_2[(ulong)uVar6 + 0x17] = param_2[(ulong)uVar6 + 0x17] + 1;
    }
    else {
      uVar19 = (ulong)uVar6;
      uVar6 = uVar6 + 1;
      *(uint *)(param_2 + 0x10) = uVar6;
      param_2[uVar19 + 0x18] = 1;
    }
    uVar13 = *(uint *)(param_3 + 1);
    cVar1 = *(char *)(*param_3 + (ulong)(uVar13 >> 3));
    *(uint *)(param_3 + 1) = ((int)uVar13 < (int)param_3[2]) + uVar13;
    if ((char)(cVar1 << ((byte)uVar13 & 7)) < '\0') {
      param_2[(ulong)uVar6 + 0x17] = param_2[(ulong)uVar6 + 0x17] + 1;
    }
    else {
      *(uint *)(param_2 + 0x10) = uVar6 + 1;
      param_2[(ulong)uVar6 + 0x18] = 1;
    }
    uVar6 = *(uint *)(param_3 + 1);
    cVar1 = *(char *)(*param_3 + (ulong)(uVar6 >> 3));
    *(uint *)(param_3 + 1) = ((int)uVar6 < (int)param_3[2]) + uVar6;
    iVar18 = *(int *)(param_2 + 0x10);
    if ((char)(cVar1 << ((byte)uVar6 & 7)) < '\0') {
      param_2[(long)iVar18 + 0x17] = param_2[(long)iVar18 + 0x17] + 1;
    }
    else {
      *(int *)(param_2 + 0x10) = iVar18 + 1;
      param_2[(long)iVar18 + 0x18] = 1;
    }
    uVar6 = *(uint *)(param_3 + 1);
    cVar1 = *(char *)(*param_3 + (ulong)(uVar6 >> 3));
    *(uint *)(param_3 + 1) = ((int)uVar6 < (int)param_3[2]) + uVar6;
    iVar18 = *(int *)(param_2 + 0x10);
    if ((char)(cVar1 << ((byte)uVar6 & 7)) < '\0') {
      param_2[(long)iVar18 + 0x17] = param_2[(long)iVar18 + 0x17] + 1;
    }
    else {
      *(int *)(param_2 + 0x10) = iVar18 + 1;
      param_2[(long)iVar18 + 0x18] = 1;
    }
    uVar6 = *(uint *)(param_3 + 1);
    cVar1 = *(char *)(*param_3 + (ulong)(uVar6 >> 3));
    *(uint *)(param_3 + 1) = ((int)uVar6 < (int)param_3[2]) + uVar6;
    iVar18 = *(int *)(param_2 + 0x10);
    if ((char)(cVar1 << ((byte)uVar6 & 7)) < '\0') {
      param_2[(long)iVar18 + 0x17] = param_2[(long)iVar18 + 0x17] + 1;
    }
    else {
      *(int *)(param_2 + 0x10) = iVar18 + 1;
      param_2[(long)iVar18 + 0x18] = 1;
    }
    uVar6 = *(uint *)(param_3 + 1);
    cVar1 = *(char *)(*param_3 + (ulong)(uVar6 >> 3));
    *(uint *)(param_3 + 1) = ((int)uVar6 < (int)param_3[2]) + uVar6;
    iVar18 = *(int *)(param_2 + 0x10);
    if ((char)(cVar1 << ((byte)uVar6 & 7)) < '\0') {
      param_2[(long)iVar18 + 0x17] = param_2[(long)iVar18 + 0x17] + 1;
      param_2[0x5c] = 8;
      param_2[0x5d] = 0;
      param_2[0x5e] = 0;
      param_2[0x5f] = 0;
      if (*(int *)(param_1 + 0x5b14) != 0) goto code_r0x0019627a;
code_r0x00196256:
      puVar8 = ff_swb_offset_128;
    }
    else {
      *(int *)(param_2 + 0x10) = iVar18 + 1;
      param_2[(long)iVar18 + 0x18] = 1;
      param_2[0x5c] = 8;
      param_2[0x5d] = 0;
      param_2[0x5e] = 0;
      param_2[0x5f] = 0;
      if (*(int *)(param_1 + 0x5b14) == 0) goto code_r0x00196256;
code_r0x0019627a:
      puVar8 = ff_swb_offset_120;
    }
    *(undefined8 *)(param_2 + 0x50) = *(undefined8 *)(puVar8 + lVar23 * 8);
    uVar6 = (uint)(byte)ff_aac_num_swb_128[lVar23];
    *(uint *)(param_2 + 0x58) = (uint)(byte)ff_aac_num_swb_128[lVar23];
    *(uint *)(param_2 + 0x60) = (uint)(byte)ff_tns_max_bands_128[lVar23];
    param_2[100] = 0;
    param_2[0x65] = 0;
    param_2[0x66] = 0;
    param_2[0x67] = 0;
code_r0x001962af:
    if ((int)(uint)*param_2 <= (int)uVar6) {
      return 0;
    }
    av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_0058d585);
  }
  else {
    uVar11 = uVar11 >> 0x1a;
    uVar4 = uVar6 + 6;
    if (uVar13 < uVar6 + 6) {
      uVar4 = uVar13;
    }
    *(uint *)(param_3 + 1) = uVar4;
    bVar10 = bVar16 >> 2;
    *param_2 = bVar10;
    param_2[0x5c] = 1;
    param_2[0x5d] = 0;
    param_2[0x5e] = 0;
    param_2[0x5f] = 0;
    if ((iVar18 != 0x27) && (iVar18 != 0x17)) {
      puVar8 = ff_aac_num_swb_960;
      puVar15 = ff_swb_offset_960;
      if (*(int *)(param_1 + 0x5b14) == 0) {
        puVar15 = PTR_ff_swb_offset_1024_0058b7a0;
        puVar8 = PTR_ff_aac_num_swb_1024_0058b770;
      }
      uVar6 = (uint)(byte)puVar8[lVar23];
      uVar9 = *(undefined8 *)(puVar15 + lVar23 * 8);
      *(uint *)(param_2 + 0x58) = (uint)(byte)puVar8[lVar23];
      *(undefined8 *)(param_2 + 0x50) = uVar9;
      *(uint *)(param_2 + 0x60) = (uint)(byte)ff_tns_max_bands_1024[lVar23];
      if (iVar18 == 0x27) goto code_r0x001960ae;
code_r0x00196346:
      bVar17 = *(byte *)(lVar7 + (ulong)(uVar4 >> 3));
      uVar21 = ((int)uVar4 < (int)uVar13) + uVar4;
      *(uint *)(param_3 + 1) = uVar21;
      uVar20 = ((uint)bVar17 << ((byte)uVar4 & 7)) >> 7 & 1;
      *(uint *)(param_2 + 100) = uVar20;
      param_2[0x6c] = 0;
      param_2[0x6d] = 0;
      param_2[0x6e] = 0;
      param_2[0x6f] = 0;
      uVar4 = uVar21;
joined_r0x00196387:
      if (uVar20 != 0) {
        switch(iVar18) {
        case 1:
          cVar1 = *(char *)(lVar7 + (ulong)(uVar4 >> 3));
          uVar20 = ((int)uVar4 < (int)uVar13) + uVar4;
          *(uint *)(param_3 + 1) = uVar20;
          if ((char)(cVar1 << ((byte)uVar4 & 7)) < '\0') {
            iVar18 = swap_bytes(*(undefined4 *)(lVar7 + (ulong)(uVar20 >> 3)));
            uVar21 = iVar18 << (uVar20 & 7);
            uVar14 = uVar21 >> 0x1b;
            uVar4 = uVar20 + 5;
            if (uVar13 < uVar20 + 5) {
              uVar4 = uVar13;
            }
            *(uint *)(param_3 + 1) = uVar4;
            *(uint *)(param_2 + 0x6c) = uVar14;
            if (0x1e < uVar14 || uVar21 >> 0x1b == 0) {
              uVar9 = *(undefined8 *)(param_1 + 8);
              puVar12 = &UNK_005aba09;
              goto code_r0x001963b6;
            }
          }
          bVar17 = ff_aac_pred_sfb_max[*(int *)(param_1 + 0x5aec)];
          if (bVar10 < (byte)ff_aac_pred_sfb_max[*(int *)(param_1 + 0x5aec)]) {
            bVar17 = bVar16 >> 2;
          }
          if (bVar17 != 0) {
            uVar19 = 0;
            do {
              uVar13 = *(uint *)(param_3 + 1);
              cVar1 = *(char *)(*param_3 + (ulong)(uVar13 >> 3));
              *(uint *)(param_3 + 1) = ((int)uVar13 < (int)param_3[2]) + uVar13;
              param_2[uVar19 + 0x70] = (byte)(cVar1 << ((byte)uVar13 & 7)) >> 7;
              uVar19 = uVar19 + 1;
              uVar13 = (uint)(byte)ff_aac_pred_sfb_max[*(int *)(param_1 + 0x5aec)];
              if (bVar10 < (byte)ff_aac_pred_sfb_max[*(int *)(param_1 + 0x5aec)]) {
                uVar13 = uVar11;
              }
            } while (uVar19 < uVar13);
          }
          break;
        case 2:
        case 0x11:
          uVar9 = *(undefined8 *)(param_1 + 8);
          puVar12 = &UNK_005a1435;
code_r0x001963b6:
          av_log(uVar9,0x10,puVar12);
          goto code_r0x001963c3;
        default:
          iVar18 = swap_bytes(*(undefined4 *)(lVar7 + (ulong)(uVar4 >> 3)));
          uVar20 = uVar4 + 1;
          if (uVar13 < uVar4 + 1) {
            uVar20 = uVar13;
          }
          *(uint *)(param_3 + 1) = uVar20;
          bVar16 = -(char)((iVar18 << ((byte)uVar4 & 7)) >> 0x1f);
          param_2[0x20] = bVar16;
          if (bVar16 != 0) {
            decode_ltp(param_2 + 0x20,param_3,uVar11);
            uVar6 = *(uint *)(param_2 + 0x58);
          }
          break;
        case 0x17:
          av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005929b3);
          uVar9 = 0xbaa8beb0;
          goto code_r0x001963c8;
        }
      }
      goto code_r0x001962af;
    }
    puVar15 = ff_swb_offset_480;
    puVar8 = ff_aac_num_swb_480;
    puVar22 = ff_tns_max_bands_480;
    if (*(int *)(param_1 + 0x5b14) == 0) {
      puVar22 = PTR_ff_tns_max_bands_512_0058b7c0;
      puVar8 = PTR_ff_aac_num_swb_512_0058b780;
      puVar15 = PTR_ff_swb_offset_512_0058b7b0;
    }
    lVar3 = *(long *)(puVar15 + lVar23 * 8);
    *(long *)(param_2 + 0x50) = lVar3;
    bVar17 = puVar8[lVar23];
    uVar6 = (uint)bVar17;
    *(uint *)(param_2 + 0x58) = (uint)bVar17;
    *(uint *)(param_2 + 0x60) = (uint)(byte)puVar22[lVar23];
    if ((bVar17 != 0) && (lVar3 != 0)) {
      if (iVar18 != 0x27) goto code_r0x00196346;
code_r0x001960ae:
      uVar20 = *(uint *)(param_2 + 100);
      goto joined_r0x00196387;
    }
    av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_0058c22b,iVar2);
  }
code_r0x001963c3:
  uVar9 = 0xbebbb1b7;
code_r0x001963c8:
  *param_2 = 0;
  return uVar9;
}

