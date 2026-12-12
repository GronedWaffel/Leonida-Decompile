/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void planar_rgb14le_to_a(long param_1,long param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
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
  undefined8 uVar18;
  ulong uVar19;
  ulong uVar20;
  
  if ((int)param_3 < 1) {
    return;
  }
  lVar3 = *(long *)(param_2 + 0x18);
  if ((ulong)(param_1 - lVar3) < 0x80 || param_3 < 8) {
    uVar19 = 0;
  }
  else {
    if (param_3 < 0x40) {
      uVar20 = 0;
    }
    else {
      uVar20 = 0;
      uVar19 = (ulong)(param_3 & 0x7fffffc0);
      do {
        puVar1 = (undefined8 *)(lVar3 + uVar20);
        uVar4 = puVar1[1];
        uVar5 = puVar1[2];
        uVar6 = puVar1[3];
        puVar2 = (undefined8 *)(lVar3 + 0x20 + uVar20);
        uVar7 = *puVar2;
        uVar8 = puVar2[1];
        uVar9 = puVar2[2];
        uVar10 = puVar2[3];
        puVar2 = (undefined8 *)(lVar3 + 0x40 + uVar20);
        uVar11 = *puVar2;
        uVar12 = puVar2[1];
        uVar13 = puVar2[2];
        uVar14 = puVar2[3];
        puVar2 = (undefined8 *)(lVar3 + 0x60 + uVar20);
        uVar15 = *puVar2;
        uVar16 = puVar2[1];
        uVar17 = puVar2[2];
        uVar18 = puVar2[3];
        puVar2 = (undefined8 *)(param_1 + uVar20);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar2[2] = uVar5;
        puVar2[3] = uVar6;
        puVar1 = (undefined8 *)(param_1 + 0x20 + uVar20);
        *puVar1 = uVar7;
        puVar1[1] = uVar8;
        puVar1[2] = uVar9;
        puVar1[3] = uVar10;
        puVar1 = (undefined8 *)(param_1 + 0x40 + uVar20);
        *puVar1 = uVar11;
        puVar1[1] = uVar12;
        puVar1[2] = uVar13;
        puVar1[3] = uVar14;
        puVar1 = (undefined8 *)(param_1 + 0x60 + uVar20);
        *puVar1 = uVar15;
        puVar1[1] = uVar16;
        puVar1[2] = uVar17;
        puVar1[3] = uVar18;
        uVar20 = uVar20 + 0x80;
      } while ((param_3 >> 6) << 7 != uVar20);
      if ((param_3 & 0x7fffffc0) == param_3) {
        return;
      }
      uVar20 = uVar19;
      if ((param_3 & 0x38) == 0) goto code_r0x003df6d0;
    }
    uVar19 = (ulong)(param_3 & 0x7ffffff8);
    do {
      puVar1 = (undefined8 *)(lVar3 + uVar20 * 2);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(param_1 + uVar20 * 2);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      uVar20 = uVar20 + 8;
    } while (uVar19 != uVar20);
    if ((param_3 & 0x7ffffff8) == param_3) {
      return;
    }
  }
code_r0x003df6d0:
  do {
    *(undefined2 *)(param_1 + uVar19 * 2) = *(undefined2 *)(lVar3 + uVar19 * 2);
    uVar19 = uVar19 + 1;
  } while (param_3 != uVar19);
  return;
}

