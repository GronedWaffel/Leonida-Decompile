/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_memcpy_backptr(undefined1 (*param_1) [32],int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 (*pauVar7) [32];
  long lVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  undefined4 *puVar17;
  bool bVar18;
  undefined1 auVar19 [32];
  undefined1 auVar20 [16];
  undefined1 auVar21 [32];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [16];
  
  puVar4 = PTR_memcpy_0058b460;
  puVar17 = (undefined4 *)(*param_1 + -param_2);
  switch(param_2) {
  case 0:
    goto code_r0x004ca64c;
  case 1:
    (*(code *)PTR_memset_0058b470)(param_1,*(undefined1 *)puVar17,(long)(int)param_3);
    return;
  case 2:
    if (3 < (int)param_3) {
      uVar5 = CONCAT22(*(undefined2 *)(param_1[-1] + 0x1e),*(undefined2 *)(param_1[-1] + 0x1e));
      if (0x7b < param_3 - 4) {
        uVar15 = 0;
        uVar12 = (param_3 - 4 >> 2) + 1;
        uVar11 = uVar12 & 0xffffffe0;
        param_3 = param_3 + uVar11 * -4;
        puVar3 = *param_1;
        do {
          puVar17 = (undefined4 *)(*param_1 + uVar15 * 4);
          *puVar17 = uVar5;
          puVar17[1] = uVar5;
          puVar17[2] = uVar5;
          puVar17[3] = uVar5;
          puVar17[4] = uVar5;
          puVar17[5] = uVar5;
          puVar17[6] = uVar5;
          puVar17[7] = uVar5;
          puVar17 = (undefined4 *)(param_1[1] + uVar15 * 4);
          *puVar17 = uVar5;
          puVar17[1] = uVar5;
          puVar17[2] = uVar5;
          puVar17[3] = uVar5;
          puVar17[4] = uVar5;
          puVar17[5] = uVar5;
          puVar17[6] = uVar5;
          puVar17[7] = uVar5;
          puVar17 = (undefined4 *)(param_1[2] + uVar15 * 4);
          *puVar17 = uVar5;
          puVar17[1] = uVar5;
          puVar17[2] = uVar5;
          puVar17[3] = uVar5;
          puVar17[4] = uVar5;
          puVar17[5] = uVar5;
          puVar17[6] = uVar5;
          puVar17[7] = uVar5;
          puVar17 = (undefined4 *)(param_1[3] + uVar15 * 4);
          *puVar17 = uVar5;
          puVar17[1] = uVar5;
          puVar17[2] = uVar5;
          puVar17[3] = uVar5;
          puVar17[4] = uVar5;
          puVar17[5] = uVar5;
          puVar17[6] = uVar5;
          puVar17[7] = uVar5;
          uVar15 = uVar15 + 0x20;
        } while (uVar11 != uVar15);
        param_1 = (undefined1 (*) [32])(puVar3 + (ulong)uVar11 * 4);
        if (uVar11 == uVar12) goto code_r0x004ca430;
      }
      do {
        uVar12 = param_3 - 4;
        *(undefined4 *)*param_1 = uVar5;
        puVar3 = *param_1;
        bVar18 = 7 < param_3;
        param_1 = (undefined1 (*) [32])(puVar3 + 4);
        param_3 = uVar12;
      } while (bVar18);
    }
code_r0x004ca430:
    if (param_3 == 0) {
      return;
    }
    if (param_3 == 1) {
      iVar9 = 1;
      pauVar7 = param_1;
    }
    else {
      uVar2 = *(undefined2 *)(param_1[-1] + 0x1e);
      uVar12 = param_3 & 0xfffffffe;
      iVar9 = param_3 - uVar12;
      pauVar7 = (undefined1 (*) [32])(*param_1 + uVar12);
      uVar15 = 0;
      do {
        *(undefined2 *)(*param_1 + uVar15) = uVar2;
        uVar15 = uVar15 + 2;
      } while (uVar12 != uVar15);
      if (uVar12 == param_3) {
        return;
      }
    }
    lVar8 = 0;
    do {
      (*pauVar7)[lVar8] = pauVar7[-1][lVar8 + 0x1e];
      lVar8 = lVar8 + 1;
    } while (iVar9 != (int)lVar8);
    return;
  case 3:
    uVar13 = (uint)(byte)param_1[-1][0x1e] << 8 | (uint)(byte)param_1[-1][0x1f] << 0x10;
    uVar12 = uVar13 + (byte)param_1[-1][0x1d];
    uVar11 = (uint)(byte)param_1[-1][0x1d] << 0x18 | uVar12;
    uVar13 = uVar12 * 0x10000 | uVar13 >> 8;
    if (0xb < (int)param_3) {
      uVar10 = uVar12 * 0x100 | (uint)(byte)param_1[-1][0x1f];
      uVar12 = param_3;
      if (0x173 < param_3 - 0xc) {
        auVar20 = ZEXT416(uVar11);
        auVar24 = ZEXT416(uVar10);
        uVar14 = (param_3 - 0xc) / 0xc + 1;
        uVar16 = uVar14 & 0xffffffe0;
        uVar15 = (ulong)uVar16;
        auVar22 = ZEXT416(uVar13);
        lVar8 = uVar15 * 0xc;
        puVar3 = *param_1;
        auVar19._16_16_ = ZEXT116(1) * auVar22;
        auVar19._0_16_ = ZEXT116(0) * auVar22 | ZEXT116(1) * auVar20;
        auVar21._16_16_ = ZEXT116(1) * auVar20;
        auVar21._0_16_ = ZEXT116(0) * auVar20 | ZEXT116(1) * auVar24;
        auVar23._16_16_ = ZEXT116(1) * auVar24;
        auVar23._0_16_ = ZEXT116(0) * auVar24 | ZEXT116(1) * auVar22;
        param_3 = param_3 + uVar16 * -0xc;
        do {
          *param_1 = auVar19;
          param_1[1] = auVar21;
          param_1[2] = auVar23;
          param_1[3] = auVar19;
          param_1[4] = auVar21;
          param_1[5] = auVar23;
          param_1[6] = auVar19;
          param_1[7] = auVar21;
          param_1[8] = auVar23;
          param_1[9] = auVar19;
          param_1[10] = auVar21;
          param_1[0xb] = auVar23;
          param_1 = param_1 + 0xc;
          uVar15 = uVar15 - 0x20;
        } while (uVar15 != 0);
        param_1 = (undefined1 (*) [32])(puVar3 + lVar8);
        uVar12 = param_3;
        if (uVar16 == uVar14) goto code_r0x004ca5b6;
      }
      do {
        param_3 = uVar12 - 0xc;
        *(uint *)*param_1 = uVar11;
        *(uint *)(*param_1 + 4) = uVar13;
        *(uint *)(*param_1 + 8) = uVar10;
        puVar3 = *param_1;
        bVar18 = 0x17 < uVar12;
        param_1 = (undefined1 (*) [32])(puVar3 + 0xc);
        uVar12 = param_3;
      } while (bVar18);
    }
code_r0x004ca5b6:
    if (3 < (int)param_3) {
      *(uint *)*param_1 = uVar11;
      if (param_3 < 8) {
        param_1 = (undefined1 (*) [32])(*param_1 + 4);
        param_3 = param_3 - 4;
      }
      else {
        *(uint *)(*param_1 + 4) = uVar13;
        param_1 = (undefined1 (*) [32])(*param_1 + 8);
        param_3 = param_3 - 8;
      }
    }
    if (param_3 == 0) {
      return;
    }
    lVar8 = 0;
    do {
      (*param_1)[lVar8] = param_1[-1][lVar8 + 0x1d];
      lVar8 = lVar8 + 1;
    } while (param_3 != (uint)lVar8);
    return;
  case 4:
    uVar5 = *(undefined4 *)(param_1[-1] + 0x1c);
    if (0x1f < (int)param_3) {
      uVar6 = CONCAT44(uVar5,uVar5);
      uVar12 = param_3;
      if (0x1df < param_3 - 0x20) {
        uVar11 = (param_3 - 0x20 >> 5) + 1;
        uVar13 = uVar11 & 0xfffffff0;
        uVar15 = (ulong)uVar13;
        pauVar7 = param_1 + uVar15;
        param_3 = param_3 + uVar13 * -0x20;
        param_1 = param_1 + 0xc;
        do {
          *(undefined8 *)param_1[-0xc] = uVar6;
          *(undefined8 *)(param_1[-0xc] + 8) = uVar6;
          *(undefined8 *)(param_1[-0xc] + 0x10) = uVar6;
          *(undefined8 *)(param_1[-0xc] + 0x18) = uVar6;
          *(undefined8 *)param_1[-0xb] = uVar6;
          *(undefined8 *)(param_1[-0xb] + 8) = uVar6;
          *(undefined8 *)(param_1[-0xb] + 0x10) = uVar6;
          *(undefined8 *)(param_1[-0xb] + 0x18) = uVar6;
          *(undefined8 *)param_1[-10] = uVar6;
          *(undefined8 *)(param_1[-10] + 8) = uVar6;
          *(undefined8 *)(param_1[-10] + 0x10) = uVar6;
          *(undefined8 *)(param_1[-10] + 0x18) = uVar6;
          *(undefined8 *)param_1[-9] = uVar6;
          *(undefined8 *)(param_1[-9] + 8) = uVar6;
          *(undefined8 *)(param_1[-9] + 0x10) = uVar6;
          *(undefined8 *)(param_1[-9] + 0x18) = uVar6;
          *(undefined8 *)param_1[-8] = uVar6;
          *(undefined8 *)(param_1[-8] + 8) = uVar6;
          *(undefined8 *)(param_1[-8] + 0x10) = uVar6;
          *(undefined8 *)(param_1[-8] + 0x18) = uVar6;
          *(undefined8 *)param_1[-7] = uVar6;
          *(undefined8 *)(param_1[-7] + 8) = uVar6;
          *(undefined8 *)(param_1[-7] + 0x10) = uVar6;
          *(undefined8 *)(param_1[-7] + 0x18) = uVar6;
          *(undefined8 *)param_1[-6] = uVar6;
          *(undefined8 *)(param_1[-6] + 8) = uVar6;
          *(undefined8 *)(param_1[-6] + 0x10) = uVar6;
          *(undefined8 *)(param_1[-6] + 0x18) = uVar6;
          *(undefined8 *)param_1[-5] = uVar6;
          *(undefined8 *)(param_1[-5] + 8) = uVar6;
          *(undefined8 *)(param_1[-5] + 0x10) = uVar6;
          *(undefined8 *)(param_1[-5] + 0x18) = uVar6;
          *(undefined8 *)param_1[-4] = uVar6;
          *(undefined8 *)(param_1[-4] + 8) = uVar6;
          *(undefined8 *)(param_1[-4] + 0x10) = uVar6;
          *(undefined8 *)(param_1[-4] + 0x18) = uVar6;
          *(undefined8 *)param_1[-3] = uVar6;
          *(undefined8 *)(param_1[-3] + 8) = uVar6;
          *(undefined8 *)(param_1[-3] + 0x10) = uVar6;
          *(undefined8 *)(param_1[-3] + 0x18) = uVar6;
          *(undefined8 *)param_1[-2] = uVar6;
          *(undefined8 *)(param_1[-2] + 8) = uVar6;
          *(undefined8 *)(param_1[-2] + 0x10) = uVar6;
          *(undefined8 *)(param_1[-2] + 0x18) = uVar6;
          *(undefined8 *)param_1[-1] = uVar6;
          *(undefined8 *)(param_1[-1] + 8) = uVar6;
          *(undefined8 *)(param_1[-1] + 0x10) = uVar6;
          *(undefined8 *)(param_1[-1] + 0x18) = uVar6;
          *(undefined8 *)*param_1 = uVar6;
          *(undefined8 *)(*param_1 + 8) = uVar6;
          *(undefined8 *)(*param_1 + 0x10) = uVar6;
          *(undefined8 *)(*param_1 + 0x18) = uVar6;
          *(undefined8 *)param_1[1] = uVar6;
          *(undefined8 *)(param_1[1] + 8) = uVar6;
          *(undefined8 *)(param_1[1] + 0x10) = uVar6;
          *(undefined8 *)(param_1[1] + 0x18) = uVar6;
          *(undefined8 *)param_1[2] = uVar6;
          *(undefined8 *)(param_1[2] + 8) = uVar6;
          *(undefined8 *)(param_1[2] + 0x10) = uVar6;
          *(undefined8 *)(param_1[2] + 0x18) = uVar6;
          *(undefined8 *)param_1[3] = uVar6;
          *(undefined8 *)(param_1[3] + 8) = uVar6;
          *(undefined8 *)(param_1[3] + 0x10) = uVar6;
          *(undefined8 *)(param_1[3] + 0x18) = uVar6;
          param_1 = param_1 + 0x10;
          uVar15 = uVar15 - 0x10;
        } while (uVar15 != 0);
        param_1 = pauVar7;
        uVar12 = param_3;
        if (uVar13 == uVar11) goto code_r0x004ca2e2;
      }
      do {
        param_3 = uVar12 - 0x20;
        *(undefined8 *)*param_1 = uVar6;
        *(undefined8 *)(*param_1 + 8) = uVar6;
        *(undefined8 *)(*param_1 + 0x10) = uVar6;
        *(undefined8 *)(*param_1 + 0x18) = uVar6;
        param_1 = param_1 + 1;
        bVar18 = 0x3f < uVar12;
        uVar12 = param_3;
      } while (bVar18);
    }
code_r0x004ca2e2:
    if (3 < (int)param_3) {
      uVar12 = param_3;
      if (0x7b < param_3 - 4) {
        uVar11 = (param_3 - 4 >> 2) + 1;
        uVar13 = uVar11 & 0xffffffe0;
        puVar3 = *param_1;
        param_3 = param_3 + uVar13 * -4;
        uVar15 = 0;
        do {
          puVar17 = (undefined4 *)(*param_1 + uVar15 * 4);
          *puVar17 = uVar5;
          puVar17[1] = uVar5;
          puVar17[2] = uVar5;
          puVar17[3] = uVar5;
          puVar17[4] = uVar5;
          puVar17[5] = uVar5;
          puVar17[6] = uVar5;
          puVar17[7] = uVar5;
          puVar17 = (undefined4 *)(param_1[1] + uVar15 * 4);
          *puVar17 = uVar5;
          puVar17[1] = uVar5;
          puVar17[2] = uVar5;
          puVar17[3] = uVar5;
          puVar17[4] = uVar5;
          puVar17[5] = uVar5;
          puVar17[6] = uVar5;
          puVar17[7] = uVar5;
          puVar17 = (undefined4 *)(param_1[2] + uVar15 * 4);
          *puVar17 = uVar5;
          puVar17[1] = uVar5;
          puVar17[2] = uVar5;
          puVar17[3] = uVar5;
          puVar17[4] = uVar5;
          puVar17[5] = uVar5;
          puVar17[6] = uVar5;
          puVar17[7] = uVar5;
          puVar17 = (undefined4 *)(param_1[3] + uVar15 * 4);
          *puVar17 = uVar5;
          puVar17[1] = uVar5;
          puVar17[2] = uVar5;
          puVar17[3] = uVar5;
          puVar17[4] = uVar5;
          puVar17[5] = uVar5;
          puVar17[6] = uVar5;
          puVar17[7] = uVar5;
          uVar15 = uVar15 + 0x20;
        } while (uVar13 != uVar15);
        param_1 = (undefined1 (*) [32])(puVar3 + (ulong)uVar13 * 4);
        uVar12 = param_3;
        if (uVar13 == uVar11) goto code_r0x004ca360;
      }
      do {
        param_3 = uVar12 - 4;
        *(undefined4 *)*param_1 = uVar5;
        puVar3 = *param_1;
        bVar18 = 7 < uVar12;
        param_1 = (undefined1 (*) [32])(puVar3 + 4);
        uVar12 = param_3;
      } while (bVar18);
    }
code_r0x004ca360:
    if (param_3 != 0) {
      if (3 < param_3) {
        uVar5 = *(undefined4 *)(param_1[-1] + 0x1c);
        uVar15 = 0;
        uVar12 = param_3 & 0xfffffffc;
        do {
          *(undefined4 *)(*param_1 + uVar15) = uVar5;
          uVar15 = uVar15 + 4;
        } while (uVar12 != uVar15);
        bVar18 = uVar12 == param_3;
        param_1 = (undefined1 (*) [32])(*param_1 + uVar12);
        param_3 = param_3 - uVar12;
        if (bVar18) {
          return;
        }
      }
      lVar8 = 0;
      do {
        (*param_1)[lVar8] = param_1[-1][lVar8 + 0x1c];
        lVar8 = lVar8 + 1;
      } while (param_3 != (uint)lVar8);
    }
    goto code_r0x004ca64c;
  }
  if (0xf < (int)param_3) {
    if (param_2 < (int)param_3) {
      do {
        (*(code *)puVar4)(param_1,puVar17,(long)param_2);
        param_1 = (undefined1 (*) [32])(*param_1 + param_2);
        param_3 = param_3 - param_2;
        param_2 = param_2 * 2;
      } while (param_2 < (int)param_3);
    }
    (*(code *)PTR_memcpy_0058b460)(param_1,puVar17,param_3);
    return;
  }
  if ((int)param_3 < 8) {
    if ((int)param_3 < 4) goto code_r0x004ca1ee;
code_r0x004ca614:
    uVar5 = *puVar17;
    puVar17 = puVar17 + 1;
    param_3 = param_3 - 4;
    *(undefined4 *)*param_1 = uVar5;
    param_1 = (undefined1 (*) [32])(*param_1 + 4);
    if (1 < (int)param_3) goto code_r0x004ca62e;
code_r0x004ca1f7:
    if (param_3 == 0) {
      return;
    }
  }
  else {
    param_3 = param_3 - 8;
    *(undefined4 *)*param_1 = *puVar17;
    puVar1 = puVar17 + 1;
    puVar17 = puVar17 + 2;
    *(undefined4 *)(*param_1 + 4) = *puVar1;
    param_1 = (undefined1 (*) [32])(*param_1 + 8);
    if (3 < (int)param_3) goto code_r0x004ca614;
code_r0x004ca1ee:
    if ((int)param_3 < 2) goto code_r0x004ca1f7;
code_r0x004ca62e:
    uVar2 = *(undefined2 *)puVar17;
    puVar17 = (undefined4 *)((long)puVar17 + 2);
    *(undefined2 *)*param_1 = uVar2;
    param_1 = (undefined1 (*) [32])(*param_1 + 2);
    if (param_3 == 2) {
      return;
    }
  }
  (*param_1)[0] = *(undefined1 *)puVar17;
code_r0x004ca64c:
  return;
}

