/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel4_mc20_mmxext(undefined4 *param_1,undefined4 *param_2,long param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  ushort uVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  int iVar20;
  int iVar21;
  uint5 uVar22;
  uint5 uVar24;
  undefined8 uVar23;
  uint5 uVar25;
  uint5 uVar26;
  
  uVar19 = ff_pw_16._0_8_;
  uVar18 = ff_pw_5._0_8_;
  iVar20 = 4;
  do {
    uVar1 = *(undefined4 *)((long)param_2 + -1);
    uVar2 = *param_2;
    uVar3 = *(undefined4 *)((long)param_2 + 1);
    uVar4 = *(undefined4 *)((long)param_2 + 2);
    uVar13 = (ushort)(((uint7)(byte)((uint)uVar1 >> 0x18) << 0x30) >> 0x28);
    uVar14 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar2 >> 0x18) << 0x30) >>
                                                    0x28),
                                             CONCAT14((char)((uint)uVar2 >> 0x10),uVar2)) >> 0x20),
                             uVar2) >> 0x18);
    uVar24 = (uint5)uVar14 & 0xffffffff00;
    uVar15 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar3 >> 0x18) << 0x30) >>
                                                    0x28),
                                             CONCAT14((char)((uint)uVar3 >> 0x10),uVar3)) >> 0x20),
                             uVar3) >> 0x18);
    uVar25 = (uint5)uVar15 & 0xffffffff00;
    uVar16 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar4 >> 0x18) << 0x30) >>
                                                    0x28),
                                             CONCAT14((char)((uint)uVar4 >> 0x10),uVar4)) >> 0x20),
                             uVar4) >> 0x18);
    uVar22 = (uint5)uVar16 & 0xffffffff00;
    uVar5 = *(undefined4 *)((long)param_2 + -2);
    uVar6 = *(undefined4 *)((long)param_2 + 3);
    uVar12 = (ushort)(((uint7)(byte)((uint)uVar5 >> 0x18) << 0x30) >> 0x28);
    uVar17 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar6 >> 0x18) << 0x30) >>
                                                    0x28),
                                             CONCAT14((char)((uint)uVar6 >> 0x10),uVar6)) >> 0x20),
                             uVar6) >> 0x18);
    uVar26 = (uint5)uVar17 & 0xffffffff00;
    uVar23 = psllw(CONCAT26((short)(uVar24 >> 0x18) + (short)(uVar25 >> 0x18),
                            CONCAT24((short)(uVar24 >> 8) + (short)(uVar25 >> 8),
                                     CONCAT22(((ushort)(CONCAT43(uVar14,CONCAT12((char)((uint)uVar2
                                                                                       >> 8),
                                                                                 (ushort)uVar2)) >>
                                                       0x10) & 0xff) +
                                              ((ushort)CONCAT41(uVar15,(char)((uint)uVar3 >> 8)) &
                                              0xff),((ushort)uVar2 & 0xff) + (ushort)(byte)uVar3))),
                   2);
    uVar23 = psraw(CONCAT26((uVar12 >> 8) + (short)(uVar26 >> 0x18) + SUB82(uVar19,6) +
                            ((short)((ulong)uVar23 >> 0x30) -
                            ((uVar13 >> 8) + (short)(uVar22 >> 0x18))) * SUB82(uVar18,6),
                            CONCAT24((short)(CONCAT25(uVar12,CONCAT14((char)((uint)uVar5 >> 0x10),
                                                                      uVar5)) >> 0x20) +
                                     (short)(uVar26 >> 8) + SUB82(uVar19,4) +
                                     ((short)((ulong)uVar23 >> 0x20) -
                                     ((short)(CONCAT25(uVar13,CONCAT14((char)((uint)uVar1 >> 0x10),
                                                                       uVar1)) >> 0x20) +
                                     (short)(uVar22 >> 8))) * SUB82(uVar18,4),
                                     CONCAT22((ushort)(byte)((uint)uVar5 >> 8) +
                                              ((ushort)(CONCAT43(uVar17,CONCAT12((char)((uint)uVar6
                                                                                       >> 8),
                                                                                 (ushort)uVar6)) >>
                                                       0x10) & 0xff) + SUB82(uVar19,2) +
                                              ((short)((ulong)uVar23 >> 0x10) -
                                              ((ushort)(byte)((uint)uVar1 >> 8) +
                                              ((ushort)(CONCAT43(uVar16,CONCAT12((char)((uint)uVar4
                                                                                       >> 8),
                                                                                 (ushort)uVar4)) >>
                                                       0x10) & 0xff))) * SUB82(uVar18,2),
                                              ((ushort)uVar5 & 0xff) + ((ushort)uVar6 & 0xff) +
                                              (short)uVar19 +
                                              ((short)uVar23 -
                                              ((ushort)(byte)uVar1 + ((ushort)uVar4 & 0xff))) *
                                              (short)uVar18))),5);
    sVar8 = (short)uVar23;
    sVar9 = (short)((ulong)uVar23 >> 0x10);
    sVar10 = (short)((ulong)uVar23 >> 0x20);
    sVar11 = (short)((ulong)uVar23 >> 0x30);
    *param_1 = CONCAT13((0 < sVar11) * (sVar11 < 0x100) * (char)((ulong)uVar23 >> 0x30) -
                        (0xff < sVar11),
                        CONCAT12((0 < sVar10) * (sVar10 < 0x100) * (char)((ulong)uVar23 >> 0x20) -
                                 (0xff < sVar10),
                                 CONCAT11((0 < sVar9) * (sVar9 < 0x100) *
                                          (char)((ulong)uVar23 >> 0x10) - (0xff < sVar9),
                                          (0 < sVar8) * (sVar8 < 0x100) * (char)uVar23 -
                                          (0xff < sVar8))));
    param_1 = (undefined4 *)((long)param_1 + param_3);
    param_2 = (undefined4 *)((long)param_2 + param_3);
    iVar21 = iVar20 + -1;
    bVar7 = 0 < iVar20;
    iVar20 = iVar21;
  } while (iVar21 != 0 && bVar7);
  return;
}

