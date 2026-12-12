/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_grbg16le_to_yv12_interpolate
               (ushort *param_1,int param_2,long param_3,long param_4,long param_5,uint param_6,
               int param_7,undefined8 param_8)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 auVar4 [16];
  int7 iVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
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
  
  lVar11 = (long)param_2;
  uStack_70 = (ulong)param_6;
  bStack_78 = *(byte *)((long)param_1 + lVar11 + 1);
  uVar1 = *(ushort *)((long)param_1 + lVar11 + 2);
  uStack_76 = (undefined1)(uVar1 >> 8);
  bStack_77 = *(byte *)((long)param_1 + 3);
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
    lVar14 = 4;
    lStack_38 = (long)param_1 + (4 - lVar11);
    lStack_40 = lVar11 + 8 + (long)param_1;
    lStack_48 = (long)(4 - param_2) + 4 + (long)param_1;
    lStack_50 = (long)(2 - param_2) + 4 + (long)param_1;
    lStack_58 = (long)(param_2 * 2) + 6 + (long)param_1;
    lVar10 = 0;
    lStack_60 = lVar11;
    do {
      uVar1 = *(ushort *)(lStack_40 + -4 + lVar10 * 2);
      uVar13 = (uint)*(ushort *)(lStack_38 + lVar10 * 2) + (uint)uVar1;
      uVar2 = param_1[lVar10 + 3];
      uVar9 = (uint)param_1[lVar10 + 1] + (uint)uVar2;
      uVar12 = (uint)*(ushort *)(lStack_40 + lVar10 * 2);
      uVar3 = *(ushort *)(lStack_40 + -2 + lVar10 * 2);
      iVar7 = (uint)param_1[lVar10 + 2] + (uint)uVar3;
      uStack_80._0_4_ =
           CONCAT13((char)(uVar2 >> 8),
                    CONCAT21(CONCAT11((char)(uVar13 >> 9),(char)(param_1[lVar10 + 2] >> 8)),
                             (char)(uVar9 >> 9)));
      bStack_78 = (byte)(uVar1 >> 8);
      uVar8 = (uint)*(ushort *)(lStack_58 + lVar10 * 2);
      uStack_80._0_7_ =
           CONCAT16((char)(*(ushort *)(lStack_58 + -4 + lVar10 * 2) + uVar8 + uVar9 >> 10),
                    CONCAT24(CONCAT11((char)(*(ushort *)(lStack_48 + lVar10 * 2) + uVar12 + uVar13
                                            >> 10),
                                      (char)((uint)param_1[lVar10 + 4] +
                                             (uint)*(ushort *)(lStack_50 + lVar10 * 2) + iVar7 >> 10
                                            )),(undefined4)uStack_80));
      uStack_80 = CONCAT17((char)((uint)*(ushort *)(lStack_58 + -2 + lVar10 * 2) +
                                  (uint)*(ushort *)(lStack_40 + -6 + lVar10 * 2) + iVar7 >> 10),
                           (int7)uStack_80);
      bStack_75 = (byte)(uVar12 + uVar1 >> 9);
      uStack_76 = (undefined1)(uVar3 >> 8);
      bStack_77 = (byte)(uVar8 + uVar2 >> 9);
      (*ff_rgb24toyv12)(&uStack_80,lStack_68 + lVar10,param_5,param_4,2,2,uStack_70,0,6,param_8);
      lVar11 = lVar10 + 2;
      param_5 = param_5 + 1;
      param_4 = param_4 + 1;
      lVar14 = lVar14 + 4;
      iVar7 = (int)lVar10;
      lVar10 = lVar11;
    } while (iVar7 + 4 < iStack_74);
    lStack_68 = lStack_68 + lVar11;
    param_1 = (ushort *)((long)param_1 + lVar14);
    lVar11 = lStack_60;
  }
  bStack_78 = *(byte *)((long)param_1 + lVar11 + 1);
  uStack_80 = (ulong)bStack_78 << 0x28;
  uStack_80._0_7_ = CONCAT61(CONCAT51(uStack_80._3_5_,bStack_78),(char)(*param_1 >> 8)) << 8;
  iVar5 = (int7)uStack_80;
  uVar1 = *(ushort *)((long)param_1 + lVar11 + 2);
  uStack_76 = (undefined1)(uVar1 >> 8);
  uVar6 = (undefined1)((uint)uVar1 + (uint)*param_1 >> 9);
  uStack_80 = CONCAT17(uVar6,(int7)uStack_80);
  uVar8 = CONCAT31(uStack_80._5_3_,uVar6);
  bStack_77 = *(undefined1 *)((long)param_1 + 3);
  uStack_80._0_7_ = CONCAT16(bStack_77,(uint6)uVar8 << 0x20);
  uStack_80 = CONCAT17(uVar6,(int7)uStack_80);
  uStack_80._0_4_ = CONCAT13(bStack_77,(int3)iVar5);
  uStack_80 = CONCAT71(uStack_80._1_7_,bStack_77);
  bStack_75 = bStack_78;
  (*ff_rgb24toyv12)(&uStack_80,lStack_68,param_5,param_4,2,2,uStack_70,0,6,param_8);
  return;
}

