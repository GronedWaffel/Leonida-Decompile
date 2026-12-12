/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_horizontal_up_rv40_nodown_c(undefined1 *param_1,byte *param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  long lVar9;
  undefined1 uVar10;
  uint uVar11;
  uint uVar12;
  
  bVar1 = param_1[param_3 + -1];
  bVar2 = param_1[param_3 * 2 + -1];
  uVar11 = (uint)bVar2;
  lVar9 = param_3 * 3;
  bVar3 = *param_2;
  uVar12 = (uint)param_2[1];
  bVar4 = param_1[lVar9 + -1];
  bVar5 = param_1[2 - param_3];
  bVar6 = param_1[3 - param_3];
  bVar7 = param_2[2];
  bVar8 = param_2[3];
  *param_1 = (char)((byte)param_1[1 - param_3] + 4 + (uint)bVar1 * 2 + (uint)bVar6 +
                    ((uint)bVar5 + (uint)(byte)param_1[-1]) * 2 >> 3);
  param_1[1] = (char)((byte)param_1[-1] + 4 + (uint)bVar1 * 2 + (uint)bVar2 + (uint)bVar5 +
                      (uint)bVar6 * 2 + (uint)bVar3 >> 3);
  uVar10 = (undefined1)
           (uVar11 * 2 + 4 + (uint)bVar1 * 2 + (uint)bVar6 + (uint)bVar3 * 2 + uVar12 >> 3);
  param_1[param_3] = uVar10;
  param_1[2] = uVar10;
  uVar10 = (undefined1)
           (bVar1 + 4 + uVar11 * 2 + (uint)bVar4 + (uint)bVar3 + uVar12 * 2 + (uint)bVar7 >> 3);
  param_1[param_3 + 1] = uVar10;
  param_1[3] = uVar10;
  uVar10 = (undefined1)
           ((uint)bVar4 + (uint)bVar4 + 4 + uVar11 * 2 + uVar12 + (uint)bVar7 * 2 + (uint)bVar8 >> 3
           );
  param_1[param_3 * 2] = uVar10;
  param_1[param_3 + 2] = uVar10;
  uVar10 = (undefined1)((uint)bVar2 + (uint)bVar7 + 4 + ((uint)bVar8 + (uint)bVar4) * 3 >> 3);
  param_1[param_3 * 2 + 1] = uVar10;
  param_1[param_3 + 3] = uVar10;
  param_1[lVar9 + 1] = bVar4;
  param_1[param_3 * 2 + 3] = bVar4;
  uVar10 = (undefined1)(bVar7 + 2 + (uint)bVar8 + (uint)bVar4 * 2 >> 2);
  param_1[param_3 * 2 + 2] = uVar10;
  param_1[lVar9] = uVar10;
  param_1[lVar9 + 3] = bVar4;
  param_1[lVar9 + 2] = bVar4;
  return;
}

