/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_rggb16le_to_yv12_copy
               (long param_1,int param_2,long param_3,long param_4,long param_5,undefined4 param_6,
               int param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  long lVar4;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined8 uStack_4a;
  undefined1 uStack_42;
  undefined1 uStack_41;
  long lStack_40;
  long lStack_38;
  
  if (0 < param_7) {
    lStack_38 = param_2 + param_1;
    lVar4 = 0;
    lStack_40 = param_1;
    do {
      uVar1 = *(uint *)(lStack_38 + lVar4 * 2);
      uVar2 = *(uint *)(lStack_40 + lVar4 * 2);
      uStack_41 = (undefined1)(uVar1 >> 0x18);
      uStack_4b = (undefined1)
                  ((uint)*(ushort *)(lStack_40 + 2 + lVar4 * 2) +
                   (uint)*(ushort *)(lStack_38 + lVar4 * 2) >> 9);
      uStack_4c = (undefined1)(uVar2 >> 8);
      auVar3 = vpunpcklwd_avx(ZEXT416(uVar2),ZEXT416(uVar1));
      auVar3 = vpshufb_avx(auVar3,_UNK_005b04a0);
      uStack_4a = auVar3._0_8_;
      uStack_42 = uStack_4b;
      (*ff_rgb24toyv12)(&uStack_4c,param_3 + lVar4,param_5,param_4,2,2,param_6,0,6,param_8);
      param_4 = param_4 + 1;
      param_5 = param_5 + 1;
      lVar4 = lVar4 + 2;
    } while ((int)lVar4 < param_7);
  }
  return;
}

