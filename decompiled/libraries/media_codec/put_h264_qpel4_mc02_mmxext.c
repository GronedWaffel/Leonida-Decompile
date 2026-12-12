/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel4_mc02_mmxext(undefined4 *param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  ushort uVar10;
  uint uVar11;
  short sVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  ushort uVar15;
  ushort uVar16;
  short sVar18;
  short sVar19;
  ushort uVar20;
  ushort uVar21;
  short sVar22;
  short sVar23;
  ushort uVar24;
  uint5 uVar25;
  ushort uVar26;
  ushort uVar27;
  short sVar29;
  short sVar30;
  ushort uVar31;
  ushort uVar32;
  ushort uVar33;
  ushort uVar34;
  short sVar35;
  short sVar36;
  ushort uVar38;
  short sVar39;
  short sVar40;
  undefined8 uVar37;
  uint5 uVar17;
  uint5 uVar28;
  
  puVar13 = (undefined4 *)(param_2 + param_3 * -2);
  uVar1 = *puVar13;
  uVar2 = *(undefined4 *)((long)puVar13 + param_3);
  puVar13 = (undefined4 *)((long)puVar13 + param_3 * 2);
  uVar3 = *puVar13;
  uVar4 = *(undefined4 *)((long)puVar13 + param_3);
  puVar13 = (undefined4 *)((long)puVar13 + param_3 * 2);
  uVar5 = *puVar13;
  puVar13 = (undefined4 *)((long)puVar13 + param_3);
  uVar15 = (ushort)(((uint7)(byte)((uint)uVar1 >> 0x18) << 0x30) >> 0x28);
  uVar11 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar2 >> 0x18) << 0x30) >>
                                                  0x28),CONCAT14((char)((uint)uVar2 >> 0x10),uVar2))
                                 >> 0x20),uVar2) >> 0x18);
  uVar17 = (uint5)uVar11 & 0xffffffff00;
  uVar21 = (ushort)(CONCAT43(uVar11,CONCAT12((char)((uint)uVar2 >> 8),(ushort)uVar2)) >> 0x10) &
           0xff;
  uVar20 = (ushort)uVar2 & 0xff;
  uVar11 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar3 >> 0x18) << 0x30) >>
                                                  0x28),CONCAT14((char)((uint)uVar3 >> 0x10),uVar3))
                                 >> 0x20),uVar3) >> 0x18);
  uVar25 = (uint5)uVar11 & 0xffffffff00;
  uVar38 = (ushort)CONCAT41(uVar11,(char)((uint)uVar3 >> 8)) & 0xff;
  uVar24 = (ushort)(byte)uVar3;
  uVar11 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar4 >> 0x18) << 0x30) >>
                                                  0x28),CONCAT14((char)((uint)uVar4 >> 0x10),uVar4))
                                 >> 0x20),uVar4) >> 0x18);
  uVar28 = (uint5)uVar11 & 0xffffffff00;
  uVar27 = (ushort)(CONCAT43(uVar11,CONCAT12((char)((uint)uVar4 >> 8),(ushort)uVar4)) >> 0x10) &
           0xff;
  uVar26 = (ushort)uVar4 & 0xff;
  uVar10 = (ushort)(((uint7)(byte)((uint)uVar5 >> 0x18) << 0x30) >> 0x28);
  sVar12 = (short)(CONCAT25(uVar10,CONCAT14((char)((uint)uVar5 >> 0x10),uVar5)) >> 0x20);
  uVar31 = (ushort)uVar5 & 0xff;
  uVar2 = *puVar13;
  sVar29 = (short)(uVar28 >> 8);
  sVar39 = (short)(uVar25 >> 8);
  sVar40 = (short)(uVar25 >> 0x18);
  sVar30 = (short)(uVar28 >> 0x18);
  uVar37 = psllw(CONCAT26(sVar40 + sVar30,
                          CONCAT24(sVar39 + sVar29,CONCAT22(uVar38 + uVar27,uVar24 + uVar26))),2);
  sVar22 = (short)(uVar17 >> 8);
  sVar23 = (short)(uVar17 >> 0x18);
  uVar32 = (ushort)(byte)((uint)uVar5 >> 8);
  uVar10 = uVar10 >> 8;
  uVar11 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar2 >> 0x18) << 0x30) >>
                                                  0x28),CONCAT14((char)((uint)uVar2 >> 0x10),uVar2))
                                 >> 0x20),uVar2) >> 0x18);
  uVar17 = (uint5)uVar11 & 0xffffffff00;
  uVar34 = (ushort)(CONCAT43(uVar11,CONCAT12((char)((uint)uVar2 >> 8),(ushort)uVar2)) >> 0x10) &
           0xff;
  uVar33 = (ushort)uVar2 & 0xff;
  puVar13 = (undefined4 *)((long)puVar13 + param_3);
  sVar35 = (short)(uVar17 >> 8);
  sVar36 = (short)(uVar17 >> 0x18);
  uVar37 = psraw(CONCAT26((((short)((ulong)uVar37 >> 0x30) - sVar23) - uVar10) *
                          SUB82(ff_pw_5._0_8_,6) + (uVar15 >> 8) + SUB82(ff_pw_16._0_8_,6) + sVar36,
                          CONCAT24((((short)((ulong)uVar37 >> 0x20) - sVar22) - sVar12) *
                                   SUB82(ff_pw_5._0_8_,4) +
                                   (short)(CONCAT25(uVar15,CONCAT14((char)((uint)uVar1 >> 0x10),
                                                                    uVar1)) >> 0x20) +
                                   SUB82(ff_pw_16._0_8_,4) + sVar35,
                                   CONCAT22((((short)((ulong)uVar37 >> 0x10) - uVar21) - uVar32) *
                                            SUB82(ff_pw_5._0_8_,2) +
                                            (ushort)(byte)((uint)uVar1 >> 8) +
                                            SUB82(ff_pw_16._0_8_,2) + uVar34,
                                            (((short)uVar37 - uVar20) - uVar31) *
                                            (short)ff_pw_5._0_8_ +
                                            (ushort)(byte)uVar1 + (short)ff_pw_16._0_8_ + uVar33))),
                 5);
  sVar6 = (short)uVar37;
  sVar7 = (short)((ulong)uVar37 >> 0x10);
  sVar8 = (short)((ulong)uVar37 >> 0x20);
  sVar9 = (short)((ulong)uVar37 >> 0x30);
  *param_1 = CONCAT13((0 < sVar9) * (sVar9 < 0x100) * (char)((ulong)uVar37 >> 0x30) - (0xff < sVar9)
                      ,CONCAT12((0 < sVar8) * (sVar8 < 0x100) * (char)((ulong)uVar37 >> 0x20) -
                                (0xff < sVar8),
                                CONCAT11((0 < sVar7) * (sVar7 < 0x100) *
                                         (char)((ulong)uVar37 >> 0x10) - (0xff < sVar7),
                                         (0 < sVar6) * (sVar6 < 0x100) * (char)uVar37 -
                                         (0xff < sVar6))));
  uVar1 = *puVar13;
  uVar37 = psllw(CONCAT26(sVar30 + uVar10,
                          CONCAT24(sVar29 + sVar12,CONCAT22(uVar27 + uVar32,uVar26 + uVar31))),2);
  uVar11 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar1 >> 0x18) << 0x30) >>
                                                  0x28),CONCAT14((char)((uint)uVar1 >> 0x10),uVar1))
                                 >> 0x20),uVar1) >> 0x18);
  uVar17 = (uint5)uVar11 & 0xffffffff00;
  uVar16 = (ushort)(CONCAT43(uVar11,CONCAT12((char)((uint)uVar1 >> 8),(ushort)uVar1)) >> 0x10) &
           0xff;
  uVar15 = (ushort)uVar1 & 0xff;
  puVar13 = (undefined4 *)((long)puVar13 + param_3);
  sVar18 = (short)(uVar17 >> 8);
  sVar19 = (short)(uVar17 >> 0x18);
  uVar37 = psraw(CONCAT26((((short)((ulong)uVar37 >> 0x30) - sVar40) - sVar36) *
                          SUB82(ff_pw_5._0_8_,6) + sVar23 + SUB82(ff_pw_16._0_8_,6) + sVar19,
                          CONCAT24((((short)((ulong)uVar37 >> 0x20) - sVar39) - sVar35) *
                                   SUB82(ff_pw_5._0_8_,4) +
                                   sVar22 + SUB82(ff_pw_16._0_8_,4) + sVar18,
                                   CONCAT22((((short)((ulong)uVar37 >> 0x10) - uVar38) - uVar34) *
                                            SUB82(ff_pw_5._0_8_,2) +
                                            uVar21 + SUB82(ff_pw_16._0_8_,2) + uVar16,
                                            (((short)uVar37 - uVar24) - uVar33) *
                                            (short)ff_pw_5._0_8_ +
                                            uVar20 + (short)ff_pw_16._0_8_ + uVar15))),5);
  sVar6 = (short)uVar37;
  sVar7 = (short)((ulong)uVar37 >> 0x10);
  sVar8 = (short)((ulong)uVar37 >> 0x20);
  sVar9 = (short)((ulong)uVar37 >> 0x30);
  *(undefined4 *)((long)param_1 + param_3) =
       CONCAT13((0 < sVar9) * (sVar9 < 0x100) * (char)((ulong)uVar37 >> 0x30) - (0xff < sVar9),
                CONCAT12((0 < sVar8) * (sVar8 < 0x100) * (char)((ulong)uVar37 >> 0x20) -
                         (0xff < sVar8),
                         CONCAT11((0 < sVar7) * (sVar7 < 0x100) * (char)((ulong)uVar37 >> 0x10) -
                                  (0xff < sVar7),
                                  (0 < sVar6) * (sVar6 < 0x100) * (char)uVar37 - (0xff < sVar6))));
  puVar14 = (undefined4 *)((long)param_1 + param_3 + param_3);
  uVar1 = *puVar13;
  uVar37 = psllw(CONCAT26(uVar10 + sVar36,
                          CONCAT24(sVar12 + sVar35,CONCAT22(uVar32 + uVar34,uVar31 + uVar33))),2);
  uVar11 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar1 >> 0x18) << 0x30) >>
                                                  0x28),CONCAT14((char)((uint)uVar1 >> 0x10),uVar1))
                                 >> 0x20),uVar1) >> 0x18);
  uVar17 = (uint5)uVar11 & 0xffffffff00;
  uVar21 = (ushort)(CONCAT43(uVar11,CONCAT12((char)((uint)uVar1 >> 8),(ushort)uVar1)) >> 0x10) &
           0xff;
  uVar20 = (ushort)uVar1 & 0xff;
  sVar22 = (short)(uVar17 >> 8);
  sVar23 = (short)(uVar17 >> 0x18);
  uVar37 = psraw(CONCAT26((((short)((ulong)uVar37 >> 0x30) - sVar30) - sVar19) *
                          SUB82(ff_pw_5._0_8_,6) + sVar40 + SUB82(ff_pw_16._0_8_,6) + sVar23,
                          CONCAT24((((short)((ulong)uVar37 >> 0x20) - sVar29) - sVar18) *
                                   SUB82(ff_pw_5._0_8_,4) +
                                   sVar39 + SUB82(ff_pw_16._0_8_,4) + sVar22,
                                   CONCAT22((((short)((ulong)uVar37 >> 0x10) - uVar27) - uVar16) *
                                            SUB82(ff_pw_5._0_8_,2) +
                                            uVar38 + SUB82(ff_pw_16._0_8_,2) + uVar21,
                                            (((short)uVar37 - uVar26) - uVar15) *
                                            (short)ff_pw_5._0_8_ +
                                            uVar24 + (short)ff_pw_16._0_8_ + uVar20))),5);
  sVar6 = (short)uVar37;
  sVar7 = (short)((ulong)uVar37 >> 0x10);
  sVar8 = (short)((ulong)uVar37 >> 0x20);
  sVar9 = (short)((ulong)uVar37 >> 0x30);
  *puVar14 = CONCAT13((0 < sVar9) * (sVar9 < 0x100) * (char)((ulong)uVar37 >> 0x30) - (0xff < sVar9)
                      ,CONCAT12((0 < sVar8) * (sVar8 < 0x100) * (char)((ulong)uVar37 >> 0x20) -
                                (0xff < sVar8),
                                CONCAT11((0 < sVar7) * (sVar7 < 0x100) *
                                         (char)((ulong)uVar37 >> 0x10) - (0xff < sVar7),
                                         (0 < sVar6) * (sVar6 < 0x100) * (char)uVar37 -
                                         (0xff < sVar6))));
  uVar1 = *(undefined4 *)((long)puVar13 + param_3);
  uVar37 = psllw(CONCAT26(sVar36 + sVar19,
                          CONCAT24(sVar35 + sVar18,CONCAT22(uVar34 + uVar16,uVar33 + uVar15))),2);
  uVar11 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar1 >> 0x18) << 0x30) >>
                                                  0x28),CONCAT14((char)((uint)uVar1 >> 0x10),uVar1))
                                 >> 0x20),uVar1) >> 0x18);
  uVar17 = (uint5)uVar11 & 0xffffffff00;
  uVar37 = psraw(CONCAT26((((short)((ulong)uVar37 >> 0x30) - uVar10) - sVar23) *
                          SUB82(ff_pw_5._0_8_,6) +
                          sVar30 + SUB82(ff_pw_16._0_8_,6) + (short)(uVar17 >> 0x18),
                          CONCAT24((((short)((ulong)uVar37 >> 0x20) - sVar12) - sVar22) *
                                   SUB82(ff_pw_5._0_8_,4) +
                                   sVar29 + SUB82(ff_pw_16._0_8_,4) + (short)(uVar17 >> 8),
                                   CONCAT22((((short)((ulong)uVar37 >> 0x10) - uVar32) - uVar21) *
                                            SUB82(ff_pw_5._0_8_,2) +
                                            uVar27 + SUB82(ff_pw_16._0_8_,2) +
                                            ((ushort)(CONCAT43(uVar11,CONCAT12((char)((uint)uVar1 >>
                                                                                     8),(ushort)
                                                  uVar1)) >> 0x10) & 0xff),
                                            (((short)uVar37 - uVar31) - uVar20) *
                                            (short)ff_pw_5._0_8_ +
                                            uVar26 + (short)ff_pw_16._0_8_ + ((ushort)uVar1 & 0xff))
                                  )),5);
  sVar6 = (short)uVar37;
  sVar7 = (short)((ulong)uVar37 >> 0x10);
  sVar8 = (short)((ulong)uVar37 >> 0x20);
  sVar9 = (short)((ulong)uVar37 >> 0x30);
  *(uint *)((long)puVar14 + param_3) =
       CONCAT13((0 < sVar9) * (sVar9 < 0x100) * (char)((ulong)uVar37 >> 0x30) - (0xff < sVar9),
                CONCAT12((0 < sVar8) * (sVar8 < 0x100) * (char)((ulong)uVar37 >> 0x20) -
                         (0xff < sVar8),
                         CONCAT11((0 < sVar7) * (sVar7 < 0x100) * (char)((ulong)uVar37 >> 0x10) -
                                  (0xff < sVar7),
                                  (0 < sVar6) * (sVar6 < 0x100) * (char)uVar37 - (0xff < sVar6))));
  return;
}

