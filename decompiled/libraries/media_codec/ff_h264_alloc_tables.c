/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ff_h264_alloc_tables(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  undefined8 uVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  undefined1 auStack_330 [8];
  undefined8 uStack_328;
  undefined *puStack_30;
  
  iVar6 = *(int *)(param_1 + 0x7bf4);
  iVar7 = *(int *)(param_1 + 0x7bec);
  iVar9 = 1;
  if (1 < *(int *)(param_1 + 0x7550)) {
    iVar9 = *(int *)(param_1 + 0x7550);
  }
  lVar17 = (long)(iVar9 * iVar6 * 0x10);
  puStack_30 = &UNK_001d4872;
  lVar5 = av_calloc(lVar17,1);
  *(long *)(param_1 + 0x75d0) = lVar5;
  if (lVar5 == 0) {
    return 0xfffffff4;
  }
  lVar18 = ((long)iVar7 + 1) * (long)iVar6;
  puStack_30 = &UNK_001d4897;
  lVar5 = av_calloc(lVar18,0x30);
  *(long *)(param_1 + 0x77b0) = lVar5;
  if (lVar5 == 0) {
    return 0xfffffff4;
  }
  iVar7 = (int)lVar18;
  puStack_30 = &UNK_001d48bc;
  lVar5 = av_calloc((long)(iVar7 + iVar6),2);
  *(long *)(param_1 + 0x8530) = lVar5;
  if (lVar5 == 0) {
    return 0xfffffff4;
  }
  puStack_30 = &UNK_001d48da;
  lVar5 = av_calloc(lVar18,2);
  *(long *)(param_1 + 0x7970) = lVar5;
  if (lVar5 == 0) {
    return 0xfffffff4;
  }
  puStack_30 = &UNK_001d48f8;
  lVar5 = av_calloc(lVar18,1);
  *(long *)(param_1 + 0x7978) = lVar5;
  if (lVar5 == 0) {
    return 0xfffffff4;
  }
  puStack_30 = &UNK_001d4916;
  lVar5 = av_calloc(lVar17,2);
  *(long *)(param_1 + 0x7980) = lVar5;
  if (lVar5 == 0) {
    return 0xfffffff4;
  }
  puStack_30 = &UNK_001d4934;
  lVar5 = av_calloc(lVar17,2);
  *(long *)(param_1 + 0x7988) = lVar5;
  if (lVar5 == 0) {
    return 0xfffffff4;
  }
  puStack_30 = &UNK_001d495a;
  lVar5 = av_calloc((long)(iVar7 * 4),1);
  *(long *)(param_1 + 0x7990) = lVar5;
  if (lVar5 == 0) {
    return 0xfffffff4;
  }
  puStack_30 = &UNK_001d4978;
  lVar5 = av_calloc(lVar18,1);
  *(long *)(param_1 + 0x7968) = lVar5;
  if (lVar5 == 0) {
    return 0xfffffff4;
  }
  puStack_30 = &UNK_001d4996;
  lVar5 = av_calloc(lVar18,4);
  *(long *)(param_1 + 0x7938) = lVar5;
  if (lVar5 == 0) {
    return 0xfffffff4;
  }
  puStack_30 = &UNK_001d49b4;
  lVar5 = av_calloc(lVar18,4);
  *(long *)(param_1 + 0x7940) = lVar5;
  if (lVar5 == 0) {
    return 0xfffffff4;
  }
  lVar5 = *(long *)(param_1 + 0x7548);
  *(undefined8 *)(lVar5 + 0x51f0) = *(undefined8 *)(param_1 + 0x75d0);
  *(undefined8 *)(lVar5 + 0x83a0) = *(undefined8 *)(param_1 + 0x7980);
  *(undefined8 *)(lVar5 + 0x83a8) = *(undefined8 *)(param_1 + 0x7988);
  puStack_30 = &UNK_001d4a0d;
  (*(code *)PTR_memset_0058b470)(*(undefined8 *)(param_1 + 0x8530),0xff,(long)(iVar7 + iVar6) * 2);
  iVar6 = *(int *)(param_1 + 0x7bf4);
  *(long *)(param_1 + 0x7950) = *(long *)(param_1 + 0x8530) + 2 + (long)iVar6 * 4;
  iVar9 = *(int *)(param_1 + 0x7bec);
  if (iVar9 < 1) {
    iVar13 = *(int *)(param_1 + 0x7bf0);
  }
  else {
    iVar13 = *(int *)(param_1 + 0x7bf0);
    if (0 < iVar13) {
      iVar6 = 0;
      do {
        if (0 < iVar13) {
          lVar5 = *(long *)(param_1 + 0x7938);
          lVar17 = *(long *)(param_1 + 0x7940);
          lVar14 = 0;
          do {
            iVar9 = *(int *)(param_1 + 0x7bf4) * iVar6;
            iVar13 = (int)lVar14;
            lVar15 = iVar9 + lVar14;
            lVar14 = lVar14 + 1;
            *(int *)(lVar5 + lVar15 * 4) = (*(int *)(param_1 + 0x7948) * iVar6 + iVar13) * 4;
            *(int *)(lVar17 + lVar15 * 4) = (iVar13 + iVar9) % (*(int *)(param_1 + 0x7bf4) * 2) << 3
            ;
            iVar13 = *(int *)(param_1 + 0x7bf0);
          } while ((int)lVar14 < iVar13);
          iVar9 = *(int *)(param_1 + 0x7bec);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar9);
      iVar6 = *(int *)(param_1 + 0x7bf4);
    }
  }
  iVar16 = iVar13 * 2 + 1;
  *(undefined8 *)(param_1 + 0x8c68) = *(undefined8 *)(param_1 + 8);
  *(code **)(param_1 + 0x8e28) = h264_er_decode_mb;
  *(long *)(param_1 + 0x8e30) = param_1;
  *(undefined4 *)(param_1 + 0x8e1c) = 1;
  *(int *)(param_1 + 0x8c80) = *(int *)(param_1 + 0x7bf8);
  *(int *)(param_1 + 0x8c84) = iVar13;
  *(int *)(param_1 + 0x8c88) = iVar9;
  *(long *)(param_1 + 0x8c90) = (long)iVar6;
  *(long *)(param_1 + 0x8c98) = (long)iVar16;
  puStack_30 = &UNK_001d4b3e;
  lVar5 = av_calloc((long)*(int *)(param_1 + 0x7bf8) + 1,4);
  *(long *)(param_1 + 0x8c78) = lVar5;
  if (lVar5 == 0) {
    return 0xfffffff4;
  }
  iVar16 = iVar16 * (iVar9 * 2 + 1);
  uVar11 = iVar16 + iVar7 * 2;
  puStack_30 = &UNK_001d4b68;
  lVar5 = av_calloc((long)(int)uVar11,2);
  *(long *)(param_1 + 0x8e38) = lVar5;
  if (lVar5 == 0) {
    return 0xfffffff4;
  }
  iVar6 = *(int *)(param_1 + 0x7bec);
  iVar7 = *(int *)(param_1 + 0x7bf0);
  if (0 < iVar7 && 0 < iVar6) {
    iVar9 = 0;
    do {
      if (0 < iVar7) {
        lVar17 = *(long *)(param_1 + 0x8c78);
        lVar14 = 0;
        do {
          lVar15 = iVar7 * iVar9 + lVar14;
          iVar6 = (int)lVar14;
          lVar14 = lVar14 + 1;
          *(int *)(lVar17 + lVar15 * 4) = *(int *)(param_1 + 0x7bf4) * iVar9 + iVar6;
          iVar7 = *(int *)(param_1 + 0x7bf0);
        } while ((int)lVar14 < iVar7);
        iVar6 = *(int *)(param_1 + 0x7bec);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar6);
  }
  *(int *)(*(long *)(param_1 + 0x8c78) + (long)(iVar7 * iVar6) * 4) =
       (iVar6 + -1) * *(int *)(param_1 + 0x7bf4) + iVar7;
  *(long *)(param_1 + 0x8cb8) = lVar5 + 4 + (long)*(int *)(param_1 + 0x7bf0) * 4;
  lVar17 = lVar5 + (long)iVar16 * 2;
  *(long *)(param_1 + 0x8cc0) = lVar17 + 2 + (long)*(int *)(param_1 + 0x7bf4) * 2;
  *(long *)(param_1 + 0x8cc8) = lVar17 + (long)*(int *)(param_1 + 0x7bf4) * 2 + 2 + lVar18 * 2;
  uVar4 = _UNK_005e1a78;
  uVar3 = _UNK_005e1a70;
  uVar2 = _UNK_005e1a68;
  uVar12 = _UNK_005e1a60;
  if ((int)uVar11 < 1) goto code_r0x001d4cce;
  if (uVar11 < 8) {
    uVar8 = 0;
  }
  else {
    if (uVar11 < 0x40) {
      uVar10 = 0;
    }
    else {
      uVar10 = 0;
      uVar8 = (ulong)(uVar11 & 0x7fffffc0);
      do {
        puVar1 = (undefined8 *)(lVar5 + uVar10 * 2);
        *puVar1 = uVar12;
        puVar1[1] = uVar2;
        puVar1[2] = uVar3;
        puVar1[3] = uVar4;
        puVar1 = (undefined8 *)(lVar5 + 0x20 + uVar10 * 2);
        *puVar1 = uVar12;
        puVar1[1] = uVar2;
        puVar1[2] = uVar3;
        puVar1[3] = uVar4;
        puVar1 = (undefined8 *)(lVar5 + 0x40 + uVar10 * 2);
        *puVar1 = uVar12;
        puVar1[1] = uVar2;
        puVar1[2] = uVar3;
        puVar1[3] = uVar4;
        puVar1 = (undefined8 *)(lVar5 + 0x60 + uVar10 * 2);
        *puVar1 = uVar12;
        puVar1[1] = uVar2;
        puVar1[2] = uVar3;
        puVar1[3] = uVar4;
        uVar10 = uVar10 + 0x40;
      } while (uVar8 != uVar10);
      uVar10 = uVar8;
      if ((uVar11 & 0x38) == 0) goto code_r0x001d4cc0;
    }
    uVar2 = _UNK_005b17d8;
    uVar12 = _UNK_005b17d0;
    uVar8 = (ulong)(uVar11 & 0x7ffffff8);
    do {
      puVar1 = (undefined8 *)(lVar5 + uVar10 * 2);
      *puVar1 = uVar12;
      puVar1[1] = uVar2;
      uVar10 = uVar10 + 8;
    } while (uVar8 != uVar10);
  }
code_r0x001d4cc0:
  do {
    *(undefined2 *)(lVar5 + uVar8 * 2) = 0x400;
    uVar8 = uVar8 + 1;
  } while ((long)uVar8 < (long)(int)uVar11);
code_r0x001d4cce:
  iVar6 = *(int *)(param_1 + 0x8c88) * *(int *)(param_1 + 0x8c90);
  lVar5 = av_mallocz(iVar6);
  uVar12 = 0xfffffff4;
  *(long *)(param_1 + 0x8ca8) = lVar5;
  if (lVar5 != 0) {
    lVar5 = av_malloc_array(iVar6,0x11);
    *(long *)(param_1 + 0x8cb0) = lVar5;
    if (lVar5 != 0) {
      ff_me_cmp_init(auStack_330,*(undefined8 *)(param_1 + 0x8c68));
      uVar12 = 0;
      *(undefined8 *)(param_1 + 0x8c70) = uStack_328;
    }
  }
  return uVar12;
}

