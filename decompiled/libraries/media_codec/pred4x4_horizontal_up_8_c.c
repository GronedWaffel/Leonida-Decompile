/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_horizontal_up_8_c(undefined1 *param_1,undefined8 param_2,long param_3)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  
  lVar2 = (long)(int)param_3;
  lVar4 = param_3 << 0x20;
  uVar7 = (uint)(byte)param_1[lVar2 * 2 + -1];
  uVar8 = (uint)(byte)param_1[lVar4 + -0x100000000 >> 0x20];
  lVar3 = lVar4 + (param_3 << 0x21) >> 0x20;
  bVar1 = param_1[lVar3 + -1];
  uVar5 = (uint)bVar1;
  *param_1 = (char)((byte)param_1[lVar4 + -0x100000000 >> 0x20] + 1 + (uint)(byte)param_1[-1] >> 1);
  param_1[1] = (char)(uVar7 + 2 + (uint)(byte)param_1[-1] + uVar8 * 2 >> 2);
  uVar6 = (undefined1)(uVar8 + 1 + uVar7 >> 1);
  param_1[lVar2] = uVar6;
  param_1[2] = uVar6;
  uVar6 = (undefined1)(uVar8 + uVar5 + 2 + uVar7 * 2 >> 2);
  param_1[lVar4 + 0x100000000 >> 0x20] = uVar6;
  param_1[3] = uVar6;
  uVar6 = (undefined1)(uVar7 + 1 + uVar5 >> 1);
  param_1[lVar2 * 2] = uVar6;
  param_1[lVar4 + 0x200000000 >> 0x20] = uVar6;
  uVar6 = (undefined1)(uVar7 + 2 + uVar5 * 3 >> 2);
  param_1[lVar2 * 2 + 1] = uVar6;
  param_1[lVar4 + 0x300000000 >> 0x20] = uVar6;
  param_1[lVar3 + 3] = bVar1;
  param_1[lVar3 + 2] = bVar1;
  param_1[lVar2 * 2 + 2] = bVar1;
  param_1[lVar3] = bVar1;
  param_1[lVar3 + 1] = bVar1;
  param_1[lVar2 * 2 + 3] = bVar1;
  return;
}

