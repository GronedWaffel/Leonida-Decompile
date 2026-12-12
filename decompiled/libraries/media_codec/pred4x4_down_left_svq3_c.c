/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_down_left_svq3_c(undefined1 *param_1,undefined8 param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  undefined1 uVar6;
  
  bVar1 = param_1[2 - param_3];
  bVar2 = param_1[3 - param_3];
  bVar3 = param_1[param_3 * 2 + -1];
  lVar5 = param_3 * 3;
  bVar4 = param_1[lVar5 + -1];
  *param_1 = (char)((uint)(byte)param_1[param_3 + -1] + (uint)(byte)param_1[1 - param_3] >> 1);
  uVar6 = (undefined1)((uint)bVar3 + (uint)bVar1 >> 1);
  param_1[param_3] = uVar6;
  param_1[1] = uVar6;
  uVar6 = (undefined1)((uint)bVar4 + (uint)bVar2 >> 1);
  param_1[lVar5 + 3] = uVar6;
  param_1[lVar5 + 2] = uVar6;
  param_1[param_3 * 2 + 3] = uVar6;
  param_1[lVar5 + 1] = uVar6;
  param_1[param_3 * 2 + 2] = uVar6;
  param_1[param_3 + 3] = uVar6;
  param_1[lVar5] = uVar6;
  param_1[param_3 * 2 + 1] = uVar6;
  param_1[param_3 + 2] = uVar6;
  param_1[3] = uVar6;
  param_1[param_3 * 2] = uVar6;
  param_1[param_3 + 1] = uVar6;
  param_1[2] = uVar6;
  return;
}

