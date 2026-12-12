/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void huff_data_1d(long *param_1,ushort *param_2,int param_3,int param_4,int param_5,int param_6)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  undefined1 *puVar6;
  long lVar7;
  byte bVar8;
  ushort uVar9;
  long lVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  
  if (param_4 == 2) {
    puVar11 = ff_aac_hcod_firstband_IPD;
    if (param_3 == 1) {
      uVar14 = (ulong)(param_5 == 0);
    }
    else {
      uVar14 = (ulong)param_5;
    }
    puVar6 = ff_aac_hcod1D_IPD + uVar14 * 0x1c;
  }
  else if (param_4 == 1) {
    puVar6 = ff_aac_hcod1D_ICC;
    puVar11 = ff_aac_hcod_firstband_ICC;
  }
  else {
    puVar6 = ff_aac_hcod1D_CLD + (long)param_5 * 0x78;
    puVar11 = ff_aac_hcod_firstband_CLD;
  }
  if (param_6 != 0) {
    lVar15 = 0;
    uVar12 = *(uint *)(param_1 + 1);
    do {
      lVar10 = lVar15 * 4;
      bVar2 = *(byte *)(*param_1 + (ulong)(uVar12 >> 3));
      uVar13 = ((int)uVar12 < (int)param_1[2]) + uVar12;
      bVar8 = (byte)uVar12;
      *(uint *)(param_1 + 1) = uVar13;
      lVar15 = (long)(short)*(ushort *)
                             (puVar11 + (ulong)(((uint)bVar2 << (bVar8 & 7)) >> 7 & 1) * 2 + lVar10)
      ;
      uVar12 = uVar13;
    } while (0 < lVar15);
    *param_2 = ~*(ushort *)(puVar11 + (ulong)(((uint)bVar2 << (bVar8 & 7)) >> 7 & 1) * 2 + lVar10);
  }
  if (param_5 < param_3) {
    lVar15 = *param_1;
    iVar5 = (int)param_1[2];
    uVar12 = *(uint *)(param_1 + 1);
    lVar10 = (long)param_5;
    if (param_4 == 2) {
      do {
        lVar7 = 0;
        uVar13 = uVar12;
        do {
          lVar1 = lVar7 * 4;
          bVar2 = *(byte *)(lVar15 + (ulong)(uVar13 >> 3));
          uVar12 = ((int)uVar13 < iVar5) + uVar13;
          bVar8 = (byte)uVar13;
          *(uint *)(param_1 + 1) = uVar12;
          lVar7 = (long)(short)*(ushort *)
                                (puVar6 + (ulong)(((uint)bVar2 << (bVar8 & 7)) >> 7 & 1) * 2 + lVar1
                                );
          uVar13 = uVar12;
        } while (0 < lVar7);
        param_2[lVar10] =
             ~*(ushort *)(puVar6 + (ulong)(((uint)bVar2 << (bVar8 & 7)) >> 7 & 1) * 2 + lVar1);
        lVar10 = lVar10 + 1;
      } while (lVar10 != param_3);
    }
    else {
      do {
        lVar7 = 0;
        do {
          bVar2 = *(byte *)(lVar15 + (ulong)(uVar12 >> 3));
          uVar13 = ((int)uVar12 < iVar5) + uVar12;
          bVar8 = (byte)uVar12 & 7;
          *(uint *)(param_1 + 1) = uVar13;
          uVar4 = *(ushort *)(puVar6 + (ulong)(((uint)bVar2 << bVar8) >> 7 & 1) * 2 + lVar7 * 4);
          lVar7 = (long)(short)uVar4;
          uVar12 = uVar13;
        } while (0 < lVar7);
        if (uVar4 == 0xffff) {
          uVar9 = (ushort)(0 << bVar8);
        }
        else {
          cVar3 = *(char *)(lVar15 + (ulong)(uVar13 >> 3));
          uVar12 = ((int)uVar13 < iVar5) + uVar13;
          *(uint *)(param_1 + 1) = uVar12;
          uVar9 = -~uVar4;
          if (-1 < (char)(cVar3 << ((byte)uVar13 & 7))) {
            uVar9 = ~uVar4;
          }
        }
        param_2[lVar10] = uVar9;
        lVar10 = lVar10 + 1;
      } while (lVar10 != param_3);
    }
  }
  return;
}

