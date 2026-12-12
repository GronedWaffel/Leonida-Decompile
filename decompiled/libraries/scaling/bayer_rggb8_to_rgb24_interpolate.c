/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void bayer_rggb8_to_rgb24_interpolate
               (undefined1 *param_1,uint param_2,undefined1 *param_3,int param_4,int param_5)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 uVar9;
  
  lVar8 = (long)(int)param_2;
  lVar4 = (long)param_4;
  uVar9 = param_1[lVar8 + 1];
  param_3[lVar4 + 2] = uVar9;
  param_3[lVar4 + 5] = uVar9;
  param_3[5] = uVar9;
  param_3[2] = uVar9;
  bVar2 = param_1[1];
  param_3[4] = bVar2;
  uVar9 = (undefined1)((uint)(byte)param_1[lVar8] + (uint)bVar2 >> 1);
  param_3[lVar4 + 4] = uVar9;
  param_3[1] = uVar9;
  param_3[lVar4 + 1] = param_1[lVar8];
  uVar9 = *param_1;
  param_3[lVar4] = uVar9;
  param_3[3] = uVar9;
  *param_3 = uVar9;
  param_3[lVar4 + 3] = uVar9;
  if (param_5 < 5) {
    if (param_5 < 3) {
      return;
    }
    param_1 = param_1 + 2;
    puVar5 = param_3 + 6;
  }
  else {
    lVar6 = (long)(int)(param_2 * 2);
    lVar1 = (long)(int)(1 - param_2) + 2;
    lVar3 = 0;
    do {
      lVar7 = lVar3;
      puVar5 = param_3;
      puVar5[8] = (char)((uint)(byte)param_1[lVar7 + lVar8 + 3] +
                         (uint)(byte)param_1[lVar7 + lVar8 + 1] +
                         (uint)(byte)param_1[lVar7 + lVar1] +
                         (uint)(byte)param_1[lVar7 + (long)(int)~param_2 + 2] >> 2);
      puVar5[7] = (char)((uint)(byte)param_1[lVar7 + lVar8 + 2] + (uint)(byte)param_1[lVar7 + 3] +
                         (uint)(byte)param_1[lVar7 + 1] + (uint)(byte)param_1[lVar7 + (2 - lVar8)]
                        >> 2);
      puVar5[6] = param_1[lVar7 + 2];
      puVar5[0xb] = (char)((uint)(byte)param_1[lVar7 + lVar8 + 3] +
                           (uint)(byte)param_1[lVar7 + lVar1] >> 1);
      puVar5[10] = param_1[lVar7 + 3];
      puVar5[9] = (char)((uint)(byte)param_1[lVar7 + 4] + (uint)(byte)param_1[lVar7 + 2] >> 1);
      puVar5[lVar4 + 8] =
           (char)((uint)(byte)param_1[lVar7 + lVar8 + 3] + (uint)(byte)param_1[lVar7 + lVar8 + 1] >>
                 1);
      puVar5[lVar4 + 7] = param_1[lVar7 + lVar8 + 2];
      puVar5[lVar4 + 6] =
           (char)((uint)(byte)param_1[lVar7 + lVar6 + 2] + (uint)(byte)param_1[lVar7 + 2] >> 1);
      puVar5[lVar4 + 0xb] = param_1[lVar7 + lVar8 + 3];
      puVar5[lVar4 + 10] =
           (char)((uint)(byte)param_1[lVar7 + lVar6 + 3] + (uint)(byte)param_1[lVar7 + lVar8 + 4] +
                  (uint)(byte)param_1[lVar7 + lVar8 + 2] + (uint)(byte)param_1[lVar7 + 3] >> 2);
      puVar5[lVar4 + 9] =
           (char)((uint)(byte)param_1[lVar7 + lVar6 + 4] + (uint)(byte)param_1[lVar7 + lVar6 + 2] +
                  (uint)(byte)param_1[lVar7 + 4] + (uint)(byte)param_1[lVar7 + 2] >> 2);
      param_3 = puVar5 + 6;
      lVar3 = lVar7 + 2;
    } while ((int)lVar7 + 4 < param_5 + -2);
    puVar5 = puVar5 + 0xc;
    param_1 = param_1 + lVar7 + 4;
  }
  uVar9 = param_1[lVar8 + 1];
  puVar5[lVar4 + 2] = uVar9;
  puVar5[lVar4 + 5] = uVar9;
  param_3[0xb] = uVar9;
  param_3[8] = uVar9;
  bVar2 = param_1[1];
  param_3[10] = bVar2;
  uVar9 = (undefined1)((uint)(byte)param_1[lVar8] + (uint)bVar2 >> 1);
  puVar5[lVar4 + 4] = uVar9;
  param_3[7] = uVar9;
  puVar5[lVar4 + 1] = param_1[lVar8];
  uVar9 = *param_1;
  puVar5[lVar4] = uVar9;
  param_3[9] = uVar9;
  *puVar5 = uVar9;
  puVar5[lVar4 + 3] = uVar9;
  return;
}

