/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_grbg16be_to_yv12_copy
               (long param_1,int param_2,long param_3,long param_4,long param_5,undefined4 param_6,
               int param_7,undefined8 param_8)

{
  undefined1 auVar1 [16];
  ushort uVar2;
  ushort uVar3;
  long lVar4;
  undefined8 uStack_50;
  byte bStack_48;
  byte bStack_47;
  undefined1 uStack_46;
  byte bStack_45;
  long lStack_40;
  long lStack_38;
  
  if (0 < param_7) {
    lVar4 = 0;
    lStack_38 = (long)param_2 + 2 + param_1;
    lStack_40 = param_1;
    do {
      bStack_48 = *(byte *)(lStack_38 + -2 + lVar4 * 2);
      uVar2 = swap_bytes(*(undefined2 *)(lStack_40 + lVar4 * 2));
      uVar3 = swap_bytes(*(undefined2 *)(lStack_38 + lVar4 * 2));
      uStack_46 = (undefined1)(uVar3 >> 8);
      bStack_47 = *(byte *)(lStack_40 + 2 + lVar4 * 2);
      auVar1 = vpinsrb_avx(ZEXT116(bStack_47),(uint)(uVar2 >> 8),1);
      auVar1 = vpinsrb_avx(auVar1,(uint)bStack_48,2);
      auVar1 = vpinsrb_avx(auVar1,(uint)uVar3 + (uint)uVar2 >> 9,3);
      auVar1 = vpshufb_avx(auVar1,_UNK_005b0dc0);
      uStack_50 = auVar1._0_8_;
      bStack_45 = bStack_48;
      (*ff_rgb24toyv12)(&uStack_50,param_3 + lVar4,param_5,param_4,2,2,param_6,0,6,param_8);
      param_4 = param_4 + 1;
      param_5 = param_5 + 1;
      lVar4 = lVar4 + 2;
    } while ((int)lVar4 < param_7);
  }
  return;
}

