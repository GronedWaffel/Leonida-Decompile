/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel4_mc02_mmxext(undefined4 *param_1,long param_2,long param_3)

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
  char cVar10;
  char cVar11;
  char cVar12;
  ushort uVar13;
  uint uVar14;
  short sVar15;
  undefined4 *puVar16;
  ushort uVar17;
  ushort uVar18;
  short sVar20;
  short sVar21;
  ushort uVar22;
  ushort uVar23;
  short sVar24;
  short sVar25;
  ushort uVar26;
  uint5 uVar27;
  ushort uVar28;
  ushort uVar29;
  short sVar31;
  short sVar32;
  ushort uVar33;
  ushort uVar34;
  ushort uVar35;
  ushort uVar36;
  short sVar37;
  short sVar38;
  undefined1 uVar39;
  undefined1 uVar41;
  undefined1 uVar42;
  ushort uVar43;
  undefined1 uVar44;
  short sVar45;
  short sVar46;
  undefined8 uVar40;
  uint5 uVar19;
  uint5 uVar30;
  
  puVar16 = (undefined4 *)(param_2 + param_3 * -2);
  uVar1 = *puVar16;
  uVar2 = *(undefined4 *)((long)puVar16 + param_3);
  puVar16 = (undefined4 *)((long)puVar16 + param_3 * 2);
  uVar3 = *puVar16;
  uVar4 = *(undefined4 *)((long)puVar16 + param_3);
  puVar16 = (undefined4 *)((long)puVar16 + param_3 * 2);
  uVar5 = *puVar16;
  puVar16 = (undefined4 *)((long)puVar16 + param_3);
  uVar17 = (ushort)(((uint7)(byte)((uint)uVar1 >> 0x18) << 0x30) >> 0x28);
  uVar14 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar2 >> 0x18) << 0x30) >>
                                                  0x28),CONCAT14((char)((uint)uVar2 >> 0x10),uVar2))
                                 >> 0x20),uVar2) >> 0x18);
  uVar19 = (uint5)uVar14 & 0xffffffff00;
  uVar23 = (ushort)(CONCAT43(uVar14,CONCAT12((char)((uint)uVar2 >> 8),(ushort)uVar2)) >> 0x10) &
           0xff;
  uVar22 = (ushort)uVar2 & 0xff;
  uVar14 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar3 >> 0x18) << 0x30) >>
                                                  0x28),CONCAT14((char)((uint)uVar3 >> 0x10),uVar3))
                                 >> 0x20),uVar3) >> 0x18);
  uVar27 = (uint5)uVar14 & 0xffffffff00;
  uVar43 = (ushort)CONCAT41(uVar14,(char)((uint)uVar3 >> 8)) & 0xff;
  uVar26 = (ushort)(byte)uVar3;
  uVar14 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar4 >> 0x18) << 0x30) >>
                                                  0x28),CONCAT14((char)((uint)uVar4 >> 0x10),uVar4))
                                 >> 0x20),uVar4) >> 0x18);
  uVar30 = (uint5)uVar14 & 0xffffffff00;
  uVar29 = (ushort)(CONCAT43(uVar14,CONCAT12((char)((uint)uVar4 >> 8),(ushort)uVar4)) >> 0x10) &
           0xff;
  uVar28 = (ushort)uVar4 & 0xff;
  uVar13 = (ushort)(((uint7)(byte)((uint)uVar5 >> 0x18) << 0x30) >> 0x28);
  sVar15 = (short)(CONCAT25(uVar13,CONCAT14((char)((uint)uVar5 >> 0x10),uVar5)) >> 0x20);
  uVar33 = (ushort)uVar5 & 0xff;
  uVar2 = *puVar16;
  sVar31 = (short)(uVar30 >> 8);
  sVar45 = (short)(uVar27 >> 8);
  sVar46 = (short)(uVar27 >> 0x18);
  sVar32 = (short)(uVar30 >> 0x18);
  uVar40 = psllw(CONCAT26(sVar46 + sVar32,
                          CONCAT24(sVar45 + sVar31,CONCAT22(uVar43 + uVar29,uVar26 + uVar28))),2);
  sVar24 = (short)(uVar19 >> 8);
  sVar25 = (short)(uVar19 >> 0x18);
  uVar34 = (ushort)(byte)((uint)uVar5 >> 8);
  uVar13 = uVar13 >> 8;
  uVar14 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar2 >> 0x18) << 0x30) >>
                                                  0x28),CONCAT14((char)((uint)uVar2 >> 0x10),uVar2))
                                 >> 0x20),uVar2) >> 0x18);
  uVar19 = (uint5)uVar14 & 0xffffffff00;
  uVar36 = (ushort)(CONCAT43(uVar14,CONCAT12((char)((uint)uVar2 >> 8),(ushort)uVar2)) >> 0x10) &
           0xff;
  uVar35 = (ushort)uVar2 & 0xff;
  puVar16 = (undefined4 *)((long)puVar16 + param_3);
  sVar37 = (short)(uVar19 >> 8);
  sVar38 = (short)(uVar19 >> 0x18);
  uVar40 = psraw(CONCAT26((((short)((ulong)uVar40 >> 0x30) - sVar25) - uVar13) *
                          SUB82(ff_pw_5._0_8_,6) + (uVar17 >> 8) + SUB82(ff_pw_16._0_8_,6) + sVar38,
                          CONCAT24((((short)((ulong)uVar40 >> 0x20) - sVar24) - sVar15) *
                                   SUB82(ff_pw_5._0_8_,4) +
                                   (short)(CONCAT25(uVar17,CONCAT14((char)((uint)uVar1 >> 0x10),
                                                                    uVar1)) >> 0x20) +
                                   SUB82(ff_pw_16._0_8_,4) + sVar37,
                                   CONCAT22((((short)((ulong)uVar40 >> 0x10) - uVar23) - uVar34) *
                                            SUB82(ff_pw_5._0_8_,2) +
                                            (ushort)(byte)((uint)uVar1 >> 8) +
                                            SUB82(ff_pw_16._0_8_,2) + uVar36,
                                            (((short)uVar40 - uVar22) - uVar33) *
                                            (short)ff_pw_5._0_8_ +
                                            (ushort)(byte)uVar1 + (short)ff_pw_16._0_8_ + uVar35))),
                 5);
  sVar6 = (short)uVar40;
  sVar7 = (short)((ulong)uVar40 >> 0x10);
  cVar10 = (char)((ulong)uVar40 >> 0x10);
  sVar8 = (short)((ulong)uVar40 >> 0x20);
  cVar11 = (char)((ulong)uVar40 >> 0x20);
  sVar9 = (short)((ulong)uVar40 >> 0x30);
  cVar12 = (char)((ulong)uVar40 >> 0x30);
  uVar1 = *param_1;
  uVar39 = pavgb((0 < sVar6) * (sVar6 < 0x100) * (char)uVar40 - (0xff < sVar6),(char)uVar1);
  uVar41 = pavgb((0 < sVar7) * (sVar7 < 0x100) * cVar10 - (0xff < sVar7),(char)((uint)uVar1 >> 8));
  uVar42 = pavgb((0 < sVar8) * (sVar8 < 0x100) * cVar11 - (0xff < sVar8),(char)((uint)uVar1 >> 0x10)
                );
  uVar44 = pavgb((0 < sVar9) * (sVar9 < 0x100) * cVar12 - (0xff < sVar9),(char)((uint)uVar1 >> 0x18)
                );
  pavgb((0 < sVar6) * (sVar6 < 0x100) * (char)uVar40 - (0xff < sVar6),0);
  pavgb((0 < sVar7) * (sVar7 < 0x100) * cVar10 - (0xff < sVar7),0);
  pavgb((0 < sVar8) * (sVar8 < 0x100) * cVar11 - (0xff < sVar8),0);
  pavgb((0 < sVar9) * (sVar9 < 0x100) * cVar12 - (0xff < sVar9),0);
  *param_1 = CONCAT13(uVar44,CONCAT12(uVar42,CONCAT11(uVar41,uVar39)));
  param_1 = (undefined4 *)((long)param_1 + param_3);
  uVar1 = *puVar16;
  uVar40 = psllw(CONCAT26(sVar32 + uVar13,
                          CONCAT24(sVar31 + sVar15,CONCAT22(uVar29 + uVar34,uVar28 + uVar33))),2);
  uVar14 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar1 >> 0x18) << 0x30) >>
                                                  0x28),CONCAT14((char)((uint)uVar1 >> 0x10),uVar1))
                                 >> 0x20),uVar1) >> 0x18);
  uVar19 = (uint5)uVar14 & 0xffffffff00;
  uVar18 = (ushort)(CONCAT43(uVar14,CONCAT12((char)((uint)uVar1 >> 8),(ushort)uVar1)) >> 0x10) &
           0xff;
  uVar17 = (ushort)uVar1 & 0xff;
  puVar16 = (undefined4 *)((long)puVar16 + param_3);
  sVar20 = (short)(uVar19 >> 8);
  sVar21 = (short)(uVar19 >> 0x18);
  uVar40 = psraw(CONCAT26((((short)((ulong)uVar40 >> 0x30) - sVar46) - sVar38) *
                          SUB82(ff_pw_5._0_8_,6) + sVar25 + SUB82(ff_pw_16._0_8_,6) + sVar21,
                          CONCAT24((((short)((ulong)uVar40 >> 0x20) - sVar45) - sVar37) *
                                   SUB82(ff_pw_5._0_8_,4) +
                                   sVar24 + SUB82(ff_pw_16._0_8_,4) + sVar20,
                                   CONCAT22((((short)((ulong)uVar40 >> 0x10) - uVar43) - uVar36) *
                                            SUB82(ff_pw_5._0_8_,2) +
                                            uVar23 + SUB82(ff_pw_16._0_8_,2) + uVar18,
                                            (((short)uVar40 - uVar26) - uVar35) *
                                            (short)ff_pw_5._0_8_ +
                                            uVar22 + (short)ff_pw_16._0_8_ + uVar17))),5);
  sVar6 = (short)uVar40;
  sVar7 = (short)((ulong)uVar40 >> 0x10);
  cVar10 = (char)((ulong)uVar40 >> 0x10);
  sVar8 = (short)((ulong)uVar40 >> 0x20);
  cVar11 = (char)((ulong)uVar40 >> 0x20);
  sVar9 = (short)((ulong)uVar40 >> 0x30);
  cVar12 = (char)((ulong)uVar40 >> 0x30);
  uVar1 = *param_1;
  uVar39 = pavgb((0 < sVar6) * (sVar6 < 0x100) * (char)uVar40 - (0xff < sVar6),(char)uVar1);
  uVar41 = pavgb((0 < sVar7) * (sVar7 < 0x100) * cVar10 - (0xff < sVar7),(char)((uint)uVar1 >> 8));
  uVar42 = pavgb((0 < sVar8) * (sVar8 < 0x100) * cVar11 - (0xff < sVar8),(char)((uint)uVar1 >> 0x10)
                );
  uVar44 = pavgb((0 < sVar9) * (sVar9 < 0x100) * cVar12 - (0xff < sVar9),(char)((uint)uVar1 >> 0x18)
                );
  pavgb((0 < sVar6) * (sVar6 < 0x100) * (char)uVar40 - (0xff < sVar6),0);
  pavgb((0 < sVar7) * (sVar7 < 0x100) * cVar10 - (0xff < sVar7),0);
  pavgb((0 < sVar8) * (sVar8 < 0x100) * cVar11 - (0xff < sVar8),0);
  pavgb((0 < sVar9) * (sVar9 < 0x100) * cVar12 - (0xff < sVar9),0);
  *param_1 = CONCAT13(uVar44,CONCAT12(uVar42,CONCAT11(uVar41,uVar39)));
  param_1 = (undefined4 *)((long)param_1 + param_3);
  uVar1 = *puVar16;
  uVar40 = psllw(CONCAT26(uVar13 + sVar38,
                          CONCAT24(sVar15 + sVar37,CONCAT22(uVar34 + uVar36,uVar33 + uVar35))),2);
  uVar14 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar1 >> 0x18) << 0x30) >>
                                                  0x28),CONCAT14((char)((uint)uVar1 >> 0x10),uVar1))
                                 >> 0x20),uVar1) >> 0x18);
  uVar19 = (uint5)uVar14 & 0xffffffff00;
  uVar23 = (ushort)(CONCAT43(uVar14,CONCAT12((char)((uint)uVar1 >> 8),(ushort)uVar1)) >> 0x10) &
           0xff;
  uVar22 = (ushort)uVar1 & 0xff;
  sVar24 = (short)(uVar19 >> 8);
  sVar25 = (short)(uVar19 >> 0x18);
  uVar40 = psraw(CONCAT26((((short)((ulong)uVar40 >> 0x30) - sVar32) - sVar21) *
                          SUB82(ff_pw_5._0_8_,6) + sVar46 + SUB82(ff_pw_16._0_8_,6) + sVar25,
                          CONCAT24((((short)((ulong)uVar40 >> 0x20) - sVar31) - sVar20) *
                                   SUB82(ff_pw_5._0_8_,4) +
                                   sVar45 + SUB82(ff_pw_16._0_8_,4) + sVar24,
                                   CONCAT22((((short)((ulong)uVar40 >> 0x10) - uVar29) - uVar18) *
                                            SUB82(ff_pw_5._0_8_,2) +
                                            uVar43 + SUB82(ff_pw_16._0_8_,2) + uVar23,
                                            (((short)uVar40 - uVar28) - uVar17) *
                                            (short)ff_pw_5._0_8_ +
                                            uVar26 + (short)ff_pw_16._0_8_ + uVar22))),5);
  sVar6 = (short)uVar40;
  sVar7 = (short)((ulong)uVar40 >> 0x10);
  cVar10 = (char)((ulong)uVar40 >> 0x10);
  sVar8 = (short)((ulong)uVar40 >> 0x20);
  cVar11 = (char)((ulong)uVar40 >> 0x20);
  sVar9 = (short)((ulong)uVar40 >> 0x30);
  cVar12 = (char)((ulong)uVar40 >> 0x30);
  uVar1 = *param_1;
  uVar39 = pavgb((0 < sVar6) * (sVar6 < 0x100) * (char)uVar40 - (0xff < sVar6),(char)uVar1);
  uVar41 = pavgb((0 < sVar7) * (sVar7 < 0x100) * cVar10 - (0xff < sVar7),(char)((uint)uVar1 >> 8));
  uVar42 = pavgb((0 < sVar8) * (sVar8 < 0x100) * cVar11 - (0xff < sVar8),(char)((uint)uVar1 >> 0x10)
                );
  uVar44 = pavgb((0 < sVar9) * (sVar9 < 0x100) * cVar12 - (0xff < sVar9),(char)((uint)uVar1 >> 0x18)
                );
  pavgb((0 < sVar6) * (sVar6 < 0x100) * (char)uVar40 - (0xff < sVar6),0);
  pavgb((0 < sVar7) * (sVar7 < 0x100) * cVar10 - (0xff < sVar7),0);
  pavgb((0 < sVar8) * (sVar8 < 0x100) * cVar11 - (0xff < sVar8),0);
  pavgb((0 < sVar9) * (sVar9 < 0x100) * cVar12 - (0xff < sVar9),0);
  *param_1 = CONCAT13(uVar44,CONCAT12(uVar42,CONCAT11(uVar41,uVar39)));
  uVar1 = *(undefined4 *)((long)puVar16 + param_3);
  uVar40 = psllw(CONCAT26(sVar38 + sVar21,
                          CONCAT24(sVar37 + sVar20,CONCAT22(uVar36 + uVar18,uVar35 + uVar17))),2);
  uVar14 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)uVar1 >> 0x18) << 0x30) >>
                                                  0x28),CONCAT14((char)((uint)uVar1 >> 0x10),uVar1))
                                 >> 0x20),uVar1) >> 0x18);
  uVar19 = (uint5)uVar14 & 0xffffffff00;
  uVar40 = psraw(CONCAT26((((short)((ulong)uVar40 >> 0x30) - uVar13) - sVar25) *
                          SUB82(ff_pw_5._0_8_,6) +
                          sVar32 + SUB82(ff_pw_16._0_8_,6) + (short)(uVar19 >> 0x18),
                          CONCAT24((((short)((ulong)uVar40 >> 0x20) - sVar15) - sVar24) *
                                   SUB82(ff_pw_5._0_8_,4) +
                                   sVar31 + SUB82(ff_pw_16._0_8_,4) + (short)(uVar19 >> 8),
                                   CONCAT22((((short)((ulong)uVar40 >> 0x10) - uVar34) - uVar23) *
                                            SUB82(ff_pw_5._0_8_,2) +
                                            uVar29 + SUB82(ff_pw_16._0_8_,2) +
                                            ((ushort)(CONCAT43(uVar14,CONCAT12((char)((uint)uVar1 >>
                                                                                     8),(ushort)
                                                  uVar1)) >> 0x10) & 0xff),
                                            (((short)uVar40 - uVar33) - uVar22) *
                                            (short)ff_pw_5._0_8_ +
                                            uVar28 + (short)ff_pw_16._0_8_ + ((ushort)uVar1 & 0xff))
                                  )),5);
  sVar6 = (short)uVar40;
  sVar7 = (short)((ulong)uVar40 >> 0x10);
  cVar10 = (char)((ulong)uVar40 >> 0x10);
  sVar8 = (short)((ulong)uVar40 >> 0x20);
  cVar11 = (char)((ulong)uVar40 >> 0x20);
  sVar9 = (short)((ulong)uVar40 >> 0x30);
  cVar12 = (char)((ulong)uVar40 >> 0x30);
  uVar1 = *(undefined4 *)((long)param_1 + param_3);
  uVar39 = pavgb((0 < sVar6) * (sVar6 < 0x100) * (char)uVar40 - (0xff < sVar6),(char)uVar1);
  uVar41 = pavgb((0 < sVar7) * (sVar7 < 0x100) * cVar10 - (0xff < sVar7),(char)((uint)uVar1 >> 8));
  uVar42 = pavgb((0 < sVar8) * (sVar8 < 0x100) * cVar11 - (0xff < sVar8),(char)((uint)uVar1 >> 0x10)
                );
  uVar44 = pavgb((0 < sVar9) * (sVar9 < 0x100) * cVar12 - (0xff < sVar9),(char)((uint)uVar1 >> 0x18)
                );
  pavgb((0 < sVar6) * (sVar6 < 0x100) * (char)uVar40 - (0xff < sVar6),0);
  pavgb((0 < sVar7) * (sVar7 < 0x100) * cVar10 - (0xff < sVar7),0);
  pavgb((0 < sVar8) * (sVar8 < 0x100) * cVar11 - (0xff < sVar8),0);
  pavgb((0 < sVar9) * (sVar9 < 0x100) * cVar12 - (0xff < sVar9),0);
  *(undefined4 *)((long)param_1 + param_3) =
       CONCAT13(uVar44,CONCAT12(uVar42,CONCAT11(uVar41,uVar39)));
  return;
}

