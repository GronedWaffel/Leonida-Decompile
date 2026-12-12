/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel4_mc30_mmxext(undefined4 *param_1,undefined4 *param_2,long param_3)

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
  char cVar12;
  char cVar13;
  char cVar14;
  ushort uVar15;
  ushort uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 *puVar23;
  int iVar24;
  int iVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  uint5 uVar30;
  undefined1 uVar34;
  uint5 uVar36;
  undefined8 uVar35;
  uint5 uVar37;
  uint5 uVar38;
  
  uVar22 = ff_pw_16._0_8_;
  uVar21 = ff_pw_5._0_8_;
  puVar23 = (undefined4 *)((long)param_2 + 1);
  iVar24 = 4;
  do {
    uVar1 = *(undefined4 *)((long)param_2 + -1);
    uVar2 = *param_2;
    uVar3 = *(undefined4 *)((long)param_2 + 1);
    uVar4 = *(undefined4 *)((long)param_2 + 2);
    uVar16 = (ushort)(((uint7)(byte)((uint)uVar1 >> 0x18) << 0x30) >> 0x28);
    uVar17 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar2 >> 0x18) << 0x30) >>
                                                    0x28),
                                             CONCAT14((char)((uint)uVar2 >> 0x10),uVar2)) >> 0x20),
                             uVar2) >> 0x18);
    uVar36 = (uint5)uVar17 & 0xffffffff00;
    uVar18 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar3 >> 0x18) << 0x30) >>
                                                    0x28),
                                             CONCAT14((char)((uint)uVar3 >> 0x10),uVar3)) >> 0x20),
                             uVar3) >> 0x18);
    uVar37 = (uint5)uVar18 & 0xffffffff00;
    uVar19 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar4 >> 0x18) << 0x30) >>
                                                    0x28),
                                             CONCAT14((char)((uint)uVar4 >> 0x10),uVar4)) >> 0x20),
                             uVar4) >> 0x18);
    uVar30 = (uint5)uVar19 & 0xffffffff00;
    uVar5 = *(undefined4 *)((long)param_2 + -2);
    uVar6 = *(undefined4 *)((long)param_2 + 3);
    uVar15 = (ushort)(((uint7)(byte)((uint)uVar5 >> 0x18) << 0x30) >> 0x28);
    uVar20 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar6 >> 0x18) << 0x30) >>
                                                    0x28),
                                             CONCAT14((char)((uint)uVar6 >> 0x10),uVar6)) >> 0x20),
                             uVar6) >> 0x18);
    uVar38 = (uint5)uVar20 & 0xffffffff00;
    uVar35 = psllw(CONCAT26((short)(uVar36 >> 0x18) + (short)(uVar37 >> 0x18),
                            CONCAT24((short)(uVar36 >> 8) + (short)(uVar37 >> 8),
                                     CONCAT22(((ushort)(CONCAT43(uVar17,CONCAT12((char)((uint)uVar2
                                                                                       >> 8),
                                                                                 (ushort)uVar2)) >>
                                                       0x10) & 0xff) +
                                              ((ushort)CONCAT41(uVar18,(char)((uint)uVar3 >> 8)) &
                                              0xff),((ushort)uVar2 & 0xff) + (ushort)(byte)uVar3))),
                   2);
    uVar2 = *puVar23;
    uVar35 = psraw(CONCAT26((uVar15 >> 8) + (short)(uVar38 >> 0x18) + SUB82(uVar22,6) +
                            ((short)((ulong)uVar35 >> 0x30) -
                            ((uVar16 >> 8) + (short)(uVar30 >> 0x18))) * SUB82(uVar21,6),
                            CONCAT24((short)(CONCAT25(uVar15,CONCAT14((char)((uint)uVar5 >> 0x10),
                                                                      uVar5)) >> 0x20) +
                                     (short)(uVar38 >> 8) + SUB82(uVar22,4) +
                                     ((short)((ulong)uVar35 >> 0x20) -
                                     ((short)(CONCAT25(uVar16,CONCAT14((char)((uint)uVar1 >> 0x10),
                                                                       uVar1)) >> 0x20) +
                                     (short)(uVar30 >> 8))) * SUB82(uVar21,4),
                                     CONCAT22((ushort)(byte)((uint)uVar5 >> 8) +
                                              ((ushort)(CONCAT43(uVar20,CONCAT12((char)((uint)uVar6
                                                                                       >> 8),
                                                                                 (ushort)uVar6)) >>
                                                       0x10) & 0xff) + SUB82(uVar22,2) +
                                              ((short)((ulong)uVar35 >> 0x10) -
                                              ((ushort)(byte)((uint)uVar1 >> 8) +
                                              ((ushort)(CONCAT43(uVar19,CONCAT12((char)((uint)uVar4
                                                                                       >> 8),
                                                                                 (ushort)uVar4)) >>
                                                       0x10) & 0xff))) * SUB82(uVar21,2),
                                              ((ushort)uVar5 & 0xff) + ((ushort)uVar6 & 0xff) +
                                              (short)uVar22 +
                                              ((short)uVar35 -
                                              ((ushort)(byte)uVar1 + ((ushort)uVar4 & 0xff))) *
                                              (short)uVar21))),5);
    sVar8 = (short)uVar35;
    sVar9 = (short)((ulong)uVar35 >> 0x10);
    cVar12 = (char)((ulong)uVar35 >> 0x10);
    sVar10 = (short)((ulong)uVar35 >> 0x20);
    cVar13 = (char)((ulong)uVar35 >> 0x20);
    sVar11 = (short)((ulong)uVar35 >> 0x30);
    cVar14 = (char)((ulong)uVar35 >> 0x30);
    uVar26 = pavgb((0 < sVar8) * (sVar8 < 0x100) * (char)uVar35 - (0xff < sVar8),(char)uVar2);
    uVar27 = pavgb((0 < sVar9) * (sVar9 < 0x100) * cVar12 - (0xff < sVar9),(char)((uint)uVar2 >> 8))
    ;
    uVar28 = pavgb((0 < sVar10) * (sVar10 < 0x100) * cVar13 - (0xff < sVar10),
                   (char)((uint)uVar2 >> 0x10));
    uVar29 = pavgb((0 < sVar11) * (sVar11 < 0x100) * cVar14 - (0xff < sVar11),
                   (char)((uint)uVar2 >> 0x18));
    uVar31 = pavgb((0 < sVar8) * (sVar8 < 0x100) * (char)uVar35 - (0xff < sVar8),0);
    uVar32 = pavgb((0 < sVar9) * (sVar9 < 0x100) * cVar12 - (0xff < sVar9),0);
    uVar33 = pavgb((0 < sVar10) * (sVar10 < 0x100) * cVar13 - (0xff < sVar10),0);
    uVar34 = pavgb((0 < sVar11) * (sVar11 < 0x100) * cVar14 - (0xff < sVar11),0);
    uVar1 = *param_1;
    uVar26 = pavgb(uVar26,(char)uVar1);
    uVar27 = pavgb(uVar27,(char)((uint)uVar1 >> 8));
    uVar28 = pavgb(uVar28,(char)((uint)uVar1 >> 0x10));
    uVar29 = pavgb(uVar29,(char)((uint)uVar1 >> 0x18));
    pavgb(uVar31,0);
    pavgb(uVar32,0);
    pavgb(uVar33,0);
    pavgb(uVar34,0);
    *param_1 = CONCAT13(uVar29,CONCAT12(uVar28,CONCAT11(uVar27,uVar26)));
    param_1 = (undefined4 *)((long)param_1 + param_3);
    param_2 = (undefined4 *)((long)param_2 + param_3);
    puVar23 = (undefined4 *)((long)puVar23 + param_3);
    iVar25 = iVar24 + -1;
    bVar7 = 0 < iVar24;
    iVar24 = iVar25;
  } while (iVar25 != 0 && bVar7);
  return;
}

