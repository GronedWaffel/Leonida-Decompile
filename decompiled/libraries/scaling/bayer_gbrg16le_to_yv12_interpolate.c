/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_gbrg16le_to_yv12_interpolate
               (ushort *param_1,int param_2,long param_3,long param_4,long param_5,uint param_6,
               int param_7,undefined8 param_8)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 auVar4 [16];
  undefined2 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  undefined8 uStack_80;
  byte bStack_78;
  byte bStack_77;
  undefined1 uStack_76;
  byte bStack_75;
  int iStack_74;
  ulong uStack_70;
  long lStack_68;
  long lStack_60;
  long lStack_58;
  long lStack_50;
  long lStack_48;
  long lStack_40;
  long lStack_38;
  
  lVar12 = (long)param_2;
  uStack_70 = (ulong)param_6;
  bStack_77 = *(byte *)((long)param_1 + lVar12 + 1);
  uVar1 = *(ushort *)((long)param_1 + lVar12 + 2);
  uStack_76 = (undefined1)(uVar1 >> 8);
  bStack_78 = *(byte *)((long)param_1 + 3);
  auVar4 = vpinsrb_avx(ZEXT116(bStack_77),(uint)(*param_1 >> 8),1);
  auVar4 = vpinsrb_avx(auVar4,(uint)bStack_78,2);
  auVar4 = vpinsrb_avx(auVar4,(uint)uVar1 + (uint)*param_1 >> 9,3);
  auVar4 = vpshufb_avx(auVar4,_UNK_005b0dc0);
  uStack_80 = auVar4._0_8_;
  bStack_75 = bStack_78;
  (*ff_rgb24toyv12)(&uStack_80,param_3,param_5,param_4,2,2,uStack_70,0,6,param_8);
  lStack_68 = param_3 + 2;
  param_5 = param_5 + 1;
  param_4 = param_4 + 1;
  iStack_74 = param_7;
  if (param_7 < 5) {
    if (param_7 < 3) {
      return;
    }
    param_1 = param_1 + 2;
  }
  else {
    iStack_74 = param_7 + -2;
    lVar15 = 4;
    lStack_38 = (long)param_1 + (4 - lVar12);
    lStack_40 = lVar12 + 8 + (long)param_1;
    lStack_48 = (long)(4 - param_2) + 4 + (long)param_1;
    lStack_50 = (long)(2 - param_2) + 4 + (long)param_1;
    lStack_58 = (long)(param_2 * 2) + 6 + (long)param_1;
    lVar11 = 0;
    lStack_60 = lVar12;
    do {
      uVar1 = *(ushort *)(lStack_40 + -4 + lVar11 * 2);
      uVar14 = (uint)*(ushort *)(lStack_38 + lVar11 * 2) + (uint)uVar1;
      uStack_80._0_2_ = CONCAT11((char)(param_1[lVar11 + 2] >> 8),(char)(uVar14 >> 9));
      uVar2 = param_1[lVar11 + 3];
      uVar10 = (uint)param_1[lVar11 + 1] + (uint)uVar2;
      uStack_80._0_3_ = CONCAT12((char)(uVar10 >> 9),(undefined2)uStack_80);
      uVar13 = (uint)*(ushort *)(lStack_40 + lVar11 * 2);
      uStack_80._0_4_ =
           CONCAT13((char)(*(ushort *)(lStack_48 + lVar11 * 2) + uVar13 + uVar14 >> 10),
                    (undefined3)uStack_80);
      uVar3 = *(ushort *)(lStack_40 + -2 + lVar11 * 2);
      iVar9 = (uint)param_1[lVar11 + 2] + (uint)uVar3;
      uStack_80._0_5_ =
           CONCAT14((char)((uint)param_1[lVar11 + 4] + (uint)*(ushort *)(lStack_50 + lVar11 * 2) +
                           iVar9 >> 10),(undefined4)uStack_80);
      uStack_80._0_6_ = CONCAT15((char)(uVar2 >> 8),(undefined5)uStack_80);
      uStack_80._0_7_ = CONCAT16((char)(uVar1 >> 8),(undefined6)uStack_80);
      uStack_80 = CONCAT17((char)((uint)*(ushort *)(lStack_58 + -2 + lVar11 * 2) +
                                  (uint)*(ushort *)(lStack_40 + -6 + lVar11 * 2) + iVar9 >> 10),
                           (undefined7)uStack_80);
      uVar14 = (uint)*(ushort *)(lStack_58 + lVar11 * 2);
      bStack_78 = (byte)(*(ushort *)(lStack_58 + -4 + lVar11 * 2) + uVar14 + uVar10 >> 10);
      bStack_77 = (byte)(uVar13 + uVar1 >> 9);
      uStack_76 = (undefined1)(uVar3 >> 8);
      bStack_75 = (byte)(uVar14 + uVar2 >> 9);
      (*ff_rgb24toyv12)(&uStack_80,lStack_68 + lVar11,param_5,param_4,2,2,uStack_70,0,6,param_8);
      lVar12 = lVar11 + 2;
      param_5 = param_5 + 1;
      param_4 = param_4 + 1;
      lVar15 = lVar15 + 4;
      iVar9 = (int)lVar11;
      lVar11 = lVar12;
    } while (iVar9 + 4 < iStack_74);
    lStack_68 = lStack_68 + lVar12;
    param_1 = (ushort *)((long)param_1 + lVar15);
    lVar12 = lStack_60;
  }
  bStack_77 = *(byte *)((long)param_1 + lVar12 + 1);
  uStack_80 = (ulong)bStack_77 << 0x30;
  uStack_80 = (ulong)CONCAT41(uStack_80._4_4_,bStack_77) << 0x18;
  uStack_80._0_2_ = CONCAT11((char)(*param_1 >> 8),bStack_77);
  uVar5 = (undefined2)uStack_80;
  uVar6 = uStack_80;
  uVar1 = *(ushort *)((long)param_1 + lVar12 + 2);
  uStack_76 = (undefined1)(uVar1 >> 8);
  uVar8 = (undefined1)((uint)uVar1 + (uint)*param_1 >> 9);
  uStack_80 = CONCAT17(uVar8,(undefined7)uStack_80);
  uVar7 = uStack_80;
  uStack_80._0_4_ = (undefined4)uVar6;
  uStack_80._0_5_ = CONCAT14(uVar8,(undefined4)uStack_80);
  bStack_78 = *(undefined1 *)((long)param_1 + 3);
  uStack_80._6_2_ = SUB82(uVar7,6);
  uStack_80._0_6_ = CONCAT15(bStack_78,(undefined5)uStack_80);
  uStack_80._0_3_ = CONCAT12(bStack_78,uVar5);
  bStack_75 = bStack_78;
  (*ff_rgb24toyv12)(&uStack_80,lStack_68,param_5,param_4,2,2,uStack_70,0,6,param_8);
  return;
}

