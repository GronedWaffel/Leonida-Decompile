/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_v_loop_filter_chroma_8_c(long param_1,long param_2,int param_3,uint param_4,long param_5)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  
  lVar1 = param_2 + 1 + param_1;
  lVar10 = param_1 - param_2;
  lVar8 = 0;
  lVar2 = param_1 + 1 + param_2 * -2;
  do {
    iVar11 = (int)*(char *)(param_5 + lVar8);
    if ('\0' < *(char *)(param_5 + lVar8)) {
      bVar3 = *(byte *)(lVar10 + lVar8 * 2);
      uVar15 = (uint)bVar3;
      bVar4 = *(byte *)(param_1 + lVar8 * 2);
      iVar6 = -iVar11;
      bVar12 = bVar3 - bVar4;
      iVar16 = bVar4 - uVar15;
      if ((uint)bVar3 <= (uint)bVar4) {
        bVar12 = (byte)iVar16;
      }
      if ((int)(uint)bVar12 < param_3) {
        bVar3 = *(byte *)(lVar2 + -1 + lVar8 * 2);
        uVar13 = (uint)bVar3;
        iVar5 = uVar13 - uVar15;
        if (uVar13 < uVar15) {
          iVar5 = uVar15 - bVar3;
        }
        if (iVar5 < (int)param_4) {
          bVar3 = *(byte *)(lVar1 + -1 + lVar8 * 2);
          uVar7 = (uint)bVar4;
          uVar9 = (uint)bVar3;
          uVar14 = uVar9 - uVar7;
          if (uVar9 < uVar7) {
            uVar14 = bVar4 - uVar9;
          }
          if (uVar14 < param_4) {
            iVar5 = (int)((uVar13 - bVar3) + 4 + iVar16 * 4) >> 3;
            iVar16 = iVar11;
            if (iVar5 < iVar11) {
              iVar16 = iVar5;
            }
            if (iVar5 < iVar6) {
              iVar16 = iVar6;
            }
            uVar15 = uVar15 + iVar16;
            uVar13 = (uint)(byte)-(-1 < (int)uVar15);
            if (uVar15 < 0x100) {
              uVar13 = uVar15;
            }
            uVar7 = uVar7 - iVar16;
            *(char *)(lVar10 + lVar8 * 2) = (char)uVar13;
            uVar15 = (uint)(byte)-(-1 < (int)uVar7);
            if (uVar7 < 0x100) {
              uVar15 = uVar7;
            }
            *(char *)(param_1 + lVar8 * 2) = (char)uVar15;
          }
        }
      }
      bVar3 = *(byte *)(lVar10 + 1 + lVar8 * 2);
      uVar15 = (uint)bVar3;
      bVar4 = *(byte *)(param_1 + 1 + lVar8 * 2);
      bVar12 = bVar3 - bVar4;
      iVar16 = bVar4 - uVar15;
      if ((uint)bVar3 <= (uint)bVar4) {
        bVar12 = (byte)iVar16;
      }
      if ((int)(uint)bVar12 < param_3) {
        bVar3 = *(byte *)(lVar2 + lVar8 * 2);
        uVar13 = (uint)bVar3;
        iVar5 = uVar13 - uVar15;
        if (uVar13 < uVar15) {
          iVar5 = uVar15 - bVar3;
        }
        if (iVar5 < (int)param_4) {
          bVar3 = *(byte *)(lVar1 + lVar8 * 2);
          uVar9 = (uint)bVar3;
          uVar7 = (uint)bVar4;
          uVar14 = uVar9 - uVar7;
          if (uVar9 < uVar7) {
            uVar14 = (uint)bVar4 - (uint)bVar3;
          }
          if (uVar14 < param_4) {
            iVar16 = (int)((uVar13 - uVar9) + 4 + iVar16 * 4) >> 3;
            if (iVar16 < iVar11) {
              iVar11 = iVar16;
            }
            if (iVar16 < iVar6) {
              iVar11 = iVar6;
            }
            uVar15 = uVar15 + iVar11;
            uVar13 = (uint)(byte)-(-1 < (int)uVar15);
            if (uVar15 < 0x100) {
              uVar13 = uVar15;
            }
            uVar7 = uVar7 - iVar11;
            *(char *)(lVar10 + 1 + lVar8 * 2) = (char)uVar13;
            uVar15 = (uint)(byte)-(-1 < (int)uVar7);
            if (uVar7 < 0x100) {
              uVar15 = uVar7;
            }
            *(char *)(param_1 + 1 + lVar8 * 2) = (char)uVar15;
          }
        }
      }
    }
    lVar8 = lVar8 + 1;
  } while (lVar8 != 4);
  return;
}

