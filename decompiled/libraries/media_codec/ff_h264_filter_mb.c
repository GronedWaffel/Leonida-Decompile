/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_h264_filter_mb(undefined4 *param_1,long param_2,int param_3,uint param_4,long param_5,
                      long param_6,long param_7,uint param_8,uint param_9)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  undefined1 auVar7 [16];
  bool bVar8;
  char cVar9;
  short sVar10;
  short sVar11;
  undefined2 uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  ulong uVar17;
  undefined6 uVar20;
  ulong uVar18;
  undefined8 uVar19;
  undefined1 uVar21;
  uint uVar22;
  uint uVar23;
  long lVar24;
  undefined1 uVar25;
  ushort uVar26;
  uint uVar27;
  int iVar28;
  ulong uVar29;
  undefined4 *puVar30;
  undefined4 *puVar31;
  undefined4 *puVar32;
  int iVar33;
  long lVar34;
  undefined4 *puVar35;
  undefined4 *puVar36;
  undefined4 *puVar37;
  ulong uVar38;
  short sVar39;
  undefined1 *puVar40;
  undefined6 uVar41;
  uint uVar42;
  uint uVar43;
  ulong uVar44;
  undefined4 *puVar45;
  long lVar46;
  ushort uVar47;
  ulong uVar48;
  ulong uVar49;
  short sVar50;
  undefined1 *unaff_R15;
  long lVar51;
  ulong uVar52;
  bool bVar53;
  bool bVar54;
  undefined1 auVar55 [16];
  undefined8 extraout_XMM1_Qa;
  undefined8 extraout_XMM1_Qa_00;
  undefined8 extraout_XMM1_Qa_01;
  undefined8 extraout_XMM1_Qa_02;
  undefined8 extraout_XMM1_Qa_03;
  undefined1 auVar56 [16];
  undefined8 extraout_XMM1_Qa_04;
  undefined8 extraout_XMM1_Qa_05;
  undefined8 extraout_XMM1_Qa_06;
  undefined8 extraout_XMM1_Qa_07;
  undefined8 extraout_XMM1_Qa_08;
  undefined8 extraout_XMM1_Qa_09;
  undefined8 extraout_XMM1_Qa_10;
  undefined8 extraout_XMM1_Qa_11;
  undefined8 extraout_XMM1_Qa_12;
  undefined8 extraout_XMM1_Qa_13;
  undefined8 extraout_XMM1_Qa_14;
  undefined8 extraout_XMM1_Qa_15;
  undefined8 extraout_XMM1_Qa_16;
  undefined8 extraout_XMM1_Qa_17;
  undefined8 extraout_XMM1_Qa_18;
  undefined8 extraout_XMM1_Qa_19;
  undefined8 extraout_XMM1_Qa_20;
  undefined8 extraout_XMM1_Qa_21;
  undefined8 extraout_XMM1_Qa_22;
  undefined8 extraout_XMM1_Qa_23;
  undefined8 extraout_XMM1_Qa_24;
  undefined8 extraout_XMM1_Qa_25;
  undefined8 extraout_XMM1_Qa_26;
  undefined8 extraout_XMM1_Qa_27;
  undefined8 extraout_XMM1_Qa_28;
  undefined8 extraout_XMM1_Qa_29;
  undefined8 extraout_XMM1_Qa_30;
  undefined8 extraout_XMM1_Qa_31;
  undefined8 extraout_XMM1_Qa_32;
  undefined8 extraout_XMM1_Qa_33;
  undefined8 extraout_XMM1_Qa_34;
  undefined8 extraout_XMM1_Qa_35;
  undefined8 extraout_XMM1_Qa_36;
  undefined8 extraout_XMM1_Qa_37;
  undefined8 extraout_XMM1_Qa_38;
  undefined8 extraout_XMM1_Qa_39;
  undefined8 extraout_XMM1_Qa_40;
  undefined8 extraout_XMM1_Qa_41;
  undefined8 extraout_XMM1_Qa_42;
  undefined8 extraout_XMM1_Qa_43;
  undefined8 extraout_XMM1_Qa_44;
  undefined8 extraout_XMM1_Qa_45;
  undefined8 extraout_XMM1_Qa_46;
  undefined8 extraout_XMM1_Qa_47;
  undefined8 extraout_XMM1_Qa_48;
  undefined8 extraout_XMM1_Qa_49;
  undefined8 extraout_XMM1_Qa_50;
  undefined8 extraout_XMM1_Qa_51;
  undefined8 extraout_XMM1_Qa_52;
  undefined8 extraout_XMM1_Qa_53;
  undefined8 extraout_XMM1_Qa_54;
  undefined8 extraout_XMM1_Qa_55;
  undefined8 extraout_XMM1_Qa_56;
  undefined8 extraout_XMM1_Qa_57;
  undefined8 extraout_XMM1_Qa_58;
  undefined8 extraout_XMM1_Qa_59;
  undefined8 extraout_XMM1_Qa_60;
  undefined8 extraout_XMM1_Qa_61;
  undefined8 extraout_XMM1_Qa_62;
  undefined8 extraout_XMM1_Qa_63;
  undefined8 extraout_XMM1_Qa_64;
  undefined8 extraout_XMM1_Qa_65;
  undefined8 extraout_XMM1_Qa_66;
  undefined8 extraout_XMM1_Qa_67;
  undefined8 extraout_XMM1_Qa_68;
  undefined8 extraout_XMM1_Qa_69;
  undefined8 extraout_XMM1_Qa_70;
  undefined8 extraout_XMM1_Qa_71;
  undefined8 extraout_XMM1_Qa_72;
  undefined8 extraout_XMM1_Qa_73;
  undefined8 extraout_XMM1_Qa_74;
  undefined8 extraout_XMM1_Qa_75;
  undefined8 extraout_XMM1_Qa_76;
  undefined8 extraout_XMM1_Qa_77;
  undefined8 extraout_XMM1_Qa_78;
  undefined8 extraout_XMM1_Qa_79;
  undefined8 extraout_XMM1_Qa_80;
  undefined8 extraout_XMM1_Qa_81;
  undefined8 extraout_XMM1_Qa_82;
  undefined8 extraout_XMM1_Qa_83;
  undefined8 extraout_XMM1_Qa_84;
  undefined8 extraout_XMM1_Qa_85;
  undefined1 auVar57 [16];
  undefined8 extraout_XMM1_Qa_86;
  undefined8 extraout_XMM1_Qa_87;
  undefined8 extraout_XMM1_Qa_88;
  undefined8 extraout_XMM1_Qa_89;
  undefined8 extraout_XMM1_Qa_90;
  undefined8 extraout_XMM1_Qa_91;
  undefined8 extraout_XMM1_Qa_92;
  undefined8 extraout_XMM1_Qa_93;
  undefined8 extraout_XMM1_Qa_94;
  undefined8 extraout_XMM1_Qa_95;
  undefined1 in_ZMM1 [64];
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  undefined1 extraout_var_03 [56];
  undefined1 extraout_var_04 [56];
  undefined1 extraout_var_05 [56];
  undefined1 extraout_var_06 [56];
  undefined1 extraout_var_07 [56];
  undefined1 extraout_var_08 [56];
  undefined1 extraout_var_09 [56];
  undefined1 extraout_var_10 [56];
  undefined1 extraout_var_11 [56];
  undefined1 extraout_var_12 [56];
  undefined1 extraout_var_13 [56];
  undefined1 extraout_var_14 [56];
  undefined1 extraout_var_15 [56];
  undefined1 extraout_var_16 [56];
  undefined1 extraout_var_17 [56];
  undefined1 extraout_var_18 [56];
  undefined1 extraout_var_19 [56];
  undefined1 extraout_var_20 [56];
  undefined1 extraout_var_21 [56];
  undefined1 extraout_var_22 [56];
  undefined1 extraout_var_23 [56];
  undefined1 extraout_var_24 [56];
  undefined1 extraout_var_25 [56];
  undefined1 extraout_var_26 [56];
  undefined1 extraout_var_27 [56];
  undefined1 extraout_var_28 [56];
  undefined1 extraout_var_29 [56];
  undefined1 extraout_var_30 [56];
  undefined1 extraout_var_31 [56];
  undefined1 extraout_var_32 [56];
  undefined1 extraout_var_33 [56];
  undefined1 extraout_var_34 [56];
  undefined1 extraout_var_35 [56];
  undefined1 extraout_var_36 [56];
  undefined1 extraout_var_37 [56];
  undefined1 extraout_var_38 [56];
  undefined1 extraout_var_39 [56];
  undefined1 extraout_var_40 [56];
  undefined1 extraout_var_41 [56];
  undefined1 extraout_var_42 [56];
  undefined1 extraout_var_43 [56];
  undefined1 extraout_var_44 [56];
  undefined1 extraout_var_45 [56];
  undefined1 extraout_var_46 [56];
  undefined1 extraout_var_47 [56];
  undefined1 extraout_var_48 [56];
  undefined1 extraout_var_49 [56];
  undefined1 extraout_var_50 [56];
  undefined1 extraout_var_51 [56];
  undefined1 extraout_var_52 [56];
  undefined1 extraout_var_53 [56];
  undefined1 extraout_var_54 [56];
  undefined1 extraout_var_55 [56];
  undefined1 extraout_var_56 [56];
  undefined1 extraout_var_57 [56];
  undefined1 extraout_var_58 [56];
  undefined1 extraout_var_59 [56];
  undefined1 extraout_var_60 [56];
  undefined1 extraout_var_61 [56];
  undefined1 extraout_var_62 [56];
  undefined1 extraout_var_63 [56];
  undefined1 extraout_var_64 [56];
  undefined1 extraout_var_65 [56];
  undefined1 extraout_var_66 [56];
  undefined1 extraout_var_67 [56];
  undefined1 extraout_var_68 [56];
  undefined1 extraout_var_69 [56];
  undefined1 extraout_var_70 [56];
  undefined1 extraout_var_71 [56];
  undefined1 extraout_var_72 [56];
  undefined1 extraout_var_73 [56];
  undefined1 extraout_var_74 [56];
  undefined1 extraout_var_75 [56];
  undefined1 extraout_var_76 [56];
  undefined1 extraout_var_77 [56];
  undefined1 extraout_var_78 [56];
  undefined1 extraout_var_79 [56];
  undefined1 extraout_var_80 [56];
  undefined1 extraout_var_81 [56];
  undefined1 extraout_var_82 [56];
  undefined1 extraout_var_83 [56];
  undefined1 extraout_var_84 [56];
  undefined1 extraout_var_85 [56];
  undefined1 extraout_var_86 [56];
  undefined1 extraout_var_87 [56];
  undefined1 extraout_var_88 [56];
  undefined1 extraout_var_89 [56];
  undefined1 extraout_var_90 [56];
  undefined1 extraout_var_91 [56];
  undefined1 extraout_var_92 [56];
  undefined1 extraout_var_93 [56];
  undefined1 extraout_var_94 [56];
  undefined1 extraout_var_95 [56];
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  long lStack_f0;
  undefined8 uStack_e8;
  ulong uStack_e0;
  int iStack_d4;
  ulong uStack_d0;
  int iStack_c4;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 *puStack_a8;
  uint uStack_9c;
  long lStack_98;
  ulong uStack_90;
  ulong uStack_88;
  ulong uStack_80;
  int iStack_74;
  long lStack_70;
  ulong uStack_68;
  ulong uStack_60;
  undefined8 uStack_58;
  ulong uStack_50;
  undefined4 *puStack_48;
  uint uStack_3c;
  long lStack_38;
  
  uStack_60 = CONCAT44(uStack_60._4_4_,param_4);
  uStack_9c = param_1[0x1efd] * param_4 + param_3;
  uStack_50 = (ulong)(int)uStack_9c;
  uVar42 = *(uint *)(*(long *)(param_1 + 0x1bf0) + uStack_50 * 4);
  uStack_e0 = (ulong)uVar42;
  iStack_74 = *(int *)(*(long *)(param_1 + 0x2148) + 0xc);
  iStack_d4 = *(int *)(*(long *)(param_1 + 0x2148) + 0x7d4) * -6 + 0x30;
  uVar13 = *(int *)(param_2 + 0x90) + 0x34 + iStack_d4;
  uStack_d0 = (ulong)uVar13;
  iStack_d4 = *(int *)(param_2 + 0x94) + 0x34 + iStack_d4;
  puStack_f8 = param_1;
  lStack_f0 = param_2;
  lStack_98 = param_6;
  lStack_70 = param_5;
  if (param_1[0x1e56] == 0) {
code_r0x002299df:
    bVar53 = false;
    uStack_90 = CONCAT44(uStack_90._4_4_,iStack_74);
  }
  else {
    uVar15 = *(uint *)(param_2 + 0x5218);
    bVar53 = false;
    if (uVar15 == 0) goto code_r0x002299df;
    uStack_90 = CONCAT44(uStack_90._4_4_,iStack_74);
    if (((uVar15 ^ uVar42) & 0x80) != 0) {
      if ((uVar42 & 7) == 0) {
        iVar14 = *(int *)(param_2 + 0x5288);
        uVar17 = 4;
        lVar24 = (long)iVar14 * 0x10;
        iVar28 = *(int *)(param_2 + 0x5204);
        param_4 = param_4 & 1;
        uVar29 = (ulong)param_4;
        lVar34 = (long)iVar28;
        if ((uVar15 & 7) == 0) {
          if (((uVar15 & 0x1000000) == 0) || (*(int *)(*(long *)(param_1 + 0x2146) + 8) != 0)) {
            uVar26 = (ushort)*(byte *)((ulong)(byte)ff_h264_filter_mb_offset[uVar29 * 8 + lVar24] +
                                      lVar34 * 0x30 + *(long *)(param_1 + 0x1dec));
          }
          else {
            uVar26 = 0x8000;
            if (uVar29 == 0) {
              uVar26 = 0x2000;
            }
            if (iVar14 != 0) {
              uVar26 = 0x2000;
            }
            uVar26 = uVar26 & *(ushort *)(*(long *)(param_1 + 0x1e5c) + lVar34 * 2);
          }
          uVar17 = (ulong)(uVar26 != 0 || *(char *)(param_2 + 0x7014) != '\0') + 1;
        }
        lVar46 = (long)*(int *)(param_2 + 0x5204 + (ulong)(iVar14 == 0) * 4);
        uVar42 = *(uint *)(param_2 + 0x5218 + (ulong)(iVar14 == 0) * 4);
        uVar49 = 0x40000;
        if ((uVar42 & 7) == 0) {
          if (((uVar42 & 0x1000000) == 0) || (*(int *)(*(long *)(param_1 + 0x2146) + 8) != 0)) {
            uVar26 = (ushort)*(byte *)((ulong)*(byte *)(lVar24 + 0x5e2ea1 + uVar29 * 8) +
                                      lVar46 * 0x30 + *(long *)(param_1 + 0x1dec));
          }
          else {
            uVar26 = 0x8000;
            if (uVar29 == 0) {
              uVar26 = 0x2000;
            }
            if (iVar14 != 0) {
              uVar26 = 0x2000;
            }
            uVar26 = uVar26 & *(ushort *)(*(long *)(param_1 + 0x1e5c) + lVar46 * 2);
          }
          uVar49 = (ulong)(uVar26 != 0 || *(char *)(param_2 + 0x7014) != '\0') * 0x10000 + 0x10000;
        }
        uVar52 = 0x400000000;
        uVar38 = 0x400000000;
        if ((uVar15 & 7) == 0) {
          if (((uVar15 & 0x1000000) == 0) || (*(int *)(*(long *)(param_1 + 0x2146) + 8) != 0)) {
            uVar26 = (ushort)*(byte *)((ulong)*(byte *)(lVar24 + 0x5e2ea2 + uVar29 * 8) +
                                      lVar34 * 0x30 + *(long *)(param_1 + 0x1dec));
          }
          else {
            uVar26 = 0x8000;
            if (param_4 == 0 && iVar14 == 0) {
              uVar26 = 0x2000;
            }
            uVar26 = uVar26 & *(ushort *)(*(long *)(param_1 + 0x1e5c) + lVar34 * 2);
          }
          uVar38 = ((ulong)(uVar26 != 0 || *(char *)(param_2 + 0x701c) != '\0') << 0x20) +
                   0x100000000;
        }
        uVar18 = 0x4000000000000;
        uVar48 = 0x4000000000000;
        if ((uVar42 & 7) == 0) {
          if (((uVar42 & 0x1000000) == 0) || (*(int *)(*(long *)(param_1 + 0x2146) + 8) != 0)) {
            uVar26 = (ushort)*(byte *)((ulong)*(byte *)(lVar24 + 0x5e2ea3 + uVar29 * 8) +
                                      lVar46 * 0x30 + *(long *)(param_1 + 0x1dec));
          }
          else {
            uVar26 = 0x8000;
            if (param_4 == 0 && iVar14 == 0) {
              uVar26 = 0x2000;
            }
            uVar26 = uVar26 & *(ushort *)(*(long *)(param_1 + 0x1e5c) + lVar46 * 2);
          }
          uVar48 = ((ulong)(uVar26 != 0 || *(char *)(param_2 + 0x701c) != '\0') << 0x30) +
                   0x1000000000000;
        }
        auStack_b8._0_8_ = 4;
        lVar34 = (long)*(int *)(param_2 + 0x5204 + (ulong)(iVar14 != 0) * 4);
        uVar42 = *(uint *)(param_2 + 0x5218 + (ulong)(iVar14 != 0) * 4);
        if ((uVar42 & 7) == 0) {
          if (((uVar42 & 0x1000000) == 0) || (*(int *)(*(long *)(param_1 + 0x2146) + 8) != 0)) {
            uVar26 = (ushort)*(byte *)((ulong)*(byte *)(lVar24 + 0x5e2ea4 + uVar29 * 8) +
                                      lVar34 * 0x30 + *(long *)(param_1 + 0x1dec));
          }
          else {
            uVar26 = 0x8000;
            if (uVar29 == 0) {
              uVar26 = 0x2000;
            }
            if (iVar14 != 0) {
              uVar26 = 0x2000;
            }
            uVar26 = uVar26 & *(ushort *)(*(long *)(param_1 + 0x1e5c) + lVar34 * 2);
          }
          auStack_b8._0_8_ = (ulong)(uVar26 != 0 || *(char *)(param_2 + 0x7024) != '\0') + 1;
        }
        iVar33 = *(int *)(param_2 + 21000);
        uVar15 = *(uint *)(param_2 + 0x521c);
        uVar44 = 0x40000;
        lVar46 = (long)iVar33;
        if ((uVar15 & 7) == 0) {
          if (((uVar15 & 0x1000000) == 0) || (*(int *)(*(long *)(param_1 + 0x2146) + 8) != 0)) {
            uVar26 = (ushort)*(byte *)((ulong)*(byte *)(lVar24 + 0x5e2ea5 + uVar29 * 8) +
                                      lVar46 * 0x30 + *(long *)(param_1 + 0x1dec));
          }
          else {
            uStack_88 = CONCAT44(uStack_88._4_4_,(uint)*(byte *)(param_2 + 0x7024));
            uVar26 = 0x8000;
            if (uVar29 == 0) {
              uVar26 = 0x2000;
            }
            if (iVar14 != 0) {
              uVar26 = 0x2000;
            }
            uVar26 = uVar26 & *(ushort *)(*(long *)(param_1 + 0x1e5c) + lVar46 * 2);
          }
          uVar44 = (ulong)(uVar26 != 0 || *(byte *)(param_2 + 0x7024) != 0) * 0x10000 + 0x10000;
        }
        if ((uVar42 & 7) == 0) {
          if (((uVar42 & 0x1000000) == 0) || (*(int *)(*(long *)(param_1 + 0x2146) + 8) != 0)) {
            uVar26 = (ushort)*(byte *)((ulong)*(byte *)(lVar24 + 0x5e2ea6 + uVar29 * 8) +
                                      lVar34 * 0x30 + *(long *)(param_1 + 0x1dec));
          }
          else {
            uVar26 = 0x8000;
            if (param_4 == 0 && iVar14 == 0) {
              uVar26 = 0x2000;
            }
            uVar26 = uVar26 & *(ushort *)(*(long *)(param_1 + 0x1e5c) + lVar34 * 2);
          }
          uVar52 = ((ulong)(uVar26 != 0 || *(char *)(param_2 + 0x702c) != '\0') << 0x20) +
                   0x100000000;
        }
        if ((uVar15 & 7) == 0) {
          if (((uVar15 & 0x1000000) == 0) || (*(int *)(*(long *)(param_1 + 0x2146) + 8) != 0)) {
            uVar26 = (ushort)*(byte *)((ulong)*(byte *)(lVar24 + 0x5e2ea7 + uVar29 * 8) +
                                      lVar46 * 0x30 + *(long *)(param_1 + 0x1dec));
          }
          else {
            uVar26 = 0x8000;
            if (param_4 == 0 && iVar14 == 0) {
              uVar26 = 0x2000;
            }
            uVar26 = uVar26 & *(ushort *)(*(long *)(param_1 + 0x1e5c) + lVar46 * 2);
          }
          uVar18 = ((ulong)(uVar26 != 0 || *(char *)(param_2 + 0x702c) != '\0') << 0x30) +
                   0x1000000000000;
        }
        uVar48 = uVar17 | uVar49 | uVar38 | uVar48;
        auStack_b8._0_8_ = auStack_b8._0_8_ | uVar44 | uVar52 | uVar18;
      }
      else {
        iVar28 = *(int *)(param_2 + 0x5204);
        iVar33 = *(int *)(param_2 + 21000);
        iVar14 = *(int *)(param_2 + 0x5288);
        uVar48 = 0x4000400040004;
        auStack_b8._0_8_ = 0x4000400040004;
      }
      lVar24 = *(long *)(param_1 + 0x1be4);
      lVar34 = *(long *)(param_1 + 0x2146);
      unaff_R15 = (undefined1 *)0x801;
      cVar9 = *(char *)(lVar24 + uStack_50);
      cVar3 = *(char *)(lVar24 + iVar28);
      cVar4 = *(char *)(lVar24 + iVar33);
      bVar5 = *(byte *)(lVar34 + 0x22e + (long)cVar9);
      bVar6 = *(byte *)(lVar34 + 0x286 + (long)cVar9);
      iVar33 = (int)(char)((uint)(cVar9 + 1 + (int)cVar3) >> 1);
      uVar42 = bVar5 + 1 + (uint)*(byte *)(lVar34 + 0x22e + (long)cVar3) >> 1 & 0xff;
      uStack_e8 = (undefined4 *)(long)iStack_d4;
      puStack_a8 = (undefined4 *)
                   (ulong)(bVar6 + 1 + (uint)*(byte *)(lVar34 + 0x286 + (long)cVar3) >> 1 & 0xff);
      iVar28 = (int)(char)((uint)(cVar9 + 1 + (int)cVar4) >> 1);
      uStack_90 = (ulong)(bVar5 + 1 + (uint)*(byte *)(lVar34 + 0x22e + (long)cVar4) >> 1 & 0xff);
      uStack_c0 = (ulong)(bVar6 + 1 + (uint)*(byte *)(lVar34 + 0x286 + (long)cVar4) >> 1 & 0xff);
      uVar47 = (ushort)uVar48;
      uVar26 = (ushort)(uVar48 >> 0x10);
      sVar10 = (short)(uVar48 >> 0x20);
      if (iVar14 == 0) {
        uVar29 = (ulong)(iVar33 + uVar13);
        iVar14 = param_8 * 2;
        if ((0x43 < iVar33 + uVar13) &&
           (lVar24 = (long)iVar33 + (long)uStack_e8, 0x43 < (uint)lVar24)) {
          if (uVar47 < 4) {
            uStack_fc._0_2_ =
                 CONCAT11(tc0_table[(long)sVar10 + uVar29 * 4],
                          tc0_table[(long)(short)uVar47 + uVar29 * 4]);
            uStack_fc._0_3_ =
                 CONCAT12(tc0_table[(long)auStack_b8._0_2_ + uVar29 * 4],(undefined2)uStack_fc);
            uStack_fc = CONCAT13(tc0_table[(long)auStack_b8._4_2_ + uVar29 * 4],
                                 (undefined3)uStack_fc);
            (**(code **)(param_1 + 0x1c))
                      (param_5,(long)iVar14,alpha_table[uVar29],beta_table[lVar24],&uStack_fc);
            in_ZMM1._8_56_ = extraout_var_07;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_07;
          }
          else {
            (**(code **)(param_1 + 0x22))(param_5);
            in_ZMM1._8_56_ = extraout_var_00;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_00;
          }
        }
        uVar29 = (ulong)(uint)(iVar28 + (int)uStack_d0);
        if ((0x43 < (uint)(iVar28 + (int)uStack_d0)) &&
           (lVar24 = (long)iVar28 + (long)uStack_e8, 0x43 < (uint)lVar24)) {
          if (uVar26 < 4) {
            uStack_fc._0_2_ =
                 CONCAT11(tc0_table[(uVar48 >> 0x30) + uVar29 * 4],
                          tc0_table[(long)(short)uVar26 + uVar29 * 4]);
            uStack_fc._0_3_ =
                 CONCAT12(tc0_table[(long)auStack_b8._2_2_ + uVar29 * 4],(undefined2)uStack_fc);
            uStack_fc = CONCAT13(tc0_table[((ulong)auStack_b8._0_8_ >> 0x30) + uVar29 * 4],
                                 (undefined3)uStack_fc);
            (**(code **)(puStack_f8 + 0x1c))
                      ((ulong)param_8 + lStack_70,(long)iVar14,alpha_table[uVar29],
                       beta_table[lVar24],&uStack_fc);
            in_ZMM1._8_56_ = extraout_var_09;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_09;
          }
          else {
            (**(code **)(puStack_f8 + 0x22))((ulong)param_8 + lStack_70,(long)iVar14);
            in_ZMM1._8_56_ = extraout_var_08;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_08;
          }
        }
        puVar35 = puStack_f8;
        if (iStack_74 != 0) {
          uVar13 = uVar42 + (int)uStack_d0;
          uVar17 = (ulong)uVar13;
          bVar53 = 0x43 < (uint)((ulong)uVar42 + (long)uStack_e8);
          uVar29 = (ulong)param_9;
          iVar28 = param_9 * 2;
          uStack_88 = CONCAT44(uStack_88._4_4_,iVar28);
          if (*(int *)(*(long *)(puStack_f8 + 0x2148) + 0xc) == 3) {
            if (bVar53 && 0x43 < uVar13) {
              if (uVar47 < 4) {
                uStack_fc._0_2_ =
                     CONCAT11(tc0_table[(long)sVar10 + uVar17 * 4],
                              tc0_table[(long)(short)uVar47 + uVar17 * 4]);
                uStack_fc._0_3_ =
                     CONCAT12(tc0_table[(long)auStack_b8._0_2_ + uVar17 * 4],(undefined2)uStack_fc);
                uStack_fc = CONCAT13(tc0_table[(long)auStack_b8._4_2_ + uVar17 * 4],
                                     (undefined3)uStack_fc);
                (**(code **)(puStack_f8 + 0x1c))
                          (lStack_98,(long)iVar28,alpha_table[uVar17],
                           beta_table[(ulong)uVar42 + (long)uStack_e8],&uStack_fc);
                in_ZMM1._8_56_ = extraout_var_27;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_27;
                unaff_R15 = (undefined1 *)puVar35;
              }
              else {
                (**(code **)(puStack_f8 + 0x22))(lStack_98,(long)iVar28);
                in_ZMM1._8_56_ = extraout_var_10;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_10;
              }
            }
            puVar35 = puStack_f8;
            uVar42 = (int)uStack_d0 + (int)uStack_90;
            uVar17 = (ulong)uVar42;
            if ((0x43 < uVar42) &&
               (lVar24 = (uStack_90 & 0xffffffff) + (long)uStack_e8, 0x43 < (uint)lVar24)) {
              if (uVar26 < 4) {
                uStack_fc._0_2_ =
                     CONCAT11(tc0_table[(uVar48 >> 0x30) + uVar17 * 4],
                              tc0_table[(long)(short)uVar26 + uVar17 * 4]);
                uStack_fc._0_3_ =
                     CONCAT12(tc0_table[(long)auStack_b8._2_2_ + uVar17 * 4],(undefined2)uStack_fc);
                uStack_fc = CONCAT13(tc0_table[((ulong)auStack_b8._0_8_ >> 0x30) + uVar17 * 4],
                                     (undefined3)uStack_fc);
                (**(code **)(puStack_f8 + 0x1c))
                          (lStack_98 + uVar29,(long)(int)(uint)uStack_88,alpha_table[uVar17],
                           beta_table[lVar24],&uStack_fc);
                in_ZMM1._8_56_ = extraout_var_31;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_31;
                unaff_R15 = (undefined1 *)puVar35;
              }
              else {
                (**(code **)(puStack_f8 + 0x22))(lStack_98 + uVar29,(long)(int)(uint)uStack_88);
                in_ZMM1._8_56_ = extraout_var_28;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_28;
              }
            }
            puVar35 = puStack_f8;
            uVar42 = (int)uStack_d0 + (int)puStack_a8;
            uVar17 = (ulong)uVar42;
            if ((0x43 < uVar42) &&
               (lVar24 = ((ulong)puStack_a8 & 0xffffffff) + (long)uStack_e8, 0x43 < (uint)lVar24)) {
              if (uVar47 < 4) {
                uStack_fc._0_2_ =
                     CONCAT11(tc0_table[(long)sVar10 + uVar17 * 4],
                              tc0_table[(long)(short)uVar47 + uVar17 * 4]);
                uStack_fc._0_3_ =
                     CONCAT12(tc0_table[(long)auStack_b8._0_2_ + uVar17 * 4],(undefined2)uStack_fc);
                uStack_fc = CONCAT13(tc0_table[(long)auStack_b8._4_2_ + uVar17 * 4],
                                     (undefined3)uStack_fc);
                (**(code **)(puStack_f8 + 0x1c))
                          (param_7,(long)(int)(uint)uStack_88,alpha_table[uVar17],beta_table[lVar24]
                           ,&uStack_fc);
                in_ZMM1._8_56_ = extraout_var_35;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_35;
                unaff_R15 = (undefined1 *)puVar35;
              }
              else {
                (**(code **)(puStack_f8 + 0x22))(param_7,(long)(int)(uint)uStack_88);
                in_ZMM1._8_56_ = extraout_var_32;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_32;
              }
            }
            uVar42 = (int)uStack_d0 + (int)uStack_c0;
            uVar17 = (ulong)uVar42;
            if ((0x43 < uVar42) &&
               (lVar24 = (uStack_c0 & 0xffffffff) + (long)uStack_e8, 0x43 < (uint)lVar24)) {
              lVar34 = uVar29 + param_7;
              uVar25 = alpha_table[uVar17];
              uVar21 = beta_table[lVar24];
              uVar42 = (uint)uStack_88;
              if (3 < uVar26) goto code_r0x0022b244;
              uStack_fc._0_2_ =
                   CONCAT11(tc0_table[(uVar48 >> 0x30) + uVar17 * 4],
                            tc0_table[(long)(short)uVar26 + uVar17 * 4]);
              uStack_fc._0_3_ =
                   CONCAT12(tc0_table[(long)auStack_b8._2_2_ + uVar17 * 4],(undefined2)uStack_fc);
              uStack_fc = CONCAT13(tc0_table[((ulong)auStack_b8._0_8_ >> 0x30) + uVar17 * 4],
                                   (undefined3)uStack_fc);
code_r0x0022b396:
              (**(code **)(puStack_f8 + 0x1c))(lVar34,(long)(int)uVar42,uVar25,uVar21,&uStack_fc);
              in_ZMM1._8_56_ = extraout_var_39;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_39;
            }
          }
          else {
            if (bVar53 && 0x43 < uVar13) {
              if (uVar47 < 4) {
                auVar56 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
                auVar55 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uVar47 + uVar17 * 4]),
                                      (uint)(byte)tc0_table[(long)sVar10 + uVar17 * 4],1);
                auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(long)auStack_b8._0_2_ +
                                                                    uVar17 * 4],2);
                auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(long)auStack_b8._4_2_ +
                                                                    uVar17 * 4],3);
                auVar56 = vpsubb_avx(auVar55,auVar56);
                uStack_fc = auVar56._0_4_;
                (**(code **)(puStack_f8 + 0x28))
                          (lStack_98,(long)iVar28,alpha_table[uVar17],
                           beta_table[(ulong)uVar42 + (long)uStack_e8],&uStack_fc);
                in_ZMM1._8_56_ = extraout_var_29;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_29;
              }
              else {
                (**(code **)(puStack_f8 + 0x2e))(lStack_98);
                in_ZMM1._8_56_ = extraout_var_11;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_11;
              }
            }
            uVar42 = (int)uStack_d0 + (int)uStack_90;
            uVar17 = (ulong)uVar42;
            if ((0x43 < uVar42) &&
               (lVar24 = (uStack_90 & 0xffffffff) + (long)uStack_e8, 0x43 < (uint)lVar24)) {
              if (uVar26 < 4) {
                auVar56 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
                auVar55 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uVar26 + uVar17 * 4]),
                                      (uint)(byte)tc0_table[(uVar48 >> 0x30) + uVar17 * 4],1);
                auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(long)auStack_b8._2_2_ +
                                                                    uVar17 * 4],2);
                auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[((ulong)auStack_b8._0_8_ >> 0x30
                                                                    ) + uVar17 * 4],3);
                auVar56 = vpsubb_avx(auVar55,auVar56);
                uStack_fc = auVar56._0_4_;
                (**(code **)(puStack_f8 + 0x28))
                          (lStack_98 + uVar29,(long)(int)(uint)uStack_88,alpha_table[uVar17],
                           beta_table[lVar24],&uStack_fc);
                in_ZMM1._8_56_ = extraout_var_33;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_33;
              }
              else {
                (**(code **)(puStack_f8 + 0x2e))(lStack_98 + uVar29,(long)(int)(uint)uStack_88);
                in_ZMM1._8_56_ = extraout_var_30;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_30;
              }
            }
            uVar42 = (int)uStack_d0 + (int)puStack_a8;
            uVar17 = (ulong)uVar42;
            if ((0x43 < uVar42) &&
               (lVar24 = ((ulong)puStack_a8 & 0xffffffff) + (long)uStack_e8, 0x43 < (uint)lVar24)) {
              if (uVar47 < 4) {
                auVar56 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
                auVar55 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uVar47 + uVar17 * 4]),
                                      (uint)(byte)tc0_table[(long)sVar10 + uVar17 * 4],1);
                auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(long)auStack_b8._0_2_ +
                                                                    uVar17 * 4],2);
                auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(long)auStack_b8._4_2_ +
                                                                    uVar17 * 4],3);
                auVar56 = vpsubb_avx(auVar55,auVar56);
                uStack_fc = auVar56._0_4_;
                (**(code **)(puStack_f8 + 0x28))
                          (param_7,(long)(int)(uint)uStack_88,alpha_table[uVar17],beta_table[lVar24]
                           ,&uStack_fc);
                in_ZMM1._8_56_ = extraout_var_37;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_37;
              }
              else {
                (**(code **)(puStack_f8 + 0x2e))(param_7,(long)(int)(uint)uStack_88);
                in_ZMM1._8_56_ = extraout_var_34;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_34;
              }
            }
            uVar42 = (int)uStack_d0 + (int)uStack_c0;
            uVar17 = (ulong)uVar42;
            if ((0x43 < uVar42) &&
               (lVar24 = (uStack_c0 & 0xffffffff) + (long)uStack_e8, 0x43 < (uint)lVar24)) {
              lVar34 = uVar29 + param_7;
              uVar25 = alpha_table[uVar17];
              uVar21 = beta_table[lVar24];
              if (3 < uVar26) {
                lVar24 = (long)(int)(uint)uStack_88;
                goto code_r0x0022b32d;
              }
              auVar56 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
              auVar55 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uVar26 + uVar17 * 4]),
                                    (uint)(byte)tc0_table[(uVar48 >> 0x30) + uVar17 * 4],1);
              auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(long)auStack_b8._2_2_ +
                                                                  uVar17 * 4],2);
              auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[((ulong)auStack_b8._0_8_ >> 0x30)
                                                                  + uVar17 * 4],3);
              uVar42 = (uint)uStack_88;
