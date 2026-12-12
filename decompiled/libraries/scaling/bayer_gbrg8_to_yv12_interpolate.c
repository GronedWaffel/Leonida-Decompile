/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_gbrg8_to_yv12_interpolate
               (ushort *param_1,int param_2,long param_3,long param_4,long param_5,uint param_6,
               int param_7,undefined8 param_8)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined1 uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  undefined1 auVar14 [16];
  undefined8 uStack_70;
  byte bStack_68;
  byte bStack_67;
  byte bStack_66;
  byte bStack_65;
  int iStack_64;
  ulong uStack_60;
  long lStack_58;
  byte *pbStack_50;
  byte *pbStack_48;
  byte *pbStack_40;
  byte *pbStack_38;
  
  lVar11 = (long)param_2;
  uStack_60 = (ulong)param_6;
  bStack_67 = *(byte *)((long)param_1 + lVar11);
  bStack_66 = *(byte *)((long)param_1 + lVar11 + 1);
  bStack_68 = *(byte *)((long)param_1 + 1);
  auVar14 = vpslld_avx(ZEXT216(*param_1),8);
  auVar14 = vpinsrb_avx(auVar14,(uint)bStack_67,0);
  auVar14 = vpinsrb_avx(auVar14,(uint)(byte)*param_1 + (uint)bStack_66 >> 1,3);
  auVar14 = vpshufb_avx(auVar14,_UNK_005b0dc0);
  uStack_70 = auVar14._0_8_;
  bStack_65 = bStack_68;
  (*ff_rgb24toyv12)(&uStack_70,param_3,param_5,param_4,2,2,uStack_60,0,6,param_8);
  param_5 = param_5 + 1;
  param_4 = param_4 + 1;
  param_3 = param_3 + 2;
  iStack_64 = param_7;
  if (param_7 < 5) {
    if (param_7 < 3) {
      return;
    }
    param_1 = param_1 + 1;
  }
  else {
    iStack_64 = param_7 + -2;
    lVar10 = (long)(param_2 * 2);
    pbStack_38 = (byte *)((long)param_1 + (2 - lVar11));
    pbStack_48 = (byte *)((long)(2 - param_2) + 2 + (long)param_1);
    pbStack_40 = (byte *)(lVar11 + 4 + (long)param_1);
    pbStack_50 = (byte *)((long)(1 - param_2) + 2 + (long)param_1);
    lVar7 = 0;
    lStack_58 = lVar11;
    do {
      lVar11 = lVar7;
      bVar1 = pbStack_40[lVar11 + -2];
      uVar12 = (uint)pbStack_38[lVar11] + (uint)bVar1;
      bVar2 = *(byte *)((long)param_1 + lVar11 + 2);
      uStack_70._0_2_ = CONCAT11(bVar2,(char)(uVar12 >> 1));
      bVar3 = *(byte *)((long)param_1 + lVar11 + 3);
      uVar9 = (uint)*(byte *)((long)param_1 + lVar11 + 1) + (uint)bVar3;
      uStack_70._0_3_ = CONCAT12((char)(uVar9 >> 1),(undefined2)uStack_70);
      uStack_70._0_4_ =
           CONCAT13((char)((uint)pbStack_48[lVar11] + (uint)pbStack_40[lVar11] + uVar12 >> 2),
                    (undefined3)uStack_70);
      bStack_66 = pbStack_40[lVar11 + -1];
      iVar13 = (uint)bStack_66 + (uint)bVar2;
      uStack_70._0_5_ =
           CONCAT14((char)((uint)*(byte *)((long)param_1 + lVar11 + 4) + (uint)pbStack_50[lVar11] +
                           iVar13 >> 2),(undefined4)uStack_70);
      uStack_70._0_6_ = CONCAT15(bVar3,(undefined5)uStack_70);
      uStack_70._0_7_ = CONCAT16(bVar1,(undefined6)uStack_70);
      uStack_70 = CONCAT17((char)((uint)*(byte *)((long)param_1 + lVar11 + lVar10 + 2) +
                                  (uint)pbStack_40[lVar11 + -3] + iVar13 >> 2),(undefined7)uStack_70
                          );
      uVar12 = (uint)*(byte *)((long)param_1 + lVar11 + lVar10 + 3);
      bStack_68 = (byte)(*(byte *)((long)param_1 + lVar11 + lVar10 + 1) + uVar12 + uVar9 >> 2);
      bStack_67 = (byte)((uint)pbStack_40[lVar11] + (uint)bVar1 >> 1);
      bStack_65 = (byte)(uVar12 + bVar3 >> 1);
      (*ff_rgb24toyv12)(&uStack_70,param_3 + lVar11,param_5,param_4,2,2,uStack_60,0,6,param_8);
      param_5 = param_5 + 1;
      param_4 = param_4 + 1;
      lVar7 = lVar11 + 2;
    } while ((int)lVar11 + 4 < iStack_64);
    param_3 = param_3 + lVar11 + 2;
    param_1 = (ushort *)((long)param_1 + lVar11 + 4);
    lVar11 = lStack_58;
  }
  bStack_67 = *(byte *)((long)param_1 + lVar11);
  uStack_70 = (ulong)bStack_67 << 0x30;
  uStack_70 = (ulong)CONCAT41(uStack_70._4_4_,bStack_67) << 0x18;
  uStack_70._0_2_ = CONCAT11((byte)*param_1,bStack_67);
  uVar4 = (undefined2)uStack_70;
  uVar5 = uStack_70;
  bStack_66 = *(byte *)((long)param_1 + lVar11 + 1);
  uVar8 = (undefined1)((uint)bStack_66 + (uint)(byte)*param_1 >> 1);
  uStack_70 = CONCAT17(uVar8,(undefined7)uStack_70);
  uVar6 = uStack_70;
  uStack_70._0_4_ = (undefined4)uVar5;
  uStack_70._0_5_ = CONCAT14(uVar8,(undefined4)uStack_70);
  bStack_68 = *(byte *)((long)param_1 + 1);
  uStack_70._6_2_ = SUB82(uVar6,6);
  uStack_70._0_6_ = CONCAT15(bStack_68,(undefined5)uStack_70);
  uStack_70._0_3_ = CONCAT12(bStack_68,uVar4);
  bStack_65 = bStack_68;
  (*ff_rgb24toyv12)(&uStack_70,param_3,param_5,param_4,2,2,uStack_60,0,6,param_8);
  return;
}

