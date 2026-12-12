/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_down_left_8_c(undefined1 *param_1,byte *param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  long lVar6;
  undefined1 uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  
  lVar6 = (long)(int)param_3;
  lVar8 = param_3 << 0x20;
  bVar1 = *param_2;
  uVar10 = (uint)param_2[1];
  bVar2 = param_1[0x100000000 - lVar8 >> 0x20];
  bVar3 = param_1[0x200000000 - lVar8 >> 0x20];
  uVar11 = (uint)(byte)param_1[0x300000000 - lVar8 >> 0x20];
  bVar4 = param_2[2];
  bVar5 = param_2[3];
  *param_1 = (char)(bVar3 + 2 + (uint)(byte)param_1[-lVar8 >> 0x20] + (uint)bVar2 * 2 >> 2);
  uVar7 = (undefined1)(uVar11 + 2 + (uint)bVar2 + (uint)bVar3 * 2 >> 2);
  param_1[lVar6] = uVar7;
  param_1[1] = uVar7;
  uVar7 = (undefined1)(bVar3 + 2 + (uint)bVar1 + uVar11 * 2 >> 2);
  param_1[lVar6 * 2] = uVar7;
  param_1[lVar8 + 0x100000000 >> 0x20] = uVar7;
  param_1[2] = uVar7;
  lVar9 = lVar8 + (param_3 << 0x21) >> 0x20;
  uVar7 = (undefined1)(uVar11 + 2 + uVar10 + (uint)bVar1 * 2 >> 2);
  param_1[lVar9] = uVar7;
  param_1[lVar6 * 2 + 1] = uVar7;
  param_1[lVar8 + 0x200000000 >> 0x20] = uVar7;
  param_1[3] = uVar7;
  uVar7 = (undefined1)((uint)bVar1 + (uint)bVar4 + 2 + uVar10 * 2 >> 2);
  param_1[lVar9 + 1] = uVar7;
  param_1[lVar6 * 2 + 2] = uVar7;
  param_1[lVar8 + 0x300000000 >> 0x20] = uVar7;
  uVar7 = (undefined1)(uVar10 + bVar5 + 2 + (uint)bVar4 * 2 >> 2);
  param_1[lVar9 + 2] = uVar7;
  param_1[lVar6 * 2 + 3] = uVar7;
  param_1[lVar9 + 3] = (char)(bVar4 + 2 + (uint)bVar5 + (uint)bVar5 * 2 >> 2);
  return;
}

