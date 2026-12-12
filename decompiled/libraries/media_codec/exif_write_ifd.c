/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int exif_write_ifd(undefined8 param_1,long *param_2,int param_3,int param_4,long *param_5)

{
  undefined2 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  long lVar12;
  ulong uVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  uint uVar22;
  ulong uVar23;
  
  puVar1 = (undefined2 *)*param_2;
  iVar14 = (int)puVar1 - (int)param_2[2];
  if (param_3 == 0) {
    if (((int)param_2[3] != 0) || (param_2[1] - (long)puVar1 < 2)) goto code_r0x001d12ec;
    uVar5 = swap_bytes((short)param_5[1]);
    *puVar1 = uVar5;
    *param_2 = *param_2 + 2;
  }
  else if (((int)param_2[3] == 0) && (1 < param_2[1] - (long)puVar1)) {
    *puVar1 = (short)param_5[1];
    *param_2 = *param_2 + 2;
  }
  else {
code_r0x001d12ec:
    *(undefined4 *)(param_2 + 3) = 1;
  }
  iVar21 = iVar14 + 6 + (int)param_5[1] * 0xc;
  av_log(param_1,0x30,&UNK_005acf2b,(int)param_5[1],iVar21);
  if ((int)param_5[1] == 0) {
    uVar9 = *(uint *)(param_2 + 3);
  }
  else {
    lVar19 = *param_2;
    lVar16 = param_2[2];
    lVar20 = 0;
    uVar13 = 0;
    do {
      lVar2 = *param_5;
      av_log(param_1,0x30,&UNK_00591b5a,*(undefined2 *)(lVar2 + lVar20),
             *(undefined4 *)(lVar2 + 4 + lVar20),*(undefined4 *)(lVar2 + 8 + lVar20),
             (int)lVar19 - (int)lVar16,iVar21);
      if (param_3 == 0) {
        if (((int)param_2[3] != 0) || (param_2[1] - *param_2 < 2)) goto code_r0x001d1440;
        uVar5 = swap_bytes(*(undefined2 *)(lVar2 + lVar20));
        *(undefined2 *)*param_2 = uVar5;
        *param_2 = *param_2 + 2;
      }
      else if (((int)param_2[3] == 0) && (1 < param_2[1] - *param_2)) {
        *(undefined2 *)*param_2 = *(undefined2 *)(lVar2 + lVar20);
        *param_2 = *param_2 + 2;
      }
      else {
code_r0x001d1440:
        *(undefined4 *)(param_2 + 3) = 1;
      }
      iVar7 = *(int *)(lVar2 + 4 + lVar20);
      lVar19 = lVar2 + 0x18 + lVar20;
      if (iVar7 == 0xd && *(short *)(lVar2 + lVar20) == -0x6d84) {
        uVar6 = exif_get_ifd_size(lVar19);
        if (param_3 == 0) {
          if (((int)param_2[3] == 0) && (1 < param_2[1] - *param_2)) {
            *(undefined2 *)*param_2 = 0x700;
            puVar11 = (undefined4 *)(*param_2 + 2);
            *param_2 = (long)puVar11;
            if (((int)param_2[3] == 0) && (3 < param_2[1] - (long)puVar11)) {
              uVar6 = swap_bytes(uVar6);
              *puVar11 = uVar6;
              goto code_r0x001d1578;
            }
          }
        }
        else if (((int)param_2[3] == 0) && (1 < param_2[1] - *param_2)) {
          *(undefined2 *)*param_2 = 7;
          puVar11 = (undefined4 *)(*param_2 + 2);
          *param_2 = (long)puVar11;
          if (((int)param_2[3] == 0) && (3 < param_2[1] - (long)puVar11)) {
            *puVar11 = uVar6;
code_r0x001d1578:
            *param_2 = *param_2 + 4;
            lVar19 = lVar2 + 0x18 + lVar20;
            uVar9 = *(uint *)(lVar2 + 4 + lVar20);
            goto joined_r0x001d1690;
          }
        }
        *(undefined4 *)(param_2 + 3) = 1;
        lVar19 = lVar2 + 0x18 + lVar20;
        uVar23 = (ulong)*(uint *)(lVar2 + 4 + lVar20);
        if (uVar23 != 0xd) goto code_r0x001d1620;
code_r0x001d1692:
        if (param_3 == 0) {
          if (((int)param_2[3] == 0) && (3 < param_2[1] - *param_2)) {
            uVar6 = swap_bytes(iVar21);
            *(undefined4 *)*param_2 = uVar6;
            goto code_r0x001d16cb;
          }
        }
        else if (((int)param_2[3] == 0) && (3 < param_2[1] - *param_2)) {
          *(int *)*param_2 = iVar21;
code_r0x001d16cb:
          *param_2 = *param_2 + 4;
        }
        lVar16 = param_2[2];
        lVar3 = *param_2;
        lVar12 = param_2[1] - lVar16;
        iVar7 = (int)lVar12;
        if (iVar21 < (int)lVar12) {
          iVar7 = iVar21;
        }
        *(uint *)(param_2 + 3) = (uint)(lVar12 < iVar21);
        if (iVar21 < 0) {
          iVar7 = 0;
        }
        lVar17 = iVar7 + lVar16;
        *param_2 = lVar17;
        uVar9 = *(uint *)(lVar2 + 0xc + lVar20);
        uVar23 = (ulong)uVar9;
        if ((uVar23 != 0) && (iVar21 <= lVar12)) {
          uVar8 = param_2[1] - lVar17;
          if ((long)uVar23 <= (long)uVar8) {
            uVar8 = uVar23;
          }
          uVar4 = *(undefined8 *)(lVar2 + 0x10 + lVar20);
          if (uVar9 != (uint)uVar8) {
            *(undefined4 *)(param_2 + 3) = 1;
          }
          (*(code *)PTR_memcpy_0058b460)(lVar17,uVar4,uVar8 & 0xffffffff);
          *param_2 = *param_2 + (uVar8 & 0xffffffff);
          lVar19 = lVar2 + 0x18 + lVar20;
        }
        iVar7 = exif_write_ifd(param_1,param_2,param_3,param_4 + 1,lVar19);
        if (iVar7 < 0) {
          return iVar7;
        }
        lVar19 = param_2[2];
        uVar22 = (int)lVar3 - (int)lVar16;
        iVar21 = iVar7 + iVar21 + *(int *)(lVar2 + 0xc + lVar20);
        uVar9 = (uint)(param_2[1] - lVar19 < (long)(int)uVar22);
        uVar15 = (uint)(param_2[1] - lVar19);
        if ((int)uVar22 < (int)uVar15) {
          uVar15 = uVar22;
        }
        *(uint *)(param_2 + 3) = uVar9;
        lVar16 = lVar19;
        if ((int)uVar22 < 0) {
          uVar15 = 0;
        }
      }
      else {
        uVar5 = (undefined2)iVar7;
        if (param_3 == 0) {
          if (((int)param_2[3] == 0) && (1 < param_2[1] - *param_2)) {
            uVar5 = swap_bytes(uVar5);
            *(undefined2 *)*param_2 = uVar5;
            puVar11 = (undefined4 *)(*param_2 + 2);
            *param_2 = (long)puVar11;
            if (((int)param_2[3] == 0) && (3 < param_2[1] - (long)puVar11)) {
              uVar6 = swap_bytes(*(undefined4 *)(lVar2 + 8 + lVar20));
              *puVar11 = uVar6;
              *param_2 = *param_2 + 4;
              uVar9 = *(uint *)(lVar2 + 4 + lVar20);
              goto joined_r0x001d1690;
            }
          }
code_r0x001d1680:
          *(undefined4 *)(param_2 + 3) = 1;
          uVar9 = *(uint *)(lVar2 + 4 + lVar20);
        }
        else {
          if (((int)param_2[3] != 0) || (param_2[1] - *param_2 < 2)) goto code_r0x001d1680;
          *(undefined2 *)*param_2 = uVar5;
          puVar11 = (undefined4 *)(*param_2 + 2);
          *param_2 = (long)puVar11;
          if (((int)param_2[3] != 0) || (param_2[1] - (long)puVar11 < 4)) goto code_r0x001d1680;
          *puVar11 = *(undefined4 *)(lVar2 + 8 + lVar20);
          *param_2 = *param_2 + 4;
          uVar9 = *(uint *)(lVar2 + 4 + lVar20);
        }
joined_r0x001d1690:
        uVar23 = (ulong)uVar9;
        if (uVar23 == 0xd) goto code_r0x001d1692;
code_r0x001d1620:
        uVar23 = (ulong)*(uint *)(lVar2 + 8 + lVar20) * *(long *)(exif_sizes + uVar23 * 8);
        iVar7 = (int)uVar23;
        if (uVar23 < 5) {
          *(undefined4 *)*param_2 = 0;
          exif_write_values(param_2,param_3,lVar2 + lVar20);
          lVar19 = *param_2;
          uVar22 = 4 - iVar7;
          uVar9 = (uint)(param_2[1] - lVar19 < (long)(ulong)uVar22);
          *(uint *)(param_2 + 3) = uVar9;
          lVar16 = param_2[2];
          uVar18 = (int)lVar16 - (int)lVar19;
          uVar15 = (uint)(param_2[1] - lVar19);
          if ((int)uVar22 < (int)uVar15) {
            uVar15 = uVar22;
          }
          if ((int)uVar22 < (int)uVar18) {
            uVar15 = uVar18;
          }
        }
        else {
          if (param_3 == 0) {
            if (((int)param_2[3] == 0) && (3 < param_2[1] - *param_2)) {
              uVar6 = swap_bytes(iVar21);
              *(undefined4 *)*param_2 = uVar6;
              goto code_r0x001d17db;
            }
          }
          else if (((int)param_2[3] == 0) && (3 < param_2[1] - *param_2)) {
            *(int *)*param_2 = iVar21;
code_r0x001d17db:
            *param_2 = *param_2 + 4;
          }
          lVar19 = param_2[2];
          uVar22 = (int)*param_2 - (int)lVar19;
          iVar10 = (int)(param_2[1] - lVar19);
          if (iVar21 < iVar10) {
            iVar10 = iVar21;
          }
          *(uint *)(param_2 + 3) = (uint)(param_2[1] - lVar19 < (long)iVar21);
          if (iVar21 < 0) {
            iVar10 = 0;
          }
          *param_2 = iVar10 + lVar19;
          exif_write_values(param_2,param_3,lVar2 + lVar20);
          lVar19 = param_2[2];
          iVar21 = iVar7 + iVar21;
          uVar9 = (uint)(param_2[1] - lVar19 < (long)(int)uVar22);
          uVar15 = (uint)(param_2[1] - lVar19);
          if ((int)uVar22 < (int)uVar15) {
            uVar15 = uVar22;
          }
          *(uint *)(param_2 + 3) = uVar9;
          lVar16 = lVar19;
          if ((int)uVar22 < 0) {
            uVar15 = 0;
          }
        }
      }
      uVar13 = uVar13 + 1;
      lVar20 = lVar20 + 0x28;
      lVar19 = (int)uVar15 + lVar19;
      *param_2 = lVar19;
    } while (uVar13 < *(uint *)(param_5 + 1));
  }
  iVar7 = 0;
  if (param_4 != 0) {
    iVar7 = iVar21;
  }
  if (param_3 == 0) {
    if ((uVar9 == 0) && (3 < param_2[1] - *param_2)) {
      uVar6 = swap_bytes(iVar7);
      *(undefined4 *)*param_2 = uVar6;
      *param_2 = *param_2 + 4;
      goto code_r0x001d18c6;
    }
  }
  else if ((uVar9 == 0) && (3 < param_2[1] - *param_2)) {
    *(int *)*param_2 = iVar7;
    *param_2 = *param_2 + 4;
    goto code_r0x001d18c6;
  }
  *(undefined4 *)(param_2 + 3) = 1;
code_r0x001d18c6:
  return iVar21 - iVar14;
}