code_r0x0022b3f7:
              auVar56 = vpsubb_avx(auVar55,auVar56);
              uStack_fc = auVar56._0_4_;
              (**(code **)(puStack_f8 + 0x28))(lVar34,(long)(int)uVar42,uVar25,uVar21,&uStack_fc);
              in_ZMM1._8_56_ = extraout_var_40;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_40;
            }
          }
        }
      }
      else {
        uVar29 = (ulong)(iVar33 + uVar13);
        if ((0x43 < iVar33 + uVar13) &&
           (lVar24 = (long)iVar33 + (long)uStack_e8, 0x43 < (uint)lVar24)) {
          if (uVar47 < 4) {
            uStack_fc._0_2_ =
                 CONCAT11(tc0_table[(long)(short)uVar26 + uVar29 * 4],
                          tc0_table[(long)(short)uVar47 + uVar29 * 4]);
            uStack_fc._0_3_ = CONCAT12(tc0_table[(long)sVar10 + uVar29 * 4],(undefined2)uStack_fc);
            uStack_fc = CONCAT13(tc0_table[(uVar48 >> 0x30) + uVar29 * 4],(undefined3)uStack_fc);
            (**(code **)(param_1 + 0x1c))
                      (param_5,(long)(int)param_8,alpha_table[uVar29],beta_table[lVar24],&uStack_fc)
            ;
            in_ZMM1._8_56_ = extraout_var_01;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_01;
          }
          else {
            (**(code **)(param_1 + 0x22))(param_5);
            in_ZMM1._8_56_ = extraout_var;
            in_ZMM1._0_8_ = extraout_XMM1_Qa;
          }
        }
        uVar29 = (ulong)(uint)(iVar28 + (int)uStack_d0);
        if ((0x43 < (uint)(iVar28 + (int)uStack_d0)) &&
           (lVar24 = (long)iVar28 + (long)uStack_e8, 0x43 < (uint)lVar24)) {
          lVar34 = (ulong)(param_8 * 8) + lStack_70;
          uVar12 = auStack_b8._0_2_;
          if ((short)auStack_b8._0_2_ < 4) {
            uStack_fc._0_2_ =
                 CONCAT11(tc0_table[(long)auStack_b8._2_2_ + uVar29 * 4],
                          tc0_table[(long)(short)uVar12 + uVar29 * 4]);
            uStack_fc._0_3_ =
                 CONCAT12(tc0_table[(long)auStack_b8._4_2_ + uVar29 * 4],(undefined2)uStack_fc);
            uStack_fc = CONCAT13(tc0_table[((ulong)auStack_b8._0_8_ >> 0x30) + uVar29 * 4],
                                 (undefined3)uStack_fc);
            (**(code **)(puStack_f8 + 0x1c))
                      (lVar34,(long)(int)param_8,alpha_table[uVar29],beta_table[lVar24],&uStack_fc);
            in_ZMM1._8_56_ = extraout_var_03;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_03;
          }
          else {
            (**(code **)(puStack_f8 + 0x22))(lVar34,(long)(int)param_8);
            in_ZMM1._8_56_ = extraout_var_02;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_02;
          }
        }
        puVar35 = puStack_f8;
        if (iStack_74 != 0) {
          uVar25 = beta_table[(ulong)uVar42 + (long)uStack_e8];
          uVar13 = (int)uStack_d0 + uVar42;
          uVar29 = (ulong)uVar13;
          bVar53 = 0x43 < uVar13;
          uVar21 = alpha_table[uVar29];
          bVar54 = 0x43 < (uint)((ulong)uVar42 + (long)uStack_e8);
          auVar56 = in_ZMM1._0_16_;
          if (*(int *)(*(long *)(puStack_f8 + 0x2148) + 0xc) == 2) {
            if (bVar54 && bVar53) {
              if (uVar47 < 4) {
                auVar56 = vpcmpeqd_avx(auVar56,auVar56);
                auVar55 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uVar47 + uVar29 * 4]),
                                      (uint)(byte)tc0_table[(long)(short)uVar26 + uVar29 * 4],1);
                auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(long)sVar10 + uVar29 * 4],2);
                auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(uVar48 >> 0x30) + uVar29 * 4],3
                                     );
                auVar56 = vpsubb_avx(auVar55,auVar56);
                uStack_fc = auVar56._0_4_;
                (**(code **)(puStack_f8 + 0x28))
                          (lStack_98,(long)(int)param_9,uVar21,uVar25,&uStack_fc);
                in_ZMM1._8_56_ = extraout_var_14;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_14;
              }
              else {
                (**(code **)(puStack_f8 + 0x2e))(lStack_98,(long)(int)param_9);
                in_ZMM1._8_56_ = extraout_var_05;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_05;
              }
            }
            puVar35 = puStack_f8;
            uVar42 = (int)uStack_d0 + (int)uStack_90;
            uVar29 = (ulong)uVar42;
            if ((0x43 < uVar42) &&
               (lVar24 = (uStack_90 & 0xffffffff) + (long)uStack_e8, 0x43 < (uint)lVar24)) {
              uVar12 = auStack_b8._0_2_;
              lVar34 = lStack_98 + (ulong)(param_9 * 8);
              if ((short)auStack_b8._0_2_ < 4) {
                auVar56 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
                auVar55 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uVar12 + uVar29 * 4]),
                                      (uint)(byte)tc0_table[(long)auStack_b8._2_2_ + uVar29 * 4],1);
                auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(long)auStack_b8._4_2_ +
                                                                    uVar29 * 4],2);
                auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[((ulong)auStack_b8._0_8_ >> 0x30
                                                                    ) + uVar29 * 4],3);
                auVar56 = vpsubb_avx(auVar55,auVar56);
                uStack_fc = auVar56._0_4_;
                (**(code **)(puStack_f8 + 0x28))
                          (lVar34,(long)(int)param_9,alpha_table[uVar29],beta_table[lVar24],
                           &uStack_fc);
                in_ZMM1._8_56_ = extraout_var_19;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_19;
              }
              else {
                (**(code **)(puStack_f8 + 0x2e))(lVar34,(long)(int)param_9);
                in_ZMM1._8_56_ = extraout_var_15;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_15;
                unaff_R15 = (undefined1 *)puVar35;
              }
            }
            uVar42 = (int)uStack_d0 + (int)puStack_a8;
            uVar29 = (ulong)uVar42;
            if ((0x43 < uVar42) &&
               (lVar24 = ((ulong)puStack_a8 & 0xffffffff) + (long)uStack_e8, 0x43 < (uint)lVar24)) {
              if (uVar47 < 4) {
                auVar56 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
                auVar55 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uVar47 + uVar29 * 4]),
                                      (uint)(byte)tc0_table[(long)(short)uVar26 + uVar29 * 4],1);
                auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(long)sVar10 + uVar29 * 4],2);
                auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(uVar48 >> 0x30) + uVar29 * 4],3
                                     );
                auVar56 = vpsubb_avx(auVar55,auVar56);
                uStack_fc = auVar56._0_4_;
                (**(code **)(puStack_f8 + 0x28))
                          (param_7,(long)(int)param_9,alpha_table[uVar29],beta_table[lVar24],
                           &uStack_fc);
                in_ZMM1._8_56_ = extraout_var_21;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_21;
              }
              else {
                (**(code **)(puStack_f8 + 0x2e))(param_7,(long)(int)param_9);
                in_ZMM1._8_56_ = extraout_var_20;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_20;
              }
            }
            uVar42 = (int)uStack_d0 + (int)uStack_c0;
            if ((0x43 < uVar42) &&
               (lVar24 = (uStack_c0 & 0xffffffff) + (long)uStack_e8, 0x43 < (uint)lVar24)) {
              lVar34 = (ulong)(param_9 * 8) + param_7;
              uVar12 = auStack_b8._0_2_;
              uVar25 = alpha_table[uVar42];
              uVar21 = beta_table[lVar24];
              if ((short)auStack_b8._0_2_ < 4) {
                auVar56 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
                puVar40 = tc0_table + (ulong)uVar42 * 4;
                sVar10 = auStack_b8._4_2_;
                auVar55 = vpinsrb_avx(ZEXT116((byte)puVar40[(short)uVar12]),
                                      (uint)(byte)puVar40[auStack_b8._2_2_],1);
code_r0x0022ade4:
                auVar55 = vpinsrb_avx(auVar55,(uint)(byte)puVar40[sVar10],2);
                auVar55 = vpinsrb_avx(auVar55,(uint)(byte)puVar40[(ulong)auStack_b8._0_8_ >> 0x30],3
                                     );
                uVar42 = param_9;
                goto code_r0x0022b3f7;
              }
              lVar24 = (long)(int)param_9;
code_r0x0022b32d:
              (**(code **)(puStack_f8 + 0x2e))(lVar34,lVar24);
              in_ZMM1._8_56_ = extraout_var_38;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_38;
            }
          }
          else {
            uStack_88 = uStack_c0 & 0xffffffff;
            uVar17 = uStack_90 & 0xffffffff;
            uVar49 = (ulong)puStack_a8 & 0xffffffff;
            if (*(int *)(*(long *)(puStack_f8 + 0x2148) + 0xc) == 3) {
              if (bVar54 && bVar53) {
                if (uVar47 < 4) {
                  uStack_fc._0_2_ =
                       CONCAT11(tc0_table[(long)(short)uVar26 + uVar29 * 4],
                                tc0_table[(long)(short)uVar47 + uVar29 * 4]);
                  uStack_fc._0_3_ =
                       CONCAT12(tc0_table[(long)sVar10 + uVar29 * 4],(undefined2)uStack_fc);
                  uStack_fc = CONCAT13(tc0_table[(uVar48 >> 0x30) + uVar29 * 4],
                                       (undefined3)uStack_fc);
                  (**(code **)(puStack_f8 + 0x1c))
                            (lStack_98,(long)(int)param_9,uVar21,uVar25,&uStack_fc);
                  in_ZMM1._8_56_ = extraout_var_12;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_12;
                  unaff_R15 = (undefined1 *)puVar35;
                }
                else {
                  (**(code **)(puStack_f8 + 0x22))(lStack_98,(long)(int)param_9);
                  in_ZMM1._8_56_ = extraout_var_04;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_04;
                  unaff_R15 = (undefined1 *)puVar35;
                }
              }
              uVar42 = (int)uStack_90 + (int)uStack_d0;
              uVar38 = (ulong)uVar42;
              uVar29 = (ulong)(param_9 * 8);
              if ((0x43 < uVar42) && (lVar24 = uVar17 + (long)uStack_e8, 0x43 < (uint)lVar24)) {
                uVar12 = auStack_b8._0_2_;
                uStack_90 = uVar29;
                if ((short)auStack_b8._0_2_ < 4) {
                  uStack_fc._0_2_ =
                       CONCAT11(tc0_table[(long)auStack_b8._2_2_ + uVar38 * 4],
                                tc0_table[(long)(short)uVar12 + uVar38 * 4]);
                  uStack_fc._0_3_ =
                       CONCAT12(tc0_table[(long)auStack_b8._4_2_ + uVar38 * 4],(undefined2)uStack_fc
                               );
                  uStack_fc = CONCAT13(tc0_table[((ulong)auStack_b8._0_8_ >> 0x30) + uVar38 * 4],
                                       (undefined3)uStack_fc);
                  (**(code **)(puStack_f8 + 0x1c))
                            (lStack_98 + uVar29,(long)(int)param_9,alpha_table[uVar38],
                             beta_table[lVar24],&uStack_fc);
                  in_ZMM1._8_56_ = extraout_var_16;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_16;
                  uVar29 = uStack_90;
                }
                else {
                  (**(code **)(puStack_f8 + 0x22))(lStack_98 + uVar29,(long)(int)param_9);
                  in_ZMM1._8_56_ = extraout_var_13;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_13;
                  uVar29 = uStack_90;
                }
              }
              uVar42 = (int)puStack_a8 + (int)uStack_d0;
              uVar17 = (ulong)uVar42;
              if ((0x43 < uVar42) && (lVar24 = uVar49 + (long)uStack_e8, 0x43 < (uint)lVar24)) {
                if (uVar47 < 4) {
                  uStack_fc._0_2_ =
                       CONCAT11(tc0_table[(long)(short)uVar26 + uVar17 * 4],
                                tc0_table[(long)(short)uVar47 + uVar17 * 4]);
                  uStack_fc._0_3_ =
                       CONCAT12(tc0_table[(long)sVar10 + uVar17 * 4],(undefined2)uStack_fc);
                  uStack_fc = CONCAT13(tc0_table[(uVar48 >> 0x30) + uVar17 * 4],
                                       (undefined3)uStack_fc);
                  (**(code **)(puStack_f8 + 0x1c))
                            (param_7,(long)(int)param_9,alpha_table[uVar17],beta_table[lVar24],
                             &uStack_fc);
                  in_ZMM1._8_56_ = extraout_var_18;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_18;
                }
                else {
                  (**(code **)(puStack_f8 + 0x22))(param_7,(long)(int)param_9);
                  in_ZMM1._8_56_ = extraout_var_17;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_17;
                }
              }
              uVar42 = (int)uStack_c0 + (int)uStack_d0;
              uVar17 = (ulong)uVar42;
              if ((0x43 < uVar42) && (0x43 < (uint)(uStack_88 + (long)uStack_e8))) {
                lVar34 = uVar29 + param_7;
                uVar25 = alpha_table[uVar17];
                uVar12 = auStack_b8._0_2_;
                uVar21 = beta_table[uStack_88 + (long)uStack_e8];
                uVar42 = param_9;
                if ((short)auStack_b8._0_2_ < 4) {
                  uStack_fc._0_2_ =
                       CONCAT11(tc0_table[(long)auStack_b8._2_2_ + uVar17 * 4],
                                tc0_table[(long)(short)uVar12 + uVar17 * 4]);
                  uStack_fc._0_3_ =
                       CONCAT12(tc0_table[(long)auStack_b8._4_2_ + uVar17 * 4],(undefined2)uStack_fc
                               );
                  uStack_fc = CONCAT13(tc0_table[((ulong)auStack_b8._0_8_ >> 0x30) + uVar17 * 4],
                                       (undefined3)uStack_fc);
                  goto code_r0x0022b396;
                }
code_r0x0022b244:
                (**(code **)(puStack_f8 + 0x22))(lVar34,(long)(int)uVar42);
                in_ZMM1._8_56_ = extraout_var_36;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_36;
              }
            }
            else {
              if (bVar54 && bVar53) {
                if (uVar47 < 4) {
                  auVar56 = vpcmpeqd_avx(auVar56,auVar56);
                  auVar55 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uVar47 + uVar29 * 4]),
                                        (uint)(byte)tc0_table[(long)(short)uVar26 + uVar29 * 4],1);
                  auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(long)sVar10 + uVar29 * 4],2);
                  auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(uVar48 >> 0x30) + uVar29 * 4]
                                        ,3);
                  auVar56 = vpsubb_avx(auVar55,auVar56);
                  uStack_fc = auVar56._0_4_;
                  (**(code **)(puStack_f8 + 0x28))
                            (lStack_98,(long)(int)param_9,uVar21,uVar25,&uStack_fc);
                  in_ZMM1._8_56_ = extraout_var_22;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_22;
                }
                else {
                  (**(code **)(puStack_f8 + 0x2e))(lStack_98,(long)(int)param_9);
                  in_ZMM1._8_56_ = extraout_var_06;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_06;
                  unaff_R15 = (undefined1 *)puVar35;
                }
              }
              uVar42 = (int)uStack_90 + (int)uStack_d0;
              uVar38 = (ulong)uVar42;
              uVar29 = (ulong)(param_9 * 4);
              if ((0x43 < uVar42) && (lVar24 = uVar17 + (long)uStack_e8, 0x43 < (uint)lVar24)) {
                uVar12 = auStack_b8._0_2_;
                uStack_90 = uVar29;
                if ((short)auStack_b8._0_2_ < 4) {
                  auVar56 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
                  auVar55 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uVar12 + uVar38 * 4]),
                                        (uint)(byte)tc0_table[(long)auStack_b8._2_2_ + uVar38 * 4],1
                                       );
                  auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(long)auStack_b8._4_2_ +
                                                                      uVar38 * 4],2);
                  auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[((ulong)auStack_b8._0_8_ >>
                                                                      0x30) + uVar38 * 4],3);
                  auVar56 = vpsubb_avx(auVar55,auVar56);
                  uStack_fc = auVar56._0_4_;
                  (**(code **)(puStack_f8 + 0x28))
                            (lStack_98 + uVar29,(long)(int)param_9,alpha_table[uVar38],
                             beta_table[lVar24],&uStack_fc);
                  in_ZMM1._8_56_ = extraout_var_24;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_24;
                  uVar29 = uStack_90;
                }
                else {
                  (**(code **)(puStack_f8 + 0x2e))(lStack_98 + uVar29,(long)(int)param_9);
                  in_ZMM1._8_56_ = extraout_var_23;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_23;
                  uVar29 = uStack_90;
                }
              }
              uVar42 = (int)puStack_a8 + (int)uStack_d0;
              uVar17 = (ulong)uVar42;
              if ((0x43 < uVar42) && (lVar24 = uVar49 + (long)uStack_e8, 0x43 < (uint)lVar24)) {
                if (uVar47 < 4) {
                  auVar56 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
                  auVar55 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uVar47 + uVar17 * 4]),
                                        (uint)(byte)tc0_table[(long)(short)uVar26 + uVar17 * 4],1);
                  auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(long)sVar10 + uVar17 * 4],2);
                  auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(uVar48 >> 0x30) + uVar17 * 4]
                                        ,3);
                  auVar56 = vpsubb_avx(auVar55,auVar56);
                  uStack_fc = auVar56._0_4_;
                  (**(code **)(puStack_f8 + 0x28))
                            (param_7,(long)(int)param_9,alpha_table[uVar17],beta_table[lVar24],
                             &uStack_fc);
                  in_ZMM1._8_56_ = extraout_var_26;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_26;
                }
                else {
                  (**(code **)(puStack_f8 + 0x2e))(param_7,(long)(int)param_9);
                  in_ZMM1._8_56_ = extraout_var_25;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_25;
                }
              }
              uVar42 = (int)uStack_c0 + (int)uStack_d0;
              if ((0x43 < uVar42) && (0x43 < (uint)(uStack_88 + (long)uStack_e8))) {
                lVar34 = uVar29 + param_7;
                uVar25 = alpha_table[uVar42];
                uVar12 = auStack_b8._0_2_;
                uVar21 = beta_table[uStack_88 + (long)uStack_e8];
                if ((short)auStack_b8._0_2_ < 4) {
                  auVar56 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
                  puVar40 = tc0_table + (ulong)uVar42 * 4;
                  sVar10 = auStack_b8._4_2_;
                  auVar55 = vpinsrb_avx(ZEXT116((byte)puVar40[(short)uVar12]),
                                        (uint)(byte)puVar40[auStack_b8._2_2_],1);
                  goto code_r0x0022ade4;
                }
                lVar24 = (long)(int)param_9;
                goto code_r0x0022b32d;
              }
            }
          }
        }
      }
      uStack_90 = CONCAT44(uStack_90._4_4_,*(undefined4 *)(*(long *)(puStack_f8 + 0x2148) + 0xc));
      bVar53 = true;
    }
  }
  uVar13 = (uint)uStack_e0;
  puVar40 = filter_mb_dir_mask_edge_tab;
  bVar54 = (uStack_e0 & 0x80) == 0;
  uStack_58 = CONCAT44(uStack_58._4_4_,uVar13) & 0xffffffff00000080;
  uVar42 = *(uint *)(lStack_f0 + 0x5218);
  uStack_68 = (ulong)(uVar13 >> 3 & 7);
  if ((0xeU >> (uVar13 >> 3 & 7) & 1) == 0) {
    lVar24 = 4;
  }
  else {
    lVar24 = (ulong)((*(byte *)(lStack_f0 + 0x52a4) & 0xf) != 0) * 3 + 1;
  }
  puVar35 = (undefined4 *)0x0;
  iStack_c4 = bVar54 + 2 + (uint)bVar54;
  uStack_88 = CONCAT44(uStack_88._4_4_,(uint)(byte)filter_mb_dir_mask_edge_tab[uStack_68]);
  if (!bVar53 && uVar42 != 0) {
    uVar20 = (undefined6)((ulong)unaff_R15 >> 0x10);
    if (((uVar42 | uVar13) & 7) == 0) {
      if (((uStack_e0 & 0x28) == 0) || ((uVar42 & 0x28) == 0)) {
        uVar29 = 2;
        uVar17 = 2;
        if (*(char *)(lStack_f0 + 0x7013) == '\0' && *(char *)(lStack_f0 + 0x7014) == '\0') {
          uVar42 = check_mv(lStack_f0,0xc,0xb,iStack_c4);
          in_ZMM1._8_56_ = extraout_var_42;
          in_ZMM1._0_8_ = extraout_XMM1_Qa_42;
          uVar17 = (ulong)uVar42;
        }
        if (*(char *)(lStack_f0 + 0x701b) == '\0' && *(char *)(lStack_f0 + 0x701c) == '\0') {
          uVar42 = check_mv(lStack_f0,0x14,0x13,iStack_c4);
          in_ZMM1._8_56_ = extraout_var_43;
          in_ZMM1._0_8_ = extraout_XMM1_Qa_43;
          uVar29 = (ulong)uVar42;
        }
        uVar49 = 2;
        unaff_R15 = (undefined1 *)CONCAT62(uVar20,2);
        if (*(char *)(lStack_f0 + 0x7023) == '\0' && *(char *)(lStack_f0 + 0x7024) == '\0') {
          uVar42 = check_mv(lStack_f0,0x1c,0x1b,iStack_c4);
          in_ZMM1._8_56_ = extraout_var_44;
          in_ZMM1._0_8_ = extraout_XMM1_Qa_44;
          unaff_R15 = (undefined1 *)(ulong)uVar42;
        }
        if (*(char *)(lStack_f0 + 0x702b) == '\0' && *(char *)(lStack_f0 + 0x702c) == '\0') {
          uVar42 = check_mv(lStack_f0,0x24,0x23,iStack_c4);
          in_ZMM1._8_56_ = extraout_var_45;
          in_ZMM1._0_8_ = extraout_XMM1_Qa_45;
          uVar49 = (ulong)uVar42;
        }
      }
      else {
        uVar42 = check_mv(lStack_f0,0xc,0xb,iStack_c4);
        in_ZMM1._8_56_ = extraout_var_41;
        in_ZMM1._0_8_ = extraout_XMM1_Qa_41;
        uVar17 = 2;
        if (*(char *)(lStack_f0 + 0x7013) == '\0' && *(char *)(lStack_f0 + 0x7014) == '\0') {
          uVar17 = (ulong)uVar42;
        }
        uVar29 = 2;
        if (*(char *)(lStack_f0 + 0x701b) == '\0' && *(char *)(lStack_f0 + 0x701c) == '\0') {
          uVar29 = (ulong)uVar42;
        }
        unaff_R15 = (undefined1 *)0x2;
        if (*(char *)(lStack_f0 + 0x7023) == '\0' && *(char *)(lStack_f0 + 0x7024) == '\0') {
          unaff_R15 = (undefined1 *)(ulong)uVar42;
        }
        uVar49 = 2;
        if (*(char *)(lStack_f0 + 0x702b) == '\0' && *(char *)(lStack_f0 + 0x702c) == '\0') {
          uVar49 = (ulong)uVar42;
        }
      }
    }
    else {
      uVar49 = 4;
      if (((char)(uVar42 | uVar13) < '\0') && (puStack_f8[0x1e56] == 0)) {
        unaff_R15 = (undefined1 *)CONCAT62(uVar20,4);
        uVar29 = 4;
        uVar17 = 4;
        if (puStack_f8[0x1e57] == 3) {
          uVar49 = 3;
          unaff_R15 = (undefined1 *)CONCAT62(uVar20,3);
          uVar29 = 3;
          uVar17 = 3;
        }
      }
      else {
        unaff_R15 = (undefined1 *)CONCAT62(uVar20,4);
        uVar29 = 4;
        uVar17 = 4;
      }
    }
    uVar26 = (ushort)uVar17;
    uStack_e8 = (undefined4 *)(uVar17 & 0xffff);
    uVar29 = uVar29 & 0xffff;
    puVar40 = (undefined1 *)((ulong)unaff_R15 & 0xffff);
    puVar35 = (undefined4 *)(uVar49 & 0xffff);
    auStack_b8._0_8_ = uVar29;
    if ((int)uVar29 + (int)uStack_e8 + (int)puVar40 + (int)puVar35 != 0) {
      uStack_c0 = (ulong)*(uint *)(lStack_f0 + 0x7c);
      iVar28 = *(int *)(lStack_f0 + 0x80);
      cVar9 = *(char *)(*(long *)(puStack_f8 + 0x1be4) + -1 + uStack_50);
      bVar5 = *(byte *)(*(long *)(puStack_f8 + 0x2146) + 0x22e + (long)cVar9);
      uVar13 = (uint)bVar5;
      bVar6 = *(byte *)(*(long *)(puStack_f8 + 0x2146) + 0x286 + (long)cVar9);
      iVar14 = (int)(char)((uint)(*(char *)(*(long *)(puStack_f8 + 0x1be4) + uStack_50) + 1 +
                                 (int)cVar9) >> 1);
      uVar42 = iVar14 + (int)uStack_d0;
      if ((0x43 < uVar42) && (uVar15 = iVar14 + iStack_d4, 0x43 < uVar15)) {
        puStack_a8 = (undefined4 *)(ulong)bVar5;
        if (uVar26 < 4) {
          puVar1 = tc0_table + (ulong)uVar42 * 4;
          uStack_fc._0_2_ = CONCAT11(puVar1[uVar29],*(undefined1 *)((long)uStack_e8 + (long)puVar1))
          ;
          uStack_fc._0_3_ =
               CONCAT12(*(undefined1 *)((long)puVar40 + (long)puVar1),(undefined2)uStack_fc);
          uStack_fc = CONCAT13(*(undefined1 *)((long)puVar35 + (long)puVar1),(undefined3)uStack_fc);
          puStack_48 = puVar35;
          (**(code **)(puStack_f8 + 0x1a))
                    (lStack_70,(long)(int)param_8,alpha_table[uVar42],beta_table[uVar15],&uStack_fc)
          ;
          in_ZMM1._8_56_ = extraout_var_47;
          in_ZMM1._0_8_ = extraout_XMM1_Qa_47;
          puVar35 = puStack_48;
        }
        else {
          (**(code **)(puStack_f8 + 0x20))(lStack_70,(long)(int)param_8);
          in_ZMM1._8_56_ = extraout_var_46;
          in_ZMM1._0_8_ = extraout_XMM1_Qa_46;
        }
        uVar13 = (uint)puStack_a8;
      }
      unaff_R15 = beta_table;
      if (iStack_74 != 0) {
        iVar14 = (int)((int)uStack_c0 + 1 + uVar13) >> 1;
        iVar28 = (int)(iVar28 + 1 + (uint)bVar6) >> 1;
        uVar42 = (int)uStack_d0 + iVar14;
        uVar29 = (ulong)uVar42;
        uVar13 = iVar14 + iStack_d4;
        if ((int)uStack_90 == 3) {
          if (0x43 < uVar13 && 0x43 < uVar42) {
            if (uVar26 < 4) {
              puVar1 = tc0_table + uVar29 * 4;
              uStack_fc._0_2_ =
                   CONCAT11(puVar1[auStack_b8._0_8_],*(undefined1 *)((long)uStack_e8 + (long)puVar1)
                           );
              uStack_fc._0_3_ =
                   CONCAT12(*(undefined1 *)((long)puVar40 + (long)puVar1),(undefined2)uStack_fc);
              uStack_fc = CONCAT13(*(undefined1 *)((long)puVar35 + (long)puVar1),
                                   (undefined3)uStack_fc);
              (**(code **)(puStack_f8 + 0x1a))
                        (lStack_98,(long)(int)param_9,alpha_table[uVar29],beta_table[uVar13],
                         &uStack_fc);
              in_ZMM1._8_56_ = extraout_var_50;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_50;
            }
            else {
              (**(code **)(puStack_f8 + 0x20))(lStack_98,(long)(int)param_9);
              in_ZMM1._8_56_ = extraout_var_48;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_48;
            }
          }
          unaff_R15 = beta_table;
          uVar42 = (int)uStack_d0 + iVar28;
          if ((0x43 < uVar42) && (0x43 < (uint)(iVar28 + iStack_d4))) {
            if (uVar26 < 4) {
              puVar1 = tc0_table + (ulong)uVar42 * 4;
              puVar2 = (undefined1 *)((long)puVar35 + (long)puVar1);
              puVar35 = &uStack_fc;
              uStack_fc._0_2_ =
                   CONCAT11(puVar1[auStack_b8._0_8_],*(undefined1 *)((long)uStack_e8 + (long)puVar1)
                           );
              uStack_fc._0_3_ =
                   CONCAT12(*(undefined1 *)((long)puVar40 + (long)puVar1),(undefined2)uStack_fc);
              uStack_fc = CONCAT13(*puVar2,(undefined3)uStack_fc);
              (**(code **)(puStack_f8 + 0x1a))
                        (param_7,(long)(int)param_9,alpha_table[uVar42],
                         beta_table[(uint)(iVar28 + iStack_d4)],puVar35);
              in_ZMM1._8_56_ = extraout_var_54;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_54;
            }
            else {
              (**(code **)(puStack_f8 + 0x20))(param_7,(long)(int)param_9);
              in_ZMM1._8_56_ = extraout_var_51;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_51;
            }
code_r0x0022bb2e:
            unaff_R15 = beta_table;
          }
        }
        else {
          if (0x43 < uVar13 && 0x43 < uVar42) {
            if (uVar26 < 4) {
              auVar56 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
              puVar1 = tc0_table + uVar29 * 4;
              auVar55 = vpinsrb_avx(ZEXT116(*(byte *)((long)uStack_e8 + (long)puVar1)),
                                    (uint)(byte)puVar1[auStack_b8._0_8_],1);
              auVar55 = vpinsrb_avx(auVar55,(uint)*(byte *)((long)puVar40 + (long)puVar1),2);
              auVar55 = vpinsrb_avx(auVar55,(uint)*(byte *)((long)puVar35 + (long)puVar1),3);
              auVar56 = vpsubb_avx(auVar55,auVar56);
              uStack_fc = auVar56._0_4_;
              (**(code **)(puStack_f8 + 0x26))
                        (lStack_98,(long)(int)param_9,alpha_table[uVar29],beta_table[uVar13],
                         &uStack_fc);
              in_ZMM1._8_56_ = extraout_var_52;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_52;
            }
            else {
              (**(code **)(puStack_f8 + 0x2c))(lStack_98,(long)(int)param_9);
              in_ZMM1._8_56_ = extraout_var_49;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_49;
            }
          }
          unaff_R15 = beta_table;
          uVar42 = (int)uStack_d0 + iVar28;
          if ((0x43 < uVar42) && (0x43 < (uint)(iVar28 + iStack_d4))) {
            if (uVar26 < 4) {
              auVar56 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
              puVar1 = tc0_table + (ulong)uVar42 * 4;
              auVar55 = vpinsrb_avx(ZEXT116(*(byte *)((long)uStack_e8 + (long)puVar1)),
                                    (uint)(byte)puVar1[auStack_b8._0_8_],1);
              auVar55 = vpinsrb_avx(auVar55,(uint)*(byte *)((long)puVar40 + (long)puVar1),2);
              auVar55 = vpinsrb_avx(auVar55,(uint)*(byte *)((long)puVar35 + (long)puVar1),3);
              puVar35 = &uStack_fc;
              auVar56 = vpsubb_avx(auVar55,auVar56);
              uStack_fc = auVar56._0_4_;
              (**(code **)(puStack_f8 + 0x26))
                        (param_7,(long)(int)param_9,alpha_table[uVar42],
                         beta_table[(uint)(iVar28 + iStack_d4)],puVar35);
              in_ZMM1._8_56_ = extraout_var_55;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_55;
            }
            else {
              (**(code **)(puStack_f8 + 0x2c))(param_7,(long)(int)param_9);
              in_ZMM1._8_56_ = extraout_var_53;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_53;
            }
            goto code_r0x0022bb2e;
          }
        }
      }
    }
  }
  lVar34 = lStack_f0;
  puVar37 = puStack_f8;
  uVar29 = uStack_e0;
  if (1 < (uint)lVar24) {
    uVar13 = 0x1000000;
    iVar14 = 4;
    iVar28 = 2;
    uVar42 = (uint)uStack_e0 & 0x1000000;
    puVar32 = (undefined4 *)(lVar24 - 1);
    uStack_c0 = CONCAT44(uStack_c0._4_4_,(uint)uStack_e0) & 0xffffffff01000000;
    puStack_48 = (undefined4 *)(long)(int)param_8;
    uVar17 = (ulong)(int)param_9;
    puVar30 = (undefined4 *)0x0;
    puStack_a8 = puVar32;
    uStack_80 = uVar17;
    do {
      puVar31 = (undefined4 *)((long)puVar30 + 1);
      unaff_R15 = (undefined1 *)puVar30;
      if ((uVar42 & uVar13) == 0) {
        puVar45 = (undefined4 *)0x3;
        uVar20 = (undefined6)((ulong)puVar35 >> 0x10);
        puVar35 = (undefined4 *)CONCAT62(uVar20,3);
        uVar41 = (undefined6)((ulong)puVar40 >> 0x10);
        puVar40 = (undefined1 *)CONCAT62(uVar41,3);
        auStack_b8._0_4_ = (int)CONCAT62((int6)(uVar17 >> 0x10),3);
        if ((uVar29 & 7) == 0) {
          if (((uint)uStack_88 & (int)puVar30 + 1U) == 0) {
            if ((uVar29 & 0x28) != 0) {
              uVar42 = check_mv(lVar34,(long)puVar30 + 0xdU,puVar30 + 3,iStack_c4);
              in_ZMM1._8_56_ = extraout_var_56;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_56;
              puVar45 = (undefined4 *)(ulong)uVar42;
              puVar32 = puStack_a8;
              lVar34 = lStack_f0;
              uVar42 = (uint)uStack_c0;
              goto code_r0x0022bc34;
            }
            puVar35 = (undefined4 *)CONCAT62(uVar20,2);
            puVar40 = (undefined1 *)CONCAT62(uVar41,2);
            uVar42 = (uint)puVar40;
            if (*(char *)(lVar34 + 0x7014 + (long)puVar30) == '\0' &&
                *(char *)(lVar34 + 0x7015 + (long)puVar30) == '\0') {
              uVar42 = check_mv(lVar34,(long)puVar30 + 0xdU,puVar30 + 3,iStack_c4);
              in_ZMM1._8_56_ = extraout_var_62;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_62;
              puVar35 = (undefined4 *)CONCAT62((int6)((ulong)puVar35 >> 0x10),2);
              puVar40 = (undefined1 *)(ulong)uVar42;
              lVar34 = lStack_f0;
              if (*(char *)(lStack_f0 + 0x701c + (long)puVar30) == '\0' &&
                  *(char *)(lStack_f0 + 0x701d + (long)puVar30) == '\0') goto code_r0x0022c199;
            }
            else if (*(char *)(lVar34 + 0x701c + (long)puVar30) == '\0' &&
                     *(char *)(lVar34 + 0x701d + (long)puVar30) == '\0') {
code_r0x0022c199:
              puVar40 = (undefined1 *)(ulong)uVar42;
              uVar42 = check_mv(lVar34,(long)puVar30 + 0x15,puVar30 + 5,iStack_c4);
              in_ZMM1._8_56_ = extraout_var_63;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_63;
              puVar35 = (undefined4 *)(ulong)uVar42;
              lVar34 = lStack_f0;
            }
            puVar45 = (undefined4 *)0x2;
            if (*(char *)(lVar34 + 0x7024 + (long)puVar30) == '\0' &&
                *(char *)(lVar34 + 0x7025 + (long)puVar30) == '\0') {
              auStack_b8._0_4_ = SUB84(puVar35,0);
              uStack_e8 = (undefined4 *)CONCAT44(uStack_e8._4_4_,(uint)puVar40);
              uVar16 = check_mv(lVar34,(long)puVar30 + 0x1d,puVar30 + 7,iStack_c4);
              in_ZMM1._8_56_ = extraout_var_64;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_64;
              puVar40 = (undefined1 *)((ulong)uStack_e8 & 0xffffffff);
              puVar35 = (undefined4 *)(ulong)(uint)auStack_b8._0_4_;
              auStack_b8._0_4_ = uVar16;
              lVar34 = lStack_f0;
              uVar42 = (uint)uStack_e8;
              if (*(char *)(lStack_f0 + 0x702c + (long)puVar30) == '\0' &&
                  *(char *)(lStack_f0 + 0x702d + (long)puVar30) == '\0') goto code_r0x0022c202;
            }
            else {
              auStack_b8._0_4_ = 2;
              uVar42 = (uint)puVar40;
              if (*(char *)(lVar34 + 0x702c + (long)puVar30) == '\0' &&
                  *(char *)(lVar34 + 0x702d + (long)puVar30) == '\0') {
code_r0x0022c202:
                puVar40 = (undefined1 *)(ulong)uVar42;
                puVar35 = (undefined4 *)((ulong)puVar35 & 0xffffffff);
                uVar42 = check_mv(lVar34,(long)puVar30 + 0x25,puVar30 + 9,iStack_c4);
                in_ZMM1._8_56_ = extraout_var_65;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_65;
                puVar45 = (undefined4 *)(ulong)uVar42;
                lVar34 = lStack_f0;
              }
            }
            puVar32 = puStack_a8;
            uVar42 = (uint)uStack_c0;
            uVar15 = auStack_b8._0_4_;
          }
          else {
            puVar45 = (undefined4 *)0x0;
code_r0x0022bc34:
            puVar40 = (undefined1 *)(undefined4 *)0x2;
            if (*(char *)(lVar34 + 0x7014 + (long)puVar30) == '\0' &&
                *(char *)(lVar34 + 0x7015 + (long)puVar30) == '\0') {
              puVar40 = (undefined1 *)puVar45;
            }
            puVar35 = (undefined4 *)0x2;
            if (*(char *)(lVar34 + 0x701c + (long)puVar30) == '\0' &&
                *(char *)(lVar34 + 0x701d + (long)puVar30) == '\0') {
              puVar35 = puVar45;
            }
            uVar15 = 2;
            if (*(char *)(lVar34 + 0x7024 + (long)puVar30) == '\0' &&
                *(char *)(lVar34 + 0x7025 + (long)puVar30) == '\0') {
              uVar15 = (uint)puVar45;
            }
            if (*(char *)(lVar34 + 0x702c + (long)puVar30) != '\0' ||
                *(char *)(lVar34 + 0x702d + (long)puVar30) != '\0') {
              puVar45 = (undefined4 *)0x2;
            }
          }
          uVar17 = (ulong)puVar40 & 0xffff;
          auStack_b8._0_4_ = uVar15;
          uVar15 = (uVar15 & 0xffff) + ((uint)puVar35 & 0xffff) + (int)uVar17;
          puVar30 = (undefined4 *)(ulong)uVar15;
          puVar37 = puStack_f8;
          uVar29 = uStack_e0;
          unaff_R15 = (undefined1 *)puVar30;
          if (((uint)puVar45 & 0xffff) + uVar15 == 0) goto code_r0x0022bbb0;
        }
        uVar15 = (int)uStack_d0 + (int)*(char *)(*(long *)(puVar37 + 0x1be4) + uStack_50);
        uVar17 = (ulong)uVar15;
        puVar36 = puVar35;
        if ((0x43 < uVar15) &&
           (uVar22 = *(char *)(*(long *)(puVar37 + 0x1be4) + uStack_50) + iStack_d4, 0x43 < uVar22))
        {
          uVar29 = (ulong)uVar15;
          puVar36 = (undefined4 *)((ulong)puVar35 & 0xffffffff);
          uStack_fc._0_2_ =
               CONCAT11(tc0_table[((ulong)puVar35 & 0xffff) + uVar29 * 4],
                        tc0_table[((ulong)puVar40 & 0xffff) + uVar29 * 4]);
          uStack_fc._0_3_ =
               CONCAT12(tc0_table[(ulong)(ushort)auStack_b8._0_2_ + uVar29 * 4],
                        (undefined2)uStack_fc);
          puVar40 = (undefined1 *)((ulong)puVar40 & 0xffffffff);
          uStack_fc = CONCAT13(tc0_table[((ulong)puVar45 & 0xffff) + uVar29 * 4],
                               (undefined3)uStack_fc);
          uStack_e8 = puVar31;
          uVar17 = (**(code **)(puStack_f8 + 0x1a))
                             ((iVar14 << (*(byte *)(puVar37 + 0x1d62) & 0x1f)) + lStack_70,
                              puStack_48,alpha_table[uVar29],beta_table[uVar22],&uStack_fc);
          in_ZMM1._8_56_ = extraout_var_57;
          in_ZMM1._0_8_ = extraout_XMM1_Qa_57;
          puVar31 = uStack_e8;
          puVar32 = puStack_a8;
          lVar34 = lStack_f0;
          puVar37 = puStack_f8;
          uVar29 = uStack_e0;
          puVar30 = puVar36;
          uVar42 = (uint)uStack_c0;
        }
        puVar35 = puVar36;
        unaff_R15 = (undefined1 *)puVar30;
        if (iStack_74 != 0) {
          if ((int)uStack_90 == 3) {
            uVar15 = (int)uStack_d0 + *(int *)(lVar34 + 0x7c);
            if ((0x43 < uVar15) && (uVar22 = *(int *)(lVar34 + 0x7c) + iStack_d4, 0x43 < uVar22)) {
              uVar29 = (ulong)uVar15;
              puVar35 = (undefined4 *)((ulong)puVar36 & 0xffffffff);
              uStack_fc._0_2_ =
                   CONCAT11(tc0_table[((ulong)puVar36 & 0xffff) + uVar29 * 4],
                            tc0_table[((ulong)puVar40 & 0xffff) + uVar29 * 4]);
              uStack_fc._0_3_ =
                   CONCAT12(tc0_table[(ulong)(ushort)auStack_b8._0_2_ + uVar29 * 4],
                            (undefined2)uStack_fc);
              puVar40 = (undefined1 *)((ulong)puVar40 & 0xffffffff);
              uStack_fc = CONCAT13(tc0_table[((ulong)puVar45 & 0xffff) + uVar29 * 4],
                                   (undefined3)uStack_fc);
              uStack_e8 = puVar31;
              (**(code **)(puStack_f8 + 0x1a))
                        ((iVar14 << (*(byte *)(puVar37 + 0x1d62) & 0x1f)) + lStack_98,uStack_80,
                         alpha_table[uVar29],beta_table[uVar22],&uStack_fc);
              in_ZMM1._8_56_ = extraout_var_58;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_58;
              puVar31 = uStack_e8;
              puVar32 = puStack_a8;
              lVar34 = lStack_f0;
              puVar37 = puStack_f8;
              uVar29 = uStack_e0;
              unaff_R15 = (undefined1 *)puVar35;
              uVar42 = (uint)uStack_c0;
            }
            puVar30 = puStack_f8;
            uVar15 = (int)uStack_d0 + *(int *)(lVar34 + 0x80);
            uVar17 = (ulong)uVar15;
            if ((0x43 < uVar15) && (uVar22 = *(int *)(lVar34 + 0x80) + iStack_d4, 0x43 < uVar22)) {
              uVar29 = (ulong)uVar15;
              puVar36 = &uStack_fc;
              uStack_fc._0_2_ =
                   CONCAT11(tc0_table[((ulong)puVar35 & 0xffff) + uVar29 * 4],
                            tc0_table[((ulong)puVar40 & 0xffff) + uVar29 * 4]);
              uStack_fc._0_3_ =
                   CONCAT12(tc0_table[(ulong)(ushort)auStack_b8._0_2_ + uVar29 * 4],
                            (undefined2)uStack_fc);
              uStack_fc = CONCAT13(tc0_table[((ulong)puVar45 & 0xffff) + uVar29 * 4],
                                   (undefined3)uStack_fc);
              uVar17 = (**(code **)(puStack_f8 + 0x1a))
                                 ((iVar14 << (*(byte *)(puVar37 + 0x1d62) & 0x1f)) + param_7,
                                  uStack_80,alpha_table[uVar29],beta_table[uVar22],puVar36);
              in_ZMM1._8_56_ = extraout_var_59;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_59;
code_r0x0022bb96:
              puVar32 = puStack_a8;
              lVar34 = lStack_f0;
              puVar35 = puVar36;
              puVar37 = puStack_f8;
              uVar29 = uStack_e0;
              unaff_R15 = (undefined1 *)puVar30;
              uVar42 = (uint)uStack_c0;
            }
          }
          else if (((ulong)puVar31 & 1) == 0) {
            uVar15 = (int)uStack_d0 + *(int *)(lVar34 + 0x7c);
            if ((0x43 < uVar15) && (uVar22 = *(int *)(lVar34 + 0x7c) + iStack_d4, 0x43 < uVar22)) {
              uVar29 = (ulong)uVar15;
              auVar56 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
              puVar35 = (undefined4 *)((ulong)puVar36 & 0xffffffff);
              auVar55 = vpinsrb_avx(ZEXT116((byte)tc0_table[((ulong)puVar40 & 0xffff) + uVar29 * 4])
                                    ,(uint)(byte)tc0_table[((ulong)puVar36 & 0xffff) + uVar29 * 4],1
                                   );
              auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(ulong)(ushort)auStack_b8._0_2_ +
                                                                  uVar29 * 4],2);
              puVar40 = (undefined1 *)((ulong)puVar40 & 0xffffffff);
              auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[((ulong)puVar45 & 0xffff) +
                                                                  uVar29 * 4],3);
              auVar56 = vpsubb_avx(auVar55,auVar56);
              uStack_fc = auVar56._0_4_;
              uStack_e8 = puVar31;
              (**(code **)(puStack_f8 + 0x26))
                        ((iVar28 << (*(byte *)(puVar37 + 0x1d62) & 0x1f)) + lStack_98,uStack_80,
                         alpha_table[uVar29],beta_table[uVar22],&uStack_fc);
              in_ZMM1._8_56_ = extraout_var_60;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_60;
              puVar31 = uStack_e8;
              puVar32 = puStack_a8;
              lVar34 = lStack_f0;
              puVar37 = puStack_f8;
              uVar29 = uStack_e0;
              puVar30 = puVar35;
              uVar42 = (uint)uStack_c0;
            }
            uVar15 = (int)uStack_d0 + *(int *)(lVar34 + 0x80);
            uVar17 = (ulong)uVar15;
            unaff_R15 = (undefined1 *)puVar30;
            if ((0x43 < uVar15) && (uVar22 = *(int *)(lVar34 + 0x80) + iStack_d4, 0x43 < uVar22)) {
              uVar29 = (ulong)uVar15;
              auVar56 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
              auVar55 = vpinsrb_avx(ZEXT116((byte)tc0_table[((ulong)puVar40 & 0xffff) + uVar29 * 4])
                                    ,(uint)(byte)tc0_table[((ulong)puVar35 & 0xffff) + uVar29 * 4],1
                                   );
              puVar36 = &uStack_fc;
              auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(ulong)(ushort)auStack_b8._0_2_ +
                                                                  uVar29 * 4],2);
              auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[((ulong)puVar45 & 0xffff) +
                                                                  uVar29 * 4],3);
              auVar56 = vpsubb_avx(auVar55,auVar56);
              uStack_fc = auVar56._0_4_;
              uVar17 = (**(code **)(puStack_f8 + 0x26))
                                 ((iVar28 << (*(byte *)(puVar37 + 0x1d62) & 0x1f)) + param_7,
                                  uStack_80,alpha_table[uVar29],beta_table[uVar22],puVar36);
              in_ZMM1._8_56_ = extraout_var_61;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_61;
              goto code_r0x0022bb96;
            }
          }
        }
      }
