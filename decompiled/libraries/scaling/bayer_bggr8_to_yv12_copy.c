/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void bayer_bggr8_to_yv12_copy
               (long param_1,int param_2,long param_3,long param_4,long param_5,undefined4 param_6,
               int param_7,undefined8 param_8)

{
  long lVar1;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  undefined1 uStack_49;
  byte bStack_48;
  undefined1 uStack_47;
  undefined1 uStack_46;
  byte bStack_45;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  long lStack_40;
  long lStack_38;
  
  if (0 < param_7) {
    lVar1 = 0;
    lStack_40 = param_1 + 1 + (long)param_2;
    lStack_38 = param_1 + 1;
    do {
      uStack_4c = *(undefined1 *)(lStack_40 + lVar1);
      bStack_48 = *(byte *)(lStack_38 + lVar1);
      bStack_45 = *(byte *)(lStack_40 + -1 + lVar1);
      uStack_4b = (undefined1)((uint)bStack_45 + (uint)bStack_48 >> 1);
      uStack_4a = *(undefined1 *)(lStack_38 + -1 + lVar1);
      uStack_49 = uStack_4c;
      uStack_47 = uStack_4a;
      uStack_46 = uStack_4c;
      uStack_44 = uStack_4a;
      uStack_43 = uStack_4c;
      uStack_42 = uStack_4b;
      uStack_41 = uStack_4a;
      (*ff_rgb24toyv12)(&uStack_4c,param_3 + lVar1,param_5,param_4,2,2,param_6,0,6,param_8);
      param_4 = param_4 + 1;
      param_5 = param_5 + 1;
      lVar1 = lVar1 + 2;
    } while ((int)lVar1 < param_7);
  }
  return;
}

