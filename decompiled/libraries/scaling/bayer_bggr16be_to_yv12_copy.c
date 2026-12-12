/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_bggr16be_to_yv12_copy
               (long param_1,int param_2,long param_3,long param_4,long param_5,undefined4 param_6,
               int param_7,undefined8 param_8)

{
  ushort uVar1;
  ushort uVar2;
  undefined1 auVar3 [16];
  ushort uVar4;
  ushort uVar5;
  long lVar6;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined8 uStack_4a;
  undefined1 uStack_42;
  undefined1 uStack_41;
  long lStack_40;
  long lStack_38;
  
  if (0 < param_7) {
    lVar6 = 0;
    lStack_40 = param_1 + 2 + (long)param_2;
    lStack_38 = param_1 + 2;
    do {
      uVar4 = swap_bytes(*(undefined2 *)(lStack_38 + lVar6 * 2));
      uVar5 = swap_bytes(*(undefined2 *)(lStack_40 + -2 + lVar6 * 2));
      uVar1 = *(ushort *)(lStack_40 + lVar6 * 2);
      uStack_4b = (undefined1)((uint)uVar5 + (uint)uVar4 >> 9);
      uVar2 = *(ushort *)(lStack_38 + -2 + lVar6 * 2);
      uStack_4c = (undefined1)uVar1;
      auVar3 = vpinsrw_avx(ZEXT216(uVar2),(uint)uVar1,1);
      auVar3 = vpinsrw_avx(auVar3,(uint)(uVar4 >> 8),2);
      auVar3 = vpinsrw_avx(auVar3,(uint)(uVar5 >> 8),3);
      auVar3 = vpshufb_avx(auVar3,_UNK_005b1250);
      uStack_4a = auVar3._0_8_;
      uStack_41 = (undefined1)uVar2;
      uStack_42 = uStack_4b;
      (*ff_rgb24toyv12)(&uStack_4c,param_3 + lVar6,param_5,param_4,2,2,param_6,0,6,param_8);
      param_4 = param_4 + 1;
      param_5 = param_5 + 1;
      lVar6 = lVar6 + 2;
    } while ((int)lVar6 < param_7);
  }
  return;
}

