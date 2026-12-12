/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_bggr16le_to_yv12_interpolate
               (uint *param_1,int param_2,long param_3,long param_4,long param_5,uint param_6,
               int param_7,undefined8 param_8)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined1 auVar5 [16];
  undefined2 uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  byte bStack_88;
  undefined1 uStack_87;
  undefined1 uStack_86;
  undefined1 auStack_85 [2];
  undefined1 uStack_83;
  undefined4 uStack_82;
  undefined1 uStack_7e;
  undefined1 uStack_7d;
  int iStack_7c;
  long lStack_78;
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
  lStack_78 = (long)(param_2 + 2);
  bStack_88 = (byte)(*(uint *)((long)param_1 + lVar12) >> 0x18);
  uStack_87 = (undefined1)
              ((uint)*(ushort *)((long)param_1 + 2) + (uint)*(ushort *)((long)param_1 + lVar12) >> 9
              );
  auVar5 = vpunpcklwd_avx(ZEXT416(*param_1),ZEXT416(*(uint *)((long)param_1 + lVar12)));
  auVar5 = vpshufb_avx(auVar5,_UNK_005b1680);
  _uStack_86 = auVar5._0_8_;
  uStack_7d = (undefined1)(*param_1 >> 8);
  uStack_7e = uStack_87;
  (*ff_rgb24toyv12)(&bStack_88,param_3,param_5,param_4,2,2,uStack_70,0,6,param_8);
  param_5 = param_5 + 1;
  param_4 = param_4 + 1;
  param_3 = param_3 + 2;
  iStack_7c = param_7;
  lStack_68 = lVar12;
  if (param_7 < 5) {
    if (param_7 < 3) {
      return;
    }
    param_1 = param_1 + 1;
  }
  else {
    iStack_7c = param_7 + -2;
    lStack_40 = (long)(2 - param_2) + 4 + (long)param_1;
    lStack_58 = (long)(param_2 * 2) + 8 + (long)param_1;
    lStack_38 = (long)(-2 - param_2) + 4 + (long)param_1;
    lStack_48 = lStack_78 + 4 + (long)param_1;
    lStack_50 = (long)param_1 + (4 - lVar12);
    lStack_60 = lVar12 + 8 + (long)param_1;
    lVar13 = 4;
    lVar12 = 0;
    do {
      uVar1 = *(ushort *)(lStack_48 + lVar12 * 2);
      uVar7 = (uint)*(ushort *)(lStack_60 + -6 + lVar12 * 2);
      uVar9 = (uint)*(ushort *)(lStack_40 + lVar12 * 2) + (uint)uVar1;
      bStack_88 = (byte)(*(ushort *)(lStack_38 + lVar12 * 2) + uVar7 + uVar9 >> 10);
      uVar2 = *(ushort *)(lStack_60 + -4 + lVar12 * 2);
      uVar3 = *(ushort *)((long)param_1 + lVar12 * 2 + 6);
      iVar11 = (uint)uVar2 + (uint)uVar3;
      uStack_87 = (undefined1)
                  ((uint)*(ushort *)((long)param_1 + lVar12 * 2 + 2) +
                   (uint)*(ushort *)(lStack_50 + lVar12 * 2) + iVar11 >> 10);
      uVar4 = *(ushort *)((long)param_1 + lVar12 * 2 + 4);
      uVar10 = (uint)*(ushort *)((long)param_1 + lVar12 * 2 + 8) + (uint)uVar4;
      _uStack_86 = CONCAT14((char)(uVar7 + uVar1 >> 9),
                            CONCAT13((char)(uVar10 >> 9),
                                     CONCAT12((char)(uVar3 >> 8),
                                              CONCAT11((char)(uVar9 >> 9),(char)(uVar4 >> 8)))));
      _uStack_86 = CONCAT15((char)(uVar2 >> 8),_uStack_86);
      uVar7 = (uint)*(ushort *)(lStack_58 + -4 + lVar12 * 2);
      _uStack_86 = CONCAT16((char)(uVar4 + uVar7 >> 9),_uStack_86);
      _uStack_86 = CONCAT17((char)(uVar1 >> 8),_uStack_86);
      uStack_7e = (undefined1)
                  ((uint)*(ushort *)(lStack_58 + -2 + lVar12 * 2) +
                   (uint)*(ushort *)(lStack_60 + lVar12 * 2) + iVar11 >> 10);
      uStack_7d = (undefined1)(*(ushort *)(lStack_58 + lVar12 * 2) + uVar7 + uVar10 >> 10);
      (*ff_rgb24toyv12)(&bStack_88,param_3 + lVar12,param_5,param_4,2,2,uStack_70,0,6,param_8);
      lVar8 = lVar12 + 2;
      param_5 = param_5 + 1;
      param_4 = param_4 + 1;
      lVar13 = lVar13 + 4;
      iVar11 = (int)lVar12;
      lVar12 = lVar8;
    } while (iVar11 + 4 < iStack_7c);
    param_3 = param_3 + lVar8;
    param_1 = (uint *)((long)param_1 + lVar13);
  }
  bStack_88 = *(byte *)((long)param_1 + lStack_78 + 1);
  _uStack_86 = (uint7)bStack_88 << 0x20;
  _uStack_86 = CONCAT17(bStack_88,_uStack_86);
  uVar6 = CONCAT11((char)(*(ushort *)((long)param_1 + 2) >> 8),bStack_88);
  _uStack_86 = (int5)CONCAT52(_uStack_83,uVar6) << 8;
  uStack_87 = (undefined1)
              ((uint)*(ushort *)((long)param_1 + 2) + (uint)*(ushort *)((long)param_1 + lStack_68)
              >> 9);
  _uStack_86 = CONCAT15((char)(*(ushort *)((long)param_1 + lStack_68) >> 8),_uStack_86);
  uStack_7d = *(undefined1 *)((long)param_1 + 1);
  _uStack_86 = CONCAT16(uStack_7d,_uStack_86);
  _uStack_86 = CONCAT17(bStack_88,_uStack_86);
  _uStack_86 = CONCAT71(CONCAT43(uStack_82,CONCAT12(uStack_7d,uVar6)),uStack_7d);
  uStack_7e = uStack_87;
  (*ff_rgb24toyv12)(&bStack_88,param_3,param_5,param_4,2,2,uStack_70,0,6,param_8);
  return;
}

