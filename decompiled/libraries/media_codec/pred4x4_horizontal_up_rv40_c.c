/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_horizontal_up_rv40_c(undefined1 *param_1,byte *param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  long lVar13;
  uint uVar14;
  undefined1 uVar15;
  
  lVar13 = param_3 * 3;
  bVar1 = param_1[param_3 + -1];
  bVar2 = param_1[param_3 * 2 + -1];
  bVar3 = *param_2;
  bVar4 = param_2[1];
  bVar5 = param_1[lVar13 + -1];
  bVar6 = param_1[2 - param_3];
  bVar7 = param_1[3 - param_3];
  bVar8 = param_1[param_3 * 5 + -1];
  bVar9 = param_2[2];
  bVar10 = param_2[3];
  bVar11 = param_1[param_3 * 4 + -1];
  bVar12 = param_1[param_3 * 6 + -1];
  *param_1 = (char)((byte)param_1[1 - param_3] + 4 + (uint)bVar1 * 2 + (uint)bVar7 +
                    ((uint)bVar6 + (uint)(byte)param_1[-1]) * 2 >> 3);
  param_1[1] = (char)((byte)param_1[-1] + 4 + (uint)bVar1 * 2 + (uint)bVar2 + (uint)bVar6 +
                      (uint)bVar7 * 2 + (uint)bVar3 >> 3);
  uVar15 = (undefined1)
           ((uint)bVar2 * 2 + 4 + (uint)bVar1 * 2 + (uint)bVar7 + (uint)bVar3 * 2 + (uint)bVar4 >> 3
           );
  param_1[param_3] = uVar15;
  param_1[2] = uVar15;
  uVar15 = (undefined1)
           (bVar1 + 4 + (uint)bVar2 * 2 + (uint)bVar5 + (uint)bVar3 + (uint)bVar4 * 2 + (uint)bVar9
           >> 3);
  param_1[param_3 + 1] = uVar15;
  param_1[3] = uVar15;
  uVar15 = (undefined1)
           (bVar4 + 4 + (uint)bVar2 * 2 + (uint)bVar10 + ((uint)bVar9 + (uint)bVar5) * 2 >> 3);
  param_1[param_3 * 2] = uVar15;
  param_1[param_3 + 2] = uVar15;
  uVar14 = (uint)bVar5;
  uVar15 = (undefined1)((uint)bVar2 + (uint)bVar9 + 4 + (bVar10 + uVar14) * 3 >> 3);
  param_1[param_3 * 2 + 1] = uVar15;
  param_1[param_3 + 3] = uVar15;
  uVar15 = (undefined1)(uVar14 + 2 + (uint)bVar11 * 2 + (uint)bVar8 >> 2);
  param_1[lVar13 + 1] = uVar15;
  param_1[param_3 * 2 + 3] = uVar15;
  uVar15 = (undefined1)((uint)bVar9 + (uint)bVar10 + uVar14 + 2 + (uint)bVar11 >> 2);
  param_1[param_3 * 2 + 2] = uVar15;
  param_1[lVar13] = uVar15;
  param_1[lVar13 + 2] = (char)(bVar11 + 1 + (uint)bVar8 >> 1);
  param_1[lVar13 + 3] = (char)(bVar12 + 2 + (uint)bVar11 + (uint)bVar8 * 2 >> 2);
  return;
}

