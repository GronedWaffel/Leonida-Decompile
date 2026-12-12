/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void nv20LEToY_c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ulong uVar18;
  ulong uVar19;
  
  if ((int)param_5 < 1) {
    return;
  }
  if ((ulong)(param_1 - param_2) < 0x80 || param_5 < 8) {
    uVar18 = 0;
  }
  else {
    if (param_5 < 0x40) {
      uVar19 = 0;
    }
    else {
      uVar19 = 0;
      uVar18 = (ulong)(param_5 & 0x7fffffc0);
      do {
        puVar1 = (undefined8 *)(param_2 + uVar19);
        uVar3 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        puVar2 = (undefined8 *)(param_2 + 0x20 + uVar19);
        uVar6 = *puVar2;
        uVar7 = puVar2[1];
        uVar8 = puVar2[2];
        uVar9 = puVar2[3];
        puVar2 = (undefined8 *)(param_2 + 0x40 + uVar19);
        uVar10 = *puVar2;
        uVar11 = puVar2[1];
        uVar12 = puVar2[2];
        uVar13 = puVar2[3];
        puVar2 = (undefined8 *)(param_2 + 0x60 + uVar19);
        uVar14 = *puVar2;
        uVar15 = puVar2[1];
        uVar16 = puVar2[2];
        uVar17 = puVar2[3];
        puVar2 = (undefined8 *)(param_1 + uVar19);
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
        puVar2[2] = uVar4;
        puVar2[3] = uVar5;
        puVar1 = (undefined8 *)(param_1 + 0x20 + uVar19);
        *puVar1 = uVar6;
        puVar1[1] = uVar7;
        puVar1[2] = uVar8;
        puVar1[3] = uVar9;
        puVar1 = (undefined8 *)(param_1 + 0x40 + uVar19);
        *puVar1 = uVar10;
        puVar1[1] = uVar11;
        puVar1[2] = uVar12;
        puVar1[3] = uVar13;
        puVar1 = (undefined8 *)(param_1 + 0x60 + uVar19);
        *puVar1 = uVar14;
        puVar1[1] = uVar15;
        puVar1[2] = uVar16;
        puVar1[3] = uVar17;
        uVar19 = uVar19 + 0x80;
      } while ((param_5 >> 6) << 7 != uVar19);
      if ((param_5 & 0x7fffffc0) == param_5) {
        return;
      }
      uVar19 = uVar18;
      if ((param_5 & 0x38) == 0) goto code_r0x003e9770;
    }
    uVar18 = (ulong)(param_5 & 0x7ffffff8);
    do {
      puVar1 = (undefined8 *)(param_2 + uVar19 * 2);
      uVar3 = puVar1[1];
      puVar2 = (undefined8 *)(param_1 + uVar19 * 2);
      *puVar2 = *puVar1;
      puVar2[1] = uVar3;
      uVar19 = uVar19 + 8;
    } while (uVar18 != uVar19);
    if ((param_5 & 0x7ffffff8) == param_5) {
      return;
    }
  }
code_r0x003e9770:
  do {
    *(undefined2 *)(param_1 + uVar18 * 2) = *(undefined2 *)(param_2 + uVar18 * 2);
    uVar18 = uVar18 + 1;
  } while (param_5 != uVar18);
  return;
}

