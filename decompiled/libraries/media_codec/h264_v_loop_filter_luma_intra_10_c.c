/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_v_loop_filter_luma_intra_10_c(long param_1,ulong param_2,uint param_3,int param_4)

{
  long lVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  
  uVar4 = param_4 * 4;
  lVar17 = 0;
  lVar10 = (long)param_2 >> 1;
  uVar9 = param_2 & 0xfffffffffffffffe;
  lVar1 = param_1 + (param_2 >> 1) * 4;
  lVar16 = param_1 + uVar9 * -3;
  lVar11 = param_1 + lVar10 * -4;
  lVar12 = param_1 - uVar9;
  do {
    uVar6 = (uint)*(ushort *)(lVar12 + lVar17);
    uVar13 = (uint)*(ushort *)(param_1 + lVar17);
    uVar7 = uVar13 - uVar6;
    if (uVar13 < uVar6) {
      uVar7 = uVar6 - uVar13;
    }
    if ((int)(uVar7 & 0xffff) < (int)(param_3 * 4)) {
      uVar14 = (uint)*(ushort *)(lVar11 + lVar17);
      iVar8 = uVar14 - uVar6;
      if (uVar14 < uVar6) {
        iVar8 = uVar6 - uVar14;
      }
      if (iVar8 < (int)uVar4) {
        uVar5 = (uint)*(ushort *)(uVar9 + param_1 + lVar17);
        uVar15 = uVar5 - uVar13;
        if (uVar5 < uVar13) {
          uVar15 = uVar13 - uVar5;
        }
        if (uVar15 < uVar4) {
          if ((uVar7 & 0xffff) < (param_3 & 0x3fffffff) + 2) {
            uVar15 = (uint)*(ushort *)(lVar16 + lVar17);
            uVar2 = *(ushort *)(lVar1 + lVar17);
            uVar7 = uVar15 - uVar6;
            if (uVar15 < uVar6) {
              uVar7 = uVar6 - uVar15;
            }
            if (uVar7 < uVar4) {
              uVar3 = *(ushort *)(param_1 + lVar10 * -8 + lVar17);
              iVar8 = uVar13 + uVar14 + uVar6;
              *(short *)(lVar12 + lVar17) = (short)(uVar5 + uVar15 + 4 + iVar8 * 2 >> 3);
              *(short *)(lVar11 + lVar17) = (short)(uVar15 + 2 + iVar8 >> 2);
              *(short *)(lVar16 + lVar17) =
                   (short)(uVar15 * 3 + uVar14 + uVar6 + uVar13 + 4 + (uint)uVar3 * 2 >> 3);
            }
            else {
              *(short *)(lVar12 + lVar17) = (short)(uVar5 + 2 + uVar6 + uVar14 * 2 >> 2);
            }
            uVar15 = (uint)uVar2;
            uVar7 = uVar15 - uVar13;
            if (uVar15 < uVar13) {
              uVar7 = uVar13 - uVar15;
            }
            if (uVar7 < uVar4) {
              iVar8 = uVar13 + uVar6 + uVar5;
              uVar3 = *(ushort *)(param_1 + lVar10 * 6 + lVar17);
              *(short *)(param_1 + lVar17) = (short)(uVar14 + uVar2 + 4 + iVar8 * 2 >> 3);
              *(short *)(uVar9 + param_1 + lVar17) = (short)(uVar2 + 2 + iVar8 >> 2);
              *(short *)(lVar1 + lVar17) =
                   (short)((uint)uVar2 * 3 + iVar8 + 4 + (uint)uVar3 * 2 >> 3);
              goto code_r0x00232db0;
            }
          }
          else {
            *(short *)(lVar12 + lVar17) = (short)(uVar5 + 2 + uVar6 + uVar14 * 2 >> 2);
          }
          *(short *)(param_1 + lVar17) = (short)(uVar13 + uVar14 + 2 + uVar5 * 2 >> 2);
        }
      }
    }
code_r0x00232db0:
    lVar17 = lVar17 + 2;
    if ((int)lVar17 == 0x20) {
      return;
    }
  } while( true );
}

