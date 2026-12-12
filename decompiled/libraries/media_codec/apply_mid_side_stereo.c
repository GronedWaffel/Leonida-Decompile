/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void apply_mid_side_stereo(long param_1,long param_2)

{
  byte *pbVar1;
  ushort uVar2;
  long lVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  byte bVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  
  iVar5 = *(int *)(param_2 + 0xb0);
  if (0 < iVar5) {
    bVar4 = *(byte *)(param_2 + 4);
    lVar3 = *(long *)(param_2 + 0xf0);
    lVar13 = param_2 + 0xb400;
    lVar12 = param_2 + 0x1640;
    lVar11 = 0;
    bVar7 = bVar4;
    do {
      if (bVar7 == 0) {
        bVar7 = 0;
      }
      else {
        uVar8 = 0;
        do {
          lVar6 = (ulong)bVar7 * lVar11 + uVar8;
          if ((((*(char *)(param_2 + 5 + lVar6) != '\0') &&
               (*(uint *)(param_2 + 0x1024 + lVar6 * 4) < 0xd)) &&
              (*(uint *)(param_2 + 0xade4 + lVar6 * 4) < 0xd)) &&
             (*(char *)(param_2 + 0xb8 + lVar11) != '\0')) {
            uVar9 = 0;
            lVar6 = lVar12;
            lVar14 = lVar13;
            do {
              uVar2 = *(ushort *)(lVar3 + uVar8 * 2);
              uVar10 = (ulong)((uint)uVar2 * 4);
              (**(code **)(*(long *)(param_1 + 0x2550) + 0x40))
                        (lVar6 + uVar10,uVar10 + lVar14,
                         (uint)*(ushort *)(lVar3 + 2 + uVar8 * 2) - (uint)uVar2);
              uVar9 = uVar9 + 1;
              lVar14 = lVar14 + 0x200;
              lVar6 = lVar6 + 0x200;
            } while (uVar9 < *(byte *)(param_2 + 0xb8 + lVar11));
            bVar4 = *(byte *)(param_2 + 4);
          }
          uVar8 = uVar8 + 1;
          bVar7 = bVar4;
        } while (uVar8 < bVar4);
        iVar5 = *(int *)(param_2 + 0xb0);
      }
      pbVar1 = (byte *)(param_2 + 0xb8 + lVar11);
      lVar11 = lVar11 + 1;
      lVar6 = (ulong)*pbVar1 * 0x200;
      lVar12 = lVar12 + lVar6;
      lVar13 = lVar13 + lVar6;
    } while (lVar11 < iVar5);
  }
  return;
}

