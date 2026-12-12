/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_aac_ac_decode(ushort *param_1,long *param_2,ushort *param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  ushort *puVar10;
  ulong uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  
  uVar14 = (uint)param_1[1];
  uVar2 = *param_1;
  uVar12 = (uint)param_1[2];
  puVar5 = param_3 + -1;
  iVar13 = (uVar14 - uVar2) + 1;
  if (param_4 - 2U < 0x1a) {
    uVar3 = (uVar12 - uVar2) * 0x4000 | 0x3fff;
    switch(param_4) {
    case 2:
      if ((int)uVar3 < (int)((uint)*param_3 * iVar13)) {
        puVar5 = param_3;
      }
      break;
    case 4:
      puVar10 = puVar5;
      if ((int)uVar3 < (int)((uint)param_3[1] * iVar13)) {
        puVar10 = param_3 + 1;
      }
      puVar5 = puVar10 + 1;
      if ((int)((uint)puVar10[1] * iVar13) <= (int)uVar3) {
        puVar5 = puVar10;
      }
      break;
    case 0x11:
      if ((int)uVar3 < (int)((uint)*param_3 * iVar13)) {
        puVar5 = param_3 + 8;
        if ((int)((uint)param_3[8] * iVar13) <= (int)uVar3) {
          puVar5 = param_3;
        }
        puVar10 = puVar5 + 4;
        if ((int)((uint)puVar5[4] * iVar13) <= (int)uVar3) {
          puVar10 = puVar5;
        }
        puVar6 = puVar10 + 2;
        if ((int)((uint)puVar10[2] * iVar13) <= (int)uVar3) {
          puVar6 = puVar10;
        }
        puVar5 = puVar6 + 1;
        if ((int)((uint)puVar6[1] * iVar13) <= (int)uVar3) {
          puVar5 = puVar6;
        }
      }
      break;
    case 0x1b:
      uVar11 = (ulong)((int)uVar3 < (int)((uint)param_3[0xf] * iVar13));
      uVar7 = uVar11 * 0x20;
      uVar8 = uVar7 | 0xe;
      if ((int)((uint)param_3[uVar11 * 0x10 + 7] * iVar13) <= (int)uVar3) {
        uVar8 = uVar7 - 2;
      }
      uVar11 = 0x2e;
      if ((uVar8 != 0x2e) &&
         (uVar11 = uVar8 + 8,
         (int)((uint)*(ushort *)((long)param_3 + uVar8 + 8) * iVar13) <= (int)uVar3)) {
        uVar11 = uVar8;
      }
      uVar8 = uVar11 + 4;
      if ((int)((uint)*(ushort *)((long)param_3 + uVar11 + 4) * iVar13) <= (int)uVar3) {
        uVar8 = uVar11;
      }
      puVar5 = (ushort *)((long)param_3 + uVar8);
      if ((uVar8 != 0x32) && ((int)uVar3 < (int)((uint)puVar5[1] * iVar13))) {
        puVar5 = puVar5 + 1;
      }
    }
  }
  iVar9 = (int)((ulong)((long)puVar5 - (long)param_3) >> 1);
  iVar4 = iVar9 + 1;
  if (iVar4 != 0) {
    uVar14 = (uVar2 - 1) + ((int)((uint)param_3[iVar9] * iVar13) >> 0xe);
  }
  iVar13 = ((int)(iVar13 * (uint)param_3[iVar4]) >> 0xe) + (uint)uVar2;
  do {
    if (0x7fff < (int)uVar14) {
      if (iVar13 < 0x8000) {
        if ((0xbfff < uVar14) || (iVar13 < 0x4000)) {
          *param_1 = (ushort)iVar13;
          param_1[1] = (ushort)uVar14;
          param_1[2] = (ushort)uVar12;
          return;
        }
        uVar12 = uVar12 - 0x4000;
        iVar13 = iVar13 + -0x4000;
        uVar14 = uVar14 - 0x4000;
      }
      else {
        uVar12 = uVar12 - 0x8000;
        iVar13 = iVar13 + -0x8000;
        uVar14 = uVar14 - 0x8000;
      }
    }
    uVar3 = *(uint *)(param_2 + 1);
    iVar13 = iVar13 * 2;
    uVar14 = uVar14 * 2 + 1;
    bVar1 = *(byte *)(*param_2 + (ulong)(uVar3 >> 3));
    *(uint *)(param_2 + 1) = ((int)uVar3 < (int)param_2[2]) + uVar3;
    uVar12 = (((uint)bVar1 << ((byte)uVar3 & 7)) >> 7 & 1) + uVar12 * 2;
  } while( true );
}

