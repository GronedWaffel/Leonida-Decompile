/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_grbg8_to_yv12_interpolate
               (ushort *param_1,int param_2,long param_3,long param_4,long param_5,uint param_6,
               int param_7,undefined8 param_8)

{
  byte bVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  int7 iVar4;
  long lVar5;
  undefined1 uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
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
  
  lVar9 = (long)param_2;
  uStack_60 = (ulong)param_6;
  bStack_68 = *(byte *)((long)param_1 + lVar9);
  bStack_66 = *(byte *)((long)param_1 + lVar9 + 1);
  auVar3 = vpshufb_avx(ZEXT216(*param_1),_UNK_005b1580);
  bStack_67 = *(byte *)((long)param_1 + 1);
  auVar3 = vpinsrb_avx(auVar3,(uint)bStack_68,2);
  auVar3 = vpinsrb_avx(auVar3,(uint)(byte)*param_1 + (uint)bStack_66 >> 1,3);
  auVar3 = vpshufb_avx(auVar3,_UNK_005b0dc0);
  uStack_70 = auVar3._0_8_;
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
    lVar8 = (long)(param_2 * 2);
    pbStack_38 = (byte *)((long)param_1 + (2 - lVar9));
    pbStack_48 = (byte *)((long)(2 - param_2) + 2 + (long)param_1);
    pbStack_40 = (byte *)(lVar9 + 4 + (long)param_1);
    pbStack_50 = (byte *)((long)(1 - param_2) + 2 + (long)param_1);
    lVar5 = 0;
    lStack_58 = lVar9;
    do {
      lVar9 = lVar5;
      bStack_68 = pbStack_40[lVar9 + -2];
      uVar10 = (uint)pbStack_38[lVar9] + (uint)bStack_68;
      bVar1 = *(byte *)((long)param_1 + lVar9 + 2);
      bVar2 = *(byte *)((long)param_1 + lVar9 + 3);
      uVar7 = (uint)*(byte *)((long)param_1 + lVar9 + 1) + (uint)bVar2;
      bStack_66 = pbStack_40[lVar9 + -1];
      iVar12 = (uint)bStack_66 + (uint)bVar1;
      uStack_70._0_4_ =
           CONCAT13(bVar2,CONCAT21(CONCAT11((char)(uVar10 >> 1),bVar1),(char)(uVar7 >> 1)));
      uVar11 = (uint)*(byte *)((long)param_1 + lVar9 + lVar8 + 3);
      uStack_70._0_7_ =
           CONCAT16((char)(*(byte *)((long)param_1 + lVar9 + lVar8 + 1) + uVar11 + uVar7 >> 2),
                    CONCAT24(CONCAT11((char)((uint)pbStack_48[lVar9] + (uint)pbStack_40[lVar9] +
                                             uVar10 >> 2),
                                      (char)((uint)*(byte *)((long)param_1 + lVar9 + 4) +
                                             (uint)pbStack_50[lVar9] + iVar12 >> 2)),
                             (undefined4)uStack_70));
      uStack_70 = CONCAT17((char)((uint)*(byte *)((long)param_1 + lVar9 + lVar8 + 2) +
                                  (uint)pbStack_40[lVar9 + -3] + iVar12 >> 2),(int7)uStack_70);
      bStack_65 = (byte)((uint)pbStack_40[lVar9] + (uint)bStack_68 >> 1);
      bStack_67 = (byte)(uVar11 + bVar2 >> 1);
      (*ff_rgb24toyv12)(&uStack_70,param_3 + lVar9,param_5,param_4,2,2,uStack_60,0,6,param_8);
      param_5 = param_5 + 1;
      param_4 = param_4 + 1;
      lVar5 = lVar9 + 2;
    } while ((int)lVar9 + 4 < iStack_64);
    param_3 = param_3 + lVar9 + 2;
    param_1 = (ushort *)((long)param_1 + lVar9 + 4);
    lVar9 = lStack_58;
  }
  bStack_68 = *(byte *)((long)param_1 + lVar9);
  uStack_70 = (ulong)bStack_68 << 0x28;
  uStack_70._0_7_ = CONCAT61(CONCAT51(uStack_70._3_5_,bStack_68),(byte)*param_1) << 8;
  iVar4 = (int7)uStack_70;
  bStack_66 = *(byte *)((long)param_1 + lVar9 + 1);
  uVar6 = (undefined1)((uint)bStack_66 + (uint)(byte)*param_1 >> 1);
  uStack_70 = CONCAT17(uVar6,(int7)uStack_70);
  uVar7 = CONCAT31(uStack_70._5_3_,uVar6);
  bStack_67 = *(byte *)((long)param_1 + 1);
  uStack_70._0_7_ = CONCAT16(bStack_67,(uint6)uVar7 << 0x20);
  uStack_70 = CONCAT17(uVar6,(int7)uStack_70);
  uStack_70._0_4_ = CONCAT13(bStack_67,(int3)iVar4);
  uStack_70 = CONCAT71(uStack_70._1_7_,bStack_67);
  bStack_65 = bStack_68;
  (*ff_rgb24toyv12)(&uStack_70,param_3,param_5,param_4,2,2,uStack_60,0,6,param_8);
  return;
}

