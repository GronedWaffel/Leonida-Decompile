/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
ff_shuffle_filter_coefficients(long param_1,long param_2,uint param_3,long param_4,uint param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  undefined8 *puVar19;
  ulong uVar20;
  undefined8 *puVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  
  uVar22 = (ulong)param_3;
  uVar4 = av_get_cpu_flags();
  if (param_4 == 0) {
    return 0;
  }
  if ((uVar4 & 0xa008000) != 0x8000) {
    return 0;
  }
  if (*(int *)(param_1 + 0xe4) != 8) {
    return 0;
  }
  if (0xe < *(int *)(param_1 + 0xe0)) {
    return 0;
  }
  if ((int)param_3 < 5) {
    lVar6 = 0;
    if ((int)param_5 < 0x10) goto code_r0x004538db;
code_r0x0045366d:
    uVar24 = 0x10;
    do {
      auVar3 = vpermilps_avx(*(undefined1 (*) [16])(param_2 + -0x38 + uVar24 * 4),0x4e);
      *(undefined1 (*) [16])(param_2 + -0x38 + uVar24 * 4) = auVar3;
      auVar3 = vpermilps_avx(*(undefined1 (*) [16])(param_2 + -0x18 + uVar24 * 4),0x4e);
      *(undefined1 (*) [16])(param_2 + -0x18 + uVar24 * 4) = auVar3;
      uVar24 = uVar24 + 0x10;
    } while (uVar24 <= param_5);
    if ((int)param_3 < 5) goto code_r0x004538db;
    uVar7 = (ulong)param_3;
    uVar23 = 0;
    lVar8 = uVar7 * 2;
    uVar16 = 0x10;
    lVar14 = lVar6;
    do {
      uVar24 = uVar16;
      uVar18 = 4;
      uVar16 = uVar23;
      do {
        lVar10 = uVar18 * 2;
        lVar15 = lVar14 + uVar18 * 2;
        uVar18 = uVar18 + 4;
        uVar20 = uVar16 & 0xffffffff;
        lVar1 = uVar7 * 4 + -8 + lVar15;
        *(undefined8 *)(param_4 + uVar20 * 2) = *(undefined8 *)(lVar14 + -8 + lVar10);
        *(undefined8 *)(param_4 + 8 + uVar20 * 2) = *(undefined8 *)(lVar15 + -8 + uVar7 * 2);
        *(undefined8 *)(param_4 + 0x10 + uVar20 * 2) = *(undefined8 *)(lVar15 + -8 + uVar7 * 4);
        lVar11 = lVar1 + uVar7 * 4;
        *(undefined8 *)(param_4 + 0x18 + uVar20 * 2) = *(undefined8 *)(lVar1 + uVar7 * 2);
        lVar10 = lVar11 + uVar7 * 2;
        *(undefined8 *)(param_4 + 0x20 + uVar20 * 2) = *(undefined8 *)(lVar15 + -8 + uVar7 * 8);
        *(undefined8 *)(param_4 + 0x28 + uVar20 * 2) = *(undefined8 *)(lVar11 + uVar7 * 2);
        lVar15 = lVar10 + lVar8;
        *(undefined8 *)(param_4 + 0x30 + uVar20 * 2) = *(undefined8 *)(lVar8 + lVar10);
        lVar10 = lVar15 + lVar8;
        *(undefined8 *)(param_4 + 0x38 + uVar20 * 2) = *(undefined8 *)(lVar8 + lVar15);
        lVar15 = lVar10 + lVar8;
        *(undefined8 *)(param_4 + 0x40 + uVar20 * 2) = *(undefined8 *)(lVar8 + lVar10);
        lVar10 = lVar15 + lVar8;
        *(undefined8 *)(param_4 + 0x48 + uVar20 * 2) = *(undefined8 *)(lVar8 + lVar15);
        lVar15 = lVar10 + lVar8;
        *(undefined8 *)(param_4 + 0x50 + uVar20 * 2) = *(undefined8 *)(lVar8 + lVar10);
        lVar10 = lVar15 + lVar8;
        *(undefined8 *)(param_4 + 0x58 + uVar20 * 2) = *(undefined8 *)(lVar8 + lVar15);
        lVar15 = lVar10 + lVar8;
        *(undefined8 *)(param_4 + 0x60 + uVar20 * 2) = *(undefined8 *)(lVar8 + lVar10);
        lVar10 = lVar15 + lVar8;
        *(undefined8 *)(param_4 + 0x68 + uVar20 * 2) = *(undefined8 *)(lVar8 + lVar15);
        *(undefined8 *)(param_4 + 0x70 + uVar20 * 2) = *(undefined8 *)(lVar8 + lVar10);
        *(undefined8 *)(param_4 + 0x78 + uVar20 * 2) = *(undefined8 *)(lVar10 + uVar7 * 4);
        uVar16 = uVar16 + 0x40;
      } while (uVar18 <= uVar7);
      lVar14 = lVar14 + uVar7 * 0x20;
      uVar23 = uVar23 + uVar7 * 0x10;
      uVar16 = uVar24 + 0x10;
    } while (uVar24 + 0x10 <= (ulong)param_5);
  }
  else {
    lVar6 = av_malloc_array((long)(int)param_5,param_3 * 2);
    if (lVar6 == 0) {
      return 0xfffffff4;
    }
    (*(code *)PTR_memcpy_0058b460)(lVar6,param_4,(long)(int)(param_5 * param_3) * 2);
    uVar24 = 0;
    if (0xf < (int)param_5) goto code_r0x0045366d;
  }
  iVar5 = (int)uVar24;
  if (iVar5 < (int)param_5) {
    lVar8 = (long)iVar5;
    iVar5 = iVar5 * param_3;
    lVar14 = (long)(int)param_5;
    puVar12 = (undefined8 *)(lVar6 + lVar8 * uVar22 * 2);
    do {
      if (lVar14 - lVar8 != 0 && lVar8 <= lVar14) {
        iVar13 = (int)(lVar14 - lVar8);
        uVar24 = 4;
        if (3 < iVar13) {
          iVar13 = 4;
        }
        puVar19 = puVar12;
        iVar9 = iVar5;
        do {
          lVar15 = 0;
          puVar21 = puVar19;
          iVar17 = iVar9;
          do {
            uVar2 = *puVar21;
            lVar15 = lVar15 + 1;
            puVar21 = (undefined8 *)((long)puVar21 + uVar22 * 2);
            *(undefined8 *)(param_4 + (long)iVar17 * 2) = uVar2;
            iVar17 = iVar17 + 4;
          } while (lVar15 < iVar13);
          uVar24 = uVar24 + 4;
          iVar9 = iVar9 + 0x10;
          puVar19 = puVar19 + 1;
        } while (uVar24 <= uVar22);
      }
      lVar8 = lVar8 + 4;
      iVar5 = iVar5 + param_3 * 4;
      puVar12 = puVar12 + uVar22;
    } while (lVar8 < lVar14);
  }
code_r0x004538db:
  av_free(lVar6);
  return 0;
}