code_r0x0022bbb0:
      uVar13 = uVar13 + 0x1000000;
      iVar14 = iVar14 + 4;
      iVar28 = iVar28 + 2;
      puVar30 = puVar31;
    } while (puVar32 != puVar31);
  }
  uVar42 = *(uint *)(lVar34 + 0x5210);
  iVar28 = 4;
  uStack_3c = (uint)(byte)filter_mb_dir_mask_edge_tab[uStack_68 + 8];
  if (uStack_3c == 3) {
    iVar28 = (uint)((*(byte *)(lVar34 + 0x52a4) & 0xf) != 0) * 3 + 1;
  }
  puStack_a8 = (undefined4 *)CONCAT44(puStack_a8._4_4_,iVar28);
  uStack_80 = CONCAT44(uStack_80._4_4_,*(undefined4 *)(*(long *)(puVar37 + 0x2148) + 0xc));
  if (uVar42 == 0) goto code_r0x0022cef2;
  iVar28 = *(int *)(lVar34 + 0x51fc);
  if (((uStack_60 & 1) == 0 && puVar37[0x1e56] != 0) && ((((uint)uStack_58 ^ 0x80) & uVar42) != 0))
  {
    lVar24 = 0;
    uStack_e8 = (undefined4 *)(long)(int)(param_8 * 2);
    iVar28 = uStack_9c + puVar37[0x1efd] * -2;
    lVar46 = (long)(int)(param_9 * 2);
    uStack_c0 = (ulong)param_8;
    bVar53 = true;
    do {
      bVar54 = bVar53;
      lVar51 = (long)iVar28;
      uVar42 = *(uint *)(*(long *)(puVar37 + 0x1bf0) + lVar51 * 4);
      uVar13 = uVar42 | (uint)uVar29;
      uVar17 = (ulong)uVar13;
      auVar56 = _UNK_005b00d0;
      if ((uVar13 & 7) == 0) {
        if (((uVar42 & 0x1000000) == 0) || (*(int *)(*(long *)(puVar37 + 0x2146) + 8) != 0)) {
          in_ZMM1 = ZEXT1664((undefined1  [16])0x0);
          auVar56 = vpcmpeqb_avx(ZEXT416(*(uint *)(*(long *)(puVar37 + 0x1dec) + 0xc + lVar51 * 0x30
                                                  ) | *(uint *)(lVar34 + 0x7014)),
                                 (undefined1  [16])0x0);
          auVar55 = vpmovsxbw_avx(auVar56);
          auVar56._0_2_ = auVar55._0_2_ + _UNK_005b0a20;
          auVar56._2_2_ = auVar55._2_2_ + _UNK_005b0a22;
          auVar56._4_2_ = auVar55._4_2_ + _UNK_005b0a24;
          auVar56._6_2_ = auVar55._6_2_ + _UNK_005b0a26;
          auVar56._8_2_ = auVar55._8_2_ + _UNK_005b0a28;
          auVar56._10_2_ = auVar55._10_2_ + _UNK_005b0a2a;
          auVar56._12_2_ = auVar55._12_2_ + _UNK_005b0a2c;
          auVar56._14_2_ = auVar55._14_2_ + _UNK_005b0a2e;
        }
        else {
          auVar56._2_2_ = _UNK_005b0a22;
          auVar56._0_2_ = _UNK_005b0a20;
          auVar56._4_2_ = _UNK_005b0a24;
          auVar56._6_2_ = _UNK_005b0a26;
          auVar56._8_2_ = _UNK_005b0a28;
          auVar56._10_2_ = _UNK_005b0a2a;
          auVar56._12_2_ = _UNK_005b0a2c;
          auVar56._14_2_ = _UNK_005b0a2e;
          uVar26 = *(ushort *)(*(long *)(puVar37 + 0x1e5c) + lVar51 * 2);
          if ((uVar26 & 0x4000) == 0) {
            uVar17 = 0;
            in_ZMM1 = ZEXT1664((undefined1  [16])0x0);
            auVar56 = vpcmpeqb_avx(ZEXT216(*(ushort *)(lVar34 + 0x7014)),(undefined1  [16])0x0);
            auVar56 = vpmovsxbw_avx(auVar56);
            auVar55._0_2_ = auVar56._0_2_ + _UNK_005b0e70;
            auVar55._2_2_ = auVar56._2_2_ + _UNK_005b0e72;
            auVar55._4_2_ = auVar56._4_2_ + _UNK_005b0e74;
            auVar55._6_2_ = auVar56._6_2_ + _UNK_005b0e76;
            auVar55._8_2_ = auVar56._8_2_ + _UNK_005b0e78;
            auVar55._10_2_ = auVar56._10_2_ + _UNK_005b0e7a;
            auVar55._12_2_ = auVar56._12_2_ + _UNK_005b0e7c;
            auVar55._14_2_ = auVar56._14_2_ + _UNK_005b0e7e;
            auVar56 = vpblendd_avx2(auVar55,_UNK_005b0d30,2);
          }
          if (-1 < (short)uVar26) {
            auVar56 = vpinsrw_avx(auVar56,(uint)(ushort)(2 - (*(char *)(lVar34 + 0x7016) == '\0')),2
                                 );
            auVar56 = vpinsrw_avx(auVar56,(int)CONCAT62((int6)(uVar17 >> 0x10),
                                                        2 - (ushort)(*(char *)(lVar34 + 0x7017) ==
                                                                    '\0')),3);
          }
        }
      }
      cVar9 = *(char *)(*(long *)(puVar37 + 0x1be4) + lVar51);
      iVar14 = (int)(char)((uint)(*(char *)(*(long *)(puVar37 + 0x1be4) + uStack_50) + 1 +
                                 (int)cVar9) >> 1);
      uVar42 = (int)uStack_d0 + iVar14;
      if ((0x43 < uVar42) && (uVar13 = iVar14 + iStack_d4, 0x43 < uVar13)) {
        uVar29 = (ulong)uVar42;
        uStack_fc._0_2_ =
             CONCAT11(tc0_table[(ulong)auVar56._2_2_ + uVar29 * 4],
                      tc0_table[(ulong)auVar56._0_2_ + uVar29 * 4]);
        uStack_fc._0_3_ =
             CONCAT12(tc0_table[(ulong)auVar56._4_2_ + uVar29 * 4],(undefined2)uStack_fc);
        uStack_fc = CONCAT13(tc0_table[(ulong)auVar56._6_2_ + uVar29 * 4],(undefined3)uStack_fc);
        auStack_b8 = auVar56;
        (**(code **)(puStack_f8 + 0x18))
                  (lVar24 * uStack_c0 + lStack_70,uStack_e8,alpha_table[uVar29],beta_table[uVar13],
                   &uStack_fc);
        in_ZMM1._8_56_ = extraout_var_66;
        in_ZMM1._0_8_ = extraout_XMM1_Qa_66;
        cVar9 = *(char *)(*(long *)(puStack_f8 + 0x1be4) + lVar51);
        lVar34 = lStack_f0;
        puVar37 = puStack_f8;
        uVar29 = uStack_e0;
        auVar56 = auStack_b8;
      }
      if (iStack_74 != 0) {
        lVar24 = lVar24 * (ulong)param_9;
        iVar33 = (int)(*(int *)(lVar34 + 0x80) + 1 +
                      (uint)*(byte *)(*(long *)(puVar37 + 0x2146) + 0x286 + (long)cVar9)) >> 1;
        iVar14 = (int)(*(int *)(lVar34 + 0x7c) + 1 +
                      (uint)*(byte *)(*(long *)(puVar37 + 0x2146) + 0x22e + (long)cVar9)) >> 1;
        uVar13 = iVar14 + (int)uStack_d0;
        uVar42 = iVar14 + iStack_d4;
        if ((int)uStack_80 == 3) {
          uVar17 = auVar56._0_8_;
          if (0x43 < uVar42 && 0x43 < uVar13) {
            uVar29 = (ulong)uVar13;
            uStack_fc._0_2_ =
                 CONCAT11(tc0_table[(ulong)auVar56._2_2_ + uVar29 * 4],
                          tc0_table[(ulong)auVar56._0_2_ + uVar29 * 4]);
            uStack_fc._0_3_ =
                 CONCAT12(tc0_table[(ulong)auVar56._4_2_ + uVar29 * 4],(undefined2)uStack_fc);
            uStack_fc = CONCAT13(tc0_table[(ulong)auVar56._6_2_ + uVar29 * 4],(undefined3)uStack_fc)
            ;
            auStack_b8 = auVar56;
            (**(code **)(puStack_f8 + 0x18))
                      (lStack_98 + lVar24,lVar46,alpha_table[uVar29],beta_table[uVar42],&uStack_fc);
            in_ZMM1._8_56_ = extraout_var_67;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_67;
            lVar34 = lStack_f0;
            puVar37 = puStack_f8;
            uVar29 = uStack_e0;
            uVar17 = auStack_b8._0_8_;
          }
          uVar42 = (int)uStack_d0 + iVar33;
          if ((0x43 < uVar42) && (0x43 < (uint)(iVar33 + iStack_d4))) {
            uVar29 = (ulong)uVar42;
            uStack_fc._0_2_ =
                 CONCAT11(tc0_table[(uVar17 >> 0x10 & 0xffff) + uVar29 * 4],
                          tc0_table[(uVar17 & 0xffff) + uVar29 * 4]);
            uStack_fc._0_3_ =
                 CONCAT12(tc0_table[(uVar17 >> 0x20 & 0xffff) + uVar29 * 4],(undefined2)uStack_fc);
            uStack_fc = CONCAT13(tc0_table[(uVar17 >> 0x30) + uVar29 * 4],(undefined3)uStack_fc);
            (**(code **)(puStack_f8 + 0x18))
                      (lVar24 + param_7,lVar46,alpha_table[uVar29],
                       beta_table[(uint)(iVar33 + iStack_d4)],&uStack_fc);
            in_ZMM1._8_56_ = extraout_var_68;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_68;
            lVar34 = lStack_f0;
            puVar37 = puStack_f8;
            uVar29 = uStack_e0;
          }
        }
        else {
          uVar17 = auVar56._0_8_;
          if (0x43 < uVar42 && 0x43 < uVar13) {
            auVar55 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
            uVar29 = (ulong)uVar13;
            auVar7 = vpinsrb_avx(ZEXT116((byte)tc0_table[(ulong)auVar56._0_2_ + uVar29 * 4]),
                                 (uint)(byte)tc0_table[(ulong)auVar56._2_2_ + uVar29 * 4],1);
            auVar7 = vpinsrb_avx(auVar7,(uint)(byte)tc0_table[(ulong)auVar56._4_2_ + uVar29 * 4],2);
            auVar7 = vpinsrb_avx(auVar7,(uint)(byte)tc0_table[(ulong)auVar56._6_2_ + uVar29 * 4],3);
            auVar55 = vpsubb_avx(auVar7,auVar55);
            uStack_fc = auVar55._0_4_;
            auStack_b8 = auVar56;
            (**(code **)(puStack_f8 + 0x24))
                      (lStack_98 + lVar24,lVar46,alpha_table[uVar29],beta_table[uVar42],&uStack_fc);
            in_ZMM1._8_56_ = extraout_var_69;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_69;
            lVar34 = lStack_f0;
            puVar37 = puStack_f8;
            uVar29 = uStack_e0;
            uVar17 = auStack_b8._0_8_;
          }
          uVar42 = (int)uStack_d0 + iVar33;
          if ((0x43 < uVar42) && (0x43 < (uint)(iVar33 + iStack_d4))) {
            uVar29 = (ulong)uVar42;
            auVar56 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
            auVar55 = vpinsrb_avx(ZEXT116((byte)tc0_table[(uVar17 & 0xffff) + uVar29 * 4]),
                                  (uint)(byte)tc0_table[(uVar17 >> 0x10 & 0xffff) + uVar29 * 4],1);
            auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(uVar17 >> 0x20 & 0xffff) +
                                                                uVar29 * 4],2);
            auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(uVar17 >> 0x30) + uVar29 * 4],3);
            auVar56 = vpsubb_avx(auVar55,auVar56);
            uStack_fc = auVar56._0_4_;
            (**(code **)(puStack_f8 + 0x24))
                      (lVar24 + param_7,lVar46,alpha_table[uVar29],
                       beta_table[(uint)(iVar33 + iStack_d4)],&uStack_fc);
            in_ZMM1._8_56_ = extraout_var_70;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_70;
            lVar34 = lStack_f0;
            puVar37 = puStack_f8;
            uVar29 = uStack_e0;
          }
        }
      }
      iVar28 = iVar28 + puVar37[0x1efd];
      lVar24 = 1;
      bVar53 = false;
    } while (bVar54);
    goto code_r0x0022cef2;
  }
  uVar13 = uVar42 | (uint)uVar29;
  uVar20 = (undefined6)((ulong)puVar35 >> 0x10);
  if ((uVar13 & 7) == 0) {
    if ((puVar37[0x1e56] == 0) ||
       (unaff_R15 = (undefined1 *)CONCAT62((int6)((ulong)unaff_R15 >> 0x10),1),
       -1 < (char)((byte)uVar42 ^ (byte)uVar29))) {
      if (((uVar29 & 0x18) != 0) && ((uVar42 & 0x18) != 0)) {
        uVar42 = check_mv(lVar34,0xc,4,iStack_c4);
        in_ZMM1._8_56_ = extraout_var_71;
        in_ZMM1._0_8_ = extraout_XMM1_Qa_71;
        unaff_R15 = (undefined1 *)(ulong)uVar42;
        lVar34 = lStack_f0;
        puVar37 = puStack_f8;
        uVar29 = uStack_e0;
        goto code_r0x0022c8a2;
      }
      bVar53 = true;
      if (*(char *)(lVar34 + 0x700c) == '\0' && *(char *)(lVar34 + 0x7014) == '\0') {
        uVar42 = check_mv(lVar34,0xc,4,iStack_c4);
        in_ZMM1._8_56_ = extraout_var_79;
        in_ZMM1._0_8_ = extraout_XMM1_Qa_79;
        uVar17 = (ulong)uVar42;
        lVar34 = lStack_f0;
        puVar37 = puStack_f8;
        uVar29 = uStack_e0;
        if (*(char *)(lStack_f0 + 0x700d) == '\0' && *(char *)(lStack_f0 + 0x7015) == '\0')
        goto code_r0x0022c958;
        goto code_r0x0022c8ce;
      }
      uVar17 = CONCAT62(uVar20,2);
      if (*(char *)(lVar34 + 0x700d) != '\0' || *(char *)(lVar34 + 0x7015) != '\0')
      goto code_r0x0022c8ce;
code_r0x0022c958:
      sVar50 = (short)unaff_R15;
      if (bVar53) {
        sVar11 = check_mv(lVar34,0xd,5,iStack_c4);
        in_ZMM1._8_56_ = extraout_var_73;
        in_ZMM1._0_8_ = extraout_XMM1_Qa_73;
        uVar17 = uVar17 & 0xffffffff;
        lVar34 = lStack_f0;
        puVar37 = puStack_f8;
        uVar29 = uStack_e0;
        sVar10 = 2;
        sVar39 = sVar11;
        if (*(char *)(lStack_f0 + 0x700e) == '\0' && *(char *)(lStack_f0 + 0x7016) == '\0') {
code_r0x0022c8f5:
          sVar10 = check_mv(lVar34,0xe,6,iStack_c4);
          in_ZMM1._8_56_ = extraout_var_72;
          in_ZMM1._0_8_ = extraout_XMM1_Qa_72;
          uVar17 = uVar17 & 0xffffffff;
          lVar34 = lStack_f0;
          puVar37 = puStack_f8;
          uVar29 = uStack_e0;
          sVar39 = sVar11;
        }
      }
      else {
        sVar10 = 2;
        sVar39 = sVar50;
        if (*(char *)(lVar34 + 0x700e) == '\0' && *(char *)(lVar34 + 0x7016) == '\0') {
          sVar10 = sVar50;
        }
      }
    }
    else {
code_r0x0022c8a2:
      uVar17 = 2;
      if (*(char *)(lVar34 + 0x700c) == '\0' && *(char *)(lVar34 + 0x7014) == '\0') {
        uVar17 = (ulong)unaff_R15 & 0xffffffff;
      }
      bVar53 = false;
      if (*(char *)(lVar34 + 0x700d) == '\0' && *(char *)(lVar34 + 0x7015) == '\0')
      goto code_r0x0022c958;
code_r0x0022c8ce:
      sVar50 = (short)unaff_R15;
      bVar54 = *(char *)(lVar34 + 0x700e) == '\0';
      bVar8 = *(char *)(lVar34 + 0x7016) == '\0';
      sVar11 = 2;
      sVar10 = 2;
      if (bVar54 && bVar8) {
        sVar10 = sVar50;
      }
      sVar39 = 2;
      if ((bool)((bVar54 && bVar8) & bVar53)) goto code_r0x0022c8f5;
    }
    sVar11 = 2;
    if ((*(char *)(lVar34 + 0x700f) == '\0' && *(char *)(lVar34 + 0x7017) == '\0') &&
       (sVar11 = sVar50, bVar53)) {
      sVar11 = check_mv(lVar34,0xf,7,iStack_c4);
      in_ZMM1._8_56_ = extraout_var_74;
      in_ZMM1._0_8_ = extraout_XMM1_Qa_74;
      uVar17 = uVar17 & 0xffffffff;
      lVar34 = lStack_f0;
      puVar37 = puStack_f8;
      uVar29 = uStack_e0;
    }
  }
  else {
    sVar10 = 4;
    sVar39 = 4;
    uVar17 = CONCAT62(uVar20,4);
    sVar11 = 4;
    if ((char)uVar13 < '\0') {
      sVar10 = 3;
      sVar39 = 3;
      uVar17 = CONCAT62(uVar20,3);
      sVar11 = 3;
    }
  }
  uVar49 = uVar17 & 0xffff;
  auStack_b8._0_8_ = uVar49;
  if ((int)sVar11 + (int)sVar10 + (int)sVar39 + (int)uVar49 != 0) {
    iVar14 = *(int *)(lVar34 + 0x80);
    cVar9 = *(char *)(*(long *)(puVar37 + 0x1be4) + (long)iVar28);
    iVar28 = *(int *)(lVar34 + 0x7c);
    bVar5 = *(byte *)(*(long *)(puVar37 + 0x2146) + 0x22e + (long)cVar9);
    uVar42 = (uint)bVar5;
    bVar6 = *(byte *)(*(long *)(puVar37 + 0x2146) + 0x286 + (long)cVar9);
    iVar33 = (int)(char)((uint)(*(char *)(*(long *)(puVar37 + 0x1be4) + uStack_50) + 1 + (int)cVar9)
                        >> 1);
    uVar13 = iVar33 + (int)uStack_d0;
    uVar38 = (ulong)uVar13;
    if ((0x43 < uVar13) && (uVar13 = iVar33 + iStack_d4, 0x43 < uVar13)) {
      uStack_e8 = (undefined4 *)CONCAT44(uStack_e8._4_4_,(int)uVar17);
      uStack_c0 = (ulong)bVar5;
      if ((ushort)uVar17 < 4) {
        uStack_fc._0_2_ =
             CONCAT11(tc0_table[(long)sVar39 + uVar38 * 4],tc0_table[uVar49 + uVar38 * 4]);
        uStack_fc._0_3_ = CONCAT12(tc0_table[(long)sVar10 + uVar38 * 4],(undefined2)uStack_fc);
        uStack_fc = CONCAT13(tc0_table[(long)sVar11 + uVar38 * 4],(undefined3)uStack_fc);
        (**(code **)(puStack_f8 + 0x18))
                  (lStack_70,(long)(int)param_8,alpha_table[uVar38],beta_table[uVar13],&uStack_fc);
        in_ZMM1._8_56_ = extraout_var_76;
        in_ZMM1._0_8_ = extraout_XMM1_Qa_76;
      }
      else {
        (**(code **)(puStack_f8 + 0x1e))(lStack_70,(long)(int)param_8);
        in_ZMM1._8_56_ = extraout_var_75;
        in_ZMM1._0_8_ = extraout_XMM1_Qa_75;
      }
      uVar17 = (ulong)uStack_e8 & 0xffffffff;
      uVar42 = (uint)uStack_c0;
      lVar34 = lStack_f0;
      puVar37 = puStack_f8;
      uVar29 = uStack_e0;
    }
    uVar26 = (ushort)uVar17;
    if (iStack_74 != 0) {
      iVar28 = (int)(iVar28 + 1 + uVar42) >> 1;
      iVar14 = (int)(iVar14 + 1 + (uint)bVar6) >> 1;
      uVar42 = (int)uStack_d0 + iVar28;
      uVar17 = (ulong)uVar42;
      uVar13 = iVar28 + iStack_d4;
      if ((int)uStack_80 == 3) {
        if (0x43 < uVar13 && 0x43 < uVar42) {
          if (uVar26 < 4) {
            uStack_fc._0_2_ =
                 CONCAT11(tc0_table[(long)sVar39 + uVar17 * 4],
                          tc0_table[auStack_b8._0_8_ + uVar17 * 4]);
            uStack_fc._0_3_ = CONCAT12(tc0_table[(long)sVar10 + uVar17 * 4],(undefined2)uStack_fc);
            uStack_fc = CONCAT13(tc0_table[(long)sVar11 + uVar17 * 4],(undefined3)uStack_fc);
            (**(code **)(puStack_f8 + 0x18))
                      (lStack_98,(long)(int)param_9,alpha_table[uVar17],beta_table[uVar13],
                       &uStack_fc);
            in_ZMM1._8_56_ = extraout_var_80;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_80;
            lVar34 = lStack_f0;
            puVar37 = puStack_f8;
            uVar29 = uStack_e0;
          }
          else {
            (**(code **)(puStack_f8 + 0x1e))(lStack_98,(long)(int)param_9);
            in_ZMM1._8_56_ = extraout_var_77;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_77;
            lVar34 = lStack_f0;
            puVar37 = puStack_f8;
            uVar29 = uStack_e0;
          }
        }
        uVar42 = (int)uStack_d0 + iVar14;
        uVar17 = (ulong)uVar42;
        if ((0x43 < uVar42) && (0x43 < (uint)(iVar14 + iStack_d4))) {
          if (uVar26 < 4) {
            uStack_fc._0_2_ =
                 CONCAT11(tc0_table[(long)sVar39 + uVar17 * 4],
                          tc0_table[auStack_b8._0_8_ + uVar17 * 4]);
            uStack_fc._0_3_ = CONCAT12(tc0_table[(long)sVar10 + uVar17 * 4],(undefined2)uStack_fc);
            uStack_fc = CONCAT13(tc0_table[(long)sVar11 + uVar17 * 4],(undefined3)uStack_fc);
            (**(code **)(puStack_f8 + 0x18))
                      (param_7,(long)(int)param_9,alpha_table[uVar17],
                       beta_table[(uint)(iVar14 + iStack_d4)],&uStack_fc);
            in_ZMM1._8_56_ = extraout_var_84;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_84;
            lVar34 = lStack_f0;
            puVar37 = puStack_f8;
            uVar29 = uStack_e0;
          }
          else {
            (**(code **)(puStack_f8 + 0x1e))(param_7,(long)(int)param_9);
            in_ZMM1._8_56_ = extraout_var_81;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_81;
            lVar34 = lStack_f0;
            puVar37 = puStack_f8;
            uVar29 = uStack_e0;
          }
        }
      }
      else {
        if (0x43 < uVar13 && 0x43 < uVar42) {
          if (uVar26 < 4) {
            auVar56 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
            auVar55 = vpinsrb_avx(ZEXT116((byte)tc0_table[auStack_b8._0_8_ + uVar17 * 4]),
                                  (uint)(byte)tc0_table[(long)sVar39 + uVar17 * 4],1);
            auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(long)sVar10 + uVar17 * 4],2);
            auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(long)sVar11 + uVar17 * 4],3);
            auVar56 = vpsubb_avx(auVar55,auVar56);
            uStack_fc = auVar56._0_4_;
            (**(code **)(puStack_f8 + 0x24))
                      (lStack_98,(long)(int)param_9,alpha_table[uVar17],beta_table[uVar13],
                       &uStack_fc);
            in_ZMM1._8_56_ = extraout_var_82;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_82;
            lVar34 = lStack_f0;
            puVar37 = puStack_f8;
            uVar29 = uStack_e0;
          }
          else {
            (**(code **)(puStack_f8 + 0x2a))(lStack_98,(long)(int)param_9);
            in_ZMM1._8_56_ = extraout_var_78;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_78;
            lVar34 = lStack_f0;
            puVar37 = puStack_f8;
            uVar29 = uStack_e0;
          }
        }
        uVar42 = (int)uStack_d0 + iVar14;
        uVar17 = (ulong)uVar42;
        if ((0x43 < uVar42) && (0x43 < (uint)(iVar14 + iStack_d4))) {
          if (uVar26 < 4) {
            auVar56 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
            auVar55 = vpinsrb_avx(ZEXT116((byte)tc0_table[auStack_b8._0_8_ + uVar17 * 4]),
                                  (uint)(byte)tc0_table[(long)sVar39 + uVar17 * 4],1);
            auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(long)sVar10 + uVar17 * 4],2);
            auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(long)sVar11 + uVar17 * 4],3);
            auVar56 = vpsubb_avx(auVar55,auVar56);
            uStack_fc = auVar56._0_4_;
            (**(code **)(puStack_f8 + 0x24))
                      (param_7,(long)(int)param_9,alpha_table[uVar17],
                       beta_table[(uint)(iVar14 + iStack_d4)],&uStack_fc);
            in_ZMM1._8_56_ = extraout_var_85;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_85;
            lVar34 = lStack_f0;
            puVar37 = puStack_f8;
            uVar29 = uStack_e0;
          }
          else {
            (**(code **)(puStack_f8 + 0x2a))(param_7,(long)(int)param_9);
            in_ZMM1._8_56_ = extraout_var_83;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_83;
            lVar34 = lStack_f0;
            puVar37 = puStack_f8;
            uVar29 = uStack_e0;
          }
        }
      }
    }
  }
