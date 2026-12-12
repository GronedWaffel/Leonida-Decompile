/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bayer_bggr16be_to_yv12_interpolate
               (ushort *param_1,int param_2,long param_3,long param_4,long param_5,uint param_6,
               int param_7,undefined8 param_8)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined2 uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  byte bStack_78;
  undefined1 uStack_77;
  undefined1 uStack_76;
  undefined1 auStack_75 [2];
  undefined1 uStack_73;
  undefined4 uStack_72;
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  int iStack_6c;
  ulong uStack_68;
  long lStack_60;
  long lStack_58;
  long lStack_50;
  long lStack_48;
  long lStack_40;
  long lStack_38;
  
  lVar11 = (long)param_2;
  uVar4 = swap_bytes(param_1[1]);
  uStack_68 = (ulong)param_6;
  uVar6 = swap_bytes(*(undefined2 *)((long)param_1 + lVar11));
  uVar5 = *(ushort *)((long)param_1 + lVar11 + 2);
  uStack_77 = (undefined1)((uint)uVar6 + (uint)uVar4 >> 9);
  bStack_78 = (byte)uVar5;
  auVar1 = vpinsrw_avx(ZEXT216(*param_1),(uint)uVar5,1);
  auVar1 = vpinsrw_avx(auVar1,(uint)(uVar4 >> 8),2);
  auVar1 = vpinsrw_avx(auVar1,(uint)(uVar6 >> 8),3);
  auVar1 = vpshufb_avx(auVar1,_UNK_005b1250);
  _uStack_76 = auVar1._0_8_;
  uStack_6d = (undefined1)*param_1;
  uStack_6e = uStack_77;
  (*ff_rgb24toyv12)(&bStack_78,param_3,param_5,param_4,2,2,uStack_68,0,6,param_8);
  param_5 = param_5 + 1;
  param_4 = param_4 + 1;
  param_3 = param_3 + 2;
  iStack_6c = param_7;
  if (param_7 < 5) {
    if (param_7 < 3) {
      return;
    }
    param_1 = param_1 + 2;
  }
  else {
    iStack_6c = param_7 + -2;
    lVar14 = 4;
    lStack_40 = (long)(2 - param_2) + 4 + (long)param_1;
    lStack_48 = lVar11 + 8 + (long)param_1;
    lStack_38 = (long)(-2 - param_2) + 4 + (long)param_1;
    lStack_58 = (long)(param_2 * 2) + 8 + (long)param_1;
    lStack_50 = (long)param_1 + (4 - lVar11);
    lVar10 = 0;
    lStack_60 = lVar11;
    do {
      uVar4 = swap_bytes(*(undefined2 *)(lStack_40 + lVar10 * 2));
      uVar5 = swap_bytes(*(undefined2 *)(lStack_38 + lVar10 * 2));
      uVar8 = swap_bytes(*(undefined2 *)(lStack_48 + -2 + lVar10 * 2));
      uVar7 = swap_bytes(*(undefined2 *)(lStack_48 + -6 + lVar10 * 2));
      uVar12 = (uint)uVar4 + (uint)uVar8;
      bStack_78 = (byte)((uint)uVar5 + (uint)uVar7 + uVar12 >> 10);
      uVar5 = swap_bytes(*(undefined2 *)(lStack_50 + lVar10 * 2));
      uVar9 = swap_bytes(param_1[lVar10 + 1]);
      uVar4 = swap_bytes(param_1[lVar10 + 3]);
      uVar6 = swap_bytes(*(undefined2 *)(lStack_48 + -4 + lVar10 * 2));
      uStack_77 = (undefined1)((uint)uVar9 + (uint)uVar5 + (uint)uVar6 + (uint)uVar4 >> 10);
      uVar5 = swap_bytes(param_1[lVar10 + 2]);
      uVar9 = swap_bytes(param_1[lVar10 + 4]);
      uVar13 = (uint)uVar9 + (uint)uVar5;
      _uStack_76 = CONCAT14((char)((uint)uVar7 + (uint)uVar8 >> 9),
                            CONCAT13((char)(uVar13 >> 9),
                                     CONCAT12((char)(uVar4 >> 8),
                                              CONCAT11((char)(uVar12 >> 9),(char)(uVar5 >> 8)))));
      _uStack_76 = CONCAT15((char)(uVar6 >> 8),_uStack_76);
      uVar7 = swap_bytes(*(undefined2 *)(lStack_58 + -4 + lVar10 * 2));
      _uStack_76 = CONCAT16((char)((uint)uVar5 + (uint)uVar7 >> 9),_uStack_76);
      _uStack_76 = CONCAT17((char)(uVar8 >> 8),_uStack_76);
      uVar5 = swap_bytes(*(undefined2 *)(lStack_48 + lVar10 * 2));
      uVar8 = swap_bytes(*(undefined2 *)(lStack_58 + -2 + lVar10 * 2));
      uStack_6e = (undefined1)((uint)uVar8 + (uint)uVar5 + (uint)uVar6 + (uint)uVar4 >> 10);
      uVar5 = swap_bytes(*(undefined2 *)(lStack_58 + lVar10 * 2));
      uStack_6d = (undefined1)((uint)uVar5 + (uint)uVar7 + uVar13 >> 10);
      (*ff_rgb24toyv12)(&bStack_78,param_3 + lVar10,param_5,param_4,2,2,uStack_68,0,6,param_8);
      lVar11 = lVar10 + 2;
      param_5 = param_5 + 1;
      param_4 = param_4 + 1;
      lVar14 = lVar14 + 4;
      iVar2 = (int)lVar10;
      lVar10 = lVar11;
    } while (iVar2 + 4 < iStack_6c);
    param_3 = param_3 + lVar11;
    param_1 = (ushort *)((long)param_1 + lVar14);
    lVar11 = lStack_60;
  }
  bStack_78 = *(byte *)((long)param_1 + lVar11 + 2);
  _uStack_76 = (uint7)bStack_78 << 0x20;
  _uStack_76 = CONCAT17(bStack_78,_uStack_76);
  uVar5 = swap_bytes(param_1[1]);
  uVar3 = CONCAT11((char)(uVar5 >> 8),bStack_78);
  _uStack_76 = (int5)CONCAT52(_uStack_73,uVar3) << 8;
  uVar4 = swap_bytes(*(undefined2 *)((long)param_1 + lVar11));
  uStack_77 = (undefined1)((uint)uVar5 + (uint)uVar4 >> 9);
  _uStack_76 = CONCAT15((char)(uVar4 >> 8),_uStack_76);
  uStack_6d = (undefined1)*param_1;
  _uStack_76 = CONCAT16(uStack_6d,_uStack_76);
  _uStack_76 = CONCAT17(bStack_78,_uStack_76);
  _uStack_76 = CONCAT71(CONCAT43(uStack_72,CONCAT12(uStack_6d,uVar3)),uStack_6d);
  uStack_6e = uStack_77;
  (*ff_rgb24toyv12)(&bStack_78,param_3,param_5,param_4,2,2,uStack_68,0,6,param_8);
  return;
}

