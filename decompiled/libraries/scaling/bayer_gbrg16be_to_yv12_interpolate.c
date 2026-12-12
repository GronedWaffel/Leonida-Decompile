/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_gbrg16be_to_yv12_interpolate
               (undefined2 *param_1,int param_2,long param_3,long param_4,long param_5,uint param_6,
               int param_7,undefined8 param_8)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  uint uVar16;
  ushort uVar17;
  long lVar18;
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
  bStack_77 = *(byte *)((long)param_1 + lVar12);
  uVar7 = swap_bytes(*param_1);
  uVar8 = swap_bytes(*(undefined2 *)((long)param_1 + lVar12 + 2));
  uStack_76 = (undefined1)(uVar8 >> 8);
  bStack_78 = *(byte *)(param_1 + 1);
  auVar1 = vpinsrb_avx(ZEXT116(bStack_77),(uint)(uVar7 >> 8),1);
  auVar1 = vpinsrb_avx(auVar1,(uint)bStack_78,2);
  auVar1 = vpinsrb_avx(auVar1,(uint)uVar8 + (uint)uVar7 >> 9,3);
  auVar1 = vpshufb_avx(auVar1,_UNK_005b0dc0);
  uStack_80 = auVar1._0_8_;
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
    lVar18 = 4;
    lStack_38 = (long)param_1 + (4 - lVar12);
    lStack_40 = lVar12 + 8 + (long)param_1;
    lStack_48 = (long)(4 - param_2) + 4 + (long)param_1;
    lStack_50 = (long)(2 - param_2) + 4 + (long)param_1;
    lStack_58 = (long)(param_2 * 2) + 6 + (long)param_1;
    lVar11 = 0;
    lStack_60 = lVar12;
    do {
      uVar7 = swap_bytes(*(undefined2 *)(lStack_38 + lVar11 * 2));
      uVar8 = swap_bytes(*(undefined2 *)(lStack_40 + -4 + lVar11 * 2));
      uVar16 = (uint)uVar7 + (uint)uVar8;
      uVar7 = swap_bytes(param_1[lVar11 + 2]);
      uStack_80._0_2_ = CONCAT11((char)(uVar7 >> 8),(char)(uVar16 >> 9));
      uVar9 = swap_bytes(param_1[lVar11 + 1]);
      uVar13 = swap_bytes(param_1[lVar11 + 3]);
      uVar10 = (uint)uVar9 + (uint)uVar13;
      uStack_80._0_3_ = CONCAT12((char)(uVar10 >> 9),(undefined2)uStack_80);
      uVar9 = swap_bytes(*(undefined2 *)(lStack_48 + lVar11 * 2));
      uVar14 = swap_bytes(*(undefined2 *)(lStack_40 + lVar11 * 2));
      uStack_80._0_4_ =
           CONCAT13((char)((uint)uVar9 + (uint)uVar14 + uVar16 >> 10),(undefined3)uStack_80);
      uVar9 = swap_bytes(*(undefined2 *)(lStack_50 + lVar11 * 2));
      uVar17 = swap_bytes(param_1[lVar11 + 4]);
      uVar15 = swap_bytes(*(undefined2 *)(lStack_40 + -2 + lVar11 * 2));
      uStack_80._0_5_ =
           CONCAT14((char)((uint)uVar17 + (uint)uVar9 + (uint)uVar7 + (uint)uVar15 >> 10),
                    (undefined4)uStack_80);
      uStack_80._0_6_ = CONCAT15((char)(uVar13 >> 8),(undefined5)uStack_80);
      uStack_80._0_7_ = CONCAT16((char)(uVar8 >> 8),(undefined6)uStack_80);
      uVar9 = swap_bytes(*(undefined2 *)(lStack_40 + -6 + lVar11 * 2));
      uVar17 = swap_bytes(*(undefined2 *)(lStack_58 + -2 + lVar11 * 2));
      uStack_80 = CONCAT17((char)((uint)uVar17 + (uint)uVar9 + (uint)uVar7 + (uint)uVar15 >> 10),
                           (undefined7)uStack_80);
      uVar7 = swap_bytes(*(undefined2 *)(lStack_58 + -4 + lVar11 * 2));
      uVar9 = swap_bytes(*(undefined2 *)(lStack_58 + lVar11 * 2));
      bStack_78 = (byte)((uint)uVar7 + (uint)uVar9 + uVar10 >> 10);
      bStack_77 = (byte)((uint)uVar14 + (uint)uVar8 >> 9);
      uStack_76 = (undefined1)(uVar15 >> 8);
      bStack_75 = (byte)((uint)uVar9 + (uint)uVar13 >> 9);
      (*ff_rgb24toyv12)(&uStack_80,lStack_68 + lVar11,param_5,param_4,2,2,uStack_70,0,6,param_8);
      lVar12 = lVar11 + 2;
      param_5 = param_5 + 1;
      param_4 = param_4 + 1;
      lVar18 = lVar18 + 4;
      iVar2 = (int)lVar11;
      lVar11 = lVar12;
    } while (iVar2 + 4 < iStack_74);
    lStack_68 = lStack_68 + lVar12;
    param_1 = (undefined2 *)((long)param_1 + lVar18);
    lVar12 = lStack_60;
  }
  bStack_77 = *(byte *)((long)param_1 + lVar12);
  uStack_80 = (ulong)bStack_77 << 0x30;
  uStack_80 = (ulong)CONCAT41(uStack_80._4_4_,bStack_77) << 0x18;
  uVar7 = swap_bytes(*param_1);
  uStack_80._0_2_ = CONCAT11((char)(uVar7 >> 8),bStack_77);
  uVar3 = (undefined2)uStack_80;
  uVar4 = uStack_80;
  uVar8 = swap_bytes(*(undefined2 *)((long)param_1 + lVar12 + 2));
  uStack_76 = (undefined1)(uVar8 >> 8);
  uVar6 = (undefined1)((uint)uVar8 + (uint)uVar7 >> 9);
  uStack_80 = CONCAT17(uVar6,(undefined7)uStack_80);
  uVar5 = uStack_80;
  uStack_80._0_4_ = (undefined4)uVar4;
  uStack_80._0_5_ = CONCAT14(uVar6,(undefined4)uStack_80);
  bStack_78 = *(byte *)(param_1 + 1);
  uStack_80._6_2_ = SUB82(uVar5,6);
  uStack_80._0_6_ = CONCAT15(bStack_78,(undefined5)uStack_80);
  uStack_80._0_3_ = CONCAT12(bStack_78,uVar3);
  bStack_75 = bStack_78;
  (*ff_rgb24toyv12)(&uStack_80,lStack_68,param_5,param_4,2,2,uStack_70,0,6,param_8);
  return;
}

