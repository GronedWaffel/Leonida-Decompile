/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_down_right_8_c(undefined1 *param_1,undefined8 param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  long lVar6;
  undefined1 uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  
  lVar9 = (long)(int)(uint)param_3;
  lVar6 = param_3 << 0x20;
  bVar1 = param_1[lVar9 * 2 + -1];
  uVar11 = (uint)(byte)param_1[(int)~(uint)param_3];
  bVar2 = param_1[lVar6 + -0x100000000 >> 0x20];
  bVar3 = param_1[0x200000000 - lVar6 >> 0x20];
  bVar4 = param_1[0x300000000 - lVar6 >> 0x20];
  lVar12 = lVar6 * 3 >> 0x20;
  uVar8 = (uint)(byte)param_1[param_3 * -0x100000000 >> 0x20];
  uVar10 = (uint)(byte)param_1[0x100000000 - lVar6 >> 0x20];
  bVar5 = param_1[-1];
  param_1[lVar12] =
       (char)((uint)(byte)param_1[lVar12 + -1] + (uint)bVar2 + 2 + (uint)bVar1 * 2 >> 2);
  uVar7 = (undefined1)((uint)bVar1 + (uint)bVar5 + 2 + (uint)bVar2 * 2 >> 2);
  param_1[lVar12 + 1] = uVar7;
  param_1[lVar9 * 2] = uVar7;
  uVar7 = (undefined1)(uVar11 + 2 + (uint)bVar2 + (uint)bVar5 * 2 >> 2);
  param_1[lVar12 + 2] = uVar7;
  param_1[lVar9 * 2 + 1] = uVar7;
  param_1[lVar9] = uVar7;
  uVar7 = (undefined1)(uVar8 + 2 + uVar11 * 2 + (uint)bVar5 >> 2);
  param_1[lVar12 + 3] = uVar7;
  param_1[lVar9 * 2 + 2] = uVar7;
  param_1[lVar6 + 0x100000000 >> 0x20] = uVar7;
  *param_1 = uVar7;
  uVar7 = (undefined1)(uVar11 + 2 + uVar8 * 2 + uVar10 >> 2);
  param_1[lVar9 * 2 + 3] = uVar7;
  param_1[lVar6 + 0x200000000 >> 0x20] = uVar7;
  param_1[1] = uVar7;
  uVar7 = (undefined1)(uVar8 + 2 + uVar10 * 2 + (uint)bVar3 >> 2);
  param_1[lVar6 + 0x300000000 >> 0x20] = uVar7;
  param_1[2] = uVar7;
  param_1[3] = (char)(bVar4 + 2 + uVar10 + (uint)bVar3 * 2 >> 2);
  return;
}

