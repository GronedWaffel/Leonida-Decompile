/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
fft_pfa_init(long param_1,long param_2,ulong param_3,undefined8 param_4,uint param_5,
            undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined4 *puVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  undefined8 uStack_44;
  
  uVar3 = (long)(int)param_5 / (long)*(int *)(param_2 + 0x20);
  uStack_7c = 2;
  uVar6 = ff_tx_init_subtx(param_1,0,param_3 & 0x5bfffffffffffffe | 0x2400000000000001,&uStack_7c,
                           uVar3 & 0xffffffff,param_6,param_7);
  if (((int)uVar6 == 0) &&
     (uVar6 = ff_tx_gen_compound_mapping
                        (param_1,param_4,*(undefined4 *)(param_1 + 4),
                         *(undefined4 *)(param_2 + 0x20),uVar3 & 0xffffffff), (int)uVar6 == 0)) {
    if (*(int *)(param_2 + 0x20) == 0xf) {
      if (0 < (int)param_5) {
        lVar13 = *(long *)(param_1 + 8);
        uVar8 = 0;
        lVar11 = lVar13;
        do {
          puVar17 = (undefined8 *)(lVar13 + uVar8 * 4);
          puVar2 = (undefined8 *)(lVar13 + 0x1c + uVar8 * 4);
          uVar12 = 0;
          puVar14 = &uStack_78;
          lVar16 = 0;
          uStack_58 = (undefined4)((ulong)*puVar2 >> 0x20);
          uStack_54 = puVar2[1];
          uStack_4c = puVar2[2];
          uStack_44 = puVar2[3];
          uStack_78 = *puVar17;
          uStack_70 = puVar17[1];
          uStack_68 = puVar17[2];
          uStack_60 = (undefined4)puVar17[3];
          uStack_5c = (undefined4)((ulong)puVar17[3] >> 0x20);
          lVar18 = lVar11;
          do {
            lVar10 = 0;
            uVar7 = uVar12;
            puVar17 = puVar14;
            do {
              puVar9 = (undefined4 *)((long)puVar17 + (uVar7 / 0xf) * -0x3c);
              puVar17 = (undefined8 *)((long)puVar17 + 0x14);
              *(undefined4 *)(lVar18 + lVar10 * 4) = *puVar9;
              lVar10 = lVar10 + 1;
              uVar7 = uVar7 + 5;
            } while (lVar10 != 3);
            lVar16 = lVar16 + 1;
            lVar18 = lVar18 + 0xc;
            puVar14 = (undefined8 *)((long)puVar14 + 0xc);
            uVar12 = uVar12 + 3;
          } while (lVar16 != 5);
          uVar8 = uVar8 + 0xf;
          lVar11 = lVar11 + 0x3c;
        } while (uVar8 < param_5);
      }
      if (0 < **(int **)(param_1 + 0x20)) {
        lVar13 = *(long *)(param_1 + 8);
        lVar18 = 0x14;
        lVar16 = 0x28;
        lVar10 = 0;
        lVar11 = 0;
        do {
          puVar9 = (undefined4 *)(lVar13 + lVar10);
          lVar15 = 1;
          puVar17 = (undefined8 *)(lVar13 + lVar11 * 0x3c);
          uStack_78 = *puVar17;
          uStack_70 = puVar17[1];
          uStack_58 = (undefined4)((ulong)*(undefined8 *)((long)puVar17 + 0x1c) >> 0x20);
          uStack_54 = *(undefined8 *)((long)puVar17 + 0x24);
          uStack_4c = *(undefined8 *)((long)puVar17 + 0x2c);
          uStack_44 = *(undefined8 *)((long)puVar17 + 0x34);
          uVar6 = uStack_78;
          uVar5 = uStack_70;
          uStack_68 = puVar17[2];
          uStack_60 = (undefined4)puVar17[3];
          uStack_5c = (undefined4)((ulong)puVar17[3] >> 0x20);
          do {
            lVar1 = lVar15 * 4;
            lVar15 = lVar15 + 3;
            *puVar9 = *(undefined4 *)((long)&uStack_78 + lVar1);
            puVar9 = puVar9 + 1;
          } while (lVar15 != 0x10);
          puVar9 = (undefined4 *)(lVar13 + lVar18);
          lVar15 = 2;
          do {
            lVar1 = lVar15 * 4;
            lVar15 = lVar15 + 3;
            *puVar9 = *(undefined4 *)((long)&uStack_78 + lVar1);
            puVar9 = puVar9 + 1;
          } while (lVar15 != 0x11);
          puVar9 = (undefined4 *)(lVar13 + lVar16);
          lVar13 = 0;
          do {
            lVar15 = lVar13 * 4;
            lVar13 = lVar13 + 3;
            *puVar9 = *(undefined4 *)((long)&uStack_78 + lVar15);
            puVar9 = puVar9 + 1;
          } while (lVar13 != 0xf);
          lVar15 = lVar11 + 1;
          lVar10 = lVar10 + 0x3c;
          lVar18 = lVar18 + 0x3c;
          lVar16 = lVar16 + 0x3c;
          *(undefined8 *)((long)puVar17 + 0x1c) = puVar17[3];
          *(undefined8 *)((long)puVar17 + 0x24) = puVar17[4];
          puVar17 = (undefined8 *)(*(long *)(param_1 + 8) + 4 + lVar11 * 0x3c);
          uVar4 = puVar17[1];
          puVar14 = (undefined8 *)(*(long *)(param_1 + 8) + 0xc + lVar11 * 0x3c);
          *puVar14 = *puVar17;
          puVar14[1] = uVar4;
          lVar13 = *(long *)(param_1 + 8);
          *(undefined4 *)(lVar13 + 4 + lVar11 * 0x3c) = (undefined4)uStack_70;
          *(undefined4 *)(lVar13 + 8 + lVar11 * 0x3c) = (undefined4)uStack_78;
          lVar11 = lVar15;
          uStack_78 = uVar6;
          uStack_70 = uVar5;
        } while (lVar15 < **(int **)(param_1 + 0x20));
      }
    }
    lVar13 = av_malloc((long)(int)param_5 << 3);
    *(long *)(param_1 + 0x18) = lVar13;
    if (lVar13 == 0) {
      uVar6 = 0xfffffff4;
    }
    else {
      ff_tx_init_tabs_float((long)(int)param_5 / (long)(int)uVar3 & 0xffffffff);
      uVar6 = 0;
    }
  }
  return uVar6;
}

