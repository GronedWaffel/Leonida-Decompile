/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void bayer_bggr8_to_yv12_interpolate
               (undefined1 *param_1,uint param_2,long param_3,long param_4,long param_5,uint param_6
               ,int param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  undefined1 uStack_70;
  undefined1 uStack_6f;
  byte bStack_6e;
  undefined1 uStack_6d;
  byte bStack_6c;
  undefined1 uStack_6b;
  undefined1 uStack_6a;
  byte bStack_69;
  undefined1 uStack_68;
  byte bStack_67;
  undefined1 uStack_66;
  undefined1 uStack_65;
  int iStack_64;
  ulong uStack_60;
  long lStack_58;
  undefined1 *puStack_50;
  undefined1 *puStack_48;
  undefined1 *puStack_40;
  undefined1 *puStack_38;
  
  lVar3 = (long)(int)param_2;
  uVar4 = (ulong)param_6;
  uStack_70 = param_1[lVar3 + 1];
  bStack_6c = param_1[1];
  bStack_69 = param_1[lVar3];
  uStack_6f = (undefined1)((uint)bStack_69 + (uint)bStack_6c >> 1);
  bStack_6e = *param_1;
  uStack_6d = uStack_70;
  uStack_6b = bStack_6e;
  uStack_6a = uStack_70;
  uStack_68 = bStack_6e;
  bStack_67 = uStack_70;
  uStack_66 = uStack_6f;
  uStack_65 = bStack_6e;
  (*ff_rgb24toyv12)(&uStack_70,param_3,param_5,param_4,2,2,uVar4,0,6,param_8);
  param_5 = param_5 + 1;
  param_4 = param_4 + 1;
  param_3 = param_3 + 2;
  iStack_64 = param_7;
  if (param_7 < 5) {
    if (param_7 < 3) {
      return;
    }
    param_1 = param_1 + 2;
  }
  else {
    iStack_64 = param_7 + -2;
    puStack_48 = param_1 + lVar3 + 4;
    lVar2 = (long)(int)(param_2 * 2);
    puStack_40 = param_1 + (long)(int)(1 - param_2) + 2;
    puStack_38 = param_1 + (long)(int)~param_2 + 2;
    puStack_50 = param_1 + (2 - lVar3);
    lVar1 = 0;
    uStack_60 = uVar4;
    lStack_58 = lVar3;
    do {
      lVar3 = lVar1;
      bStack_67 = puStack_48[lVar3 + -1];
      uStack_70 = (undefined1)
                  ((uint)(byte)puStack_38[lVar3] + (uint)(byte)puStack_48[lVar3 + -3] +
                   (uint)(byte)puStack_40[lVar3] + (uint)bStack_67 >> 2);
      bStack_69 = puStack_48[lVar3 + -2];
      bStack_6c = param_1[lVar3 + 3];
      uStack_6f = (undefined1)
                  ((uint)(byte)param_1[lVar3 + 1] + (uint)(byte)puStack_50[lVar3] +
                   (uint)bStack_69 + (uint)bStack_6c >> 2);
      bStack_6e = param_1[lVar3 + 2];
      uStack_6d = (undefined1)((uint)(byte)puStack_40[lVar3] + (uint)bStack_67 >> 1);
      uVar5 = (uint)(byte)param_1[lVar3 + 4] + (uint)bStack_6e;
      uStack_6b = (undefined1)(uVar5 >> 1);
      uStack_6a = (undefined1)((uint)bStack_67 + (uint)(byte)puStack_48[lVar3 + -3] >> 1);
      uStack_68 = (undefined1)((uint)bStack_6e + (uint)(byte)param_1[lVar3 + lVar2 + 2] >> 1);
      uStack_66 = (undefined1)
                  ((uint)(byte)param_1[lVar3 + lVar2 + 3] + (uint)(byte)puStack_48[lVar3] +
                   (uint)bStack_69 + (uint)bStack_6c >> 2);
      uStack_65 = (undefined1)
                  ((uint)(byte)param_1[lVar3 + lVar2 + 4] + (uint)(byte)param_1[lVar3 + lVar2 + 2] +
                   uVar5 >> 2);
      (*ff_rgb24toyv12)(&uStack_70,param_3 + lVar3,param_5,param_4,2,2,uStack_60,0,6,param_8);
      param_5 = param_5 + 1;
      param_4 = param_4 + 1;
      lVar1 = lVar3 + 2;
    } while ((int)lVar3 + 4 < iStack_64);
    param_3 = param_3 + lVar3 + 2;
    param_1 = param_1 + lVar3 + 4;
    lVar3 = lStack_58;
    uVar4 = uStack_60;
  }
  uStack_70 = param_1[lVar3 + 1];
  bStack_6c = param_1[1];
  bStack_69 = param_1[lVar3];
  uStack_6f = (undefined1)((uint)bStack_69 + (uint)bStack_6c >> 1);
  bStack_6e = *param_1;
  uStack_6d = uStack_70;
  uStack_6b = bStack_6e;
  uStack_6a = uStack_70;
  uStack_68 = bStack_6e;
  bStack_67 = uStack_70;
  uStack_66 = uStack_6f;
  uStack_65 = bStack_6e;
  (*ff_rgb24toyv12)(&uStack_70,param_3,param_5,param_4,2,2,uVar4,0,6,param_8);
  return;
}

