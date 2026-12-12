/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_gbrg8_to_yv12_copy
               (long param_1,int param_2,long param_3,long param_4,long param_5,undefined4 param_6,
               int param_7,undefined8 param_8)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 uStack_50;
  undefined1 uStack_48;
  byte bStack_47;
  byte bStack_46;
  undefined1 uStack_45;
  long lStack_40;
  long lStack_38;
  
  if (0 < param_7) {
    lVar1 = 0;
    lStack_38 = (long)param_2 + 1 + param_1;
    lStack_40 = param_1;
    do {
      bStack_47 = *(byte *)(lStack_38 + -1 + lVar1);
      bStack_46 = *(byte *)(lStack_38 + lVar1);
      uStack_48 = *(undefined1 *)(lStack_40 + 1 + lVar1);
      auVar2 = vpslld_avx(ZEXT216(*(ushort *)(lStack_40 + lVar1)),8);
      auVar2 = vpinsrb_avx(auVar2,(uint)bStack_47,0);
      auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)(lStack_40 + lVar1) + (uint)bStack_46 >> 1,3);
      auVar2 = vpshufb_avx(auVar2,_UNK_005b0dc0);
      uStack_50 = auVar2._0_8_;
      uStack_45 = uStack_48;
      (*ff_rgb24toyv12)(&uStack_50,param_3 + lVar1,param_5,param_4,2,2,param_6,0,6,param_8);
      param_4 = param_4 + 1;
      param_5 = param_5 + 1;
      lVar1 = lVar1 + 2;
    } while ((int)lVar1 < param_7);
  }
  return;
}