code_r0x0022cef2:
  uVar17 = uStack_80 & 0xffffffff;
  if (1 < (uint)puStack_a8) {
    uVar43 = 0x1000000;
    uVar52 = 0;
    uVar13 = (uint)uVar29 & 0x1000000;
    lStack_38 = (long)(int)param_8;
    param_8 = param_8 << 2;
    uStack_88 = (ulong)param_8;
    uVar42 = param_9 * 4;
    uStack_58 = (ulong)(int)param_9;
    param_9 = param_9 * 2;
    uStack_90 = (ulong)param_9;
    uVar22 = 1;
    puStack_48 = (undefined4 *)(((ulong)puStack_a8 & 0xffffffff) * 8 - 8);
    uStack_68 = CONCAT44(uStack_68._4_4_,uVar42);
    uVar49 = (ulong)puStack_48;
    uVar38 = uStack_90;
    uStack_9c = uVar13;
    uVar15 = uVar42;
    do {
      uVar44 = (ulong)uVar42;
      bVar53 = (int)uVar17 != 2;
      uVar18 = CONCAT71((int7)(uVar49 >> 8),bVar53);
      bVar54 = (uVar13 & uVar43) != 0;
      uVar48 = CONCAT71((int7)(uVar38 >> 8),bVar54);
      if (!bVar54 || !bVar53) {
        uVar20 = (undefined6)(uVar49 >> 0x10);
        auStack_b8._0_4_ = (int)CONCAT62(uVar20,3);
        uStack_e8 = (undefined4 *)CONCAT62(uVar20,3);
        uStack_c0 = CONCAT62(uVar20,3);
        puStack_a8 = (undefined4 *)CONCAT44(puStack_a8._4_4_,(int)CONCAT62(uVar20,3));
        if ((uVar29 & 7) == 0) {
          if ((uStack_3c & uVar22) == 0) {
            if ((uVar29 & 0x18) != 0) {
              uVar12 = check_mv(lVar34,uVar52 + 0x14,uVar52 + 0xc,iStack_c4);
              uVar17 = uStack_80 & 0xffffffff;
              lVar34 = lStack_f0;
              puVar37 = puStack_f8;
              uVar29 = uStack_e0;
              uVar13 = uStack_9c;
              uVar15 = (uint)uStack_68;
              goto code_r0x0022d062;
            }
            auStack_b8._0_4_ = (int)CONCAT62((int6)(uVar38 >> 0x10),2);
            if (*(char *)(lVar34 + 0x7014 + uVar52) == '\0' &&
                *(char *)(lVar34 + 0x701c + uVar52) == '\0') {
              uVar16 = check_mv(lVar34,uVar52 + 0x14,uVar52 + 0xc,iStack_c4);
              in_ZMM1._8_56_ = extraout_var_93;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_93;
              uVar17 = uStack_80 & 0xffffffff;
              uStack_e8 = (undefined4 *)CONCAT44(uStack_e8._4_4_,uVar16);
              lVar34 = lStack_f0;
              puVar37 = puStack_f8;
              uVar29 = uStack_e0;
              uVar13 = uStack_9c;
              if (*(char *)(lStack_f0 + 0x7015 + uVar52) != '\0' ||
                  *(char *)(lStack_f0 + 0x701d + uVar52) != '\0') goto code_r0x0022d5fe;
code_r0x0022d6d2:
              uVar19 = check_mv(lVar34,uVar52 + 0x15,uVar52 + 0xd,iStack_c4);
              in_ZMM1._8_56_ = extraout_var_94;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_94;
              uVar17 = uStack_80 & 0xffffffff;
              auStack_b8._0_4_ = (int)uVar19;
              uVar16 = (undefined4)CONCAT62((int6)((ulong)uVar19 >> 0x10),2);
              lVar34 = lStack_f0;
              puVar37 = puStack_f8;
              uVar29 = uStack_e0;
              uVar13 = uStack_9c;
              if (*(char *)(lStack_f0 + 0x7016 + uVar52) == '\0' &&
                  *(char *)(lStack_f0 + 0x701e + uVar52) == '\0') {
code_r0x0022d71e:
                uVar16 = check_mv(lVar34,uVar52 + 0x16,uVar52 + 0xe,iStack_c4);
                in_ZMM1._8_56_ = extraout_var_95;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_95;
                uVar17 = uStack_80 & 0xffffffff;
                lVar34 = lStack_f0;
                puVar37 = puStack_f8;
                uVar29 = uStack_e0;
                uVar13 = uStack_9c;
              }
            }
            else {
              uStack_e8._4_4_ = (undefined4)(uVar49 >> 0x20);
              uStack_e8 = (undefined4 *)CONCAT44(uStack_e8._4_4_,2);
              if (*(char *)(lVar34 + 0x7015 + uVar52) == '\0' &&
                  *(char *)(lVar34 + 0x701d + uVar52) == '\0') goto code_r0x0022d6d2;
code_r0x0022d5fe:
              uVar16 = 2;
              if (*(char *)(lVar34 + 0x7016 + uVar52) == '\0' &&
                  *(char *)(lVar34 + 0x701e + uVar52) == '\0') goto code_r0x0022d71e;
            }
            auVar56 = vpinsrw_avx(ZEXT416((uint)uStack_e8),(uint)(ushort)auStack_b8._0_2_,1);
            auVar56 = vpinsrw_avx(auVar56,uVar16,2);
            auVar56 = vpinsrw_avx(auVar56,2,3);
            uVar19 = auVar56._0_8_;
            if (*(char *)(lVar34 + 0x7017 + uVar52) == '\0' &&
                *(char *)(lVar34 + 0x701f + uVar52) == '\0') {
              auStack_b8 = auVar56;
              uVar16 = check_mv(lVar34,uVar52 + 0x17,uVar52 + 0xf,iStack_c4);
              in_ZMM1._8_56_ = extraout_var_92;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_92;
              uVar17 = uStack_80 & 0xffffffff;
              auVar56 = vpinsrw_avx(auStack_b8,uVar16,3);
              uVar19 = auVar56._0_8_;
              lVar34 = lStack_f0;
              puVar37 = puStack_f8;
              uVar29 = uStack_e0;
              uVar13 = uStack_9c;
            }
            uVar15 = (uint)uStack_68;
          }
          else {
            uVar12 = 0;
code_r0x0022d062:
            auVar7._2_2_ = _UNK_005b0a22;
            auVar7._0_2_ = _UNK_005b0a20;
            auVar7._4_2_ = _UNK_005b0a24;
            auVar7._6_2_ = _UNK_005b0a26;
            auVar7._8_2_ = _UNK_005b0a28;
            auVar7._10_2_ = _UNK_005b0a2a;
            auVar7._12_2_ = _UNK_005b0a2c;
            auVar7._14_2_ = _UNK_005b0a2e;
            auVar56 = vpcmpeqb_avx(ZEXT416(*(uint *)(lVar34 + 0x7014 + uVar52) |
                                           *(uint *)(lVar34 + 0x701c + uVar52)),
                                   (undefined1  [16])0x0);
            auVar56 = vpmovsxbw_avx(auVar56);
            auVar57._2_2_ = uVar12;
            auVar57._0_2_ = uVar12;
            auVar57._4_2_ = uVar12;
            auVar57._6_2_ = uVar12;
            auVar57._8_2_ = uVar12;
            auVar57._10_2_ = uVar12;
            auVar57._12_2_ = uVar12;
            auVar57._14_2_ = uVar12;
            in_ZMM1 = ZEXT1664(auVar57);
            auVar56 = vpblendvb_avx(auVar7,auVar57,auVar56);
            uVar19 = auVar56._0_8_;
          }
          uVar26 = (ushort)((ulong)uVar19 >> 0x10);
          uStack_c0 = (ulong)uVar26;
          uVar47 = (ushort)((ulong)uVar19 >> 0x20);
          uStack_e8 = (undefined4 *)(ulong)uVar47;
          puStack_a8 = (undefined4 *)CONCAT44(puStack_a8._4_4_,(uint)uVar19);
          uVar23 = (uint)uVar47 + (uint)uVar26;
          uVar48 = (ulong)uVar23;
          auStack_b8._0_4_ = CONCAT22(0,(ushort)((ulong)uVar19 >> 0x30));
          uVar23 = ((uint)uVar19 & 0xffff) + uVar23 + auStack_b8._0_4_;
          uVar18 = (ulong)uVar23;
          if (uVar23 == 0) goto code_r0x0022cfb0;
        }
        uVar23 = (uint)*(char *)(*(long *)(puVar37 + 0x1be4) + uStack_50);
        uVar18 = (ulong)uVar23;
        uVar48 = uStack_d0;
        if ((int)uVar17 == 2) {
          uVar48 = uStack_50;
          if (((uVar13 & uVar43) == 0) &&
             (uVar27 = (int)uStack_d0 + uVar23, uVar48 = uStack_d0, 0x43 < uVar27)) {
            uVar23 = uVar23 + iStack_d4;
            uVar18 = (ulong)uVar23;
            if (0x43 < uVar23) {
              uVar48 = (ulong)(byte)beta_table[uVar23];
              uVar29 = (ulong)uVar27;
              uStack_fc._0_2_ =
                   CONCAT11(tc0_table[(uStack_c0 & 0xffff) + uVar29 * 4],
                            tc0_table[((ulong)puStack_a8 & 0xffff) + uVar29 * 4]);
              uStack_fc._0_3_ =
                   CONCAT12(tc0_table[((ulong)uStack_e8 & 0xffff) + uVar29 * 4],
                            (undefined2)uStack_fc);
              uStack_fc = CONCAT13(tc0_table[(ulong)(ushort)auStack_b8._0_2_ + uVar29 * 4],
                                   (undefined3)uStack_fc);
              uVar18 = (**(code **)(puStack_f8 + 0x18))
                                 ((ulong)param_8 + lStack_70,lStack_38,alpha_table[uVar29],uVar48,
                                  &uStack_fc);
              in_ZMM1._8_56_ = extraout_var_89;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_89;
              uVar17 = uStack_80 & 0xffffffff;
              lVar34 = lStack_f0;
              puVar37 = puStack_f8;
              uVar29 = uStack_e0;
              uVar13 = uStack_9c;
              uVar15 = (uint)uStack_68;
            }
          }
          if (iStack_74 != 0) {
code_r0x0022d421:
            uVar23 = (int)uStack_d0 + *(int *)(lVar34 + 0x7c);
            uStack_60 = uVar44;
            if ((0x43 < uVar23) && (uVar27 = *(int *)(lVar34 + 0x7c) + iStack_d4, 0x43 < uVar27)) {
              uVar29 = (ulong)uVar23;
              auVar56 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
              auVar55 = vpinsrb_avx(ZEXT116((byte)tc0_table[((ulong)puStack_a8 & 0xffff) +
                                                            uVar29 * 4]),
                                    (uint)(byte)tc0_table[(uStack_c0 & 0xffff) + uVar29 * 4],1);
              auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[((ulong)uStack_e8 & 0xffff) +
                                                                  uVar29 * 4],2);
              auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(ulong)(ushort)auStack_b8._0_2_ +
                                                                  uVar29 * 4],3);
              auVar56 = vpsubb_avx(auVar55,auVar56);
              uStack_fc = auVar56._0_4_;
              (**(code **)(puStack_f8 + 0x24))
                        (lStack_98 + uVar44,uStack_58,alpha_table[uVar29],beta_table[uVar27],
                         &uStack_fc);
              in_ZMM1._8_56_ = extraout_var_90;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_90;
              uVar17 = uStack_80 & 0xffffffff;
              lVar34 = lStack_f0;
              puVar37 = puStack_f8;
              uVar29 = uStack_e0;
              uVar13 = uStack_9c;
              uVar15 = (uint)uStack_68;
            }
            uVar23 = *(uint *)(lVar34 + 0x80);
            uVar48 = (ulong)uVar23;
            uVar27 = (int)uStack_d0 + uVar23;
            uVar18 = (ulong)uVar27;
            if (0x43 < uVar27) {
              uVar23 = uVar23 + iStack_d4;
              uVar48 = (ulong)uVar23;
              if (0x43 < uVar23) {
                uVar29 = (ulong)uVar27;
                auVar56 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
                uVar48 = (ulong)(byte)beta_table[uVar23];
                auVar55 = vpinsrb_avx(ZEXT116((byte)tc0_table[((ulong)puStack_a8 & 0xffff) +
                                                              uVar29 * 4]),
                                      (uint)(byte)tc0_table[(uStack_c0 & 0xffff) + uVar29 * 4],1);
                auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[((ulong)uStack_e8 & 0xffff) +
                                                                    uVar29 * 4],2);
                auVar55 = vpinsrb_avx(auVar55,(uint)(byte)tc0_table[(ulong)(ushort)auStack_b8._0_2_
                                                                    + uVar29 * 4],3);
                auVar56 = vpsubb_avx(auVar55,auVar56);
                uStack_fc = auVar56._0_4_;
                uVar18 = (**(code **)(puStack_f8 + 0x24))
                                   (uStack_60 + param_7,uStack_58,alpha_table[uVar29],uVar48,
                                    &uStack_fc);
                in_ZMM1._8_56_ = extraout_var_91;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_91;
code_r0x0022cf8c:
                uVar17 = uStack_80 & 0xffffffff;
                lVar34 = lStack_f0;
                puVar37 = puStack_f8;
                uVar29 = uStack_e0;
                uVar13 = uStack_9c;
                uVar15 = (uint)uStack_68;
              }
            }
          }
        }
        else {
          uVar27 = (int)uStack_d0 + uVar23;
          if (0x43 < uVar27) {
            uVar23 = uVar23 + iStack_d4;
            uVar18 = (ulong)uVar23;
            if (0x43 < uVar23) {
              uVar48 = (ulong)(byte)beta_table[uVar23];
              uVar29 = (ulong)uVar27;
              uStack_fc._0_2_ =
                   CONCAT11(tc0_table[(uStack_c0 & 0xffff) + uVar29 * 4],
                            tc0_table[((ulong)puStack_a8 & 0xffff) + uVar29 * 4]);
              uStack_fc._0_3_ =
                   CONCAT12(tc0_table[((ulong)uStack_e8 & 0xffff) + uVar29 * 4],
                            (undefined2)uStack_fc);
              uStack_fc = CONCAT13(tc0_table[(ulong)(ushort)auStack_b8._0_2_ + uVar29 * 4],
                                   (undefined3)uStack_fc);
              uVar18 = (**(code **)(puStack_f8 + 0x18))
                                 ((ulong)param_8 + lStack_70,lStack_38,alpha_table[uVar29],uVar48,
                                  &uStack_fc);
              in_ZMM1._8_56_ = extraout_var_86;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_86;
              uVar17 = uStack_80 & 0xffffffff;
              lVar34 = lStack_f0;
              puVar37 = puStack_f8;
              uVar29 = uStack_e0;
              uVar13 = uStack_9c;
              uVar15 = (uint)uStack_68;
            }
          }
          if (iStack_74 != 0) {
            if ((int)uVar17 == 3) {
              uVar23 = (int)uStack_d0 + *(int *)(lVar34 + 0x7c);
              uStack_60 = uVar44;
              if ((0x43 < uVar23) && (uVar27 = *(int *)(lVar34 + 0x7c) + iStack_d4, 0x43 < uVar27))
              {
                uVar29 = (ulong)uVar23;
                uStack_fc._0_2_ =
                     CONCAT11(tc0_table[(uStack_c0 & 0xffff) + uVar29 * 4],
                              tc0_table[((ulong)puStack_a8 & 0xffff) + uVar29 * 4]);
                uStack_fc._0_3_ =
                     CONCAT12(tc0_table[((ulong)uStack_e8 & 0xffff) + uVar29 * 4],
                              (undefined2)uStack_fc);
                uStack_fc = CONCAT13(tc0_table[(ulong)(ushort)auStack_b8._0_2_ + uVar29 * 4],
                                     (undefined3)uStack_fc);
                (**(code **)(puStack_f8 + 0x18))
                          (lStack_98 + uVar44,uStack_58,alpha_table[uVar29],beta_table[uVar27],
                           &uStack_fc);
                in_ZMM1._8_56_ = extraout_var_87;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_87;
                uVar17 = uStack_80 & 0xffffffff;
                lVar34 = lStack_f0;
                puVar37 = puStack_f8;
                uVar29 = uStack_e0;
                uVar13 = uStack_9c;
                uVar15 = (uint)uStack_68;
              }
              uVar23 = *(uint *)(lVar34 + 0x80);
              uVar48 = (ulong)uVar23;
              uVar27 = (int)uStack_d0 + uVar23;
              uVar18 = (ulong)uVar27;
              if (0x43 < uVar27) {
                uVar23 = uVar23 + iStack_d4;
                uVar48 = (ulong)uVar23;
                if (0x43 < uVar23) {
                  uVar29 = (ulong)uVar27;
                  uVar48 = (ulong)(byte)beta_table[uVar23];
                  uStack_fc._0_2_ =
                       CONCAT11(tc0_table[(uStack_c0 & 0xffff) + uVar29 * 4],
                                tc0_table[((ulong)puStack_a8 & 0xffff) + uVar29 * 4]);
                  uStack_fc._0_3_ =
                       CONCAT12(tc0_table[((ulong)uStack_e8 & 0xffff) + uVar29 * 4],
                                (undefined2)uStack_fc);
                  uStack_fc = CONCAT13(tc0_table[(ulong)(ushort)auStack_b8._0_2_ + uVar29 * 4],
                                       (undefined3)uStack_fc);
                  uVar18 = (**(code **)(puStack_f8 + 0x18))
                                     (uStack_60 + param_7,uStack_58,alpha_table[uVar29],uVar48,
                                      &uStack_fc);
                  in_ZMM1._8_56_ = extraout_var_88;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_88;
                  goto code_r0x0022cf8c;
                }
              }
            }
            else if ((uVar22 & 1) == 0) {
              uVar44 = (ulong)param_9;
              goto code_r0x0022d421;
            }
          }
        }
      }
code_r0x0022cfb0:
      param_8 = param_8 + (uint)uStack_88;
      param_9 = param_9 + (int)uStack_90;
      uVar52 = uVar52 + 8;
      uVar43 = uVar43 + 0x1000000;
      uVar42 = uVar42 + uVar15;
      uVar22 = uVar22 + 1;
      uVar49 = uVar18;
      uVar38 = uVar48;
    } while (puStack_48 != (undefined4 *)uVar52);
  }
  return;
}

