/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void apply_intensity_stereo(long param_1,long param_2,int param_3)

{
  byte *pbVar1;
  float fVar2;
  ushort uVar3;
  uint uVar4;
  long lVar5;
  byte bVar6;
  int iVar7;
  long lVar8;
  byte bVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lStack_50;
  long lStack_48;
  
  iVar7 = *(int *)(param_2 + 0x9e70);
  if (0 < iVar7) {
    lVar5 = *(long *)(param_2 + 0x9eb0);
    lStack_48 = param_2 + 0xb400;
    lStack_50 = param_2 + 0x1640;
    bVar6 = *(byte *)(param_2 + 0x9e60);
    if (param_3 == 0) {
      lVar14 = 0;
      bVar9 = bVar6;
      do {
        if (bVar9 == 0) {
          bVar9 = 0;
        }
        else {
          uVar12 = 0;
          do {
            lVar8 = (ulong)bVar9 * lVar14 + uVar12;
            uVar4 = *(uint *)(param_2 + 0xade4 + lVar8 * 4);
            if (((uVar4 & 0xfffffffe) == 0xe) && (*(char *)(param_2 + 0x9e78 + lVar14) != '\0')) {
              uVar10 = 0;
              fVar2 = *(float *)(param_2 + 0xb1e4 + lVar8 * 4);
              lVar8 = lStack_48;
              lVar13 = lStack_50;
              do {
                uVar3 = *(ushort *)(lVar5 + uVar12 * 2);
                uVar11 = (ulong)((uint)uVar3 * 4);
                (**(code **)(*(long *)(param_1 + 0x2550) + 0x18))
                          ((float)(int)(uVar4 * 2 + -0x1d) * fVar2,lVar8 + uVar11,uVar11 + lVar13,
                           (uint)*(ushort *)(lVar5 + 2 + uVar12 * 2) - (uint)uVar3);
                uVar10 = uVar10 + 1;
                lVar8 = lVar8 + 0x200;
                lVar13 = lVar13 + 0x200;
              } while (uVar10 < *(byte *)(param_2 + 0x9e78 + lVar14));
              bVar6 = *(byte *)(param_2 + 0x9e60);
            }
            uVar12 = uVar12 + 1;
            bVar9 = bVar6;
          } while (uVar12 < bVar6);
          iVar7 = *(int *)(param_2 + 0x9e70);
        }
        pbVar1 = (byte *)(param_2 + 0x9e78 + lVar14);
        lVar14 = lVar14 + 1;
        lVar8 = (ulong)*pbVar1 * 0x200;
        lStack_50 = lStack_50 + lVar8;
        lStack_48 = lStack_48 + lVar8;
      } while (lVar14 < iVar7);
    }
    else {
      lVar14 = 0;
      bVar9 = bVar6;
      do {
        if (bVar9 == 0) {
          bVar9 = 0;
        }
        else {
          uVar12 = 0;
          do {
            lVar8 = (ulong)bVar9 * lVar14 + uVar12;
            uVar4 = *(uint *)(param_2 + 0xade4 + lVar8 * 4);
            if (((uVar4 & 0xfffffffe) == 0xe) && (*(char *)(param_2 + 0x9e78 + lVar14) != '\0')) {
              bVar6 = *(byte *)(param_2 + 5 + lVar8);
              uVar10 = 0;
              fVar2 = *(float *)(param_2 + 0xb1e4 + lVar8 * 4);
              lVar8 = lStack_48;
              lVar13 = lStack_50;
              do {
                uVar3 = *(ushort *)(lVar5 + uVar12 * 2);
                uVar11 = (ulong)((uint)uVar3 * 4);
                (**(code **)(*(long *)(param_1 + 0x2550) + 0x18))
                          ((float)(int)(((uint)bVar6 * -2 + 1) * (uVar4 * 2 + -0x1d)) * fVar2,
                           lVar8 + uVar11,uVar11 + lVar13,
                           (uint)*(ushort *)(lVar5 + 2 + uVar12 * 2) - (uint)uVar3);
                uVar10 = uVar10 + 1;
                lVar13 = lVar13 + 0x200;
                lVar8 = lVar8 + 0x200;
              } while (uVar10 < *(byte *)(param_2 + 0x9e78 + lVar14));
              bVar6 = *(byte *)(param_2 + 0x9e60);
            }
            uVar12 = uVar12 + 1;
            bVar9 = bVar6;
          } while (uVar12 < bVar6);
          iVar7 = *(int *)(param_2 + 0x9e70);
        }
        pbVar1 = (byte *)(param_2 + 0x9e78 + lVar14);
        lVar14 = lVar14 + 1;
        lVar8 = (ulong)*pbVar1 * 0x200;
        lStack_50 = lStack_50 + lVar8;
        lStack_48 = lStack_48 + lVar8;
      } while (lVar14 < iVar7);
    }
  }
  return;
}

