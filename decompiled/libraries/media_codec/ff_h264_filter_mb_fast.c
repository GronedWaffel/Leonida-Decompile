/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_h264_filter_mb_fast
               (undefined1 *param_1,long param_2,int param_3,uint param_4,long param_5,long param_6,
               long param_7,uint param_8,uint param_9)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  code *pcVar6;
  undefined1 auVar7 [16];
  bool bVar8;
  undefined4 uVar9;
  short sVar10;
  short sVar11;
  undefined2 uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 uVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  ushort uVar23;
  uint uVar24;
  int iVar25;
  ulong uVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  int iVar30;
  short sVar31;
  undefined8 *puVar32;
  undefined1 *puVar33;
  undefined1 *puVar34;
  undefined1 *puVar36;
  short sVar37;
  ulong uVar38;
  long lVar39;
  undefined1 *puVar40;
  undefined6 uVar41;
  char cVar42;
  uint uVar43;
  uint uVar44;
  undefined1 uVar45;
  int iVar46;
  ulong uVar47;
  undefined1 *puVar48;
  long lVar49;
  ushort uVar50;
  ulong uVar51;
  ulong uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 *unaff_R15;
  long lVar55;
  bool bVar56;
  bool bVar57;
  undefined8 extraout_XMM1_Qa;
  undefined8 extraout_XMM1_Qa_00;
  undefined8 extraout_XMM1_Qa_01;
  undefined8 extraout_XMM1_Qa_02;
  undefined8 extraout_XMM1_Qa_03;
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
  undefined1 auVar58 [16];
  undefined8 extraout_XMM1_Qa_21;
  undefined8 extraout_XMM1_Qa_22;
  undefined8 extraout_XMM1_Qa_23;
  undefined8 extraout_XMM1_Qa_24;
  undefined8 extraout_XMM1_Qa_25;
  undefined1 auVar59 [16];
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
  undefined8 extraout_XMM1_Qa_96;
  undefined8 extraout_XMM1_Qa_97;
  undefined8 extraout_XMM1_Qa_98;
  undefined8 extraout_XMM1_Qa_99;
  undefined8 extraout_XMM1_Qa_x00100;
  undefined8 extraout_XMM1_Qa_x00101;
  undefined8 extraout_XMM1_Qa_x00102;
  undefined8 extraout_XMM1_Qa_x00103;
  undefined8 extraout_XMM1_Qa_x00104;
  undefined8 extraout_XMM1_Qa_x00105;
  undefined8 extraout_XMM1_Qa_x00106;
  undefined8 extraout_XMM1_Qa_x00107;
  undefined8 extraout_XMM1_Qa_x00108;
  undefined8 extraout_XMM1_Qa_x00109;
  undefined8 extraout_XMM1_Qa_x00110;
  undefined8 extraout_XMM1_Qa_x00111;
  undefined8 extraout_XMM1_Qa_x00112;
  undefined8 extraout_XMM1_Qa_x00113;
  undefined8 extraout_XMM1_Qa_x00114;
  undefined8 extraout_XMM1_Qa_x00115;
  undefined8 extraout_XMM1_Qa_x00116;
  undefined8 extraout_XMM1_Qa_x00117;
  undefined8 extraout_XMM1_Qa_x00118;
  undefined8 extraout_XMM1_Qa_x00119;
  undefined8 extraout_XMM1_Qa_x00120;
  undefined8 extraout_XMM1_Qa_x00121;
  undefined8 extraout_XMM1_Qa_x00122;
  undefined8 extraout_XMM1_Qa_x00123;
  undefined8 extraout_XMM1_Qa_x00124;
  undefined8 extraout_XMM1_Qa_x00125;
  undefined8 extraout_XMM1_Qa_x00126;
  undefined8 extraout_XMM1_Qa_x00127;
  undefined8 extraout_XMM1_Qa_x00128;
  undefined8 extraout_XMM1_Qa_x00129;
  undefined8 extraout_XMM1_Qa_x00130;
  undefined8 extraout_XMM1_Qa_x00131;
  undefined8 extraout_XMM1_Qa_x00132;
  undefined8 extraout_XMM1_Qa_x00133;
  undefined8 extraout_XMM1_Qa_x00134;
  undefined8 extraout_XMM1_Qa_x00135;
  undefined8 extraout_XMM1_Qa_x00136;
  undefined8 extraout_XMM1_Qa_x00137;
  undefined8 extraout_XMM1_Qa_x00138;
  undefined8 extraout_XMM1_Qa_x00139;
  undefined8 extraout_XMM1_Qa_x00140;
  undefined8 extraout_XMM1_Qa_x00141;
  undefined8 extraout_XMM1_Qa_x00142;
  undefined8 extraout_XMM1_Qa_x00143;
  undefined8 extraout_XMM1_Qa_x00144;
  undefined8 extraout_XMM1_Qa_x00145;
  undefined8 extraout_XMM1_Qa_x00146;
  undefined8 extraout_XMM1_Qa_x00147;
  undefined8 extraout_XMM1_Qa_x00148;
  undefined8 extraout_XMM1_Qa_x00149;
  undefined8 extraout_XMM1_Qa_x00150;
  undefined8 extraout_XMM1_Qa_x00151;
  undefined8 extraout_XMM1_Qa_x00152;
  undefined8 extraout_XMM1_Qa_x00153;
  undefined8 extraout_XMM1_Qa_x00154;
  undefined8 extraout_XMM1_Qa_x00155;
  undefined8 extraout_XMM1_Qa_x00156;
  undefined8 extraout_XMM1_Qa_x00157;
  undefined8 extraout_XMM1_Qa_x00158;
  undefined8 extraout_XMM1_Qa_x00159;
  undefined8 extraout_XMM1_Qa_x00160;
  undefined8 extraout_XMM1_Qa_x00161;
  undefined8 extraout_XMM1_Qa_x00162;
  undefined8 extraout_XMM1_Qa_x00163;
  undefined8 extraout_XMM1_Qa_x00164;
  undefined8 extraout_XMM1_Qa_x00165;
  undefined8 extraout_XMM1_Qa_x00166;
  undefined8 extraout_XMM1_Qa_x00167;
  undefined8 extraout_XMM1_Qa_x00168;
  undefined8 extraout_XMM1_Qa_x00169;
  undefined8 extraout_XMM1_Qa_x00170;
  undefined8 extraout_XMM1_Qa_x00171;
  undefined8 extraout_XMM1_Qa_x00172;
  undefined8 extraout_XMM1_Qa_x00173;
  undefined8 extraout_XMM1_Qa_x00174;
  undefined1 auVar60 [16];
  undefined8 extraout_XMM1_Qa_x00175;
  undefined8 extraout_XMM1_Qa_x00176;
  undefined8 extraout_XMM1_Qa_x00177;
  undefined8 extraout_XMM1_Qa_x00178;
  undefined8 extraout_XMM1_Qa_x00179;
  undefined8 extraout_XMM1_Qa_x00180;
  undefined8 extraout_XMM1_Qa_x00181;
  undefined8 extraout_XMM1_Qa_x00182;
  undefined8 extraout_XMM1_Qa_x00183;
  undefined8 extraout_XMM1_Qa_x00184;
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
  undefined1 extraout_var_21 [56];
  undefined1 extraout_var_22 [56];
  undefined1 extraout_var_23 [56];
  undefined1 extraout_var_24 [56];
  undefined1 extraout_var_25 [56];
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
  undefined1 extraout_var_96 [56];
  undefined1 extraout_var_97 [56];
  undefined1 extraout_var_98 [56];
  undefined1 extraout_var_99 [56];
  undefined1 extraout_var_x00100 [56];
  undefined1 extraout_var_x00101 [56];
  undefined1 extraout_var_x00102 [56];
  undefined1 extraout_var_x00103 [56];
  undefined1 extraout_var_x00104 [56];
  undefined1 extraout_var_x00105 [56];
  undefined1 extraout_var_x00106 [56];
  undefined1 extraout_var_x00107 [56];
  undefined1 extraout_var_x00108 [56];
  undefined1 extraout_var_x00109 [56];
  undefined1 extraout_var_x00110 [56];
  undefined1 extraout_var_x00111 [56];
  undefined1 extraout_var_x00112 [56];
  undefined1 extraout_var_x00113 [56];
  undefined1 extraout_var_x00114 [56];
  undefined1 extraout_var_x00115 [56];
  undefined1 extraout_var_x00116 [56];
  undefined1 extraout_var_x00117 [56];
  undefined1 extraout_var_x00118 [56];
  undefined1 extraout_var_x00119 [56];
  undefined1 extraout_var_x00120 [56];
  undefined1 extraout_var_x00121 [56];
  undefined1 extraout_var_x00122 [56];
  undefined1 extraout_var_x00123 [56];
  undefined1 extraout_var_x00124 [56];
  undefined1 extraout_var_x00125 [56];
  undefined1 extraout_var_x00126 [56];
  undefined1 extraout_var_x00127 [56];
  undefined1 extraout_var_x00128 [56];
  undefined1 extraout_var_x00129 [56];
  undefined1 extraout_var_x00130 [56];
  undefined1 extraout_var_x00131 [56];
  undefined1 extraout_var_x00132 [56];
  undefined1 extraout_var_x00133 [56];
  undefined1 extraout_var_x00134 [56];
  undefined1 extraout_var_x00135 [56];
  undefined1 extraout_var_x00136 [56];
  undefined1 extraout_var_x00137 [56];
  undefined1 extraout_var_x00138 [56];
  undefined1 extraout_var_x00139 [56];
  undefined1 extraout_var_x00140 [56];
  undefined1 extraout_var_x00141 [56];
  undefined1 extraout_var_x00142 [56];
  undefined1 extraout_var_x00143 [56];
  undefined1 extraout_var_x00144 [56];
  undefined1 extraout_var_x00145 [56];
  undefined1 extraout_var_x00146 [56];
  undefined1 extraout_var_x00147 [56];
  undefined1 extraout_var_x00148 [56];
  undefined1 extraout_var_x00149 [56];
  undefined1 extraout_var_x00150 [56];
  undefined1 extraout_var_x00151 [56];
  undefined1 extraout_var_x00152 [56];
  undefined1 extraout_var_x00153 [56];
  undefined1 extraout_var_x00154 [56];
  undefined1 extraout_var_x00155 [56];
  undefined1 extraout_var_x00156 [56];
  undefined1 extraout_var_x00157 [56];
  undefined1 extraout_var_x00158 [56];
  undefined1 extraout_var_x00159 [56];
  undefined1 extraout_var_x00160 [56];
  undefined1 extraout_var_x00161 [56];
  undefined1 extraout_var_x00162 [56];
  undefined1 extraout_var_x00163 [56];
  undefined1 extraout_var_x00164 [56];
  undefined1 extraout_var_x00165 [56];
  undefined1 extraout_var_x00166 [56];
  undefined1 extraout_var_x00167 [56];
  undefined1 extraout_var_x00168 [56];
  undefined1 extraout_var_x00169 [56];
  undefined1 extraout_var_x00170 [56];
  undefined1 extraout_var_x00171 [56];
  undefined1 extraout_var_x00172 [56];
  undefined1 extraout_var_x00173 [56];
  undefined1 extraout_var_x00174 [56];
  undefined1 extraout_var_x00175 [56];
  undefined1 extraout_var_x00176 [56];
  undefined1 extraout_var_x00177 [56];
  undefined1 extraout_var_x00178 [56];
  undefined1 extraout_var_x00179 [56];
  undefined1 extraout_var_x00180 [56];
  undefined1 extraout_var_x00181 [56];
  undefined1 extraout_var_x00182 [56];
  undefined1 extraout_var_x00183 [56];
  undefined1 extraout_var_x00184 [56];
  undefined1 auStack_14c [12];
  long lStack_140;
  long lStack_138;
  ulong uStack_130;
  undefined8 uStack_128;
  short sStack_120;
  short sStack_11e;
  short sStack_11c;
  short sStack_11a;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  short sStack_100;
  short sStack_fe;
  undefined1 uStack_fc;
  undefined1 uStack_fb;
  undefined1 uStack_fa;
  undefined1 uStack_f9;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  int iStack_d4;
  ulong uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  ulong uStack_80;
  undefined1 auStack_78 [16];
  ulong uStack_68;
  code *pcStack_60;
  undefined8 uStack_58;
  ulong uStack_50;
  undefined1 auStack_48 [16];
  ulong uStack_38;
  undefined6 uVar35;
  undefined1 auVar61 [64];
  undefined1 auVar62 [64];
  undefined1 auVar63 [64];
  undefined1 auVar64 [64];
  undefined1 auVar65 [64];
  undefined1 auVar66 [64];
  undefined1 auVar67 [64];
  undefined1 auVar68 [64];
  undefined1 auVar69 [64];
  undefined1 auVar70 [64];
  undefined1 auVar71 [64];
  undefined1 auVar72 [64];
  undefined1 auVar73 [64];
  undefined1 auVar74 [64];
  undefined1 auVar75 [64];
  undefined1 auVar76 [64];
  undefined1 auVar77 [64];
  undefined1 auVar78 [64];
  undefined1 auVar79 [64];
  undefined1 auVar80 [64];
  undefined1 auVar81 [64];
  undefined8 extraout_XMM1_Qa_20;
  undefined1 auVar82 [64];
  undefined1 auVar83 [64];
  undefined1 auVar84 [64];
  undefined1 auVar85 [64];
  undefined1 auVar86 [64];
  undefined1 auVar87 [64];
  undefined8 extraout_XMM1_Qa_26;
  undefined1 auVar88 [64];
  undefined1 auVar89 [64];
  undefined1 auVar90 [64];
  undefined1 auVar91 [64];
  undefined1 auVar92 [64];
  undefined1 auVar93 [64];
  undefined1 auVar94 [64];
  undefined1 auVar95 [64];
  undefined1 auVar96 [64];
  undefined1 auVar97 [64];
  undefined1 auVar98 [64];
  undefined1 auVar99 [64];
  undefined1 auVar100 [64];
  undefined1 auVar101 [64];
  undefined1 auVar102 [64];
  undefined1 auVar103 [64];
  undefined1 auVar104 [64];
  undefined1 auVar105 [64];
  undefined1 auVar106 [64];
  undefined1 auVar107 [64];
  undefined1 auVar108 [64];
  undefined1 auVar109 [64];
  undefined1 auVar110 [64];
  undefined1 auVar111 [64];
  undefined1 auVar112 [64];
  undefined1 auVar113 [64];
  undefined1 auVar114 [64];
  undefined1 auVar115 [64];
  undefined1 auVar116 [64];
  undefined1 auVar117 [64];
  undefined1 auVar118 [64];
  undefined1 auVar119 [64];
  undefined1 auVar120 [64];
  undefined1 auVar121 [64];
  undefined1 auVar122 [64];
  undefined1 auVar123 [64];
  undefined1 auVar124 [64];
  undefined1 auVar125 [64];
  undefined1 auVar126 [64];
  undefined1 auVar127 [64];
  undefined1 auVar128 [64];
  undefined1 auVar129 [64];
  undefined1 auVar130 [64];
  undefined1 auVar131 [64];
  undefined1 auVar132 [64];
  undefined1 auVar133 [64];
  undefined1 auVar134 [64];
  undefined1 auVar135 [64];
  undefined1 auVar136 [64];
  undefined1 auVar137 [64];
  undefined1 auVar138 [64];
  undefined1 auVar139 [64];
  undefined1 auVar140 [64];
  undefined1 auVar141 [64];
  undefined1 auVar142 [64];
  undefined1 auVar143 [64];
  undefined1 auVar144 [64];
  undefined1 auVar145 [64];
  undefined1 auVar146 [64];
  undefined1 auVar147 [64];
  undefined1 auVar148 [64];
  undefined1 auVar149 [64];
  undefined1 extraout_var_20 [56];
  undefined1 extraout_var_26 [56];
  
  auVar58 = auStack_e8;
  auVar59 = in_ZMM1._0_16_;
  pcVar6 = *(code **)(param_1 + 0xc0);
  auStack_14c._4_8_ = param_1;
  if ((pcVar6 != (code *)0x0) &&
     (lVar39 = *(long *)(param_1 + 0x8518), *(int *)(lVar39 + 0x2e0) == 0)) {
    uStack_c8 = (ulong)param_9;
    auStack_e8._4_4_ = 0;
    auStack_e8._0_4_ = param_8;
    auStack_e8._8_8_ = auVar58._8_8_;
    lStack_138 = param_7;
    lVar49 = (long)*(int *)(param_2 + 0x5268);
    lVar22 = *(long *)(param_1 + 0x6f90);
    cVar42 = *(char *)(lVar22 + lVar49);
    uStack_98 = (ulong)cVar42;
    cVar2 = *(char *)(lVar22 + -1 + lVar49);
    cVar3 = *(char *)(lVar22 + *(int *)(param_2 + 0x51fc));
    iVar25 = *(int *)(*(long *)(param_1 + 0x8520) + 0xc);
    bVar4 = *(byte *)(lVar39 + 0x22e + uStack_98);
    uStack_90 = (ulong)bVar4;
    iVar14 = *(int *)(*(long *)(param_1 + 0x8520) + 0x7d4) * -6 + 0x30;
    uStack_50 = (ulong)(bVar4 + 1 + (uint)*(byte *)(lVar39 + 0x22e + (long)cVar2) >> 1 & 0xff);
    uStack_58 = (ulong)(bVar4 + 1 + (uint)*(byte *)(lVar39 + 0x22e + (long)cVar3) >> 1 & 0xff);
    uVar13 = *(uint *)(param_2 + 0x5218);
    uVar51 = CONCAT44(0,uVar13);
    iVar30 = (int)(char)((uint)(cVar42 + 1 + (int)cVar2) >> 1);
    uStack_130 = CONCAT44(uStack_130._4_4_,iVar25);
    uVar15 = *(uint *)(*(long *)(param_1 + 0x6fc0) + lVar49 * 4);
    uVar20 = *(uint *)(param_2 + 0x5210);
    uVar44 = (uint)(char)((uint)(cVar42 + 1 + (int)cVar3) >> 1);
    uVar17 = (ulong)uVar44;
    uVar43 = *(int *)(param_2 + 0x90) + 0x34 + iVar14;
    uStack_d0 = (ulong)uVar43;
    auStack_b8._0_4_ = *(int *)(param_2 + 0x94) + 0x34 + iVar14;
    auStack_b8._4_4_ = 0;
    auStack_a8._0_8_ = param_5;
    uStack_88 = CONCAT44(uStack_88._4_4_,uVar15);
    auStack_78._0_8_ = uVar51;
    lStack_140 = param_6;
    uStack_80 = uVar17;
    pcStack_60 = pcVar6;
    if (*(int *)(param_1 + 0x7588) == 0) {
      if ((uVar15 & 7) == 0) {
        if (((uVar15 & 0x1000000) == 0) || ((~*(uint *)(param_2 + 0x52a4) & 7) != 0 || iVar25 == 3))
        {
          uVar43 = (int)uVar15 >> 4 | (int)(uVar15 * 0x14000000) >> 0x1f & 3U;
          cVar42 = '\x04';
          if ((*(uint *)(param_2 + 0x52a4) & 0xf) == 0) {
            cVar42 = ((uVar15 & 8) == 0) * '\x03' + '\x01';
          }
          (*pcVar6)(&uStack_128,param_2 + 0x7008,param_2 + 0x71c0,param_2 + 0x7080,
                    *(int *)(param_2 + 0x58b8) == 2,cVar42,((int)uVar15 >> 0x18) + 1,
                    (uVar13 * 5 >> 5 & uVar43 >> 1 & 1) * 3,uVar43,*(int *)(param_1 + 0x795c) != 3);
          auVar71._8_56_ = extraout_var_09;
          auVar71._0_8_ = extraout_XMM1_Qa_09;
          auVar59 = auVar71._0_16_;
          bVar56 = cVar42 == '\x01';
          uVar51 = auStack_78._0_8_;
        }
        else {
          bVar56 = false;
          uStack_128 = 0x2000200020002;
          uStack_118 = 0x2000200020002;
          uStack_108 = 0x2000200020002;
          uStack_f8 = (undefined1 *)0x2000200020002;
        }
        if ((uVar51 & 7) != 0) {
          uStack_128 = 0x4000400040004;
        }
        iVar25 = (int)uStack_130;
        if (((uVar20 & 7) != 0) &&
           (uStack_108 = 0x3000300030003, *(int *)(auStack_14c._4_8_ + 0x795c) == 3)) {
          uStack_108 = 0x4000400040004;
        }
        lVar39 = auStack_a8._0_8_;
        if (((int)uVar51 != 0) && (uStack_128 != 0)) {
          uVar43 = iVar30 + (int)uStack_d0;
          uVar51 = (ulong)uVar43;
          if (0x43 < uVar43) {
            if (0x43 < (uint)(iVar30 + auStack_b8._0_4_)) {
              if ((short)uStack_128 < 4) {
                auStack_14c[1] = tc0_table[(long)(short)((ulong)uStack_128 >> 0x10) + uVar51 * 4];
                auStack_14c[0] = tc0_table[(long)(short)uStack_128 + uVar51 * 4];
                auStack_14c[2] = tc0_table[(long)(short)((ulong)uStack_128 >> 0x20) + uVar51 * 4];
                auStack_14c[3] = tc0_table[(uStack_128 >> 0x30) + uVar51 * 4];
                (**(code **)(auStack_14c._4_8_ + 0x68))
                          (auStack_a8._0_8_,(long)(int)auStack_e8._0_4_,alpha_table[uVar51],
                           beta_table[(uint)(iVar30 + auStack_b8._0_4_)],auStack_14c);
                auVar91._8_56_ = extraout_var_29;
                auVar91._0_8_ = extraout_XMM1_Qa_29;
                auVar59 = auVar91._0_16_;
              }
              else {
                (**(code **)(auStack_14c._4_8_ + 0x80))
                          (auStack_a8._0_8_,(long)(int)auStack_e8._0_4_);
                auVar74._8_56_ = extraout_var_12;
                auVar74._0_8_ = extraout_XMM1_Qa_12;
                auVar59 = auVar74._0_16_;
              }
              iVar25 = (int)uStack_130;
              lVar39 = auStack_a8._0_8_;
            }
          }
          if (iVar25 != 0) {
            uVar13 = (int)uStack_50 + (int)uStack_d0;
            uVar51 = (ulong)uVar13;
            uVar43 = (int)uStack_50 + auStack_b8._0_4_;
            uVar53 = alpha_table[uVar51];
            uVar45 = beta_table[uVar43];
            if (iVar25 == 3) {
              if (0x43 < uVar43 && 0x43 < uVar13) {
                if ((long)(short)uStack_128 < 4) {
                  auStack_14c[1] = tc0_table[(long)uStack_128._2_2_ + uVar51 * 4];
                  auStack_14c[0] = tc0_table[(long)(short)uStack_128 + uVar51 * 4];
                  auStack_14c[2] = tc0_table[(long)uStack_128._4_2_ + uVar51 * 4];
                  auStack_14c[3] = tc0_table[(long)uStack_128._6_2_ + uVar51 * 4];
                  (**(code **)(auStack_14c._4_8_ + 0x68))
                            (lStack_140,(long)(int)auStack_e8._0_4_,uVar53,uVar45,auStack_14c);
                }
                else {
                  (**(code **)(auStack_14c._4_8_ + 0x80))
                            (lStack_140,(long)(int)auStack_e8._0_4_,uVar53,uVar45);
                }
                if ((long)(short)uStack_128 < 4) {
                  auStack_14c[1] = tc0_table[(long)uStack_128._2_2_ + uVar51 * 4];
                  auStack_14c[0] = tc0_table[(long)(short)uStack_128 + uVar51 * 4];
                  auStack_14c[2] = tc0_table[(long)uStack_128._4_2_ + uVar51 * 4];
                  auStack_14c[3] = tc0_table[(long)uStack_128._6_2_ + uVar51 * 4];
                  (**(code **)(auStack_14c._4_8_ + 0x68))
                            (lStack_138,(long)(int)auStack_e8._0_4_,uVar53,uVar45,auStack_14c);
                  auVar110._8_56_ = extraout_var_48;
                  auVar110._0_8_ = extraout_XMM1_Qa_48;
                  auVar59 = auVar110._0_16_;
                }
                else {
                  (**(code **)(auStack_14c._4_8_ + 0x80))
                            (lStack_138,(long)(int)auStack_e8._0_4_,uVar53,uVar45);
                  auVar107._8_56_ = extraout_var_45;
                  auVar107._0_8_ = extraout_XMM1_Qa_45;
                  auVar59 = auVar107._0_16_;
                }
code_r0x00227a2b:
                iVar25 = (int)uStack_130;
                lVar39 = auStack_a8._0_8_;
              }
            }
            else if (0x43 < uVar43 && 0x43 < uVar13) {
              if ((long)(short)uStack_128 < 4) {
                auVar58 = vpcmpeqd_avx(auVar59,auVar59);
                auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uStack_128 + uVar51 * 4])
                                      ,(uint)(byte)tc0_table[(long)uStack_128._2_2_ + uVar51 * 4],1)
                ;
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_128._4_2_ +
                                                                    uVar51 * 4],2);
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_128._6_2_ +
                                                                    uVar51 * 4],3);
                auVar58 = vpsubb_avx(auVar59,auVar58);
                auStack_14c._0_4_ = auVar58._0_4_;
                (**(code **)(auStack_14c._4_8_ + 0x98))
                          (lStack_140,(long)(int)uStack_c8,uVar53,uVar45,auStack_14c);
                auVar108._8_56_ = extraout_var_46;
                auVar108._0_8_ = extraout_XMM1_Qa_46;
                auVar58 = auVar108._0_16_;
              }
              else {
                (**(code **)(auStack_14c._4_8_ + 0xb0))
                          (lStack_140,(long)(int)uStack_c8,uVar53,uVar45);
                auVar92._8_56_ = extraout_var_30;
                auVar92._0_8_ = extraout_XMM1_Qa_30;
                auVar58 = auVar92._0_16_;
              }
              if ((long)(short)uStack_128 < 4) {
                auVar58 = vpcmpeqd_avx(auVar58,auVar58);
                auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uStack_128 + uVar51 * 4])
                                      ,(uint)(byte)tc0_table[(long)uStack_128._2_2_ + uVar51 * 4],1)
                ;
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_128._4_2_ +
                                                                    uVar51 * 4],2);
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_128._6_2_ +
                                                                    uVar51 * 4],3);
                auVar58 = vpsubb_avx(auVar59,auVar58);
                auStack_14c._0_4_ = auVar58._0_4_;
                (**(code **)(auStack_14c._4_8_ + 0x98))
                          (lStack_138,(long)(int)uStack_c8,uVar53,uVar45,auStack_14c);
                auVar111._8_56_ = extraout_var_49;
                auVar111._0_8_ = extraout_XMM1_Qa_49;
                auVar59 = auVar111._0_16_;
              }
              else {
                (**(code **)(auStack_14c._4_8_ + 0xb0))
                          (lStack_138,(long)(int)uStack_c8,uVar53,uVar45);
                auVar109._8_56_ = extraout_var_47;
                auVar109._0_8_ = extraout_XMM1_Qa_47;
                auVar59 = auVar109._0_16_;
              }
              goto code_r0x00227a2b;
            }
          }
        }
        if (bVar56) goto code_r0x00227a42;
        iVar14 = (int)uStack_98;
        iVar30 = (int)uStack_d0;
        if ((uStack_88 & 0x1000000) != 0) {
          iVar46 = (int)uStack_80;
          if (uStack_118 != 0) {
            if ((0x43 < (uint)(iVar30 + iVar14)) &&
               (uVar43 = auStack_b8._0_4_ + iVar14, 0x43 < uVar43)) {
              uVar51 = (ulong)(uint)(iVar30 + iVar14);
              auStack_14c[1] = tc0_table[(long)(short)((ulong)uStack_118 >> 0x10) + uVar51 * 4];
              auStack_14c[0] = tc0_table[(long)(short)uStack_118 + uVar51 * 4];
              auStack_14c[2] = tc0_table[(long)(short)((ulong)uStack_118 >> 0x20) + uVar51 * 4];
              auStack_14c[3] = tc0_table[(uStack_118 >> 0x30) + uVar51 * 4];
              (**(code **)(auStack_14c._4_8_ + 0x68))
                        (lVar39 + 8,(long)(int)auStack_e8._0_4_,alpha_table[uVar51],
                         beta_table[uVar43],auStack_14c);
              auVar117._8_56_ = extraout_var_55;
              auVar117._0_8_ = extraout_XMM1_Qa_55;
              auVar59 = auVar117._0_16_;
              iVar25 = (int)uStack_130;
              lVar39 = auStack_a8._0_8_;
            }
            puVar40 = (undefined1 *)auStack_14c._4_8_;
            if (iVar25 != 0) {
              uVar43 = iVar30 + (int)uStack_90;
              uVar13 = auStack_b8._0_4_ + (int)uStack_90;
              bVar56 = uVar13 < 0x44 || uVar43 < 0x44;
              if (iVar25 == 3) {
                if (bVar56) goto code_r0x00228789;
                lVar22 = (long)(int)auStack_e8._0_4_;
                uVar53 = beta_table[uVar13];
                uVar45 = alpha_table[uVar43];
                puVar33 = tc0_table + (ulong)uVar43 * 4;
                auStack_14c[1] = puVar33[uStack_118._2_2_];
                auStack_14c[0] = puVar33[(short)uStack_118];
                auStack_14c[2] = puVar33[uStack_118._4_2_];
                auStack_14c[3] = puVar33[uStack_118._6_2_];
                (**(code **)(auStack_14c._4_8_ + 0x68))
                          (lStack_140 + 8,lVar22,uVar45,uVar53,auStack_14c);
                lVar39 = lStack_138 + 8;
code_r0x0022806e:
                auStack_14c[1] = puVar33[uStack_118._2_2_];
                auStack_14c[0] = puVar33[(short)uStack_118];
                auStack_14c[2] = puVar33[uStack_118._4_2_];
                auStack_14c[3] = puVar33[uStack_118._6_2_];
                (**(code **)(puVar40 + 0x68))(lVar39,lVar22,uVar45,uVar53,auStack_14c);
                auVar118._8_56_ = extraout_var_56;
                auVar118._0_8_ = extraout_XMM1_Qa_56;
                auVar59 = auVar118._0_16_;
              }
              else {
                if (bVar56) goto code_r0x00228789;
                lVar22 = (long)(int)uStack_c8;
                auVar58 = vpcmpeqd_avx(auVar59,auVar59);
                uVar53 = beta_table[uVar13];
                uVar45 = alpha_table[uVar43];
                puVar33 = tc0_table + (ulong)uVar43 * 4;
                auVar59 = vpinsrb_avx(ZEXT116((byte)puVar33[(short)uStack_118]),
                                      (uint)(byte)puVar33[uStack_118._2_2_],1);
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)puVar33[uStack_118._4_2_],2);
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)puVar33[uStack_118._6_2_],3);
                auVar58 = vpsubb_avx(auVar59,auVar58);
                auStack_14c._0_4_ = auVar58._0_4_;
                (**(code **)(auStack_14c._4_8_ + 0x98))
                          (lStack_140 + 4,lVar22,uVar45,uVar53,auStack_14c);
                auVar128._8_56_ = extraout_var_66;
                auVar128._0_8_ = extraout_XMM1_Qa_66;
                auVar58 = auVar128._0_16_;
                lVar39 = lStack_138 + 4;
code_r0x00228715:
                auVar58 = vpcmpeqd_avx(auVar58,auVar58);
                auVar59 = vpinsrb_avx(ZEXT116((byte)puVar33[(short)uStack_118]),
                                      (uint)(byte)puVar33[uStack_118._2_2_],1);
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)puVar33[uStack_118._4_2_],2);
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)puVar33[uStack_118._6_2_],3);
                auVar58 = vpsubb_avx(auVar59,auVar58);
                auStack_14c._0_4_ = auVar58._0_4_;
                (**(code **)(puVar40 + 0x98))(lVar39,lVar22,uVar45,uVar53,auStack_14c);
                auVar129._8_56_ = extraout_var_67;
                auVar129._0_8_ = extraout_XMM1_Qa_67;
                auVar59 = auVar129._0_16_;
              }
              iVar46 = (int)uStack_80;
              iVar25 = (int)uStack_130;
              lVar39 = auStack_a8._0_8_;
            }
          }
          goto code_r0x00228789;
        }
        if (CONCAT26(sStack_11a,CONCAT24(sStack_11c,CONCAT22(sStack_11e,sStack_120))) != 0) {
          if ((0x43 < (uint)(iVar30 + iVar14)) &&
             (uVar43 = auStack_b8._0_4_ + iVar14, 0x43 < uVar43)) {
            uVar51 = (ulong)(uint)(iVar30 + iVar14);
            auStack_14c[1] = tc0_table[(long)sStack_11e + uVar51 * 4];
            auStack_14c[0] = tc0_table[(long)sStack_120 + uVar51 * 4];
            auStack_14c[2] = tc0_table[(long)sStack_11c + uVar51 * 4];
            auStack_14c[3] = tc0_table[(long)sStack_11a + uVar51 * 4];
            (**(code **)(auStack_14c._4_8_ + 0x68))
                      (lVar39 + 4,(long)(int)auStack_e8._0_4_,alpha_table[uVar51],beta_table[uVar43]
                       ,auStack_14c);
            auVar113._8_56_ = extraout_var_51;
            auVar113._0_8_ = extraout_XMM1_Qa_51;
            auVar59 = auVar113._0_16_;
            iVar25 = (int)uStack_130;
            lVar39 = auStack_a8._0_8_;
          }
          uVar19 = auStack_14c._4_8_;
          if (iVar25 == 3) {
            uVar43 = (int)uStack_90 + iVar30;
            if ((0x43 < uVar43) && (uVar13 = auStack_b8._0_4_ + (int)uStack_90, 0x43 < uVar13)) {
              uVar51 = (ulong)uVar43;
              lVar39 = (long)(int)auStack_e8._0_4_;
              uStack_c0 = CONCAT44(uVar20,(uint)uStack_c0);
              uVar53 = beta_table[uVar13];
              uVar45 = alpha_table[uVar51];
              auStack_14c[1] = tc0_table[(long)sStack_11e + uVar51 * 4];
              auStack_14c[0] = tc0_table[(long)sStack_120 + uVar51 * 4];
              auStack_14c[2] = tc0_table[(long)sStack_11c + uVar51 * 4];
              auStack_14c[3] = tc0_table[(long)sStack_11a + uVar51 * 4];
              (**(code **)(auStack_14c._4_8_ + 0x68))
                        (lStack_140 + 4,lVar39,uVar45,uVar53,auStack_14c);
              iVar14 = (int)uStack_98;
              auStack_14c[1] = tc0_table[(long)sStack_11e + uVar51 * 4];
              auStack_14c[0] = tc0_table[(long)sStack_120 + uVar51 * 4];
              auStack_14c[2] = tc0_table[(long)sStack_11c + uVar51 * 4];
              auStack_14c[3] = tc0_table[(long)sStack_11a + uVar51 * 4];
              (**(code **)(uVar19 + 0x68))(lStack_138 + 4,lVar39,uVar45,uVar53,auStack_14c);
              auVar114._8_56_ = extraout_var_52;
              auVar114._0_8_ = extraout_XMM1_Qa_52;
              auVar59 = auVar114._0_16_;
              iVar25 = (int)uStack_130;
              lVar39 = auStack_a8._0_8_;
              uVar20 = uStack_c0._4_4_;
            }
          }
        }
        if (uStack_118 != 0) {
          if ((0x43 < (uint)(iVar30 + iVar14)) &&
             (uVar43 = auStack_b8._0_4_ + iVar14, 0x43 < uVar43)) {
            uVar51 = (ulong)(uint)(iVar30 + iVar14);
            auStack_14c[1] = tc0_table[(long)(short)((ulong)uStack_118 >> 0x10) + uVar51 * 4];
            auStack_14c[0] = tc0_table[(long)(short)uStack_118 + uVar51 * 4];
            auStack_14c[2] = tc0_table[(long)(short)((ulong)uStack_118 >> 0x20) + uVar51 * 4];
            auStack_14c[3] = tc0_table[(uStack_118 >> 0x30) + uVar51 * 4];
            (**(code **)(auStack_14c._4_8_ + 0x68))
                      (lVar39 + 8,(long)(int)auStack_e8._0_4_,alpha_table[uVar51],beta_table[uVar43]
                       ,auStack_14c);
            auVar115._8_56_ = extraout_var_53;
            auVar115._0_8_ = extraout_XMM1_Qa_53;
            auVar59 = auVar115._0_16_;
            iVar25 = (int)uStack_130;
            lVar39 = auStack_a8._0_8_;
          }
          uVar19 = auStack_14c._4_8_;
          if (iVar25 != 0) {
            uVar43 = iVar30 + (int)uStack_90;
            uVar13 = auStack_b8._0_4_ + (int)uStack_90;
            if (iVar25 == 3) {
              if (0x43 < uVar13 && 0x43 < uVar43) {
                uVar51 = (ulong)uVar43;
                lVar39 = (long)(int)auStack_e8._0_4_;
                uStack_c0 = CONCAT44(uVar20,(uint)uStack_c0);
                uVar53 = beta_table[uVar13];
                uVar45 = alpha_table[uVar51];
                auStack_14c[1] = tc0_table[(long)uStack_118._2_2_ + uVar51 * 4];
                auStack_14c[0] = tc0_table[(long)(short)uStack_118 + uVar51 * 4];
                auStack_14c[2] = tc0_table[(long)uStack_118._4_2_ + uVar51 * 4];
                auStack_14c[3] = tc0_table[(long)uStack_118._6_2_ + uVar51 * 4];
                (**(code **)(auStack_14c._4_8_ + 0x68))
                          (lStack_140 + 8,lVar39,uVar45,uVar53,auStack_14c);
                iVar14 = (int)uStack_98;
                auStack_14c[1] = tc0_table[(long)uStack_118._2_2_ + uVar51 * 4];
                auStack_14c[0] = tc0_table[(long)(short)uStack_118 + uVar51 * 4];
                auStack_14c[2] = tc0_table[(long)uStack_118._4_2_ + uVar51 * 4];
                auStack_14c[3] = tc0_table[(long)uStack_118._6_2_ + uVar51 * 4];
                (**(code **)(uVar19 + 0x68))(lStack_138 + 8,lVar39,uVar45,uVar53,auStack_14c);
                auVar116._8_56_ = extraout_var_54;
                auVar116._0_8_ = extraout_XMM1_Qa_54;
                auVar59 = auVar116._0_16_;
code_r0x002282e0:
                iVar25 = (int)uStack_130;
                lVar39 = auStack_a8._0_8_;
                uVar20 = uStack_c0._4_4_;
              }
            }
            else if (0x43 < uVar13 && 0x43 < uVar43) {
              uVar51 = (ulong)uVar43;
              lVar39 = (long)(int)uStack_c8;
              uStack_c0 = CONCAT44(uVar20,(uint)uStack_c0);
              auVar58 = vpcmpeqd_avx(auVar59,auVar59);
              uVar53 = beta_table[uVar13];
              uVar45 = alpha_table[uVar51];
              auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uStack_118 + uVar51 * 4]),
                                    (uint)(byte)tc0_table[(long)uStack_118._2_2_ + uVar51 * 4],1);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_118._4_2_ +
                                                                  uVar51 * 4],2);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_118._6_2_ +
                                                                  uVar51 * 4],3);
              auVar58 = vpsubb_avx(auVar59,auVar58);
              auStack_14c._0_4_ = auVar58._0_4_;
              (**(code **)(auStack_14c._4_8_ + 0x98))
                        (lStack_140 + 4,lVar39,uVar45,uVar53,auStack_14c);
              auVar121._8_56_ = extraout_var_59;
              auVar121._0_8_ = extraout_XMM1_Qa_59;
              auVar58 = vpcmpeqd_avx(auVar121._0_16_,auVar121._0_16_);
              auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uStack_118 + uVar51 * 4]),
                                    (uint)(byte)tc0_table[(long)uStack_118._2_2_ + uVar51 * 4],1);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_118._4_2_ +
                                                                  uVar51 * 4],2);
              iVar14 = (int)uStack_98;
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_118._6_2_ +
                                                                  uVar51 * 4],3);
              auVar58 = vpsubb_avx(auVar59,auVar58);
              auStack_14c._0_4_ = auVar58._0_4_;
              (**(code **)(uVar19 + 0x98))(lStack_138 + 4,lVar39,uVar45,uVar53,auStack_14c);
              auVar122._8_56_ = extraout_var_60;
              auVar122._0_8_ = extraout_XMM1_Qa_60;
              auVar59 = auVar122._0_16_;
              goto code_r0x002282e0;
            }
          }
        }
        if (uStack_110 != (undefined *)0x0) {
          if ((0x43 < (uint)(iVar30 + iVar14)) &&
             (uVar43 = auStack_b8._0_4_ + iVar14, 0x43 < uVar43)) {
            uVar51 = (ulong)(uint)(iVar30 + iVar14);
            auStack_14c[1] = tc0_table[(long)(short)((ulong)uStack_110 >> 0x10) + uVar51 * 4];
            auStack_14c[0] = tc0_table[(long)(short)uStack_110 + uVar51 * 4];
            auStack_14c[2] = tc0_table[(long)(short)((ulong)uStack_110 >> 0x20) + uVar51 * 4];
            auStack_14c[3] = tc0_table[((long)uStack_110 >> 0x30) + uVar51 * 4];
            (**(code **)(auStack_14c._4_8_ + 0x68))
                      (lVar39 + 0xc,(long)(int)auStack_e8._0_4_,alpha_table[uVar51],
                       beta_table[uVar43],auStack_14c);
            auVar123._8_56_ = extraout_var_61;
            auVar123._0_8_ = extraout_XMM1_Qa_61;
            auVar59 = auVar123._0_16_;
            iVar25 = (int)uStack_130;
            lVar39 = auStack_a8._0_8_;
          }
          puVar40 = (undefined1 *)auStack_14c._4_8_;
          if (iVar25 == 3) {
            uVar43 = (int)uStack_90 + iVar30;
            if ((0x43 < uVar43) && (uVar13 = auStack_b8._0_4_ + (int)uStack_90, 0x43 < uVar13)) {
              lVar22 = (long)(int)auStack_e8._0_4_;
              uVar53 = beta_table[uVar13];
              uVar45 = alpha_table[uVar43];
              puVar33 = tc0_table + (ulong)uVar43 * 4;
              auStack_14c[1] = puVar33[uStack_110._2_2_];
              auStack_14c[0] = puVar33[(short)uStack_110];
              auStack_14c[2] = puVar33[uStack_110._4_2_];
              auStack_14c[3] = puVar33[uStack_110._6_2_];
              (**(code **)(auStack_14c._4_8_ + 0x68))
                        (lStack_140 + 0xc,lVar22,uVar45,uVar53,auStack_14c);
              lVar39 = lStack_138 + 0xc;
              goto code_r0x00228480;
            }
          }
        }
code_r0x002284e1:
        if ((uVar20 != 0) && (uStack_108 != 0)) {
          uVar43 = (int)uStack_80 + (int)uStack_d0;
          uVar51 = (ulong)uVar43;
          if (0x43 < uVar43) {
            uVar43 = (int)uStack_80 + auStack_b8._0_4_;
            if (0x43 < uVar43) {
              if ((short)uStack_108 < 4) {
                auStack_14c[1] = tc0_table[(long)(short)((ulong)uStack_108 >> 0x10) + uVar51 * 4];
                auStack_14c[0] = tc0_table[(long)(short)uStack_108 + uVar51 * 4];
                auStack_14c[2] = tc0_table[(long)(short)((ulong)uStack_108 >> 0x20) + uVar51 * 4];
                auStack_14c[3] = tc0_table[(uStack_108 >> 0x30) + uVar51 * 4];
                (**(code **)(auStack_14c._4_8_ + 0x60))
                          (lVar39,(long)(int)auStack_e8._0_4_,alpha_table[uVar51],beta_table[uVar43]
                           ,auStack_14c);
                auVar126._8_56_ = extraout_var_64;
                auVar126._0_8_ = extraout_XMM1_Qa_64;
                auVar59 = auVar126._0_16_;
              }
              else {
                (**(code **)(auStack_14c._4_8_ + 0x78))(lVar39,(long)(int)auStack_e8._0_4_);
                auVar125._8_56_ = extraout_var_63;
                auVar125._0_8_ = extraout_XMM1_Qa_63;
                auVar59 = auVar125._0_16_;
              }
              iVar25 = (int)uStack_130;
              lVar39 = auStack_a8._0_8_;
            }
          }
          if (iVar25 != 0) {
            uVar13 = (int)uStack_58 + (int)uStack_d0;
            uVar51 = (ulong)uVar13;
            uVar43 = (int)uStack_58 + auStack_b8._0_4_;
            uVar53 = alpha_table[uVar51];
            uVar45 = beta_table[uVar43];
            if (iVar25 == 3) {
              if (0x43 < uVar43 && 0x43 < uVar13) {
                if ((long)(short)uStack_108 < 4) {
                  auStack_14c[1] = tc0_table[(long)uStack_108._2_2_ + uVar51 * 4];
                  auStack_14c[0] = tc0_table[(long)(short)uStack_108 + uVar51 * 4];
                  auStack_14c[2] = tc0_table[(long)uStack_108._4_2_ + uVar51 * 4];
                  auStack_14c[3] = tc0_table[(long)uStack_108._6_2_ + uVar51 * 4];
                  (**(code **)(auStack_14c._4_8_ + 0x60))
                            (lStack_140,(long)(int)auStack_e8._0_4_,uVar53,uVar45,auStack_14c);
                }
                else {
                  (**(code **)(auStack_14c._4_8_ + 0x78))
                            (lStack_140,(long)(int)auStack_e8._0_4_,uVar53,uVar45);
                }
                if ((long)(short)uStack_108 < 4) {
                  auStack_14c[1] = tc0_table[(long)uStack_108._2_2_ + uVar51 * 4];
                  auStack_14c[0] = tc0_table[(long)(short)uStack_108 + uVar51 * 4];
                  auStack_14c[2] = tc0_table[(long)uStack_108._4_2_ + uVar51 * 4];
                  auStack_14c[3] = tc0_table[(long)uStack_108._6_2_ + uVar51 * 4];
                  (**(code **)(auStack_14c._4_8_ + 0x60))
                            (lStack_138,(long)(int)auStack_e8._0_4_,uVar53,uVar45,auStack_14c);
                  auVar140._8_56_ = extraout_var_78;
                  auVar140._0_8_ = extraout_XMM1_Qa_78;
                  auVar59 = auVar140._0_16_;
                }
                else {
                  (**(code **)(auStack_14c._4_8_ + 0x78))
                            (lStack_138,(long)(int)auStack_e8._0_4_,uVar53,uVar45);
                  auVar134._8_56_ = extraout_var_72;
                  auVar134._0_8_ = extraout_XMM1_Qa_72;
                  auVar59 = auVar134._0_16_;
                }
code_r0x00228df7:
                iVar25 = (int)uStack_130;
                lVar39 = auStack_a8._0_8_;
              }
            }
            else if (0x43 < uVar43 && 0x43 < uVar13) {
              if ((long)(short)uStack_108 < 4) {
                auVar58 = vpcmpeqd_avx(auVar59,auVar59);
                auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uStack_108 + uVar51 * 4])
                                      ,(uint)(byte)tc0_table[(long)uStack_108._2_2_ + uVar51 * 4],1)
                ;
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_108._4_2_ +
                                                                    uVar51 * 4],2);
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_108._6_2_ +
                                                                    uVar51 * 4],3);
                auVar58 = vpsubb_avx(auVar59,auVar58);
                auStack_14c._0_4_ = auVar58._0_4_;
                (**(code **)(auStack_14c._4_8_ + 0x90))
                          (lStack_140,(long)(int)uStack_c8,uVar53,uVar45,auStack_14c);
                auVar135._8_56_ = extraout_var_73;
                auVar135._0_8_ = extraout_XMM1_Qa_73;
                auVar58 = auVar135._0_16_;
              }
              else {
                (**(code **)(auStack_14c._4_8_ + 0xa8))
                          (lStack_140,(long)(int)uStack_c8,uVar53,uVar45);
                auVar127._8_56_ = extraout_var_65;
                auVar127._0_8_ = extraout_XMM1_Qa_65;
                auVar58 = auVar127._0_16_;
              }
              if ((long)(short)uStack_108 < 4) {
                auVar58 = vpcmpeqd_avx(auVar58,auVar58);
                auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uStack_108 + uVar51 * 4])
                                      ,(uint)(byte)tc0_table[(long)uStack_108._2_2_ + uVar51 * 4],1)
                ;
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_108._4_2_ +
                                                                    uVar51 * 4],2);
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_108._6_2_ +
                                                                    uVar51 * 4],3);
                auVar58 = vpsubb_avx(auVar59,auVar58);
                auStack_14c._0_4_ = auVar58._0_4_;
                (**(code **)(auStack_14c._4_8_ + 0x90))
                          (lStack_138,(long)(int)uStack_c8,uVar53,uVar45,auStack_14c);
                auVar141._8_56_ = extraout_var_79;
                auVar141._0_8_ = extraout_XMM1_Qa_79;
                auVar59 = auVar141._0_16_;
              }
              else {
                (**(code **)(auStack_14c._4_8_ + 0xa8))
                          (lStack_138,(long)(int)uStack_c8,uVar53,uVar45);
                auVar136._8_56_ = extraout_var_74;
                auVar136._0_8_ = extraout_XMM1_Qa_74;
                auVar59 = auVar136._0_16_;
              }
              goto code_r0x00228df7;
            }
          }
        }
        uVar35 = CONCAT15(uStack_fb,CONCAT14(uStack_fc,CONCAT22(sStack_fe,sStack_100)));
        lVar22 = CONCAT17(uStack_f9,CONCAT16(uStack_fa,uVar35));
        iVar14 = (int)uStack_98;
        if (lVar22 != 0) {
          uVar51 = (ulong)(uint)(auStack_e8._0_4_ * 4);
          uVar43 = (int)uStack_d0 + iVar14;
          if ((0x43 < uVar43) && (uVar13 = auStack_b8._0_4_ + iVar14, 0x43 < uVar13)) {
            uVar17 = (ulong)uVar43;
            auStack_14c[1] = tc0_table[(long)sStack_fe + uVar17 * 4];
            auStack_14c[0] = tc0_table[(long)sStack_100 + uVar17 * 4];
            auStack_14c[2] = tc0_table[(long)(short)((uint6)uVar35 >> 0x20) + uVar17 * 4];
            auStack_14c[3] = tc0_table[(lVar22 >> 0x30) + uVar17 * 4];
            (**(code **)(auStack_14c._4_8_ + 0x60))
                      (lVar39 + uVar51,(long)auStack_e8._0_4_,alpha_table[uVar17],beta_table[uVar13]
                       ,auStack_14c);
            auVar142._8_56_ = extraout_var_80;
            auVar142._0_8_ = extraout_XMM1_Qa_80;
            auVar59 = auVar142._0_16_;
            lVar39 = auStack_a8._0_8_;
            iVar25 = (uint)uStack_130;
          }
          uVar19 = auStack_14c._4_8_;
          if (iVar25 == 3) {
            uVar43 = (int)uStack_d0 + (int)uStack_90;
            if ((0x43 < uVar43) && (uVar13 = auStack_b8._0_4_ + (int)uStack_90, 0x43 < uVar13)) {
              uVar17 = (ulong)uVar43;
              lVar39 = (long)(int)auStack_e8._0_4_;
              uVar53 = beta_table[uVar13];
              uVar45 = alpha_table[uVar17];
              auStack_14c[1] = tc0_table[(long)sStack_fe + uVar17 * 4];
              auStack_14c[0] = tc0_table[(long)sStack_100 + uVar17 * 4];
              auStack_14c[2] = tc0_table[(long)CONCAT11(uStack_fb,uStack_fc) + uVar17 * 4];
              auStack_14c[3] = tc0_table[(long)CONCAT11(uStack_f9,uStack_fa) + uVar17 * 4];
              (**(code **)(auStack_14c._4_8_ + 0x60))
                        (lStack_140 + uVar51,lVar39,uVar45,uVar53,auStack_14c);
              iVar14 = (int)uStack_98;
              auStack_14c[1] = tc0_table[(long)sStack_fe + uVar17 * 4];
              auStack_14c[0] = tc0_table[(long)sStack_100 + uVar17 * 4];
              auStack_14c[2] = tc0_table[(long)CONCAT11(uStack_fb,uStack_fc) + uVar17 * 4];
              auStack_14c[3] = tc0_table[(long)CONCAT11(uStack_f9,uStack_fa) + uVar17 * 4];
              (**(code **)(uVar19 + 0x60))(uVar51 + lStack_138,lVar39,uVar45,uVar53,auStack_14c);
              auVar143._8_56_ = extraout_var_81;
              auVar143._0_8_ = extraout_XMM1_Qa_81;
              auVar59 = auVar143._0_16_;
              lVar39 = auStack_a8._0_8_;
              iVar25 = (uint)uStack_130;
            }
          }
        }
        if (uStack_f8 != (undefined1 *)0x0) {
          uVar51 = (ulong)(uint)(auStack_e8._0_4_ * 8);
          uVar43 = (int)uStack_d0 + iVar14;
          if ((0x43 < uVar43) && (uVar13 = auStack_b8._0_4_ + iVar14, 0x43 < uVar13)) {
            uVar17 = (ulong)uVar43;
            auStack_14c[1] = tc0_table[(long)(short)((ulong)uStack_f8 >> 0x10) + uVar17 * 4];
            auStack_14c[0] = tc0_table[(long)(short)uStack_f8 + uVar17 * 4];
            auStack_14c[2] = tc0_table[(long)(short)((ulong)uStack_f8 >> 0x20) + uVar17 * 4];
            auStack_14c[3] = tc0_table[((long)uStack_f8 >> 0x30) + uVar17 * 4];
            (**(code **)(auStack_14c._4_8_ + 0x60))
                      (lVar39 + uVar51,(long)auStack_e8._0_4_,alpha_table[uVar17],beta_table[uVar13]
                       ,auStack_14c);
            auVar144._8_56_ = extraout_var_82;
            auVar144._0_8_ = extraout_XMM1_Qa_82;
            auVar59 = auVar144._0_16_;
            lVar39 = auStack_a8._0_8_;
            iVar25 = (uint)uStack_130;
          }
          uVar19 = auStack_14c._4_8_;
          if (iVar25 != 0) {
            uVar43 = (int)uStack_d0 + (int)uStack_90;
            uVar13 = auStack_b8._0_4_ + (int)uStack_90;
            if (iVar25 == 3) {
              if (0x43 < uVar13 && 0x43 < uVar43) {
                uVar17 = (ulong)uVar43;
                lVar39 = (long)(int)auStack_e8._0_4_;
                uVar53 = beta_table[uVar13];
                uVar45 = alpha_table[uVar17];
                auStack_14c[1] = tc0_table[(long)uStack_f8._2_2_ + uVar17 * 4];
                auStack_14c[0] = tc0_table[(long)(short)uStack_f8 + uVar17 * 4];
                auStack_14c[2] = tc0_table[(long)uStack_f8._4_2_ + uVar17 * 4];
                auStack_14c[3] = tc0_table[(long)uStack_f8._6_2_ + uVar17 * 4];
                (**(code **)(auStack_14c._4_8_ + 0x60))
                          (lStack_140 + uVar51,lVar39,uVar45,uVar53,auStack_14c);
                iVar14 = (int)uStack_98;
                auStack_14c[1] = tc0_table[(long)uStack_f8._2_2_ + uVar17 * 4];
                auStack_14c[0] = tc0_table[(long)(short)uStack_f8 + uVar17 * 4];
                auStack_14c[2] = tc0_table[(long)uStack_f8._4_2_ + uVar17 * 4];
                auStack_14c[3] = tc0_table[(long)uStack_f8._6_2_ + uVar17 * 4];
                (**(code **)(uVar19 + 0x60))(uVar51 + lStack_138,lVar39,uVar45,uVar53,auStack_14c);
code_r0x00229317:
                lVar39 = auStack_a8._0_8_;
                iVar25 = (uint)uStack_130;
              }
            }
            else if (0x43 < uVar13 && 0x43 < uVar43) {
              uVar51 = (ulong)uVar43;
              auVar58 = vpcmpeqd_avx(auVar59,auVar59);
              uVar53 = beta_table[uVar13];
              uVar45 = alpha_table[uVar51];
              iVar25 = (int)uStack_c8;
              auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uStack_f8 + uVar51 * 4]),
                                    (uint)(byte)tc0_table[(long)uStack_f8._2_2_ + uVar51 * 4],1);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_f8._4_2_ + uVar51 * 4
                                                                 ],2);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_f8._6_2_ + uVar51 * 4
                                                                 ],3);
              auVar58 = vpsubb_avx(auVar59,auVar58);
              auStack_14c._0_4_ = auVar58._0_4_;
              (**(code **)(auStack_14c._4_8_ + 0x90))
                        (lStack_140 + (ulong)(uint)(iVar25 * 4),(long)iVar25,uVar45,uVar53,
                         auStack_14c);
              auVar145._8_56_ = extraout_var_83;
              auVar145._0_8_ = extraout_XMM1_Qa_83;
              auVar58 = vpcmpeqd_avx(auVar145._0_16_,auVar145._0_16_);
              auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uStack_f8 + uVar51 * 4]),
                                    (uint)(byte)tc0_table[(long)uStack_f8._2_2_ + uVar51 * 4],1);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_f8._4_2_ + uVar51 * 4
                                                                 ],2);
              iVar14 = (int)uStack_98;
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_f8._6_2_ + uVar51 * 4
                                                                 ],3);
              auVar58 = vpsubb_avx(auVar59,auVar58);
              auStack_14c._0_4_ = auVar58._0_4_;
              (**(code **)(uVar19 + 0x90))
                        ((ulong)(uint)(iVar25 * 4) + lStack_138,(long)iVar25,uVar45,uVar53,
                         auStack_14c);
              goto code_r0x00229317;
            }
          }
        }
        if (uStack_f0 == 0) {
          return;
        }
        uVar43 = (int)uStack_d0 + iVar14;
        uVar51 = (ulong)(uint)(auStack_e8._0_4_ * 0xc);
        if ((0x43 < uVar43) && (uVar13 = auStack_b8._0_4_ + iVar14, 0x43 < uVar13)) {
          uVar17 = (ulong)uVar43;
          auStack_14c[1] = tc0_table[(long)(short)((ulong)uStack_f0 >> 0x10) + uVar17 * 4];
          auStack_14c[0] = tc0_table[(long)(short)uStack_f0 + uVar17 * 4];
          auStack_14c[2] = tc0_table[(long)(short)((ulong)uStack_f0 >> 0x20) + uVar17 * 4];
          auStack_14c[3] = tc0_table[(uStack_f0 >> 0x30) + uVar17 * 4];
          (**(code **)(auStack_14c._4_8_ + 0x60))
                    (lVar39 + uVar51,(long)auStack_e8._0_4_,alpha_table[uVar17],beta_table[uVar13],
                     auStack_14c);
          iVar25 = (uint)uStack_130;
        }
        puVar40 = (undefined1 *)auStack_14c._4_8_;
        if (iVar25 != 3) {
          return;
        }
        uVar43 = (int)uStack_d0 + (int)uStack_90;
        if (uVar43 < 0x44) {
          return;
        }
        uVar13 = auStack_b8._0_4_ + (int)uStack_90;
        if (uVar13 < 0x44) {
          return;
        }
        lVar22 = (long)(int)auStack_e8._0_4_;
        uVar13 = (uint)(byte)beta_table[uVar13];
        uVar15 = (uint)(byte)alpha_table[uVar43];
        puVar33 = tc0_table + (ulong)uVar43 * 4;
        auStack_14c[1] = puVar33[uStack_f0._2_2_];
        auStack_14c[0] = puVar33[(short)uStack_f0];
        auStack_14c[2] = puVar33[uStack_f0._4_2_];
        auStack_14c[3] = puVar33[uStack_f0._6_2_];
        (**(code **)(auStack_14c._4_8_ + 0x60))
                  (lStack_140 + uVar51,lVar22,uVar15,uVar13,auStack_14c);
        lVar39 = lStack_138 + uVar51;
        auStack_14c[1] = puVar33[uStack_f0._2_2_];
        auStack_14c[0] = puVar33[(short)uStack_f0];
        auStack_14c[2] = puVar33[uStack_f0._4_2_];
        goto code_r0x002297ac;
      }
      pcStack_60 = (code *)&h264_filter_mb_fast_internal_bS3;
      uStack_80 = CONCAT44(uStack_80._4_4_,*(int *)(param_1 + 0x795c));
      if (*(int *)(param_1 + 0x795c) == 3) {
        pcStack_60 = (code *)&h264_filter_mb_fast_internal_bS4;
      }
      if (((uVar13 != 0) && (0x43 < iVar30 + uVar43)) && (0x43 < (uint)(iVar30 + auStack_b8._0_4_)))
      {
        (**(code **)(param_1 + 0x80))
                  (param_5,(long)(int)param_8,alpha_table[iVar30 + uVar43],
                   beta_table[(uint)(iVar30 + auStack_b8._0_4_)]);
        auVar64._8_56_ = extraout_var_02;
        auVar64._0_8_ = extraout_XMM1_Qa_02;
        auVar59 = auVar64._0_16_;
        uVar13 = auStack_78._0_4_;
        param_5 = auStack_a8._0_8_;
        uVar15 = (uint)uStack_88;
      }
      uVar19 = auStack_14c._4_8_;
      uVar43 = uVar43 + (int)uStack_98;
      uVar51 = (ulong)uVar43;
      uVar21 = auStack_b8._0_4_ + (int)uStack_98;
      bVar56 = 0x43 < uVar43;
      bVar57 = 0x43 < uVar21;
      uVar53 = alpha_table[uVar51];
      uVar43 = (uint)(byte)beta_table[uVar21];
      uStack_98 = CONCAT44(uStack_98._4_4_,uVar43);
      if ((uVar15 & 0x1000000) == 0) {
        uStack_c0 = CONCAT44(uVar20,(uint)uStack_c0);
        if (bVar57 && bVar56) {
          uVar45 = tc0_table[uVar51 * 4 + 3];
          auStack_48._0_4_ = CONCAT13(uVar45,CONCAT12(uVar45,CONCAT11(uVar45,uVar45)));
          auStack_48[4] = uVar45;
          auStack_48[5] = uVar45;
          auStack_48[6] = uVar45;
          auStack_48[7] = uVar45;
          auStack_48[8] = uVar45;
          auStack_48[9] = uVar45;
          auStack_48[10] = uVar45;
          auStack_48[0xb] = uVar45;
          auStack_48[0xc] = uVar45;
          auStack_48[0xd] = uVar45;
          auStack_48[0xe] = uVar45;
          auStack_48[0xf] = uVar45;
          lVar39 = (long)(int)auStack_e8._0_4_;
          uStack_38 = uVar51;
          uStack_128._0_4_ = auStack_48._0_4_;
          (**(code **)(auStack_14c._4_8_ + 0x68))(param_5 + 4,lVar39,uVar53,uVar43,&uStack_128);
          uStack_128._0_4_ = auStack_48._0_4_;
          (**(code **)(uVar19 + 0x68))(auStack_a8._0_8_ + 8,lVar39,uVar53,uVar43,&uStack_128);
          uVar51 = uStack_38;
          uStack_128 = CONCAT44(uStack_128._4_4_,auStack_48._0_4_);
          (**(code **)(uVar19 + 0x68))(auStack_a8._0_8_ + 0xc,lVar39,uVar53,uVar43,&uStack_128);
          auVar65._8_56_ = extraout_var_03;
          auVar65._0_8_ = extraout_XMM1_Qa_03;
          auVar59 = auVar65._0_16_;
          uVar13 = auStack_78._0_4_;
          param_5 = auStack_a8._0_8_;
          uVar15 = (uint)uStack_88;
          uVar20 = uStack_c0._4_4_;
        }
        lVar39 = uStack_128;
        if ((uVar20 != 0) &&
           (uVar43 = (int)uStack_d0 + uVar44, uVar17 = (ulong)uVar43, 0x43 < uVar43)) {
          if (0x43 < uVar44 + auStack_b8._0_4_) {
            if ((long)*(short *)pcStack_60 < 4) {
              uVar45 = tc0_table[(ulong)((int)uStack_80 == 3) + 3 + uVar17 * 4];
              uStack_128._0_2_ = CONCAT11(uVar45,tc0_table[(long)*(short *)pcStack_60 + uVar17 * 4])
              ;
              uStack_128._0_3_ = CONCAT12(uVar45,(short)uStack_128);
              uStack_128._4_4_ = SUB84(lVar39,4);
              uStack_128._0_4_ = CONCAT13(uVar45,(undefined3)uStack_128);
              (**(code **)(auStack_14c._4_8_ + 0x60))
                        (param_5,(long)(int)auStack_e8._0_4_,alpha_table[uVar17],
                         beta_table[uVar44 + auStack_b8._0_4_],&uStack_128);
              auVar83._8_56_ = extraout_var_21;
              auVar83._0_8_ = extraout_XMM1_Qa_21;
              auVar59 = auVar83._0_16_;
            }
            else {
              (**(code **)(auStack_14c._4_8_ + 0x78))(param_5,(long)(int)auStack_e8._0_4_);
              auVar66._8_56_ = extraout_var_04;
              auVar66._0_8_ = extraout_XMM1_Qa_04;
              auVar59 = auVar66._0_16_;
            }
            uVar13 = auStack_78._0_4_;
            param_5 = auStack_a8._0_8_;
            uVar15 = (uint)uStack_88;
          }
        }
        uVar17 = uStack_98;
        uVar19 = auStack_14c._4_8_;
        if (bVar57 && bVar56) {
          uVar45 = tc0_table[uVar51 * 4 + 3];
          auStack_a8._0_4_ = CONCAT13(uVar45,CONCAT12(uVar45,CONCAT11(uVar45,uVar45)));
          auStack_a8[4] = uVar45;
          auStack_a8[5] = uVar45;
          auStack_a8[6] = uVar45;
          auStack_a8[7] = uVar45;
          auStack_a8[8] = uVar45;
          auStack_a8[9] = uVar45;
          auStack_a8[10] = uVar45;
          auStack_a8[0xb] = uVar45;
          auStack_a8[0xc] = uVar45;
          auStack_a8[0xd] = uVar45;
          auStack_a8[0xe] = uVar45;
          auStack_a8[0xf] = uVar45;
          iVar25 = auStack_e8._0_4_;
          uVar51 = CONCAT44(0,iVar25 * 4);
          lVar39 = (long)iVar25;
          auStack_48._0_8_ = uVar51;
          uStack_128._0_4_ = auStack_a8._0_4_;
          (**(code **)(auStack_14c._4_8_ + 0x60))
                    (param_5 + uVar51,lVar39,uVar53,uStack_98 & 0xffffffff,&uStack_128);
          uVar20 = uStack_c0._4_4_;
          uStack_128._0_4_ = auStack_a8._0_4_;
          (**(code **)(uVar19 + 0x60))
                    ((ulong)(uint)(iVar25 * 8) + param_5,lVar39,uVar53,uVar17 & 0xffffffff,
                     &uStack_128);
          uStack_128 = CONCAT44(uStack_128._4_4_,auStack_a8._0_4_);
          (**(code **)(uVar19 + 0x60))
                    ((ulong)(uint)(auStack_48._0_4_ * 3) + param_5,lVar39,uVar53,uVar17 & 0xffffffff
                     ,&uStack_128);
          auVar84._8_56_ = extraout_var_22;
          auVar84._0_8_ = extraout_XMM1_Qa_22;
          auVar59 = auVar84._0_16_;
code_r0x00225de7:
          uVar13 = auStack_78._0_4_;
          uVar15 = (uint)uStack_88;
        }
      }
      else {
        if (bVar57 && bVar56) {
          uVar45 = tc0_table[uVar51 * 4 + 3];
          uStack_128 = CONCAT44(uStack_128._4_4_,
                                CONCAT13(uVar45,CONCAT12(uVar45,CONCAT11(uVar45,uVar45))));
          (**(code **)(auStack_14c._4_8_ + 0x68))
                    (param_5 + 8,(long)(int)auStack_e8._0_4_,uVar53,uVar43,&uStack_128);
          auVar72._8_56_ = extraout_var_10;
          auVar72._0_8_ = extraout_XMM1_Qa_10;
          auVar59 = auVar72._0_16_;
          uVar13 = auStack_78._0_4_;
          param_5 = auStack_a8._0_8_;
          uVar15 = (uint)uStack_88;
        }
        lVar39 = uStack_128;
        if ((uVar20 != 0) &&
           (uVar43 = (int)uStack_d0 + uVar44, uVar17 = (ulong)uVar43, 0x43 < uVar43)) {
          if (0x43 < uVar44 + auStack_b8._0_4_) {
            if ((long)*(short *)pcStack_60 < 4) {
              uVar45 = tc0_table[(ulong)((int)uStack_80 == 3) + 3 + uVar17 * 4];
              uStack_128._0_2_ = CONCAT11(uVar45,tc0_table[(long)*(short *)pcStack_60 + uVar17 * 4])
              ;
              uStack_128._0_3_ = CONCAT12(uVar45,(short)uStack_128);
              uStack_128._4_4_ = SUB84(lVar39,4);
              uStack_128._0_4_ = CONCAT13(uVar45,(undefined3)uStack_128);
              (**(code **)(auStack_14c._4_8_ + 0x60))
                        (param_5,(long)(int)auStack_e8._0_4_,alpha_table[uVar17],
                         beta_table[uVar44 + auStack_b8._0_4_],&uStack_128);
              auVar85._8_56_ = extraout_var_23;
              auVar85._0_8_ = extraout_XMM1_Qa_23;
              auVar59 = auVar85._0_16_;
            }
            else {
              (**(code **)(auStack_14c._4_8_ + 0x78))(param_5,(long)(int)auStack_e8._0_4_);
              auVar73._8_56_ = extraout_var_11;
              auVar73._0_8_ = extraout_XMM1_Qa_11;
              auVar59 = auVar73._0_16_;
            }
            uVar13 = auStack_78._0_4_;
            param_5 = auStack_a8._0_8_;
            uVar15 = (uint)uStack_88;
          }
        }
        if (bVar57 && bVar56) {
          uVar45 = tc0_table[uVar51 * 4 + 3];
          uStack_128 = CONCAT44(uStack_128._4_4_,
                                CONCAT13(uVar45,CONCAT12(uVar45,CONCAT11(uVar45,uVar45))));
          (**(code **)(auStack_14c._4_8_ + 0x60))
                    (param_5 + (ulong)(uint)(auStack_e8._0_4_ * 8),(long)auStack_e8._0_4_,uVar53,
                     uStack_98 & 0xffffffff,&uStack_128);
          auVar86._8_56_ = extraout_var_24;
          auVar86._0_8_ = extraout_XMM1_Qa_24;
          auVar59 = auVar86._0_16_;
          goto code_r0x00225de7;
        }
      }
      uVar19 = auStack_14c._4_8_;
      if ((uint)uStack_130 == 0) {
        return;
      }
      iVar14 = (int)uStack_50;
      iVar25 = (int)uStack_d0;
      if ((uint)uStack_130 != 3) {
        if ((uint)uStack_130 != 2) {
          if (((uVar13 != 0) && (0x43 < (uint)(iVar14 + iVar25))) &&
             (0x43 < (uint)(iVar14 + auStack_b8._0_4_))) {
            lVar39 = (long)(int)uStack_c8;
            uVar53 = beta_table[(uint)(iVar14 + auStack_b8._0_4_)];
            uVar45 = alpha_table[(uint)(iVar14 + iVar25)];
            (**(code **)(auStack_14c._4_8_ + 0xb0))(lStack_140,lVar39,uVar45,uVar53);
            (**(code **)(uVar19 + 0xb0))(lStack_138,lVar39,uVar45,uVar53);
            auVar89._8_56_ = extraout_var_27;
            auVar89._0_8_ = extraout_XMM1_Qa_27;
            auVar59 = auVar89._0_16_;
          }
          puVar40 = (undefined1 *)auStack_14c._4_8_;
          uVar13 = iVar25 + (int)uStack_90;
          uVar51 = CONCAT44(0,uVar13);
          uVar43 = (int)uStack_90 + auStack_b8._0_4_;
          uVar53 = alpha_table[uVar51];
          uVar45 = beta_table[uVar43];
          bVar56 = uVar43 < 0x44 || uVar13 < 0x44;
          if (uVar43 < 0x44 || uVar13 < 0x44) goto code_r0x00226510;
          auStack_e8._0_8_ = uVar51;
          lVar22 = (long)(int)uStack_c8;
          uStack_c0 = CONCAT44(uVar20,(uint)uStack_c0);
          iVar25 = (uint)(byte)(tc0_table[uVar51 * 4 + 3] + 1) * 0x1010101;
          uStack_128 = CONCAT44(uStack_128._4_4_,iVar25);
          (**(code **)(auStack_14c._4_8_ + 0x98))(lStack_140 + 4,lVar22,uVar53,uVar45,&uStack_128);
          lVar39 = lStack_138 + 4;
          goto code_r0x002264e0;
        }
        if (((uVar13 != 0) && (0x43 < (uint)(iVar14 + iVar25))) &&
           (0x43 < (uint)(iVar14 + auStack_b8._0_4_))) {
          lVar39 = (long)(int)uStack_c8;
          uVar53 = beta_table[(uint)(iVar14 + auStack_b8._0_4_)];
          uVar45 = alpha_table[(uint)(iVar14 + iVar25)];
          (**(code **)(auStack_14c._4_8_ + 0xb0))(lStack_140,lVar39,uVar45,uVar53);
          (**(code **)(uVar19 + 0xb0))(lStack_138,lVar39,uVar45,uVar53);
          auVar87._8_56_ = extraout_var_25;
          auVar87._0_8_ = extraout_XMM1_Qa_25;
          auVar59 = auVar87._0_16_;
        }
        puVar40 = (undefined1 *)auStack_14c._4_8_;
        uVar44 = iVar25 + (int)uStack_90;
        uVar51 = (ulong)uVar44;
        uVar43 = CONCAT31(0,alpha_table[uVar51]);
        auStack_e8._0_4_ = uVar43;
        uVar15 = (int)uStack_90 + auStack_b8._0_4_;
        bVar56 = uVar15 < 0x44 || uVar44 < 0x44;
        uVar13 = CONCAT31(0,beta_table[uVar15]);
        auStack_a8._0_4_ = uVar13;
        if (uVar15 < 0x44 || uVar44 < 0x44) goto code_r0x0022621b;
        lVar22 = (long)(int)uStack_c8;
        uStack_c0 = CONCAT44(uVar20,(uint)uStack_c0);
        iVar25 = (uint)(byte)(tc0_table[uVar51 * 4 + 3] + 1) * 0x1010101;
        uStack_128 = CONCAT44(uStack_128._4_4_,iVar25);
        uStack_130 = uVar51;
        (**(code **)(auStack_14c._4_8_ + 0x98))(lStack_140 + 4,lVar22,uVar43,uVar13,&uStack_128);
        lVar39 = lStack_138 + 4;
        goto code_r0x002261eb;
      }
      if (((uVar13 != 0) && (0x43 < (uint)(iVar14 + iVar25))) &&
         (0x43 < (uint)(iVar14 + auStack_b8._0_4_))) {
        lVar39 = (long)(int)auStack_e8._0_4_;
        uVar53 = beta_table[(uint)(iVar14 + auStack_b8._0_4_)];
        uVar45 = alpha_table[(uint)(iVar14 + iVar25)];
        (**(code **)(auStack_14c._4_8_ + 0x80))(lStack_140,lVar39,uVar45,uVar53);
        (**(code **)(uVar19 + 0x80))(lStack_138,lVar39,uVar45,uVar53);
        uVar15 = (uint)uStack_88;
      }
      puVar40 = (undefined1 *)auStack_14c._4_8_;
      uVar43 = iVar25 + (int)uStack_90;
      uVar51 = (ulong)uVar43;
      uVar13 = (int)uStack_90 + auStack_b8._0_4_;
      bVar56 = uVar43 < 0x44;
      bVar57 = uVar13 < 0x44;
      cVar42 = bVar57 || bVar56;
      uVar43 = CONCAT31(0,alpha_table[uVar51]);
      auStack_a8._0_4_ = uVar43;
      uVar13 = (uint)(byte)beta_table[uVar13];
      uStack_130 = CONCAT44(uStack_130._4_4_,uVar13);
      if ((uVar15 & 0x1000000) != 0) {
        if (!bVar57 && !bVar56) {
          uVar53 = tc0_table[uVar51 * 4 + 3];
          auStack_78._0_4_ = CONCAT13(uVar53,CONCAT12(uVar53,CONCAT11(uVar53,uVar53)));
          auStack_78[4] = uVar53;
          auStack_78[5] = uVar53;
          auStack_78[6] = uVar53;
          auStack_78[7] = uVar53;
          auStack_78[8] = uVar53;
          auStack_78[9] = uVar53;
          auStack_78[10] = uVar53;
          auStack_78[0xb] = uVar53;
          auStack_78[0xc] = uVar53;
          auStack_78[0xd] = uVar53;
          auStack_78[0xe] = uVar53;
          auStack_78[0xf] = uVar53;
          lVar39 = (long)(int)auStack_e8._0_4_;
          uStack_98 = CONCAT71(uStack_98._1_7_,cVar42);
          uStack_88 = uVar51;
          uStack_128._0_4_ = auStack_78._0_4_;
          (**(code **)(auStack_14c._4_8_ + 0x68))(lStack_140 + 8,lVar39,uVar43,uVar13,&uStack_128);
          uVar51 = uStack_88;
          uStack_128 = CONCAT44(uStack_128._4_4_,auStack_78._0_4_);
          (**(code **)((undefined8)puVar40 + 0x68))(lStack_138 + 8,lVar39,uVar43,uVar13,&uStack_128)
          ;
          cVar42 = (char)uStack_98;
        }
        lVar39 = uStack_128;
        puVar40 = (undefined1 *)auStack_14c._4_8_;
        if (uVar20 != 0) {
          uVar43 = iVar25 + (int)uStack_58;
          uVar17 = (ulong)uVar43;
          if (0x43 < uVar43) {
            uVar43 = (int)uStack_58 + auStack_b8._0_4_;
            if (0x43 < uVar43) {
              uVar45 = beta_table[uVar43];
              uVar53 = alpha_table[uVar17];
              if ((long)*(short *)pcStack_60 < 4) {
                uVar1 = tc0_table[(long)*(short *)pcStack_60 + uVar17 * 4];
                auStack_b8[0] = uVar1;
                uVar54 = tc0_table[(ulong)((int)uStack_80 == 3) + 3 + uVar17 * 4];
                uStack_d0 = (ulong)(int)auStack_e8._0_4_;
                uStack_128._0_2_ = CONCAT11(uVar54,uVar1);
                uStack_128._0_3_ = CONCAT12(uVar54,(short)uStack_128);
                uStack_128._4_4_ = SUB84(lVar39,4);
                uStack_128._0_4_ = CONCAT13(uVar54,(undefined3)uStack_128);
                (**(code **)(auStack_14c._4_8_ + 0x60))
                          (lStack_140,uStack_d0,uVar53,uVar45,&uStack_128);
                goto code_r0x0022779c;
              }
              lVar39 = (long)(int)auStack_e8._0_4_;
              (**(code **)(auStack_14c._4_8_ + 0x78))(lStack_140,lVar39,uVar53,uVar45);
code_r0x002263d6:
              (**(code **)(puVar40 + 0x78))(lStack_138,lVar39,uVar53,uVar45);
            }
          }
        }
        goto code_r0x002277b7;
      }
      if (!bVar57 && !bVar56) {
        uVar53 = tc0_table[uVar51 * 4 + 3];
        auStack_78._0_4_ = CONCAT13(uVar53,CONCAT12(uVar53,CONCAT11(uVar53,uVar53)));
        auStack_78[4] = uVar53;
        auStack_78[5] = uVar53;
        auStack_78[6] = uVar53;
        auStack_78[7] = uVar53;
        auStack_78[8] = uVar53;
        auStack_78[9] = uVar53;
        auStack_78[10] = uVar53;
        auStack_78[0xb] = uVar53;
        auStack_78[0xc] = uVar53;
        auStack_78[0xd] = uVar53;
        auStack_78[0xe] = uVar53;
        auStack_78[0xf] = uVar53;
        lVar22 = (long)(int)auStack_e8._0_4_;
        uStack_98 = CONCAT71(uStack_98._1_7_,cVar42);
        uStack_c0 = CONCAT44(uVar20,(uint)uStack_c0);
        uStack_88 = uVar51;
        uStack_128._0_4_ = auStack_78._0_4_;
        (**(code **)(auStack_14c._4_8_ + 0x68))(lStack_140 + 4,lVar22,uVar43,uVar13,&uStack_128);
        lVar39 = lStack_138;
        uStack_128._0_4_ = auStack_78._0_4_;
        (**(code **)((undefined8)puVar40 + 0x68))(lStack_138 + 4,lVar22,uVar43,uVar13,&uStack_128);
        uStack_128._0_4_ = auStack_78._0_4_;
        (**(code **)((undefined8)puVar40 + 0x68))(lStack_140 + 8,lVar22,uVar43,uVar13,&uStack_128);
        uStack_128._0_4_ = auStack_78._0_4_;
        (**(code **)((undefined8)puVar40 + 0x68))(lVar39 + 8,lVar22,uVar43,uVar13,&uStack_128);
        uStack_128 = CONCAT44(uStack_128._4_4_,auStack_78._0_4_);
        (**(code **)((undefined8)puVar40 + 0x68))(lStack_140 + 0xc,lVar22,uVar43,uVar13,&uStack_128)
        ;
        lVar39 = lVar39 + 0xc;
        goto code_r0x00225fea;
      }
code_r0x00226031:
      lVar39 = uStack_128;
      uVar19 = auStack_14c._4_8_;
      if (uVar20 != 0) {
        uVar43 = iVar25 + (int)uStack_58;
        uVar17 = (ulong)uVar43;
        if (0x43 < uVar43) {
          uVar43 = (int)uStack_58 + auStack_b8._0_4_;
          if (0x43 < uVar43) {
            uVar53 = beta_table[uVar43];
            uVar45 = alpha_table[uVar17];
            if ((long)*(short *)pcStack_60 < 4) {
              uVar54 = tc0_table[(long)*(short *)pcStack_60 + uVar17 * 4];
              auStack_b8[0] = uVar54;
              uVar1 = tc0_table[(ulong)((int)uStack_80 == 3) + 3 + uVar17 * 4];
              uStack_d0 = (ulong)(int)auStack_e8._0_4_;
              uStack_128._0_2_ = CONCAT11(uVar1,uVar54);
              uStack_128._0_3_ = CONCAT12(uVar1,(short)uStack_128);
              uStack_128._4_4_ = SUB84(lVar39,4);
              uStack_128._0_4_ = CONCAT13(uVar1,(undefined3)uStack_128);
              (**(code **)(auStack_14c._4_8_ + 0x60))
                        (lStack_140,uStack_d0,uVar45,uVar53,&uStack_128);
              uStack_128._0_2_ = CONCAT11(uVar1,auStack_b8[0]);
              uStack_128._0_3_ = CONCAT12(uVar1,(short)uStack_128);
              uStack_128._0_4_ = CONCAT13(uVar1,(undefined3)uStack_128);
              (**(code **)(uVar19 + 0x60))(lStack_138,uStack_d0,uVar45,uVar53,&uStack_128);
            }
            else {
              lVar39 = (long)(int)auStack_e8._0_4_;
              (**(code **)(auStack_14c._4_8_ + 0x78))(lStack_140,lVar39,uVar45,uVar53);
              (**(code **)(uVar19 + 0x78))(lStack_138,lVar39,uVar45,uVar53);
            }
          }
        }
      }
      uVar17 = uStack_130;
      puVar40 = (undefined1 *)auStack_14c._4_8_;
      if (cVar42 != '\0') {
        return;
      }
      uVar53 = tc0_table[uVar51 * 4 + 3];
      auStack_b8._0_4_ = CONCAT13(uVar53,CONCAT12(uVar53,CONCAT11(uVar53,uVar53)));
      auStack_b8[4] = uVar53;
      auStack_b8[5] = uVar53;
      auStack_b8[6] = uVar53;
      auStack_b8[7] = uVar53;
      auStack_b8[8] = uVar53;
      auStack_b8[9] = uVar53;
      auStack_b8[10] = uVar53;
      auStack_b8[0xb] = uVar53;
      auStack_b8[0xc] = uVar53;
      auStack_b8[0xd] = uVar53;
      auStack_b8[0xe] = uVar53;
      auStack_b8[0xf] = uVar53;
      iVar25 = auStack_e8._0_4_;
      uVar51 = (ulong)(uint)(iVar25 * 4);
      lVar22 = (long)iVar25;
      uVar15 = auStack_a8._0_4_;
      uVar13 = (uint)uStack_130;
      uStack_d0 = uVar51;
      uStack_128._0_4_ = auStack_b8._0_4_;
      (**(code **)(auStack_14c._4_8_ + 0x60))
                (lStack_140 + uVar51,lVar22,auStack_a8._0_4_,uStack_130 & 0xffffffff,&uStack_128);
      lVar39 = lStack_138;
      uStack_128._0_4_ = auStack_b8._0_4_;
      (**(code **)((undefined8)puVar40 + 0x60))
                (lStack_138 + uVar51,lVar22,uVar15,uVar17 & 0xffffffff,&uStack_128);
      uStack_128._0_4_ = auStack_b8._0_4_;
      (**(code **)((undefined8)puVar40 + 0x60))
                (lStack_140 + (ulong)(uint)(iVar25 << 3),lVar22,uVar15,uVar17 & 0xffffffff,
                 &uStack_128);
      uStack_128._0_4_ = auStack_b8._0_4_;
      (**(code **)((undefined8)puVar40 + 0x60))
                ((ulong)(uint)(iVar25 << 3) + lVar39,lVar22,uVar15,uVar17 & 0xffffffff,&uStack_128);
      uVar51 = (ulong)(uint)((int)uStack_d0 * 3);
      uStack_128._0_4_ = auStack_b8._0_4_;
      (**(code **)((undefined8)puVar40 + 0x60))
                (lStack_140 + uVar51,lVar22,uVar15,uVar17 & 0xffffffff,&uStack_128);
      puVar32 = &uStack_128;
      lVar39 = lStack_138 + uVar51;
      uStack_128 = CONCAT44(uStack_128._4_4_,auStack_b8._0_4_);
    }
    else {
      if ((uVar15 & 7) != 0) {
        pcStack_60 = (code *)&h264_filter_mb_fast_internal_bS3;
        uStack_80 = CONCAT44(uStack_80._4_4_,*(int *)(param_1 + 0x795c));
        if (*(int *)(param_1 + 0x795c) == 3) {
          pcStack_60 = (code *)&h264_filter_mb_fast_internal_bS4;
        }
        if (((uVar13 != 0) && (0x43 < iVar30 + uVar43)) &&
           (0x43 < (uint)(iVar30 + auStack_b8._0_4_))) {
          (**(code **)(param_1 + 0x80))
                    (param_5,(long)(int)param_8,alpha_table[iVar30 + uVar43],
                     beta_table[(uint)(iVar30 + auStack_b8._0_4_)]);
          auVar61._8_56_ = extraout_var;
          auVar61._0_8_ = extraout_XMM1_Qa;
          auVar59 = auVar61._0_16_;
          uVar13 = auStack_78._0_4_;
          param_5 = auStack_a8._0_8_;
          uVar15 = (uint)uStack_88;
        }
        uVar19 = auStack_14c._4_8_;
        uVar43 = uVar43 + (int)uStack_98;
        uVar51 = (ulong)uVar43;
        uVar21 = auStack_b8._0_4_ + (int)uStack_98;
        bVar56 = 0x43 < uVar43;
        bVar57 = 0x43 < uVar21;
        uVar53 = alpha_table[uVar51];
        uVar43 = (uint)(byte)beta_table[uVar21];
        uStack_98 = CONCAT44(uStack_98._4_4_,uVar43);
        if ((uVar15 & 0x1000000) == 0) {
          uStack_c0 = CONCAT44(uVar20,(uint)uStack_c0);
          if (bVar57 && bVar56) {
            uVar45 = tc0_table[uVar51 * 4 + 3];
            auStack_48._0_4_ = CONCAT13(uVar45,CONCAT12(uVar45,CONCAT11(uVar45,uVar45)));
            auStack_48[4] = uVar45;
            auStack_48[5] = uVar45;
            auStack_48[6] = uVar45;
            auStack_48[7] = uVar45;
            auStack_48[8] = uVar45;
            auStack_48[9] = uVar45;
            auStack_48[10] = uVar45;
            auStack_48[0xb] = uVar45;
            auStack_48[0xc] = uVar45;
            auStack_48[0xd] = uVar45;
            auStack_48[0xe] = uVar45;
            auStack_48[0xf] = uVar45;
            lVar39 = (long)(int)auStack_e8._0_4_;
            uStack_38 = uVar51;
            uStack_128._0_4_ = auStack_48._0_4_;
            (**(code **)(auStack_14c._4_8_ + 0x68))(param_5 + 8,lVar39,uVar53,uVar43,&uStack_128);
            uStack_128._0_4_ = auStack_48._0_4_;
            (**(code **)(uVar19 + 0x68))(auStack_a8._0_8_ + 0x10,lVar39,uVar53,uVar43,&uStack_128);
            uVar51 = uStack_38;
            uStack_128 = CONCAT44(uStack_128._4_4_,auStack_48._0_4_);
            (**(code **)(uVar19 + 0x68))(auStack_a8._0_8_ + 0x18,lVar39,uVar53,uVar43,&uStack_128);
            auVar62._8_56_ = extraout_var_00;
            auVar62._0_8_ = extraout_XMM1_Qa_00;
            auVar59 = auVar62._0_16_;
            uVar13 = auStack_78._0_4_;
            param_5 = auStack_a8._0_8_;
            uVar15 = (uint)uStack_88;
            uVar20 = uStack_c0._4_4_;
          }
          lVar39 = uStack_128;
          if ((uVar20 != 0) &&
             (uVar43 = (int)uStack_d0 + uVar44, uVar17 = (ulong)uVar43, 0x43 < uVar43)) {
            if (0x43 < uVar44 + auStack_b8._0_4_) {
              if ((long)*(short *)pcStack_60 < 4) {
                uVar45 = tc0_table[(ulong)((int)uStack_80 == 3) + 3 + uVar17 * 4];
                uStack_128._0_2_ =
                     CONCAT11(uVar45,tc0_table[(long)*(short *)pcStack_60 + uVar17 * 4]);
                uStack_128._0_3_ = CONCAT12(uVar45,(short)uStack_128);
                uStack_128._4_4_ = SUB84(lVar39,4);
                uStack_128._0_4_ = CONCAT13(uVar45,(undefined3)uStack_128);
                (**(code **)(auStack_14c._4_8_ + 0x60))
                          (param_5,(long)(int)auStack_e8._0_4_,alpha_table[uVar17],
                           beta_table[uVar44 + auStack_b8._0_4_],&uStack_128);
                auVar75._8_56_ = extraout_var_13;
                auVar75._0_8_ = extraout_XMM1_Qa_13;
                auVar59 = auVar75._0_16_;
              }
              else {
                (**(code **)(auStack_14c._4_8_ + 0x78))(param_5,(long)(int)auStack_e8._0_4_);
                auVar63._8_56_ = extraout_var_01;
                auVar63._0_8_ = extraout_XMM1_Qa_01;
                auVar59 = auVar63._0_16_;
              }
              uVar13 = auStack_78._0_4_;
              param_5 = auStack_a8._0_8_;
              uVar15 = (uint)uStack_88;
            }
          }
          uVar17 = uStack_98;
          uVar19 = auStack_14c._4_8_;
          if (bVar57 && bVar56) {
            uVar45 = tc0_table[uVar51 * 4 + 3];
            auStack_a8._0_4_ = CONCAT13(uVar45,CONCAT12(uVar45,CONCAT11(uVar45,uVar45)));
            auStack_a8[4] = uVar45;
            auStack_a8[5] = uVar45;
            auStack_a8[6] = uVar45;
            auStack_a8[7] = uVar45;
            auStack_a8[8] = uVar45;
            auStack_a8[9] = uVar45;
            auStack_a8[10] = uVar45;
            auStack_a8[0xb] = uVar45;
            auStack_a8[0xc] = uVar45;
            auStack_a8[0xd] = uVar45;
            auStack_a8[0xe] = uVar45;
            auStack_a8[0xf] = uVar45;
            iVar25 = auStack_e8._0_4_;
            uVar51 = CONCAT44(0,iVar25 * 4);
            lVar39 = (long)iVar25;
            auStack_48._0_8_ = uVar51;
            uStack_128._0_4_ = auStack_a8._0_4_;
            (**(code **)(auStack_14c._4_8_ + 0x60))
                      (param_5 + uVar51,lVar39,uVar53,uStack_98 & 0xffffffff,&uStack_128);
            uVar20 = uStack_c0._4_4_;
            uStack_128._0_4_ = auStack_a8._0_4_;
            (**(code **)(uVar19 + 0x60))
                      ((ulong)(uint)(iVar25 * 8) + param_5,lVar39,uVar53,uVar17 & 0xffffffff,
                       &uStack_128);
            uStack_128 = CONCAT44(uStack_128._4_4_,auStack_a8._0_4_);
            (**(code **)(uVar19 + 0x60))
                      ((ulong)(uint)(auStack_48._0_4_ * 3) + param_5,lVar39,uVar53,
                       uVar17 & 0xffffffff,&uStack_128);
            auVar76._8_56_ = extraout_var_14;
            auVar76._0_8_ = extraout_XMM1_Qa_14;
            auVar59 = auVar76._0_16_;
code_r0x00225564:
            uVar13 = auStack_78._0_4_;
            uVar15 = (uint)uStack_88;
          }
        }
        else {
          if (bVar57 && bVar56) {
            uVar45 = tc0_table[uVar51 * 4 + 3];
            uStack_128 = CONCAT44(uStack_128._4_4_,
                                  CONCAT13(uVar45,CONCAT12(uVar45,CONCAT11(uVar45,uVar45))));
            (**(code **)(auStack_14c._4_8_ + 0x68))
                      (param_5 + 0x10,(long)(int)auStack_e8._0_4_,uVar53,uVar43,&uStack_128);
            auVar69._8_56_ = extraout_var_07;
            auVar69._0_8_ = extraout_XMM1_Qa_07;
            auVar59 = auVar69._0_16_;
            uVar13 = auStack_78._0_4_;
            param_5 = auStack_a8._0_8_;
            uVar15 = (uint)uStack_88;
          }
          lVar39 = uStack_128;
          if ((uVar20 != 0) &&
             (uVar43 = (int)uStack_d0 + uVar44, uVar17 = (ulong)uVar43, 0x43 < uVar43)) {
            if (0x43 < uVar44 + auStack_b8._0_4_) {
              if ((long)*(short *)pcStack_60 < 4) {
                uVar45 = tc0_table[(ulong)((int)uStack_80 == 3) + 3 + uVar17 * 4];
                uStack_128._0_2_ =
                     CONCAT11(uVar45,tc0_table[(long)*(short *)pcStack_60 + uVar17 * 4]);
                uStack_128._0_3_ = CONCAT12(uVar45,(short)uStack_128);
                uStack_128._4_4_ = SUB84(lVar39,4);
                uStack_128._0_4_ = CONCAT13(uVar45,(undefined3)uStack_128);
                (**(code **)(auStack_14c._4_8_ + 0x60))
                          (param_5,(long)(int)auStack_e8._0_4_,alpha_table[uVar17],
                           beta_table[uVar44 + auStack_b8._0_4_],&uStack_128);
                auVar77._8_56_ = extraout_var_15;
                auVar77._0_8_ = extraout_XMM1_Qa_15;
                auVar59 = auVar77._0_16_;
              }
              else {
                (**(code **)(auStack_14c._4_8_ + 0x78))(param_5,(long)(int)auStack_e8._0_4_);
                auVar70._8_56_ = extraout_var_08;
                auVar70._0_8_ = extraout_XMM1_Qa_08;
                auVar59 = auVar70._0_16_;
              }
              uVar13 = auStack_78._0_4_;
              param_5 = auStack_a8._0_8_;
              uVar15 = (uint)uStack_88;
            }
          }
          if (bVar57 && bVar56) {
            uVar45 = tc0_table[uVar51 * 4 + 3];
            uStack_128 = CONCAT44(uStack_128._4_4_,
                                  CONCAT13(uVar45,CONCAT12(uVar45,CONCAT11(uVar45,uVar45))));
            (**(code **)(auStack_14c._4_8_ + 0x60))
                      (param_5 + (ulong)(uint)(auStack_e8._0_4_ * 8),(long)auStack_e8._0_4_,uVar53,
                       uStack_98 & 0xffffffff,&uStack_128);
            auVar78._8_56_ = extraout_var_16;
            auVar78._0_8_ = extraout_XMM1_Qa_16;
            auVar59 = auVar78._0_16_;
            goto code_r0x00225564;
          }
        }
        uVar19 = auStack_14c._4_8_;
        if ((uint)uStack_130 == 0) {
          return;
        }
        iVar14 = (int)uStack_50;
        iVar25 = (int)uStack_d0;
        if ((uint)uStack_130 != 3) {
          if ((uint)uStack_130 != 2) {
            if (((uVar13 != 0) && (0x43 < (uint)(iVar14 + iVar25))) &&
               (0x43 < (uint)(iVar14 + auStack_b8._0_4_))) {
              lVar39 = (long)(int)uStack_c8;
              uVar53 = beta_table[(uint)(iVar14 + auStack_b8._0_4_)];
              uVar45 = alpha_table[(uint)(iVar14 + iVar25)];
              (**(code **)(auStack_14c._4_8_ + 0xb0))(lStack_140,lVar39,uVar45,uVar53);
              (**(code **)(uVar19 + 0xb0))(lStack_138,lVar39,uVar45,uVar53);
              auVar80._8_56_ = extraout_var_18;
              auVar80._0_8_ = extraout_XMM1_Qa_18;
              auVar59 = auVar80._0_16_;
            }
            puVar40 = (undefined1 *)auStack_14c._4_8_;
            uVar13 = iVar25 + (int)uStack_90;
            uVar51 = CONCAT44(0,uVar13);
            uVar43 = (int)uStack_90 + auStack_b8._0_4_;
            uVar53 = alpha_table[uVar51];
            uVar45 = beta_table[uVar43];
            bVar56 = uVar43 < 0x44 || uVar13 < 0x44;
            if (uVar43 < 0x44 || uVar13 < 0x44) goto code_r0x00226510;
            auStack_e8._0_8_ = uVar51;
            lVar22 = (long)(int)uStack_c8;
            uStack_c0 = CONCAT44(uVar20,(uint)uStack_c0);
            iVar25 = (uint)(byte)(tc0_table[uVar51 * 4 + 3] + 1) * 0x1010101;
            uStack_128 = CONCAT44(uStack_128._4_4_,iVar25);
            (**(code **)(auStack_14c._4_8_ + 0x98))(lStack_140 + 8,lVar22,uVar53,uVar45,&uStack_128)
            ;
            lVar39 = lStack_138 + 8;
code_r0x002264e0:
            uStack_128 = CONCAT44(uStack_128._4_4_,iVar25);
            uVar51 = auStack_e8._0_8_;
            (**(code **)(puVar40 + 0x98))(lVar39,lVar22,uVar53,uVar45,&uStack_128);
            auVar90._8_56_ = extraout_var_28;
            auVar90._0_8_ = extraout_XMM1_Qa_28;
            auVar59 = auVar90._0_16_;
            uVar20 = uStack_c0._4_4_;
code_r0x00226510:
            auVar7 = auStack_b8;
            auVar58 = auStack_e8;
            uVar19 = auStack_14c._4_8_;
            if (uVar20 != 0) {
              uVar43 = (int)uStack_d0 + (int)uStack_58;
              uVar17 = (ulong)uVar43;
              if (0x43 < uVar43) {
                uVar43 = (int)uStack_58 + auStack_b8._0_4_;
                if (0x43 < uVar43) {
                  bVar4 = alpha_table[uVar17];
                  auStack_b8._1_3_ = 0;
                  auStack_b8[0] = beta_table[uVar43];
                  auStack_b8._4_12_ = auVar7._4_12_;
                  auStack_e8._1_3_ = 0;
                  auStack_e8[0] = bVar4;
                  if ((long)*(short *)pcStack_60 < 4) {
                    auVar58 = vpcmpeqd_avx(auVar59,auVar59);
                    auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)*(short *)pcStack_60 +
                                                                  uVar17 * 4]),
                                          (uint)(byte)tc0_table[(ulong)((int)uStack_80 == 3) + 3 +
                                                                uVar17 * 4],1);
                    auVar59 = vpshufb_avx(auVar59,_UNK_005b11c0);
                    auStack_e8 = vpsubb_avx(auVar59,auVar58);
                    uStack_d0 = (ulong)(int)uStack_c8;
                    uStack_128._0_4_ = auStack_e8._0_4_;
                    (**(code **)(auStack_14c._4_8_ + 0x90))(lStack_140);
                    uStack_128 = CONCAT44(uStack_128._4_4_,auStack_e8._0_4_);
                    (**(code **)(uVar19 + 0x90))
                              (lStack_138,uStack_d0,bVar4,auStack_b8._0_4_,&uStack_128);
                  }
                  else {
                    lVar39 = (long)(int)uStack_c8;
                    auStack_e8._4_12_ = auVar58._4_12_;
                    (**(code **)(auStack_14c._4_8_ + 0xa8))(lStack_140,lVar39);
                    (**(code **)(uVar19 + 0xa8))
                              (lStack_138,lVar39,auStack_e8._0_4_,auStack_b8._0_4_);
                  }
                }
              }
            }
            uVar19 = auStack_14c._4_8_;
            if (bVar56) {
              return;
            }
            iVar25 = (int)uStack_c8;
            iVar14 = (uint)(byte)(tc0_table[uVar51 * 4 + 3] + 1) * 0x1010101;
            uStack_128._0_4_ = iVar14;
            (**(code **)(auStack_14c._4_8_ + 0x90))
                      (lStack_140 + (ulong)(uint)(iVar25 * 4),(long)iVar25,uVar53,uVar45,&uStack_128
                      );
            uStack_128 = CONCAT44(uStack_128._4_4_,iVar14);
            (**(code **)(uVar19 + 0x90))
                      (lStack_138 + (ulong)(uint)(iVar25 * 4),(long)iVar25,uVar53,uVar45,&uStack_128
                      );
            return;
          }
          if (((uVar13 != 0) && (0x43 < (uint)(iVar14 + iVar25))) &&
             (0x43 < (uint)(iVar14 + auStack_b8._0_4_))) {
            lVar39 = (long)(int)uStack_c8;
            uVar53 = beta_table[(uint)(iVar14 + auStack_b8._0_4_)];
            uVar45 = alpha_table[(uint)(iVar14 + iVar25)];
            (**(code **)(auStack_14c._4_8_ + 0xb0))(lStack_140,lVar39,uVar45,uVar53);
            (**(code **)(uVar19 + 0xb0))(lStack_138,lVar39,uVar45,uVar53);
            auVar79._8_56_ = extraout_var_17;
            auVar79._0_8_ = extraout_XMM1_Qa_17;
            auVar59 = auVar79._0_16_;
          }
          puVar40 = (undefined1 *)auStack_14c._4_8_;
          uVar44 = iVar25 + (int)uStack_90;
          uVar51 = (ulong)uVar44;
          uVar43 = CONCAT31(0,alpha_table[uVar51]);
          auStack_e8._0_4_ = uVar43;
          uVar15 = (int)uStack_90 + auStack_b8._0_4_;
          bVar56 = uVar15 < 0x44 || uVar44 < 0x44;
          uVar13 = CONCAT31(0,beta_table[uVar15]);
          auStack_a8._0_4_ = uVar13;
          if (uVar15 < 0x44 || uVar44 < 0x44) goto code_r0x0022621b;
          lVar22 = (long)(int)uStack_c8;
          uStack_c0 = CONCAT44(uVar20,(uint)uStack_c0);
          iVar25 = (uint)(byte)(tc0_table[uVar51 * 4 + 3] + 1) * 0x1010101;
          uStack_128 = CONCAT44(uStack_128._4_4_,iVar25);
          uStack_130 = uVar51;
          (**(code **)(auStack_14c._4_8_ + 0x98))(lStack_140 + 8,lVar22,uVar43,uVar13,&uStack_128);
          lVar39 = lStack_138 + 8;
code_r0x002261eb:
          uVar51 = uStack_130;
          uStack_128 = CONCAT44(uStack_128._4_4_,iVar25);
          (**(code **)(puVar40 + 0x98))(lVar39,lVar22,uVar43,uVar13,&uStack_128);
          auVar88._8_56_ = extraout_var_26;
          auVar88._0_8_ = extraout_XMM1_Qa_26;
          auVar59 = auVar88._0_16_;
          uVar20 = uStack_c0._4_4_;
code_r0x0022621b:
          uVar19 = auStack_14c._4_8_;
          if (uVar20 != 0) {
            uVar43 = (int)uStack_d0 + (int)uStack_58;
            uVar17 = (ulong)uVar43;
            if (0x43 < uVar43) {
              uVar43 = (int)uStack_58 + auStack_b8._0_4_;
              if (0x43 < uVar43) {
                uVar53 = beta_table[uVar43];
                uVar45 = alpha_table[uVar17];
                if ((long)*(short *)pcStack_60 < 4) {
                  auVar58 = vpcmpeqd_avx(auVar59,auVar59);
                  auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)*(short *)pcStack_60 +
                                                                uVar17 * 4]),
                                        (uint)(byte)tc0_table[(ulong)((int)uStack_80 == 3) + 3 +
                                                              uVar17 * 4],1);
                  auVar59 = vpshufb_avx(auVar59,_UNK_005b11c0);
                  auStack_b8 = vpsubb_avx(auVar59,auVar58);
                  lVar39 = (long)(int)uStack_c8;
                  uStack_128._0_4_ = auStack_b8._0_4_;
                  (**(code **)(auStack_14c._4_8_ + 0x90))
                            (lStack_140,lVar39,uVar45,uVar53,&uStack_128);
                  uStack_128 = CONCAT44(uStack_128._4_4_,auStack_b8._0_4_);
                  (**(code **)(uVar19 + 0x90))(lStack_138,lVar39,uVar45,uVar53,&uStack_128);
                }
                else {
                  lVar39 = (long)(int)uStack_c8;
                  (**(code **)(auStack_14c._4_8_ + 0xa8))(lStack_140,lVar39,uVar45,uVar53);
                  (**(code **)(uVar19 + 0xa8))(lStack_138,lVar39,uVar45,uVar53);
                }
              }
            }
          }
          uVar19 = auStack_14c._4_8_;
          if (bVar56) {
            return;
          }
          iVar25 = (int)uStack_c8;
          uVar17 = CONCAT44(0,iVar25 * 4);
          lVar39 = (long)iVar25;
          auStack_b8._0_8_ = uVar17;
          uVar16 = auStack_e8._0_4_;
          uVar9 = auStack_a8._0_4_;
          iVar14 = (uint)(byte)(tc0_table[uVar51 * 4 + 3] + 1) * 0x1010101;
          uStack_128._0_4_ = iVar14;
          (**(code **)(auStack_14c._4_8_ + 0x90))
                    (lStack_140 + uVar17,lVar39,auStack_e8._0_4_,auStack_a8._0_4_,&uStack_128);
          uStack_128._0_4_ = iVar14;
          (**(code **)(uVar19 + 0x90))
                    (lStack_138 + auStack_b8._0_8_,lVar39,uVar16,uVar9,&uStack_128);
          uStack_128._0_4_ = iVar14;
          (**(code **)(uVar19 + 0x90))
                    (lStack_140 + (ulong)(uint)(iVar25 << 3),lVar39,uVar16,uVar9,&uStack_128);
          uStack_128._0_4_ = iVar14;
          (**(code **)(uVar19 + 0x90))
                    ((ulong)(uint)(iVar25 << 3) + lStack_138,lVar39,uVar16,uVar9,&uStack_128);
          uVar51 = (ulong)(uint)(auStack_b8._0_4_ * 3);
          uStack_128._0_4_ = iVar14;
          (**(code **)(uVar19 + 0x90))(lStack_140 + uVar51,lVar39,uVar16,uVar9,&uStack_128);
          uStack_128 = CONCAT44(uStack_128._4_4_,iVar14);
          (**(code **)(uVar19 + 0x90))(lStack_138 + uVar51,lVar39,uVar16,uVar9,&uStack_128);
          return;
        }
        if (((uVar13 != 0) && (0x43 < (uint)(iVar14 + iVar25))) &&
           (0x43 < (uint)(iVar14 + auStack_b8._0_4_))) {
          lVar39 = (long)(int)auStack_e8._0_4_;
          uVar53 = beta_table[(uint)(iVar14 + auStack_b8._0_4_)];
          uVar45 = alpha_table[(uint)(iVar14 + iVar25)];
          (**(code **)(auStack_14c._4_8_ + 0x80))(lStack_140,lVar39,uVar45,uVar53);
          (**(code **)(uVar19 + 0x80))(lStack_138,lVar39,uVar45,uVar53);
          uVar15 = (uint)uStack_88;
        }
        puVar40 = (undefined1 *)auStack_14c._4_8_;
        uVar43 = iVar25 + (int)uStack_90;
        uVar51 = (ulong)uVar43;
        uVar13 = (int)uStack_90 + auStack_b8._0_4_;
        bVar56 = uVar43 < 0x44;
        bVar57 = uVar13 < 0x44;
        cVar42 = bVar57 || bVar56;
        uVar43 = CONCAT31(0,alpha_table[uVar51]);
        auStack_a8._0_4_ = uVar43;
        uVar13 = (uint)(byte)beta_table[uVar13];
        uStack_130 = CONCAT44(uStack_130._4_4_,uVar13);
        if ((uVar15 & 0x1000000) != 0) {
          if (!bVar57 && !bVar56) {
            uVar53 = tc0_table[uVar51 * 4 + 3];
            auStack_78._0_4_ = CONCAT13(uVar53,CONCAT12(uVar53,CONCAT11(uVar53,uVar53)));
            auStack_78[4] = uVar53;
            auStack_78[5] = uVar53;
            auStack_78[6] = uVar53;
            auStack_78[7] = uVar53;
            auStack_78[8] = uVar53;
            auStack_78[9] = uVar53;
            auStack_78[10] = uVar53;
            auStack_78[0xb] = uVar53;
            auStack_78[0xc] = uVar53;
            auStack_78[0xd] = uVar53;
            auStack_78[0xe] = uVar53;
            auStack_78[0xf] = uVar53;
            lVar39 = (long)(int)auStack_e8._0_4_;
            uStack_98 = CONCAT71(uStack_98._1_7_,cVar42);
            uStack_88 = uVar51;
            uStack_128._0_4_ = auStack_78._0_4_;
            (**(code **)(auStack_14c._4_8_ + 0x68))
                      (lStack_140 + 0x10,lVar39,uVar43,uVar13,&uStack_128);
            uVar51 = uStack_88;
            uStack_128 = CONCAT44(uStack_128._4_4_,auStack_78._0_4_);
            (**(code **)((undefined8)puVar40 + 0x68))
                      (lStack_138 + 0x10,lVar39,uVar43,uVar13,&uStack_128);
            cVar42 = (char)uStack_98;
          }
          lVar39 = uStack_128;
          puVar40 = (undefined1 *)auStack_14c._4_8_;
          if (uVar20 != 0) {
            uVar43 = iVar25 + (int)uStack_58;
            uVar17 = (ulong)uVar43;
            if (0x43 < uVar43) {
              uVar43 = (int)uStack_58 + auStack_b8._0_4_;
              if (0x43 < uVar43) {
                uVar45 = beta_table[uVar43];
                uVar53 = alpha_table[uVar17];
                if (3 < (long)*(short *)pcStack_60) {
                  lVar39 = (long)(int)auStack_e8._0_4_;
                  (**(code **)(auStack_14c._4_8_ + 0x78))(lStack_140,lVar39,uVar53,uVar45);
                  goto code_r0x002263d6;
                }
                uVar1 = tc0_table[(long)*(short *)pcStack_60 + uVar17 * 4];
                auStack_b8[0] = uVar1;
                uVar54 = tc0_table[(ulong)((int)uStack_80 == 3) + 3 + uVar17 * 4];
                uStack_d0 = (ulong)(int)auStack_e8._0_4_;
                uStack_128._0_2_ = CONCAT11(uVar54,uVar1);
                uStack_128._0_3_ = CONCAT12(uVar54,(short)uStack_128);
                uStack_128._4_4_ = SUB84(lVar39,4);
                uStack_128._0_4_ = CONCAT13(uVar54,(undefined3)uStack_128);
                (**(code **)(auStack_14c._4_8_ + 0x60))
                          (lStack_140,uStack_d0,uVar53,uVar45,&uStack_128);
code_r0x0022779c:
                uVar19 = uStack_128;
                uStack_128._0_2_ = CONCAT11(uVar54,auStack_b8[0]);
                uStack_128._0_3_ = CONCAT12(uVar54,(short)uStack_128);
                uStack_128._4_4_ = SUB84(uVar19,4);
                uStack_128._0_4_ = CONCAT13(uVar54,(undefined3)uStack_128);
                (**(code **)(puVar40 + 0x60))(lStack_138,uStack_d0,uVar53,uVar45,&uStack_128);
              }
            }
          }
code_r0x002277b7:
          uVar17 = uStack_130;
          puVar40 = (undefined1 *)auStack_14c._4_8_;
          if (cVar42 != '\0') {
            return;
          }
          uVar53 = tc0_table[uVar51 * 4 + 3];
          auStack_b8._0_4_ = CONCAT13(uVar53,CONCAT12(uVar53,CONCAT11(uVar53,uVar53)));
          auStack_b8[4] = uVar53;
          auStack_b8[5] = uVar53;
          auStack_b8[6] = uVar53;
          auStack_b8[7] = uVar53;
          auStack_b8[8] = uVar53;
          auStack_b8[9] = uVar53;
          auStack_b8[10] = uVar53;
          auStack_b8[0xb] = uVar53;
          auStack_b8[0xc] = uVar53;
          auStack_b8[0xd] = uVar53;
          auStack_b8[0xe] = uVar53;
          auStack_b8[0xf] = uVar53;
          uVar51 = (ulong)(uint)(auStack_e8._0_4_ * 8);
          lVar22 = (long)auStack_e8._0_4_;
          uVar15 = auStack_a8._0_4_;
          uStack_128._0_4_ = auStack_b8._0_4_;
          (**(code **)(auStack_14c._4_8_ + 0x60))
                    (lStack_140 + uVar51,lVar22,auStack_a8._0_4_,uStack_130 & 0xffffffff,&uStack_128
                    );
          puVar32 = &uStack_128;
          uVar17 = uVar17 & 0xffffffff;
          uStack_128 = CONCAT44(uStack_128._4_4_,auStack_b8._0_4_);
          lVar39 = lStack_138 + uVar51;
          goto code_r0x002297c2;
        }
        if (!bVar57 && !bVar56) {
          uVar53 = tc0_table[uVar51 * 4 + 3];
          auStack_78._0_4_ = CONCAT13(uVar53,CONCAT12(uVar53,CONCAT11(uVar53,uVar53)));
          auStack_78[4] = uVar53;
          auStack_78[5] = uVar53;
          auStack_78[6] = uVar53;
          auStack_78[7] = uVar53;
          auStack_78[8] = uVar53;
          auStack_78[9] = uVar53;
          auStack_78[10] = uVar53;
          auStack_78[0xb] = uVar53;
          auStack_78[0xc] = uVar53;
          auStack_78[0xd] = uVar53;
          auStack_78[0xe] = uVar53;
          auStack_78[0xf] = uVar53;
          lVar22 = (long)(int)auStack_e8._0_4_;
          uStack_98 = CONCAT71(uStack_98._1_7_,cVar42);
          uStack_c0 = CONCAT44(uVar20,(uint)uStack_c0);
          uStack_88 = uVar51;
          uStack_128._0_4_ = auStack_78._0_4_;
          (**(code **)(auStack_14c._4_8_ + 0x68))(lStack_140 + 8,lVar22,uVar43,uVar13,&uStack_128);
          lVar39 = lStack_138;
          uStack_128._0_4_ = auStack_78._0_4_;
          (**(code **)((undefined8)puVar40 + 0x68))(lStack_138 + 8,lVar22,uVar43,uVar13,&uStack_128)
          ;
          uStack_128._0_4_ = auStack_78._0_4_;
          (**(code **)((undefined8)puVar40 + 0x68))
                    (lStack_140 + 0x10,lVar22,uVar43,uVar13,&uStack_128);
          uStack_128._0_4_ = auStack_78._0_4_;
          (**(code **)((undefined8)puVar40 + 0x68))(lVar39 + 0x10,lVar22,uVar43,uVar13,&uStack_128);
          uStack_128 = CONCAT44(uStack_128._4_4_,auStack_78._0_4_);
          (**(code **)((undefined8)puVar40 + 0x68))
                    (lStack_140 + 0x18,lVar22,uVar43,uVar13,&uStack_128);
          lVar39 = lVar39 + 0x18;
code_r0x00225fea:
          uVar51 = uStack_88;
          iVar25 = (int)uStack_d0;
          cVar42 = (char)uStack_98;
          uStack_128 = CONCAT44(uStack_128._4_4_,auStack_78._0_4_);
          (**(code **)(puVar40 + 0x68))(lVar39,lVar22,uVar43,uVar13,&uStack_128);
          uVar20 = uStack_c0._4_4_;
        }
        goto code_r0x00226031;
      }
      if (((uVar15 & 0x1000000) == 0) || ((~*(uint *)(param_2 + 0x52a4) & 7) != 0 || iVar25 == 3)) {
        uVar43 = (int)uVar15 >> 4 | (int)(uVar15 * 0x14000000) >> 0x1f & 3U;
        cVar42 = '\x04';
        if ((*(uint *)(param_2 + 0x52a4) & 0xf) == 0) {
          cVar42 = ((uVar15 & 8) == 0) * '\x03' + '\x01';
        }
        (*pcVar6)(&uStack_128,param_2 + 0x7008,param_2 + 0x71c0,param_2 + 0x7080,
                  *(int *)(param_2 + 0x58b8) == 2,cVar42,((int)uVar15 >> 0x18) + 1,
                  (uVar13 * 5 >> 5 & uVar43 >> 1 & 1) * 3,uVar43,*(int *)(param_1 + 0x795c) != 3);
        auVar67._8_56_ = extraout_var_05;
        auVar67._0_8_ = extraout_XMM1_Qa_05;
        auVar59 = auVar67._0_16_;
        uVar13 = auStack_78._0_4_;
        bVar56 = cVar42 == '\x01';
        if ((auStack_78._0_8_ & 7) != 0) goto code_r0x00224f54;
      }
      else {
        bVar56 = false;
        uStack_128 = 0x2000200020002;
        uStack_118 = 0x2000200020002;
        uStack_108 = 0x2000200020002;
        uStack_f8 = (undefined1 *)0x2000200020002;
        if ((uVar13 & 7) != 0) {
code_r0x00224f54:
          uStack_128 = 0x4000400040004;
        }
      }
      iVar25 = (int)uStack_130;
      if (((uVar20 & 7) != 0) &&
         (uStack_108 = 0x3000300030003, *(int *)(auStack_14c._4_8_ + 0x795c) == 3)) {
        uStack_108 = 0x4000400040004;
      }
      lVar39 = auStack_a8._0_8_;
      if ((uVar13 != 0) && (uStack_128 != 0)) {
        uVar43 = iVar30 + (int)uStack_d0;
        uVar51 = (ulong)uVar43;
        if (0x43 < uVar43) {
          if (0x43 < (uint)(iVar30 + auStack_b8._0_4_)) {
            if ((short)uStack_128 < 4) {
              auStack_14c[1] = tc0_table[(long)(short)((ulong)uStack_128 >> 0x10) + uVar51 * 4];
              auStack_14c[0] = tc0_table[(long)(short)uStack_128 + uVar51 * 4];
              auStack_14c[2] = tc0_table[(long)(short)((ulong)uStack_128 >> 0x20) + uVar51 * 4];
              auStack_14c[3] = tc0_table[(uStack_128 >> 0x30) + uVar51 * 4];
              (**(code **)(auStack_14c._4_8_ + 0x68))
                        (auStack_a8._0_8_,(long)(int)auStack_e8._0_4_,alpha_table[uVar51],
                         beta_table[(uint)(iVar30 + auStack_b8._0_4_)],auStack_14c);
              auVar81._8_56_ = extraout_var_19;
              auVar81._0_8_ = extraout_XMM1_Qa_19;
              auVar59 = auVar81._0_16_;
            }
            else {
              (**(code **)(auStack_14c._4_8_ + 0x80))(auStack_a8._0_8_,(long)(int)auStack_e8._0_4_);
              auVar68._8_56_ = extraout_var_06;
              auVar68._0_8_ = extraout_XMM1_Qa_06;
              auVar59 = auVar68._0_16_;
            }
            iVar25 = (int)uStack_130;
            lVar39 = auStack_a8._0_8_;
          }
        }
        if (iVar25 != 0) {
          uVar13 = (int)uStack_50 + (int)uStack_d0;
          uVar51 = (ulong)uVar13;
          uVar43 = (int)uStack_50 + auStack_b8._0_4_;
          uVar53 = alpha_table[uVar51];
          uVar45 = beta_table[uVar43];
          if (iVar25 == 3) {
            if (0x43 < uVar43 && 0x43 < uVar13) {
              if ((long)(short)uStack_128 < 4) {
                auStack_14c[1] = tc0_table[(long)uStack_128._2_2_ + uVar51 * 4];
                auStack_14c[0] = tc0_table[(long)(short)uStack_128 + uVar51 * 4];
                auStack_14c[2] = tc0_table[(long)uStack_128._4_2_ + uVar51 * 4];
                auStack_14c[3] = tc0_table[(long)uStack_128._6_2_ + uVar51 * 4];
                (**(code **)(auStack_14c._4_8_ + 0x68))
                          (lStack_140,(long)(int)auStack_e8._0_4_,uVar53,uVar45,auStack_14c);
              }
              else {
                (**(code **)(auStack_14c._4_8_ + 0x80))
                          (lStack_140,(long)(int)auStack_e8._0_4_,uVar53,uVar45);
              }
              if ((long)(short)uStack_128 < 4) {
                auStack_14c[1] = tc0_table[(long)uStack_128._2_2_ + uVar51 * 4];
                auStack_14c[0] = tc0_table[(long)(short)uStack_128 + uVar51 * 4];
                auStack_14c[2] = tc0_table[(long)uStack_128._4_2_ + uVar51 * 4];
                auStack_14c[3] = tc0_table[(long)uStack_128._6_2_ + uVar51 * 4];
                (**(code **)(auStack_14c._4_8_ + 0x68))
                          (lStack_138,(long)(int)auStack_e8._0_4_,uVar53,uVar45,auStack_14c);
                auVar96._8_56_ = extraout_var_34;
                auVar96._0_8_ = extraout_XMM1_Qa_34;
                auVar59 = auVar96._0_16_;
              }
              else {
                (**(code **)(auStack_14c._4_8_ + 0x80))
                          (lStack_138,(long)(int)auStack_e8._0_4_,uVar53,uVar45);
                auVar93._8_56_ = extraout_var_31;
                auVar93._0_8_ = extraout_XMM1_Qa_31;
                auVar59 = auVar93._0_16_;
              }
code_r0x00226df8:
              iVar25 = (int)uStack_130;
              lVar39 = auStack_a8._0_8_;
            }
          }
          else if (0x43 < uVar43 && 0x43 < uVar13) {
            if ((long)(short)uStack_128 < 4) {
              auVar58 = vpcmpeqd_avx(auVar59,auVar59);
              auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uStack_128 + uVar51 * 4]),
                                    (uint)(byte)tc0_table[(long)uStack_128._2_2_ + uVar51 * 4],1);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_128._4_2_ +
                                                                  uVar51 * 4],2);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_128._6_2_ +
                                                                  uVar51 * 4],3);
              auVar58 = vpsubb_avx(auVar59,auVar58);
              auStack_14c._0_4_ = auVar58._0_4_;
              (**(code **)(auStack_14c._4_8_ + 0x98))
                        (lStack_140,(long)(int)uStack_c8,uVar53,uVar45,auStack_14c);
              auVar94._8_56_ = extraout_var_32;
              auVar94._0_8_ = extraout_XMM1_Qa_32;
              auVar58 = auVar94._0_16_;
            }
            else {
              (**(code **)(auStack_14c._4_8_ + 0xb0))(lStack_140,(long)(int)uStack_c8,uVar53,uVar45)
              ;
              auVar82._8_56_ = extraout_var_20;
              auVar82._0_8_ = extraout_XMM1_Qa_20;
              auVar58 = auVar82._0_16_;
            }
            if ((long)(short)uStack_128 < 4) {
              auVar58 = vpcmpeqd_avx(auVar58,auVar58);
              auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uStack_128 + uVar51 * 4]),
                                    (uint)(byte)tc0_table[(long)uStack_128._2_2_ + uVar51 * 4],1);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_128._4_2_ +
                                                                  uVar51 * 4],2);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_128._6_2_ +
                                                                  uVar51 * 4],3);
              auVar58 = vpsubb_avx(auVar59,auVar58);
              auStack_14c._0_4_ = auVar58._0_4_;
              (**(code **)(auStack_14c._4_8_ + 0x98))
                        (lStack_138,(long)(int)uStack_c8,uVar53,uVar45,auStack_14c);
              auVar97._8_56_ = extraout_var_35;
              auVar97._0_8_ = extraout_XMM1_Qa_35;
              auVar59 = auVar97._0_16_;
            }
            else {
              (**(code **)(auStack_14c._4_8_ + 0xb0))(lStack_138,(long)(int)uStack_c8,uVar53,uVar45)
              ;
              auVar95._8_56_ = extraout_var_33;
              auVar95._0_8_ = extraout_XMM1_Qa_33;
              auVar59 = auVar95._0_16_;
            }
            goto code_r0x00226df8;
          }
        }
      }
      if (bVar56) {
code_r0x00227a42:
        if (uVar20 == 0) {
          return;
        }
        if (uStack_108 == 0) {
          return;
        }
        uVar43 = (int)uStack_80 + (int)uStack_d0;
        uVar51 = (ulong)uVar43;
        if (0x43 < uVar43) {
          uVar43 = (int)uStack_80 + auStack_b8._0_4_;
          if (0x43 < uVar43) {
            if ((short)uStack_108 < 4) {
              auStack_14c[1] = tc0_table[(long)(short)((ulong)uStack_108 >> 0x10) + uVar51 * 4];
              auStack_14c[0] = tc0_table[(long)(short)uStack_108 + uVar51 * 4];
              auStack_14c[2] = tc0_table[(long)(short)((ulong)uStack_108 >> 0x20) + uVar51 * 4];
              auStack_14c[3] = tc0_table[(uStack_108 >> 0x30) + uVar51 * 4];
              (**(code **)(auStack_14c._4_8_ + 0x60))
                        (lVar39,(long)(int)auStack_e8._0_4_,alpha_table[uVar51],beta_table[uVar43],
                         auStack_14c);
              auVar119._8_56_ = extraout_var_57;
              auVar119._0_8_ = extraout_XMM1_Qa_57;
              auVar59 = auVar119._0_16_;
            }
            else {
              (**(code **)(auStack_14c._4_8_ + 0x78))(lVar39,(long)(int)auStack_e8._0_4_);
              auVar112._8_56_ = extraout_var_50;
              auVar112._0_8_ = extraout_XMM1_Qa_50;
              auVar59 = auVar112._0_16_;
            }
            iVar25 = (int)uStack_130;
          }
        }
        if (iVar25 == 0) {
          return;
        }
        uVar43 = (int)uStack_d0 + (int)uStack_58;
        uVar51 = (ulong)uVar43;
        uVar13 = auStack_b8._0_4_ + (int)uStack_58;
        bVar4 = alpha_table[uVar51];
        uVar15 = (uint)bVar4;
        bVar5 = beta_table[uVar13];
        uVar17 = (ulong)bVar5;
        if (iVar25 != 3) {
          if (uVar13 < 0x44 || uVar43 < 0x44) {
            return;
          }
          if ((long)(short)uStack_108 < 4) {
            auVar58 = vpcmpeqd_avx(auVar59,auVar59);
            auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uStack_108 + uVar51 * 4]),
                                  (uint)(byte)tc0_table[(long)uStack_108._2_2_ + uVar51 * 4],1);
            auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_108._4_2_ + uVar51 * 4]
                                  ,2);
            auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_108._6_2_ + uVar51 * 4]
                                  ,3);
            auVar58 = vpsubb_avx(auVar59,auVar58);
            auStack_14c._0_4_ = auVar58._0_4_;
            (**(code **)(auStack_14c._4_8_ + 0x90))
                      (lStack_140,(long)(int)uStack_c8,bVar4,bVar5,auStack_14c);
            auVar133._8_56_ = extraout_var_71;
            auVar133._0_8_ = extraout_XMM1_Qa_71;
            auVar58 = auVar133._0_16_;
          }
          else {
            (**(code **)(auStack_14c._4_8_ + 0xa8))(lStack_140,(long)(int)uStack_c8,bVar4,bVar5);
            auVar120._8_56_ = extraout_var_58;
            auVar120._0_8_ = extraout_XMM1_Qa_58;
            auVar58 = auVar120._0_16_;
          }
          if (3 < (long)(short)uStack_108) {
            (**(code **)(auStack_14c._4_8_ + 0xa8))(lStack_138,(long)(int)uStack_c8,bVar4,bVar5);
            return;
          }
          auVar58 = vpcmpeqd_avx(auVar58,auVar58);
          auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uStack_108 + uVar51 * 4]),
                                (uint)(byte)tc0_table[(long)uStack_108._2_2_ + uVar51 * 4],1);
          auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_108._4_2_ + uVar51 * 4],2
                               );
          auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_108._6_2_ + uVar51 * 4],3
                               );
          auVar58 = vpsubb_avx(auVar59,auVar58);
          auStack_14c._0_4_ = auVar58._0_4_;
          (**(code **)(auStack_14c._4_8_ + 0x90))
                    (lStack_138,(long)(int)uStack_c8,bVar4,bVar5,auStack_14c);
          return;
        }
        if (uVar13 < 0x44 || uVar43 < 0x44) {
          return;
        }
        if ((long)(short)uStack_108 < 4) {
          auStack_14c[1] = tc0_table[(long)uStack_108._2_2_ + uVar51 * 4];
          auStack_14c[0] = tc0_table[(long)(short)uStack_108 + uVar51 * 4];
          auStack_14c[2] = tc0_table[(long)uStack_108._4_2_ + uVar51 * 4];
          auStack_14c[3] = tc0_table[(long)uStack_108._6_2_ + uVar51 * 4];
          (**(code **)(auStack_14c._4_8_ + 0x60))
                    (lStack_140,(long)(int)auStack_e8._0_4_,uVar15,uVar17,auStack_14c);
        }
        else {
          (**(code **)(auStack_14c._4_8_ + 0x78))
                    (lStack_140,(long)(int)auStack_e8._0_4_,uVar15,uVar17);
        }
        if (3 < (long)(short)uStack_108) {
          (**(code **)(auStack_14c._4_8_ + 0x78))
                    (lStack_138,(long)(int)auStack_e8._0_4_,uVar15,uVar17);
          return;
        }
        lVar22 = (long)(int)auStack_e8._0_4_;
        puVar32 = (undefined8 *)auStack_14c;
        auStack_14c[1] = tc0_table[(long)uStack_108._2_2_ + uVar51 * 4];
        auStack_14c[0] = tc0_table[(long)(short)uStack_108 + uVar51 * 4];
        auStack_14c[2] = tc0_table[(long)uStack_108._4_2_ + uVar51 * 4];
        auStack_14c[3] = tc0_table[(long)uStack_108._6_2_ + uVar51 * 4];
        puVar40 = (undefined1 *)auStack_14c._4_8_;
        lVar39 = lStack_138;
        goto code_r0x002297c2;
      }
      iVar14 = (int)uStack_98;
      iVar30 = (int)uStack_d0;
      if ((uStack_88 & 0x1000000) == 0) {
        if (CONCAT26(sStack_11a,CONCAT24(sStack_11c,CONCAT22(sStack_11e,sStack_120))) != 0) {
          if ((0x43 < (uint)(iVar30 + iVar14)) &&
             (uVar43 = auStack_b8._0_4_ + iVar14, 0x43 < uVar43)) {
            uVar51 = (ulong)(uint)(iVar30 + iVar14);
            auStack_14c[1] = tc0_table[(long)sStack_11e + uVar51 * 4];
            auStack_14c[0] = tc0_table[(long)sStack_120 + uVar51 * 4];
            auStack_14c[2] = tc0_table[(long)sStack_11c + uVar51 * 4];
            auStack_14c[3] = tc0_table[(long)sStack_11a + uVar51 * 4];
            (**(code **)(auStack_14c._4_8_ + 0x68))
                      (lVar39 + 8,(long)(int)auStack_e8._0_4_,alpha_table[uVar51],beta_table[uVar43]
                       ,auStack_14c);
            auVar98._8_56_ = extraout_var_36;
            auVar98._0_8_ = extraout_XMM1_Qa_36;
            auVar59 = auVar98._0_16_;
            iVar25 = (int)uStack_130;
            lVar39 = auStack_a8._0_8_;
          }
          uVar19 = auStack_14c._4_8_;
          if (iVar25 == 3) {
            uVar43 = (int)uStack_90 + iVar30;
            if ((0x43 < uVar43) && (uVar13 = auStack_b8._0_4_ + (int)uStack_90, 0x43 < uVar13)) {
              uVar51 = (ulong)uVar43;
              lVar39 = (long)(int)auStack_e8._0_4_;
              uStack_c0 = CONCAT44(uVar20,(uint)uStack_c0);
              uVar53 = beta_table[uVar13];
              uVar45 = alpha_table[uVar51];
              auStack_14c[1] = tc0_table[(long)sStack_11e + uVar51 * 4];
              auStack_14c[0] = tc0_table[(long)sStack_120 + uVar51 * 4];
              auStack_14c[2] = tc0_table[(long)sStack_11c + uVar51 * 4];
              auStack_14c[3] = tc0_table[(long)sStack_11a + uVar51 * 4];
              (**(code **)(auStack_14c._4_8_ + 0x68))
                        (lStack_140 + 8,lVar39,uVar45,uVar53,auStack_14c);
              iVar14 = (int)uStack_98;
              auStack_14c[1] = tc0_table[(long)sStack_11e + uVar51 * 4];
              auStack_14c[0] = tc0_table[(long)sStack_120 + uVar51 * 4];
              auStack_14c[2] = tc0_table[(long)sStack_11c + uVar51 * 4];
              auStack_14c[3] = tc0_table[(long)sStack_11a + uVar51 * 4];
              (**(code **)(uVar19 + 0x68))(lStack_138 + 8,lVar39,uVar45,uVar53,auStack_14c);
              auVar99._8_56_ = extraout_var_37;
              auVar99._0_8_ = extraout_XMM1_Qa_37;
              auVar59 = auVar99._0_16_;
              iVar25 = (int)uStack_130;
              lVar39 = auStack_a8._0_8_;
              uVar20 = uStack_c0._4_4_;
            }
          }
        }
        if (uStack_118 != 0) {
          if ((0x43 < (uint)(iVar30 + iVar14)) &&
             (uVar43 = auStack_b8._0_4_ + iVar14, 0x43 < uVar43)) {
            uVar51 = (ulong)(uint)(iVar30 + iVar14);
            auStack_14c[1] = tc0_table[(long)(short)((ulong)uStack_118 >> 0x10) + uVar51 * 4];
            auStack_14c[0] = tc0_table[(long)(short)uStack_118 + uVar51 * 4];
            auStack_14c[2] = tc0_table[(long)(short)((ulong)uStack_118 >> 0x20) + uVar51 * 4];
            auStack_14c[3] = tc0_table[(uStack_118 >> 0x30) + uVar51 * 4];
            (**(code **)(auStack_14c._4_8_ + 0x68))
                      (lVar39 + 0x10,(long)(int)auStack_e8._0_4_,alpha_table[uVar51],
                       beta_table[uVar43],auStack_14c);
            auVar100._8_56_ = extraout_var_38;
            auVar100._0_8_ = extraout_XMM1_Qa_38;
            auVar59 = auVar100._0_16_;
            iVar25 = (int)uStack_130;
            lVar39 = auStack_a8._0_8_;
          }
          uVar19 = auStack_14c._4_8_;
          if (iVar25 != 0) {
            uVar43 = iVar30 + (int)uStack_90;
            uVar13 = auStack_b8._0_4_ + (int)uStack_90;
            if (iVar25 == 3) {
              if (0x43 < uVar13 && 0x43 < uVar43) {
                uVar51 = (ulong)uVar43;
                lVar39 = (long)(int)auStack_e8._0_4_;
                uStack_c0 = CONCAT44(uVar20,(uint)uStack_c0);
                uVar53 = beta_table[uVar13];
                uVar45 = alpha_table[uVar51];
                auStack_14c[1] = tc0_table[(long)uStack_118._2_2_ + uVar51 * 4];
                auStack_14c[0] = tc0_table[(long)(short)uStack_118 + uVar51 * 4];
                auStack_14c[2] = tc0_table[(long)uStack_118._4_2_ + uVar51 * 4];
                auStack_14c[3] = tc0_table[(long)uStack_118._6_2_ + uVar51 * 4];
                (**(code **)(auStack_14c._4_8_ + 0x68))
                          (lStack_140 + 0x10,lVar39,uVar45,uVar53,auStack_14c);
                iVar14 = (int)uStack_98;
                auStack_14c[1] = tc0_table[(long)uStack_118._2_2_ + uVar51 * 4];
                auStack_14c[0] = tc0_table[(long)(short)uStack_118 + uVar51 * 4];
                auStack_14c[2] = tc0_table[(long)uStack_118._4_2_ + uVar51 * 4];
                auStack_14c[3] = tc0_table[(long)uStack_118._6_2_ + uVar51 * 4];
                (**(code **)(uVar19 + 0x68))(lStack_138 + 0x10,lVar39,uVar45,uVar53,auStack_14c);
                auVar101._8_56_ = extraout_var_39;
                auVar101._0_8_ = extraout_XMM1_Qa_39;
                auVar59 = auVar101._0_16_;
code_r0x002274d1:
                iVar25 = (int)uStack_130;
                lVar39 = auStack_a8._0_8_;
                uVar20 = uStack_c0._4_4_;
              }
            }
            else if (0x43 < uVar13 && 0x43 < uVar43) {
              uVar51 = (ulong)uVar43;
              lVar39 = (long)(int)uStack_c8;
              uStack_c0 = CONCAT44(uVar20,(uint)uStack_c0);
              auVar58 = vpcmpeqd_avx(auVar59,auVar59);
              uVar53 = beta_table[uVar13];
              uVar45 = alpha_table[uVar51];
              auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uStack_118 + uVar51 * 4]),
                                    (uint)(byte)tc0_table[(long)uStack_118._2_2_ + uVar51 * 4],1);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_118._4_2_ +
                                                                  uVar51 * 4],2);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_118._6_2_ +
                                                                  uVar51 * 4],3);
              auVar58 = vpsubb_avx(auVar59,auVar58);
              auStack_14c._0_4_ = auVar58._0_4_;
              (**(code **)(auStack_14c._4_8_ + 0x98))
                        (lStack_140 + 8,lVar39,uVar45,uVar53,auStack_14c);
              auVar103._8_56_ = extraout_var_41;
              auVar103._0_8_ = extraout_XMM1_Qa_41;
              auVar58 = vpcmpeqd_avx(auVar103._0_16_,auVar103._0_16_);
              auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uStack_118 + uVar51 * 4]),
                                    (uint)(byte)tc0_table[(long)uStack_118._2_2_ + uVar51 * 4],1);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_118._4_2_ +
                                                                  uVar51 * 4],2);
              iVar14 = (int)uStack_98;
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_118._6_2_ +
                                                                  uVar51 * 4],3);
              auVar58 = vpsubb_avx(auVar59,auVar58);
              auStack_14c._0_4_ = auVar58._0_4_;
              (**(code **)(uVar19 + 0x98))(lStack_138 + 8,lVar39,uVar45,uVar53,auStack_14c);
              auVar104._8_56_ = extraout_var_42;
              auVar104._0_8_ = extraout_XMM1_Qa_42;
              auVar59 = auVar104._0_16_;
              goto code_r0x002274d1;
            }
          }
        }
        if (uStack_110 != (undefined *)0x0) {
          if ((0x43 < (uint)(iVar30 + iVar14)) &&
             (uVar43 = auStack_b8._0_4_ + iVar14, 0x43 < uVar43)) {
            uVar51 = (ulong)(uint)(iVar30 + iVar14);
            auStack_14c[1] = tc0_table[(long)(short)((ulong)uStack_110 >> 0x10) + uVar51 * 4];
            auStack_14c[0] = tc0_table[(long)(short)uStack_110 + uVar51 * 4];
            auStack_14c[2] = tc0_table[(long)(short)((ulong)uStack_110 >> 0x20) + uVar51 * 4];
            auStack_14c[3] = tc0_table[((long)uStack_110 >> 0x30) + uVar51 * 4];
            (**(code **)(auStack_14c._4_8_ + 0x68))
                      (lVar39 + 0x18,(long)(int)auStack_e8._0_4_,alpha_table[uVar51],
                       beta_table[uVar43],auStack_14c);
            auVar105._8_56_ = extraout_var_43;
            auVar105._0_8_ = extraout_XMM1_Qa_43;
            auVar59 = auVar105._0_16_;
            iVar25 = (int)uStack_130;
            lVar39 = auStack_a8._0_8_;
          }
          puVar40 = (undefined1 *)auStack_14c._4_8_;
          if (iVar25 == 3) {
            uVar43 = (int)uStack_90 + iVar30;
            if ((0x43 < uVar43) && (uVar13 = auStack_b8._0_4_ + (int)uStack_90, 0x43 < uVar13)) {
              lVar22 = (long)(int)auStack_e8._0_4_;
              uVar53 = beta_table[uVar13];
              uVar45 = alpha_table[uVar43];
              puVar33 = tc0_table + (ulong)uVar43 * 4;
              auStack_14c[1] = puVar33[uStack_110._2_2_];
              auStack_14c[0] = puVar33[(short)uStack_110];
              auStack_14c[2] = puVar33[uStack_110._4_2_];
              auStack_14c[3] = puVar33[uStack_110._6_2_];
              (**(code **)(auStack_14c._4_8_ + 0x68))
                        (lStack_140 + 0x18,lVar22,uVar45,uVar53,auStack_14c);
              lVar39 = lStack_138 + 0x18;
code_r0x00228480:
              auStack_14c[1] = puVar33[uStack_110._2_2_];
              auStack_14c[0] = puVar33[(short)uStack_110];
              auStack_14c[2] = puVar33[uStack_110._4_2_];
              auStack_14c[3] = puVar33[uStack_110._6_2_];
              (**(code **)(puVar40 + 0x68))(lVar39,lVar22,uVar45,uVar53,auStack_14c);
              auVar124._8_56_ = extraout_var_62;
              auVar124._0_8_ = extraout_XMM1_Qa_62;
              auVar59 = auVar124._0_16_;
              iVar25 = (int)uStack_130;
              lVar39 = auStack_a8._0_8_;
            }
          }
        }
        goto code_r0x002284e1;
      }
      iVar46 = (int)uStack_80;
      if (uStack_118 != 0) {
        if ((0x43 < (uint)(iVar30 + iVar14)) && (uVar43 = auStack_b8._0_4_ + iVar14, 0x43 < uVar43))
        {
          uVar51 = (ulong)(uint)(iVar30 + iVar14);
          auStack_14c[1] = tc0_table[(long)(short)((ulong)uStack_118 >> 0x10) + uVar51 * 4];
          auStack_14c[0] = tc0_table[(long)(short)uStack_118 + uVar51 * 4];
          auStack_14c[2] = tc0_table[(long)(short)((ulong)uStack_118 >> 0x20) + uVar51 * 4];
          auStack_14c[3] = tc0_table[(uStack_118 >> 0x30) + uVar51 * 4];
          (**(code **)(auStack_14c._4_8_ + 0x68))
                    (lVar39 + 0x10,(long)(int)auStack_e8._0_4_,alpha_table[uVar51],
                     beta_table[uVar43],auStack_14c);
          auVar102._8_56_ = extraout_var_40;
          auVar102._0_8_ = extraout_XMM1_Qa_40;
          auVar59 = auVar102._0_16_;
          iVar25 = (int)uStack_130;
          lVar39 = auStack_a8._0_8_;
        }
        puVar40 = (undefined1 *)auStack_14c._4_8_;
        if (iVar25 != 0) {
          uVar43 = iVar30 + (int)uStack_90;
          uVar13 = auStack_b8._0_4_ + (int)uStack_90;
          if (iVar25 == 3) {
            if (0x43 < uVar13 && 0x43 < uVar43) {
              lVar22 = (long)(int)auStack_e8._0_4_;
              uVar53 = beta_table[uVar13];
              uVar45 = alpha_table[uVar43];
              puVar33 = tc0_table + (ulong)uVar43 * 4;
              auStack_14c[1] = puVar33[uStack_118._2_2_];
              auStack_14c[0] = puVar33[(short)uStack_118];
              auStack_14c[2] = puVar33[uStack_118._4_2_];
              auStack_14c[3] = puVar33[uStack_118._6_2_];
              (**(code **)(auStack_14c._4_8_ + 0x68))
                        (lStack_140 + 0x10,lVar22,uVar45,uVar53,auStack_14c);
              lVar39 = lStack_138 + 0x10;
              goto code_r0x0022806e;
            }
          }
          else if (0x43 < uVar13 && 0x43 < uVar43) {
            lVar22 = (long)(int)uStack_c8;
            auVar58 = vpcmpeqd_avx(auVar59,auVar59);
            uVar53 = beta_table[uVar13];
            uVar45 = alpha_table[uVar43];
            puVar33 = tc0_table + (ulong)uVar43 * 4;
            auVar59 = vpinsrb_avx(ZEXT116((byte)puVar33[(short)uStack_118]),
                                  (uint)(byte)puVar33[uStack_118._2_2_],1);
            auVar59 = vpinsrb_avx(auVar59,(uint)(byte)puVar33[uStack_118._4_2_],2);
            auVar59 = vpinsrb_avx(auVar59,(uint)(byte)puVar33[uStack_118._6_2_],3);
            auVar58 = vpsubb_avx(auVar59,auVar58);
            auStack_14c._0_4_ = auVar58._0_4_;
            (**(code **)(auStack_14c._4_8_ + 0x98))(lStack_140 + 8,lVar22,uVar45,uVar53,auStack_14c)
            ;
            auVar106._8_56_ = extraout_var_44;
            auVar106._0_8_ = extraout_XMM1_Qa_44;
            auVar58 = auVar106._0_16_;
            lVar39 = lStack_138 + 8;
            goto code_r0x00228715;
          }
        }
      }
code_r0x00228789:
      if ((uVar20 != 0) && (uStack_108 != 0)) {
        uVar43 = iVar46 + (int)uStack_d0;
        uVar51 = (ulong)uVar43;
        if (0x43 < uVar43) {
          if (0x43 < (uint)(iVar46 + auStack_b8._0_4_)) {
            if ((short)uStack_108 < 4) {
              auStack_14c[1] = tc0_table[(long)(short)((ulong)uStack_108 >> 0x10) + uVar51 * 4];
              auStack_14c[0] = tc0_table[(long)(short)uStack_108 + uVar51 * 4];
              auStack_14c[2] = tc0_table[(long)(short)((ulong)uStack_108 >> 0x20) + uVar51 * 4];
              auStack_14c[3] = tc0_table[(uStack_108 >> 0x30) + uVar51 * 4];
              (**(code **)(auStack_14c._4_8_ + 0x60))
                        (lVar39,(long)(int)auStack_e8._0_4_,alpha_table[uVar51],
                         beta_table[(uint)(iVar46 + auStack_b8._0_4_)],auStack_14c);
              auVar131._8_56_ = extraout_var_69;
              auVar131._0_8_ = extraout_XMM1_Qa_69;
              auVar59 = auVar131._0_16_;
            }
            else {
              (**(code **)(auStack_14c._4_8_ + 0x78))(lVar39,(long)(int)auStack_e8._0_4_);
              auVar130._8_56_ = extraout_var_68;
              auVar130._0_8_ = extraout_XMM1_Qa_68;
              auVar59 = auVar130._0_16_;
            }
            iVar25 = (int)uStack_130;
            lVar39 = auStack_a8._0_8_;
          }
        }
        if (iVar25 != 0) {
          uVar13 = (int)uStack_58 + (int)uStack_d0;
          uVar51 = (ulong)uVar13;
          uVar43 = (int)uStack_58 + auStack_b8._0_4_;
          uVar53 = alpha_table[uVar51];
          uVar45 = beta_table[uVar43];
          if (iVar25 == 3) {
            if (0x43 < uVar43 && 0x43 < uVar13) {
              if ((long)(short)uStack_108 < 4) {
                auStack_14c[1] = tc0_table[(long)uStack_108._2_2_ + uVar51 * 4];
                auStack_14c[0] = tc0_table[(long)(short)uStack_108 + uVar51 * 4];
                auStack_14c[2] = tc0_table[(long)uStack_108._4_2_ + uVar51 * 4];
                auStack_14c[3] = tc0_table[(long)uStack_108._6_2_ + uVar51 * 4];
                (**(code **)(auStack_14c._4_8_ + 0x60))
                          (lStack_140,(long)(int)auStack_e8._0_4_,uVar53,uVar45,auStack_14c);
              }
              else {
                (**(code **)(auStack_14c._4_8_ + 0x78))
                          (lStack_140,(long)(int)auStack_e8._0_4_,uVar53,uVar45);
              }
              if ((long)(short)uStack_108 < 4) {
                auStack_14c[1] = tc0_table[(long)uStack_108._2_2_ + uVar51 * 4];
                auStack_14c[0] = tc0_table[(long)(short)uStack_108 + uVar51 * 4];
                auStack_14c[2] = tc0_table[(long)uStack_108._4_2_ + uVar51 * 4];
                auStack_14c[3] = tc0_table[(long)uStack_108._6_2_ + uVar51 * 4];
                (**(code **)(auStack_14c._4_8_ + 0x60))
                          (lStack_138,(long)(int)auStack_e8._0_4_,uVar53,uVar45,auStack_14c);
                auVar146._8_56_ = extraout_var_84;
                auVar146._0_8_ = extraout_XMM1_Qa_84;
                auVar59 = auVar146._0_16_;
              }
              else {
                (**(code **)(auStack_14c._4_8_ + 0x78))
                          (lStack_138,(long)(int)auStack_e8._0_4_,uVar53,uVar45);
                auVar137._8_56_ = extraout_var_75;
                auVar137._0_8_ = extraout_XMM1_Qa_75;
                auVar59 = auVar137._0_16_;
              }
code_r0x002295bf:
              iVar25 = (int)uStack_130;
              lVar39 = auStack_a8._0_8_;
            }
          }
          else if (0x43 < uVar43 && 0x43 < uVar13) {
            if ((long)(short)uStack_108 < 4) {
              auVar58 = vpcmpeqd_avx(auVar59,auVar59);
              auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uStack_108 + uVar51 * 4]),
                                    (uint)(byte)tc0_table[(long)uStack_108._2_2_ + uVar51 * 4],1);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_108._4_2_ +
                                                                  uVar51 * 4],2);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_108._6_2_ +
                                                                  uVar51 * 4],3);
              auVar58 = vpsubb_avx(auVar59,auVar58);
              auStack_14c._0_4_ = auVar58._0_4_;
              (**(code **)(auStack_14c._4_8_ + 0x90))
                        (lStack_140,(long)(int)uStack_c8,uVar53,uVar45,auStack_14c);
              auVar138._8_56_ = extraout_var_76;
              auVar138._0_8_ = extraout_XMM1_Qa_76;
              auVar58 = auVar138._0_16_;
            }
            else {
              (**(code **)(auStack_14c._4_8_ + 0xa8))(lStack_140,(long)(int)uStack_c8,uVar53,uVar45)
              ;
              auVar132._8_56_ = extraout_var_70;
              auVar132._0_8_ = extraout_XMM1_Qa_70;
              auVar58 = auVar132._0_16_;
            }
            if ((long)(short)uStack_108 < 4) {
              auVar58 = vpcmpeqd_avx(auVar58,auVar58);
              auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uStack_108 + uVar51 * 4]),
                                    (uint)(byte)tc0_table[(long)uStack_108._2_2_ + uVar51 * 4],1);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_108._4_2_ +
                                                                  uVar51 * 4],2);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_108._6_2_ +
                                                                  uVar51 * 4],3);
              auVar58 = vpsubb_avx(auVar59,auVar58);
              auStack_14c._0_4_ = auVar58._0_4_;
              (**(code **)(auStack_14c._4_8_ + 0x90))
                        (lStack_138,(long)(int)uStack_c8,uVar53,uVar45,auStack_14c);
              auVar147._8_56_ = extraout_var_85;
              auVar147._0_8_ = extraout_XMM1_Qa_85;
              auVar59 = auVar147._0_16_;
            }
            else {
              (**(code **)(auStack_14c._4_8_ + 0xa8))(lStack_138,(long)(int)uStack_c8,uVar53,uVar45)
              ;
              auVar139._8_56_ = extraout_var_77;
              auVar139._0_8_ = extraout_XMM1_Qa_77;
              auVar59 = auVar139._0_16_;
            }
            goto code_r0x002295bf;
          }
        }
      }
      if (uStack_f8 == (undefined1 *)0x0) {
        return;
      }
      uVar51 = (ulong)(uint)(auStack_e8._0_4_ * 8);
      uVar43 = (int)uStack_d0 + (int)uStack_98;
      if ((0x43 < uVar43) && (uVar13 = auStack_b8._0_4_ + (int)uStack_98, 0x43 < uVar13)) {
        uVar17 = (ulong)uVar43;
        auStack_14c[1] = tc0_table[(long)(short)((ulong)uStack_f8 >> 0x10) + uVar17 * 4];
        auStack_14c[0] = tc0_table[(long)(short)uStack_f8 + uVar17 * 4];
        auStack_14c[2] = tc0_table[(long)(short)((ulong)uStack_f8 >> 0x20) + uVar17 * 4];
        auStack_14c[3] = tc0_table[((long)uStack_f8 >> 0x30) + uVar17 * 4];
        (**(code **)(auStack_14c._4_8_ + 0x60))
                  (lVar39 + uVar51,(long)auStack_e8._0_4_,alpha_table[uVar17],beta_table[uVar13],
                   auStack_14c);
        auVar148._8_56_ = extraout_var_86;
        auVar148._0_8_ = extraout_XMM1_Qa_86;
        auVar59 = auVar148._0_16_;
        iVar25 = (uint)uStack_130;
      }
      puVar40 = (undefined1 *)auStack_14c._4_8_;
      if (iVar25 == 0) {
        return;
      }
      uVar43 = (int)uStack_d0 + (int)uStack_90;
      uVar13 = auStack_b8._0_4_ + (int)uStack_90;
      if (iVar25 != 3) {
        if (uVar13 < 0x44 || uVar43 < 0x44) {
          return;
        }
        auVar58 = vpcmpeqd_avx(auVar59,auVar59);
        uVar53 = beta_table[uVar13];
        uVar51 = (ulong)uVar43;
        uVar45 = alpha_table[uVar51];
        iVar25 = (int)uStack_c8;
        auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uStack_f8 + uVar51 * 4]),
                              (uint)(byte)tc0_table[(long)uStack_f8._2_2_ + uVar51 * 4],1);
        auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_f8._4_2_ + uVar51 * 4],2);
        auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_f8._6_2_ + uVar51 * 4],3);
        auVar58 = vpsubb_avx(auVar59,auVar58);
        auStack_14c._0_4_ = auVar58._0_4_;
        (**(code **)(auStack_14c._4_8_ + 0x90))
                  (lStack_140 + (ulong)(uint)(iVar25 * 4),(long)iVar25,uVar45,uVar53,auStack_14c);
        auVar149._8_56_ = extraout_var_87;
        auVar149._0_8_ = extraout_XMM1_Qa_87;
        auVar58 = vpcmpeqd_avx(auVar149._0_16_,auVar149._0_16_);
        auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uStack_f8 + uVar51 * 4]),
                              (uint)(byte)tc0_table[(long)uStack_f8._2_2_ + uVar51 * 4],1);
        auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_f8._4_2_ + uVar51 * 4],2);
        auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)uStack_f8._6_2_ + uVar51 * 4],3);
        auVar58 = vpsubb_avx(auVar59,auVar58);
        auStack_14c._0_4_ = auVar58._0_4_;
        (**(code **)((undefined8)puVar40 + 0x90))
                  (lStack_138 + (ulong)(uint)(iVar25 * 4),(long)iVar25,uVar45,uVar53,auStack_14c);
        return;
      }
      if (uVar13 < 0x44 || uVar43 < 0x44) {
        return;
      }
      lVar22 = (long)(int)auStack_e8._0_4_;
      uVar13 = (uint)(byte)beta_table[uVar13];
      uVar15 = (uint)(byte)alpha_table[uVar43];
      puVar33 = tc0_table + (ulong)uVar43 * 4;
      auStack_14c[1] = puVar33[uStack_f8._2_2_];
      auStack_14c[0] = puVar33[(short)uStack_f8];
      auStack_14c[2] = puVar33[uStack_f8._4_2_];
      auStack_14c[3] = puVar33[uStack_f8._6_2_];
      (**(code **)(auStack_14c._4_8_ + 0x60))(lStack_140 + uVar51,lVar22,uVar15,uVar13,auStack_14c);
      lVar39 = lStack_138 + uVar51;
      auStack_14c[1] = puVar33[uStack_f8._2_2_];
      auStack_14c[0] = puVar33[(short)uStack_f8];
      auStack_14c[2] = puVar33[uStack_f8._4_2_];
      uStack_f0._6_2_ = uStack_f8._6_2_;
code_r0x002297ac:
      puVar32 = (undefined8 *)auStack_14c;
      auStack_14c[3] = puVar33[uStack_f0._6_2_];
    }
    uVar17 = (ulong)uVar13;
code_r0x002297c2:
    (**(code **)(puVar40 + 0x60))(lVar39,lVar22,uVar15,uVar17,puVar32);
    return;
  }
  pcStack_60 = (code *)CONCAT44(pcStack_60._4_4_,param_4);
  param_3 = *(int *)(param_1 + 0x7bf4) * param_4 + param_3;
  uStack_50 = (ulong)param_3;
  auStack_a8._12_4_ = param_3;
  uVar43 = *(uint *)(*(long *)(param_1 + 0x6fc0) + uStack_50 * 4);
  uVar51 = (ulong)uVar43;
  uVar16 = *(undefined4 *)(*(long *)(param_1 + 0x8520) + 0xc);
  auStack_e8._8_4_ = uVar43;
  auStack_e8._12_4_ = 0;
  auStack_78._4_4_ = uVar16;
  auStack_78._8_8_ = param_5;
  iStack_d4 = *(int *)(*(long *)(param_1 + 0x8520) + 0x7d4) * -6 + 0x30;
  uVar13 = *(int *)(param_2 + 0x90) + 0x34 + iStack_d4;
  uStack_d0 = (ulong)uVar13;
  iStack_d4 = *(int *)(param_2 + 0x94) + 0x34 + iStack_d4;
  uStack_f8 = param_1;
  uStack_f0 = param_2;
  uStack_98 = param_6;
  if (*(int *)(param_1 + 0x7958) == 0) {
code_r0x002299df:
    bVar56 = false;
    uStack_90 = CONCAT44(uStack_90._4_4_,uVar16);
  }
  else {
    uVar15 = *(uint *)(param_2 + 0x5218);
    bVar56 = false;
    if (uVar15 == 0) goto code_r0x002299df;
    uStack_90 = CONCAT44(uStack_90._4_4_,uVar16);
    if (((uVar15 ^ uVar43) & 0x80) != 0) {
      if ((uVar43 & 7) == 0) {
        iVar14 = *(int *)(param_2 + 0x5288);
        uVar17 = 4;
        lVar39 = (long)iVar14 * 0x10;
        iVar25 = *(int *)(param_2 + 0x5204);
        param_4 = param_4 & 1;
        uVar51 = (ulong)param_4;
        lVar22 = (long)iVar25;
        if ((uVar15 & 7) == 0) {
          if (((uVar15 & 0x1000000) == 0) || (*(int *)(*(long *)(param_1 + 0x8518) + 8) != 0)) {
            uVar23 = (ushort)*(byte *)((ulong)(byte)ff_h264_filter_mb_offset[uVar51 * 8 + lVar39] +
                                      lVar22 * 0x30 + *(long *)(param_1 + 0x77b0));
          }
          else {
            uVar23 = 0x8000;
            if (uVar51 == 0) {
              uVar23 = 0x2000;
            }
            if (iVar14 != 0) {
              uVar23 = 0x2000;
            }
            uVar23 = uVar23 & *(ushort *)(*(long *)(param_1 + 0x7970) + lVar22 * 2);
          }
          uVar17 = (ulong)(uVar23 != 0 || *(char *)(param_2 + 0x7014) != '\0') + 1;
        }
        lVar49 = (long)*(int *)(param_2 + 0x5204 + (ulong)(iVar14 == 0) * 4);
        uVar20 = *(uint *)(param_2 + 0x5218 + (ulong)(iVar14 == 0) * 4);
        uVar26 = 0x40000;
        if ((uVar20 & 7) == 0) {
          if (((uVar20 & 0x1000000) == 0) || (*(int *)(*(long *)(param_1 + 0x8518) + 8) != 0)) {
            uVar23 = (ushort)*(byte *)((ulong)*(byte *)(lVar39 + 0x5e2ea1 + uVar51 * 8) +
                                      lVar49 * 0x30 + *(long *)(param_1 + 0x77b0));
          }
          else {
            uVar23 = 0x8000;
            if (uVar51 == 0) {
              uVar23 = 0x2000;
            }
            if (iVar14 != 0) {
              uVar23 = 0x2000;
            }
            uVar23 = uVar23 & *(ushort *)(*(long *)(param_1 + 0x7970) + lVar49 * 2);
          }
          uVar26 = (ulong)(uVar23 != 0 || *(char *)(param_2 + 0x7014) != '\0') * 0x10000 + 0x10000;
        }
        uVar38 = 0x400000000;
        uVar52 = 0x400000000;
        if ((uVar15 & 7) == 0) {
          if (((uVar15 & 0x1000000) == 0) || (*(int *)(*(long *)(param_1 + 0x8518) + 8) != 0)) {
            uVar23 = (ushort)*(byte *)((ulong)*(byte *)(lVar39 + 0x5e2ea2 + uVar51 * 8) +
                                      lVar22 * 0x30 + *(long *)(param_1 + 0x77b0));
          }
          else {
            uVar23 = 0x8000;
            if (param_4 == 0 && iVar14 == 0) {
              uVar23 = 0x2000;
            }
            uVar23 = uVar23 & *(ushort *)(*(long *)(param_1 + 0x7970) + lVar22 * 2);
          }
          uVar52 = ((ulong)(uVar23 != 0 || *(char *)(param_2 + 0x701c) != '\0') << 0x20) +
                   0x100000000;
        }
        auStack_a8._0_8_ = uVar17;
        uVar18 = 0x4000000000000;
        auStack_e8._0_8_ = 0x4000000000000;
        if ((uVar20 & 7) == 0) {
          if (((uVar20 & 0x1000000) == 0) || (*(int *)(*(long *)(param_1 + 0x8518) + 8) != 0)) {
            uVar23 = (ushort)*(byte *)((ulong)*(byte *)(lVar39 + 0x5e2ea3 + uVar51 * 8) +
                                      lVar49 * 0x30 + *(long *)(param_1 + 0x77b0));
          }
          else {
            uVar23 = 0x8000;
            if (param_4 == 0 && iVar14 == 0) {
              uVar23 = 0x2000;
            }
            uVar23 = uVar23 & *(ushort *)(*(long *)(param_1 + 0x7970) + lVar49 * 2);
          }
          auStack_e8._0_8_ =
               ((ulong)(uVar23 != 0 || *(char *)(param_2 + 0x701c) != '\0') << 0x30) +
               0x1000000000000;
        }
        auStack_b8._0_8_ = 4;
        lVar22 = (long)*(int *)(param_2 + 0x5204 + (ulong)(iVar14 != 0) * 4);
        uVar15 = *(uint *)(param_2 + 0x5218 + (ulong)(iVar14 != 0) * 4);
        if ((uVar15 & 7) == 0) {
          if (((uVar15 & 0x1000000) == 0) || (*(int *)(*(long *)(param_1 + 0x8518) + 8) != 0)) {
            uVar23 = (ushort)*(byte *)((ulong)*(byte *)(lVar39 + 0x5e2ea4 + uVar51 * 8) +
                                      lVar22 * 0x30 + *(long *)(param_1 + 0x77b0));
          }
          else {
            uVar23 = 0x8000;
            if (uVar51 == 0) {
              uVar23 = 0x2000;
            }
            if (iVar14 != 0) {
              uVar23 = 0x2000;
            }
            uVar23 = uVar23 & *(ushort *)(*(long *)(param_1 + 0x7970) + lVar22 * 2);
          }
          auStack_b8._0_8_ = (ulong)(uVar23 != 0 || *(char *)(param_2 + 0x7024) != '\0') + 1;
        }
        iVar30 = *(int *)(param_2 + 21000);
        uVar20 = *(uint *)(param_2 + 0x521c);
        uVar47 = 0x40000;
        auStack_e8._12_4_ = 0;
        lVar49 = (long)iVar30;
        if ((uVar20 & 7) == 0) {
          if (((uVar20 & 0x1000000) == 0) || (*(int *)(*(long *)(param_1 + 0x8518) + 8) != 0)) {
            uVar23 = (ushort)*(byte *)((ulong)*(byte *)(lVar39 + 0x5e2ea5 + uVar51 * 8) +
                                      lVar49 * 0x30 + *(long *)(param_1 + 0x77b0));
          }
          else {
            uStack_88 = CONCAT44(uStack_88._4_4_,(uint)*(byte *)(param_2 + 0x7024));
            uVar23 = 0x8000;
            if (uVar51 == 0) {
              uVar23 = 0x2000;
            }
            if (iVar14 != 0) {
              uVar23 = 0x2000;
            }
            uVar23 = uVar23 & *(ushort *)(*(long *)(param_1 + 0x7970) + lVar49 * 2);
          }
          uVar47 = (ulong)(uVar23 != 0 || *(byte *)(param_2 + 0x7024) != 0) * 0x10000 + 0x10000;
        }
        if ((uVar15 & 7) == 0) {
          if (((uVar15 & 0x1000000) == 0) || (*(int *)(*(long *)(param_1 + 0x8518) + 8) != 0)) {
            uVar23 = (ushort)*(byte *)((ulong)*(byte *)(lVar39 + 0x5e2ea6 + uVar51 * 8) +
                                      lVar22 * 0x30 + *(long *)(param_1 + 0x77b0));
          }
          else {
            uVar23 = 0x8000;
            if (param_4 == 0 && iVar14 == 0) {
              uVar23 = 0x2000;
            }
            uVar23 = uVar23 & *(ushort *)(*(long *)(param_1 + 0x7970) + lVar22 * 2);
          }
          uVar38 = ((ulong)(uVar23 != 0 || *(char *)(param_2 + 0x702c) != '\0') << 0x20) +
                   0x100000000;
        }
        if ((uVar20 & 7) == 0) {
          if (((uVar20 & 0x1000000) == 0) || (*(int *)(*(long *)(param_1 + 0x8518) + 8) != 0)) {
            uVar23 = (ushort)*(byte *)((ulong)*(byte *)(lVar39 + 0x5e2ea7 + uVar51 * 8) +
                                      lVar49 * 0x30 + *(long *)(param_1 + 0x77b0));
          }
          else {
            uVar23 = 0x8000;
            if (param_4 == 0 && iVar14 == 0) {
              uVar23 = 0x2000;
            }
            uVar23 = uVar23 & *(ushort *)(*(long *)(param_1 + 0x7970) + lVar49 * 2);
          }
          uVar18 = ((ulong)(uVar23 != 0 || *(char *)(param_2 + 0x702c) != '\0') << 0x30) +
                   0x1000000000000;
        }
        uVar51 = uVar17 | uVar26 | uVar52 | auStack_e8._0_8_;
        auStack_b8._0_8_ = auStack_b8._0_8_ | uVar47 | uVar38 | uVar18;
      }
      else {
        iVar25 = *(int *)(param_2 + 0x5204);
        iVar30 = *(int *)(param_2 + 21000);
        iVar14 = *(int *)(param_2 + 0x5288);
        uVar51 = 0x4000400040004;
        auStack_b8._0_8_ = 0x4000400040004;
      }
      auVar58 = auStack_a8;
      lVar39 = *(long *)(param_1 + 0x6f90);
      lVar22 = *(long *)(param_1 + 0x8518);
      unaff_R15 = (undefined1 *)0x801;
      cVar42 = *(char *)(lVar39 + uStack_50);
      cVar2 = *(char *)(lVar39 + iVar25);
      cVar3 = *(char *)(lVar39 + iVar30);
      bVar4 = *(byte *)(lVar22 + 0x22e + (long)cVar42);
      bVar5 = *(byte *)(lVar22 + 0x286 + (long)cVar42);
      iVar30 = (int)(char)((uint)(cVar42 + 1 + (int)cVar2) >> 1);
      uVar43 = bVar4 + 1 + (uint)*(byte *)(lVar22 + 0x22e + (long)cVar2) >> 1 & 0xff;
      lVar39 = (long)iStack_d4;
      auStack_a8._4_4_ = 0;
      auStack_a8._0_4_ = bVar5 + 1 + (uint)*(byte *)(lVar22 + 0x286 + (long)cVar2) >> 1 & 0xff;
      auStack_a8._8_8_ = auVar58._8_8_;
      iVar25 = (int)(char)((uint)(cVar42 + 1 + (int)cVar3) >> 1);
      uStack_90 = (ulong)(bVar4 + 1 + (uint)*(byte *)(lVar22 + 0x22e + (long)cVar3) >> 1 & 0xff);
      auStack_e8._0_8_ = lVar39;
      uStack_c0 = (ulong)(bVar5 + 1 + (uint)*(byte *)(lVar22 + 0x286 + (long)cVar3) >> 1 & 0xff);
      uVar50 = (ushort)uVar51;
      uVar23 = (ushort)(uVar51 >> 0x10);
      sVar31 = (short)(uVar51 >> 0x20);
      if (iVar14 == 0) {
        uVar17 = (ulong)(iVar30 + uVar13);
        iVar14 = param_8 * 2;
        if ((0x43 < iVar30 + uVar13) && (lVar22 = iVar30 + lVar39, 0x43 < (uint)lVar22)) {
          if (uVar50 < 4) {
            uStack_fc = tc0_table[(long)(short)uVar50 + uVar17 * 4];
            uStack_fb = tc0_table[(long)sVar31 + uVar17 * 4];
            uStack_fa = tc0_table[(long)auStack_b8._0_2_ + uVar17 * 4];
            uStack_f9 = tc0_table[(long)auStack_b8._4_2_ + uVar17 * 4];
            uStack_110 = &UNK_0022a354;
            (**(code **)(param_1 + 0x70))
                      (param_5,(long)iVar14,alpha_table[uVar17],beta_table[lVar22],&uStack_fc);
            in_ZMM1._8_56_ = extraout_var_96;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_96;
          }
          else {
            uStack_110 = &UNK_0022a0a6;
            (**(code **)(param_1 + 0x88))(param_5);
            in_ZMM1._8_56_ = extraout_var_89;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_89;
          }
          lVar39 = auStack_e8._0_8_;
        }
        uVar17 = (ulong)(uint)(iVar25 + (int)uStack_d0);
        if ((0x43 < (uint)(iVar25 + (int)uStack_d0)) &&
           (lVar22 = iVar25 + lVar39, 0x43 < (uint)lVar22)) {
          if (uVar23 < 4) {
            uStack_fc = tc0_table[(long)(short)uVar23 + uVar17 * 4];
            uStack_fb = tc0_table[(uVar51 >> 0x30) + uVar17 * 4];
            uStack_fa = tc0_table[(long)auStack_b8._2_2_ + uVar17 * 4];
            uStack_f9 = tc0_table[((ulong)auStack_b8._0_8_ >> 0x30) + uVar17 * 4];
            uStack_110 = &UNK_0022a419;
            (**(code **)(uStack_f8 + 0x70))
                      ((ulong)param_8 + auStack_78._8_8_,(long)iVar14,alpha_table[uVar17],
                       beta_table[lVar22],&uStack_fc);
            in_ZMM1._8_56_ = extraout_var_98;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_98;
          }
          else {
            uStack_110 = &UNK_0022a3bb;
            (**(code **)(uStack_f8 + 0x88))((ulong)param_8 + auStack_78._8_8_,(long)iVar14);
            in_ZMM1._8_56_ = extraout_var_97;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_97;
          }
          lVar39 = auStack_e8._0_8_;
        }
        puVar40 = uStack_f8;
        if (auStack_78._4_4_ != 0) {
          uVar13 = uVar43 + (int)uStack_d0;
          uVar26 = (ulong)uVar13;
          bVar56 = 0x43 < (uint)((ulong)uVar43 + lVar39);
          uVar17 = (ulong)param_9;
          iVar25 = param_9 * 2;
          uStack_88 = CONCAT44(uStack_88._4_4_,iVar25);
          if (*(int *)(*(long *)(uStack_f8 + 0x8520) + 0xc) == 3) {
            if (bVar56 && 0x43 < uVar13) {
              if (uVar50 < 4) {
                uStack_fc = tc0_table[(long)(short)uVar50 + uVar26 * 4];
                uStack_fb = tc0_table[(long)sVar31 + uVar26 * 4];
                uStack_fa = tc0_table[(long)auStack_b8._0_2_ + uVar26 * 4];
                uStack_f9 = tc0_table[(long)auStack_b8._4_2_ + uVar26 * 4];
                uStack_110 = &UNK_0022ae72;
                (**(code **)(uStack_f8 + 0x70))
                          (uStack_98,(long)iVar25,alpha_table[uVar26],
                           beta_table[(ulong)uVar43 + lVar39],&uStack_fc);
                in_ZMM1._8_56_ = extraout_var_x00116;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_x00116;
              }
              else {
                uStack_110 = &UNK_0022a4b9;
                (**(code **)(uStack_f8 + 0x88))(uStack_98,(long)iVar25);
                in_ZMM1._8_56_ = extraout_var_99;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_99;
                puVar40 = unaff_R15;
              }
              lVar39 = auStack_e8._0_8_;
              unaff_R15 = puVar40;
            }
            puVar40 = uStack_f8;
            uVar43 = (int)uStack_d0 + (int)uStack_90;
            uVar26 = (ulong)uVar43;
            if ((0x43 < uVar43) && (lVar22 = (uStack_90 & 0xffffffff) + lVar39, 0x43 < (uint)lVar22)
               ) {
              if (uVar23 < 4) {
                uStack_fc = tc0_table[(long)(short)uVar23 + uVar26 * 4];
                uStack_fb = tc0_table[(uVar51 >> 0x30) + uVar26 * 4];
                uStack_fa = tc0_table[(long)auStack_b8._2_2_ + uVar26 * 4];
                uStack_f9 = tc0_table[((ulong)auStack_b8._0_8_ >> 0x30) + uVar26 * 4];
                uStack_110 = &UNK_0022b029;
                (**(code **)(uStack_f8 + 0x70))
                          (uStack_98 + uVar17,(long)(int)(uint)uStack_88,alpha_table[uVar26],
                           beta_table[lVar22],&uStack_fc);
                in_ZMM1._8_56_ = extraout_var_x00120;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_x00120;
              }
              else {
                uStack_110 = &UNK_0022aee0;
                (**(code **)(uStack_f8 + 0x88))(uStack_98 + uVar17,(long)(int)(uint)uStack_88);
                in_ZMM1._8_56_ = extraout_var_x00117;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_x00117;
                puVar40 = unaff_R15;
              }
              lVar39 = auStack_e8._0_8_;
              unaff_R15 = puVar40;
            }
            puVar40 = uStack_f8;
            uVar43 = (int)uStack_d0 + auStack_a8._0_4_;
            uVar26 = (ulong)uVar43;
            if ((0x43 < uVar43) &&
               (lVar22 = (auStack_a8._0_8_ & 0xffffffff) + lVar39, 0x43 < (uint)lVar22)) {
              if (uVar50 < 4) {
                uStack_fc = tc0_table[(long)(short)uVar50 + uVar26 * 4];
                uStack_fb = tc0_table[(long)sVar31 + uVar26 * 4];
                uStack_fa = tc0_table[(long)auStack_b8._0_2_ + uVar26 * 4];
                uStack_f9 = tc0_table[(long)auStack_b8._4_2_ + uVar26 * 4];
                uStack_110 = &UNK_0022b1dd;
                (**(code **)(uStack_f8 + 0x70))
                          (param_7,(long)(int)(uint)uStack_88,alpha_table[uVar26],beta_table[lVar22]
                           ,&uStack_fc);
                in_ZMM1._8_56_ = extraout_var_x00124;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_x00124;
              }
              else {
                uStack_110 = &UNK_0022b090;
                (**(code **)(uStack_f8 + 0x88))(param_7,(long)(int)(uint)uStack_88);
                in_ZMM1._8_56_ = extraout_var_x00121;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_x00121;
                puVar40 = unaff_R15;
              }
              lVar39 = auStack_e8._0_8_;
              unaff_R15 = puVar40;
            }
            uVar43 = (int)uStack_d0 + (int)uStack_c0;
            uVar26 = (ulong)uVar43;
            if ((0x43 < uVar43) && (lVar39 = (uStack_c0 & 0xffffffff) + lVar39, 0x43 < (uint)lVar39)
               ) {
              lVar22 = uVar17 + param_7;
              uVar53 = alpha_table[uVar26];
              uVar45 = beta_table[lVar39];
              uVar43 = (uint)uStack_88;
              if (3 < uVar23) goto code_r0x0022b244;
              uStack_fc = tc0_table[(long)(short)uVar23 + uVar26 * 4];
              uStack_fb = tc0_table[(uVar51 >> 0x30) + uVar26 * 4];
              uStack_fa = tc0_table[(long)auStack_b8._2_2_ + uVar26 * 4];
              uStack_f9 = tc0_table[((ulong)auStack_b8._0_8_ >> 0x30) + uVar26 * 4];
code_r0x0022b396:
              uStack_110 = &UNK_0022b39e;
              (**(code **)(uStack_f8 + 0x70))(lVar22,(long)(int)uVar43,uVar53,uVar45,&uStack_fc);
              in_ZMM1._8_56_ = extraout_var_x00128;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00128;
            }
          }
          else {
            if (bVar56 && 0x43 < uVar13) {
              if (uVar50 < 4) {
                auVar58 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
                auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uVar50 + uVar26 * 4]),
                                      (uint)(byte)tc0_table[(long)sVar31 + uVar26 * 4],1);
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)auStack_b8._0_2_ +
                                                                    uVar26 * 4],2);
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)auStack_b8._4_2_ +
                                                                    uVar26 * 4],3);
                auVar58 = vpsubb_avx(auVar59,auVar58);
                uStack_fc = auVar58[0];
                uStack_fb = auVar58[1];
                uStack_fa = auVar58[2];
                uStack_f9 = auVar58[3];
                uStack_110 = &UNK_0022af50;
                (**(code **)(uStack_f8 + 0xa0))
                          (uStack_98,(long)iVar25,alpha_table[uVar26],
                           beta_table[(ulong)uVar43 + lVar39],&uStack_fc);
                in_ZMM1._8_56_ = extraout_var_x00118;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_x00118;
              }
              else {
                uStack_110 = &UNK_0022a4e9;
                (**(code **)(uStack_f8 + 0xb8))(uStack_98);
                in_ZMM1._8_56_ = extraout_var_x00100;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_x00100;
              }
              lVar39 = auStack_e8._0_8_;
            }
            uVar43 = (int)uStack_d0 + (int)uStack_90;
            uVar26 = (ulong)uVar43;
            if ((0x43 < uVar43) && (lVar22 = (uStack_90 & 0xffffffff) + lVar39, 0x43 < (uint)lVar22)
               ) {
              if (uVar23 < 4) {
                auVar58 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
                auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uVar23 + uVar26 * 4]),
                                      (uint)(byte)tc0_table[(uVar51 >> 0x30) + uVar26 * 4],1);
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)auStack_b8._2_2_ +
                                                                    uVar26 * 4],2);
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[((ulong)auStack_b8._0_8_ >> 0x30
                                                                    ) + uVar26 * 4],3);
                auVar58 = vpsubb_avx(auVar59,auVar58);
                uStack_fc = auVar58[0];
                uStack_fb = auVar58[1];
                uStack_fa = auVar58[2];
                uStack_f9 = auVar58[3];
                uStack_110 = &UNK_0022b102;
                (**(code **)(uStack_f8 + 0xa0))
                          (uStack_98 + uVar17,(long)(int)(uint)uStack_88,alpha_table[uVar26],
                           beta_table[lVar22],&uStack_fc);
                in_ZMM1._8_56_ = extraout_var_x00122;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_x00122;
              }
              else {
                uStack_110 = &UNK_0022afbe;
                (**(code **)(uStack_f8 + 0xb8))(uStack_98 + uVar17,(long)(int)(uint)uStack_88);
                in_ZMM1._8_56_ = extraout_var_x00119;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_x00119;
              }
              lVar39 = auStack_e8._0_8_;
            }
            uVar43 = (int)uStack_d0 + auStack_a8._0_4_;
            uVar26 = (ulong)uVar43;
            if ((0x43 < uVar43) &&
               (lVar22 = (auStack_a8._0_8_ & 0xffffffff) + lVar39, 0x43 < (uint)lVar22)) {
              if (uVar50 < 4) {
                auVar58 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
                auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uVar50 + uVar26 * 4]),
                                      (uint)(byte)tc0_table[(long)sVar31 + uVar26 * 4],1);
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)auStack_b8._0_2_ +
                                                                    uVar26 * 4],2);
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)auStack_b8._4_2_ +
                                                                    uVar26 * 4],3);
                auVar58 = vpsubb_avx(auVar59,auVar58);
                uStack_fc = auVar58[0];
                uStack_fb = auVar58[1];
                uStack_fa = auVar58[2];
                uStack_f9 = auVar58[3];
                uStack_110 = &UNK_0022b2ca;
                (**(code **)(uStack_f8 + 0xa0))
                          (param_7,(long)(int)(uint)uStack_88,alpha_table[uVar26],beta_table[lVar22]
                           ,&uStack_fc);
                in_ZMM1._8_56_ = extraout_var_x00126;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_x00126;
              }
              else {
                uStack_110 = &UNK_0022b169;
                (**(code **)(uStack_f8 + 0xb8))(param_7,(long)(int)(uint)uStack_88);
                in_ZMM1._8_56_ = extraout_var_x00123;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_x00123;
              }
              lVar39 = auStack_e8._0_8_;
            }
            uVar43 = (int)uStack_d0 + (int)uStack_c0;
            uVar26 = (ulong)uVar43;
            if ((0x43 < uVar43) && (lVar39 = (uStack_c0 & 0xffffffff) + lVar39, 0x43 < (uint)lVar39)
               ) {
              lVar22 = uVar17 + param_7;
              uVar53 = alpha_table[uVar26];
              uVar45 = beta_table[lVar39];
              if (3 < uVar23) {
                lVar39 = (long)(int)(uint)uStack_88;
                goto code_r0x0022b32d;
              }
              auVar58 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
              auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uVar23 + uVar26 * 4]),
                                    (uint)(byte)tc0_table[(uVar51 >> 0x30) + uVar26 * 4],1);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)auStack_b8._2_2_ +
                                                                  uVar26 * 4],2);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[((ulong)auStack_b8._0_8_ >> 0x30)
                                                                  + uVar26 * 4],3);
              uVar43 = (uint)uStack_88;
code_r0x0022b3f7:
              auVar58 = vpsubb_avx(auVar59,auVar58);
              uStack_fc = auVar58[0];
              uStack_fb = auVar58[1];
              uStack_fa = auVar58[2];
              uStack_f9 = auVar58[3];
              uStack_110 = &UNK_0022b40c;
              (**(code **)(uStack_f8 + 0xa0))(lVar22,(long)(int)uVar43,uVar53,uVar45,&uStack_fc);
              in_ZMM1._8_56_ = extraout_var_x00129;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00129;
            }
          }
        }
      }
      else {
        uVar17 = (ulong)(iVar30 + uVar13);
        if ((0x43 < iVar30 + uVar13) && (lVar22 = iVar30 + lVar39, 0x43 < (uint)lVar22)) {
          if (uVar50 < 4) {
            uStack_fc = tc0_table[(long)(short)uVar50 + uVar17 * 4];
            uStack_fb = tc0_table[(long)(short)uVar23 + uVar17 * 4];
            uStack_fa = tc0_table[(long)sVar31 + uVar17 * 4];
            uStack_f9 = tc0_table[(uVar51 >> 0x30) + uVar17 * 4];
            uStack_110 = &UNK_0022a10b;
            (**(code **)(param_1 + 0x70))
                      (param_5,(long)(int)param_8,alpha_table[uVar17],beta_table[lVar22],&uStack_fc)
            ;
            in_ZMM1._8_56_ = extraout_var_90;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_90;
          }
          else {
            uStack_110 = &UNK_0022a046;
            (**(code **)(param_1 + 0x88))(param_5);
            in_ZMM1._8_56_ = extraout_var_88;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_88;
          }
          lVar39 = auStack_e8._0_8_;
        }
        uVar17 = (ulong)(uint)(iVar25 + (int)uStack_d0);
        if ((0x43 < (uint)(iVar25 + (int)uStack_d0)) &&
           (lVar22 = iVar25 + lVar39, 0x43 < (uint)lVar22)) {
          lVar39 = (ulong)(param_8 * 8) + auStack_78._8_8_;
          uVar12 = auStack_b8._0_2_;
          if ((short)auStack_b8._0_2_ < 4) {
            uStack_fc = tc0_table[(long)(short)uVar12 + uVar17 * 4];
            uStack_fb = tc0_table[(long)auStack_b8._2_2_ + uVar17 * 4];
            uStack_fa = tc0_table[(long)auStack_b8._4_2_ + uVar17 * 4];
            uStack_f9 = tc0_table[((ulong)auStack_b8._0_8_ >> 0x30) + uVar17 * 4];
            uStack_110 = &UNK_0022a1d3;
            (**(code **)(uStack_f8 + 0x70))
                      (lVar39,(long)(int)param_8,alpha_table[uVar17],beta_table[lVar22],&uStack_fc);
            in_ZMM1._8_56_ = extraout_var_92;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_92;
          }
          else {
            uStack_110 = &UNK_0022a16d;
            (**(code **)(uStack_f8 + 0x88))(lVar39,(long)(int)param_8);
            in_ZMM1._8_56_ = extraout_var_91;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_91;
          }
          lVar39 = auStack_e8._0_8_;
        }
        puVar40 = uStack_f8;
        if (auStack_78._4_4_ != 0) {
          uVar53 = beta_table[(ulong)uVar43 + lVar39];
          uVar13 = (int)uStack_d0 + uVar43;
          uVar17 = (ulong)uVar13;
          bVar56 = 0x43 < uVar13;
          uVar45 = alpha_table[uVar17];
          bVar57 = 0x43 < (uint)((ulong)uVar43 + lVar39);
          auVar58 = in_ZMM1._0_16_;
          if (*(int *)(*(long *)(uStack_f8 + 0x8520) + 0xc) == 2) {
            if (bVar57 && bVar56) {
              if (uVar50 < 4) {
                auVar58 = vpcmpeqd_avx(auVar58,auVar58);
                auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uVar50 + uVar17 * 4]),
                                      (uint)(byte)tc0_table[(long)(short)uVar23 + uVar17 * 4],1);
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)sVar31 + uVar17 * 4],2);
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(uVar51 >> 0x30) + uVar17 * 4],3
                                     );
                auVar58 = vpsubb_avx(auVar59,auVar58);
                uStack_fc = auVar58[0];
                uStack_fb = auVar58[1];
                uStack_fa = auVar58[2];
                uStack_f9 = auVar58[3];
                uStack_110 = &UNK_0022a651;
                (**(code **)(uStack_f8 + 0xa0))
                          (uStack_98,(long)(int)param_9,uVar45,uVar53,&uStack_fc);
                in_ZMM1._8_56_ = extraout_var_x00103;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_x00103;
              }
              else {
                uStack_110 = &UNK_0022a2b6;
                (**(code **)(uStack_f8 + 0xb8))(uStack_98,(long)(int)param_9);
                in_ZMM1._8_56_ = extraout_var_94;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_94;
              }
              lVar39 = auStack_e8._0_8_;
            }
            puVar40 = uStack_f8;
            uVar43 = (int)uStack_d0 + (int)uStack_90;
            uVar17 = (ulong)uVar43;
            if ((0x43 < uVar43) && (lVar22 = (uStack_90 & 0xffffffff) + lVar39, 0x43 < (uint)lVar22)
               ) {
              uVar12 = auStack_b8._0_2_;
              lVar39 = uStack_98 + param_9 * 8;
              if ((short)auStack_b8._0_2_ < 4) {
                auVar58 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
                auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uVar12 + uVar17 * 4]),
                                      (uint)(byte)tc0_table[(long)auStack_b8._2_2_ + uVar17 * 4],1);
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)auStack_b8._4_2_ +
                                                                    uVar17 * 4],2);
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[((ulong)auStack_b8._0_8_ >> 0x30
                                                                    ) + uVar17 * 4],3);
                auVar58 = vpsubb_avx(auVar59,auVar58);
                uStack_fc = auVar58[0];
                uStack_fb = auVar58[1];
                uStack_fa = auVar58[2];
                uStack_f9 = auVar58[3];
                uStack_110 = &UNK_0022a95f;
                (**(code **)(uStack_f8 + 0xa0))
                          (lVar39,(long)(int)param_9,alpha_table[uVar17],beta_table[lVar22],
                           &uStack_fc);
                in_ZMM1._8_56_ = extraout_var_x00108;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_x00108;
              }
              else {
                uStack_110 = &UNK_0022a6cb;
                (**(code **)(uStack_f8 + 0xb8))(lVar39,(long)(int)param_9);
                in_ZMM1._8_56_ = extraout_var_x00104;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_x00104;
                unaff_R15 = puVar40;
              }
              lVar39 = auStack_e8._0_8_;
            }
            uVar43 = (int)uStack_d0 + auStack_a8._0_4_;
            uVar17 = (ulong)uVar43;
            if ((0x43 < uVar43) &&
               (lVar22 = (auStack_a8._0_8_ & 0xffffffff) + lVar39, 0x43 < (uint)lVar22)) {
              if (uVar50 < 4) {
                auVar58 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
                auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uVar50 + uVar17 * 4]),
                                      (uint)(byte)tc0_table[(long)(short)uVar23 + uVar17 * 4],1);
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)sVar31 + uVar17 * 4],2);
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(uVar51 >> 0x30) + uVar17 * 4],3
                                     );
                auVar58 = vpsubb_avx(auVar59,auVar58);
                uStack_fc = auVar58[0];
                uStack_fb = auVar58[1];
                uStack_fa = auVar58[2];
                uStack_f9 = auVar58[3];
                uStack_110 = &UNK_0022aa3c;
                (**(code **)(uStack_f8 + 0xa0))
                          (param_7,(long)(int)param_9,alpha_table[uVar17],beta_table[lVar22],
                           &uStack_fc);
                in_ZMM1._8_56_ = extraout_var_x00110;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_x00110;
              }
              else {
                uStack_110 = &UNK_0022a9c5;
                (**(code **)(uStack_f8 + 0xb8))(param_7,(long)(int)param_9);
                in_ZMM1._8_56_ = extraout_var_x00109;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_x00109;
              }
              lVar39 = auStack_e8._0_8_;
            }
            uVar43 = (int)uStack_d0 + (int)uStack_c0;
            if ((0x43 < uVar43) && (lVar39 = (uStack_c0 & 0xffffffff) + lVar39, 0x43 < (uint)lVar39)
               ) {
              lVar22 = (ulong)(param_9 * 8) + param_7;
              uVar12 = auStack_b8._0_2_;
              uVar53 = alpha_table[uVar43];
              uVar45 = beta_table[lVar39];
              if ((short)auStack_b8._0_2_ < 4) {
                auVar58 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
                puVar40 = tc0_table + (ulong)uVar43 * 4;
                sVar31 = auStack_b8._4_2_;
                auVar59 = vpinsrb_avx(ZEXT116((byte)puVar40[(short)uVar12]),
                                      (uint)(byte)puVar40[auStack_b8._2_2_],1);
code_r0x0022ade4:
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)puVar40[sVar31],2);
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)puVar40[(ulong)auStack_b8._0_8_ >> 0x30],3
                                     );
                uVar43 = param_9;
                goto code_r0x0022b3f7;
              }
              lVar39 = (long)(int)param_9;
code_r0x0022b32d:
              uStack_110 = &UNK_0022b338;
              (**(code **)(uStack_f8 + 0xb8))(lVar22,lVar39);
              in_ZMM1._8_56_ = extraout_var_x00127;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00127;
            }
          }
          else {
            uStack_88 = uStack_c0 & 0xffffffff;
            uVar26 = uStack_90 & 0xffffffff;
            uVar52 = (ulong)(uint)auStack_a8._0_4_;
            if (*(int *)(*(long *)(uStack_f8 + 0x8520) + 0xc) == 3) {
              if (bVar57 && bVar56) {
                if (uVar50 < 4) {
                  uStack_fc = tc0_table[(long)(short)uVar50 + uVar17 * 4];
                  uStack_fb = tc0_table[(long)(short)uVar23 + uVar17 * 4];
                  uStack_fa = tc0_table[(long)sVar31 + uVar17 * 4];
                  uStack_f9 = tc0_table[(uVar51 >> 0x30) + uVar17 * 4];
                  uStack_110 = &UNK_0022a559;
                  (**(code **)(uStack_f8 + 0x70))
                            (uStack_98,(long)(int)param_9,uVar45,uVar53,&uStack_fc);
                  in_ZMM1._8_56_ = extraout_var_x00101;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_x00101;
                }
                else {
                  uStack_110 = &UNK_0022a280;
                  (**(code **)(uStack_f8 + 0x88))(uStack_98,(long)(int)param_9);
                  in_ZMM1._8_56_ = extraout_var_93;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_93;
                }
                lVar39 = auStack_e8._0_8_;
                unaff_R15 = puVar40;
              }
              uVar43 = (int)uStack_90 + (int)uStack_d0;
              uVar38 = (ulong)uVar43;
              uVar17 = (ulong)(param_9 * 8);
              if ((0x43 < uVar43) && (lVar22 = uVar26 + lVar39, 0x43 < (uint)lVar22)) {
                uVar12 = auStack_b8._0_2_;
                uStack_90 = uVar17;
                if ((short)auStack_b8._0_2_ < 4) {
                  uStack_fc = tc0_table[(long)(short)uVar12 + uVar38 * 4];
                  uStack_fb = tc0_table[(long)auStack_b8._2_2_ + uVar38 * 4];
                  uStack_fa = tc0_table[(long)auStack_b8._4_2_ + uVar38 * 4];
                  uStack_f9 = tc0_table[((ulong)auStack_b8._0_8_ >> 0x30) + uVar38 * 4];
                  uStack_110 = &UNK_0022a73b;
                  (**(code **)(uStack_f8 + 0x70))
                            (uStack_98 + uVar17,(long)(int)param_9,alpha_table[uVar38],
                             beta_table[lVar22],&uStack_fc);
                  in_ZMM1._8_56_ = extraout_var_x00105;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_x00105;
                }
                else {
                  uStack_110 = &UNK_0022a5d7;
                  (**(code **)(uStack_f8 + 0x88))(uStack_98 + uVar17,(long)(int)param_9);
                  in_ZMM1._8_56_ = extraout_var_x00102;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_x00102;
                }
                uVar17 = uStack_90;
                lVar39 = auStack_e8._0_8_;
              }
              uVar43 = auStack_a8._0_4_ + (int)uStack_d0;
              uVar26 = (ulong)uVar43;
              if ((0x43 < uVar43) && (lVar22 = uVar52 + lVar39, 0x43 < (uint)lVar22)) {
                if (uVar50 < 4) {
                  uStack_fc = tc0_table[(long)(short)uVar50 + uVar26 * 4];
                  uStack_fb = tc0_table[(long)(short)uVar23 + uVar26 * 4];
                  uStack_fa = tc0_table[(long)sVar31 + uVar26 * 4];
                  uStack_f9 = tc0_table[(uVar51 >> 0x30) + uVar26 * 4];
                  uStack_110 = &UNK_0022a817;
                  (**(code **)(uStack_f8 + 0x70))
                            (param_7,(long)(int)param_9,alpha_table[uVar26],beta_table[lVar22],
                             &uStack_fc);
                  in_ZMM1._8_56_ = extraout_var_x00107;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_x00107;
                }
                else {
                  uStack_110 = &UNK_0022a7a9;
                  (**(code **)(uStack_f8 + 0x88))(param_7,(long)(int)param_9);
                  in_ZMM1._8_56_ = extraout_var_x00106;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_x00106;
                }
                lVar39 = auStack_e8._0_8_;
              }
              uVar43 = (int)uStack_c0 + (int)uStack_d0;
              uVar51 = (ulong)uVar43;
              if ((0x43 < uVar43) && (0x43 < (uint)(uStack_88 + lVar39))) {
                lVar22 = uVar17 + param_7;
                uVar53 = alpha_table[uVar51];
                uVar12 = auStack_b8._0_2_;
                uVar45 = beta_table[uStack_88 + lVar39];
                uVar43 = param_9;
                if ((short)auStack_b8._0_2_ < 4) {
                  uStack_fc = tc0_table[(long)(short)uVar12 + uVar51 * 4];
                  uStack_fb = tc0_table[(long)auStack_b8._2_2_ + uVar51 * 4];
                  uStack_fa = tc0_table[(long)auStack_b8._4_2_ + uVar51 * 4];
                  uStack_f9 = tc0_table[((ulong)auStack_b8._0_8_ >> 0x30) + uVar51 * 4];
                  goto code_r0x0022b396;
                }
code_r0x0022b244:
                uStack_110 = &UNK_0022b24f;
                (**(code **)(uStack_f8 + 0x88))(lVar22,(long)(int)uVar43);
                in_ZMM1._8_56_ = extraout_var_x00125;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_x00125;
              }
            }
            else {
              if (bVar57 && bVar56) {
                if (uVar50 < 4) {
                  auVar58 = vpcmpeqd_avx(auVar58,auVar58);
                  auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uVar50 + uVar17 * 4]),
                                        (uint)(byte)tc0_table[(long)(short)uVar23 + uVar17 * 4],1);
                  auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)sVar31 + uVar17 * 4],2);
                  auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(uVar51 >> 0x30) + uVar17 * 4]
                                        ,3);
                  auVar58 = vpsubb_avx(auVar59,auVar58);
                  uStack_fc = auVar58[0];
                  uStack_fb = auVar58[1];
                  uStack_fa = auVar58[2];
                  uStack_f9 = auVar58[3];
                  uStack_110 = &UNK_0022ab5e;
                  (**(code **)(uStack_f8 + 0xa0))
                            (uStack_98,(long)(int)param_9,uVar45,uVar53,&uStack_fc);
                  in_ZMM1._8_56_ = extraout_var_x00111;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_x00111;
                }
                else {
                  uStack_110 = &UNK_0022a2ed;
                  (**(code **)(uStack_f8 + 0xb8))(uStack_98,(long)(int)param_9);
                  in_ZMM1._8_56_ = extraout_var_95;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_95;
                  unaff_R15 = puVar40;
                }
                lVar39 = auStack_e8._0_8_;
              }
              uVar43 = (int)uStack_90 + (int)uStack_d0;
              uVar38 = (ulong)uVar43;
              uVar17 = (ulong)(param_9 * 4);
              if ((0x43 < uVar43) && (lVar22 = uVar26 + lVar39, 0x43 < (uint)lVar22)) {
                uVar12 = auStack_b8._0_2_;
                uStack_90 = uVar17;
                if ((short)auStack_b8._0_2_ < 4) {
                  auVar58 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
                  auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uVar12 + uVar38 * 4]),
                                        (uint)(byte)tc0_table[(long)auStack_b8._2_2_ + uVar38 * 4],1
                                       );
                  auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)auStack_b8._4_2_ +
                                                                      uVar38 * 4],2);
                  auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[((ulong)auStack_b8._0_8_ >>
                                                                      0x30) + uVar38 * 4],3);
                  auVar58 = vpsubb_avx(auVar59,auVar58);
                  uStack_fc = auVar58[0];
                  uStack_fb = auVar58[1];
                  uStack_fa = auVar58[2];
                  uStack_f9 = auVar58[3];
                  uStack_110 = &UNK_0022ac4d;
                  (**(code **)(uStack_f8 + 0xa0))
                            (uStack_98 + uVar17,(long)(int)param_9,alpha_table[uVar38],
                             beta_table[lVar22],&uStack_fc);
                  in_ZMM1._8_56_ = extraout_var_x00113;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_x00113;
                }
                else {
                  uStack_110 = &UNK_0022abd8;
                  (**(code **)(uStack_f8 + 0xb8))(uStack_98 + uVar17,(long)(int)param_9);
                  in_ZMM1._8_56_ = extraout_var_x00112;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_x00112;
                }
                uVar17 = uStack_90;
                lVar39 = auStack_e8._0_8_;
              }
              uVar43 = auStack_a8._0_4_ + (int)uStack_d0;
              uVar26 = (ulong)uVar43;
              if ((0x43 < uVar43) && (lVar22 = uVar52 + lVar39, 0x43 < (uint)lVar22)) {
                if (uVar50 < 4) {
                  auVar58 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
                  auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(long)(short)uVar50 + uVar26 * 4]),
                                        (uint)(byte)tc0_table[(long)(short)uVar23 + uVar26 * 4],1);
                  auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)sVar31 + uVar26 * 4],2);
                  auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(uVar51 >> 0x30) + uVar26 * 4]
                                        ,3);
                  auVar58 = vpsubb_avx(auVar59,auVar58);
                  uStack_fc = auVar58[0];
                  uStack_fb = auVar58[1];
                  uStack_fa = auVar58[2];
                  uStack_f9 = auVar58[3];
                  uStack_110 = &UNK_0022ad32;
                  (**(code **)(uStack_f8 + 0xa0))
                            (param_7,(long)(int)param_9,alpha_table[uVar26],beta_table[lVar22],
                             &uStack_fc);
                  in_ZMM1._8_56_ = extraout_var_x00115;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_x00115;
                }
                else {
                  uStack_110 = &UNK_0022acbb;
                  (**(code **)(uStack_f8 + 0xb8))(param_7,(long)(int)param_9);
                  in_ZMM1._8_56_ = extraout_var_x00114;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_x00114;
                }
                lVar39 = auStack_e8._0_8_;
              }
              uVar43 = (int)uStack_c0 + (int)uStack_d0;
              if ((0x43 < uVar43) && (0x43 < (uint)(uStack_88 + lVar39))) {
                lVar22 = uVar17 + param_7;
                uVar53 = alpha_table[uVar43];
                uVar12 = auStack_b8._0_2_;
                uVar45 = beta_table[uStack_88 + lVar39];
                if ((short)auStack_b8._0_2_ < 4) {
                  auVar58 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
                  puVar40 = tc0_table + (ulong)uVar43 * 4;
                  sVar31 = auStack_b8._4_2_;
                  auVar59 = vpinsrb_avx(ZEXT116((byte)puVar40[(short)uVar12]),
                                        (uint)(byte)puVar40[auStack_b8._2_2_],1);
                  goto code_r0x0022ade4;
                }
                lVar39 = (long)(int)param_9;
                goto code_r0x0022b32d;
              }
            }
          }
        }
      }
      uStack_90 = CONCAT44(uStack_90._4_4_,*(undefined4 *)(*(long *)(uStack_f8 + 0x8520) + 0xc));
      bVar56 = true;
      uVar51 = auStack_e8._8_8_;
    }
  }
  uVar13 = (uint)uVar51;
  puVar40 = filter_mb_dir_mask_edge_tab;
  bVar57 = (uVar51 & 0x80) == 0;
  uStack_58 = CONCAT44(uStack_58._4_4_,uVar13) & 0xffffffff00000080;
  uVar43 = *(uint *)(uStack_f0 + 0x5218);
  uStack_68 = (ulong)(uVar13 >> 3 & 7);
  if ((0xeU >> (uVar13 >> 3 & 7) & 1) == 0) {
    lVar39 = 4;
  }
  else {
    lVar39 = (ulong)((*(byte *)(uStack_f0 + 0x52a4) & 0xf) != 0) * 3 + 1;
  }
  puVar33 = (undefined1 *)0x0;
  uStack_c8._4_4_ = bVar57 + 2 + (uint)bVar57;
  uStack_88 = CONCAT44(uStack_88._4_4_,(uint)(byte)filter_mb_dir_mask_edge_tab[uStack_68]);
  if (!bVar56 && uVar43 != 0) {
    uVar35 = (undefined6)((ulong)unaff_R15 >> 0x10);
    if (((uVar43 | uVar13) & 7) == 0) {
      if (((uVar51 & 0x28) == 0) || ((uVar43 & 0x28) == 0)) {
        uVar17 = 2;
        uVar26 = 2;
        if (*(char *)(uStack_f0 + 0x7013) == '\0' && *(char *)(uStack_f0 + 0x7014) == '\0') {
          uStack_110 = &UNK_0022b5cc;
          uVar43 = check_mv(uStack_f0,0xc,0xb,uStack_c8._4_4_);
          in_ZMM1._8_56_ = extraout_var_x00131;
          in_ZMM1._0_8_ = extraout_XMM1_Qa_x00131;
          uVar26 = (ulong)uVar43;
          uVar51 = auStack_e8._8_8_;
        }
        if (*(char *)(uStack_f0 + 0x701b) == '\0' && *(char *)(uStack_f0 + 0x701c) == '\0') {
          uStack_110 = &UNK_0022b5ff;
          uVar43 = check_mv(uStack_f0,0x14,0x13,uStack_c8._4_4_);
          in_ZMM1._8_56_ = extraout_var_x00132;
          in_ZMM1._0_8_ = extraout_XMM1_Qa_x00132;
          uVar17 = (ulong)uVar43;
          uVar51 = auStack_e8._8_8_;
        }
        uVar52 = 2;
        unaff_R15 = (undefined1 *)CONCAT62(uVar35,2);
        if (*(char *)(uStack_f0 + 0x7023) == '\0' && *(char *)(uStack_f0 + 0x7024) == '\0') {
          uStack_110 = &UNK_0022b63c;
          uVar43 = check_mv(uStack_f0,0x1c,0x1b,uStack_c8._4_4_);
          in_ZMM1._8_56_ = extraout_var_x00133;
          in_ZMM1._0_8_ = extraout_XMM1_Qa_x00133;
          unaff_R15 = (undefined1 *)(ulong)uVar43;
          uVar51 = auStack_e8._8_8_;
        }
        if (*(char *)(uStack_f0 + 0x702b) == '\0' && *(char *)(uStack_f0 + 0x702c) == '\0') {
          uStack_110 = &UNK_0022b670;
          uVar43 = check_mv(uStack_f0,0x24,0x23,uStack_c8._4_4_);
          in_ZMM1._8_56_ = extraout_var_x00134;
          in_ZMM1._0_8_ = extraout_XMM1_Qa_x00134;
          uVar52 = (ulong)uVar43;
          uVar51 = auStack_e8._8_8_;
        }
      }
      else {
        uStack_110 = &UNK_0022b524;
        uVar43 = check_mv(uStack_f0,0xc,0xb,uStack_c8._4_4_);
        in_ZMM1._8_56_ = extraout_var_x00130;
        in_ZMM1._0_8_ = extraout_XMM1_Qa_x00130;
        uVar26 = 2;
        if (*(char *)(uStack_f0 + 0x7013) == '\0' && *(char *)(uStack_f0 + 0x7014) == '\0') {
          uVar26 = (ulong)uVar43;
        }
        uVar17 = 2;
        if (*(char *)(uStack_f0 + 0x701b) == '\0' && *(char *)(uStack_f0 + 0x701c) == '\0') {
          uVar17 = (ulong)uVar43;
        }
        unaff_R15 = (undefined1 *)0x2;
        if (*(char *)(uStack_f0 + 0x7023) == '\0' && *(char *)(uStack_f0 + 0x7024) == '\0') {
          unaff_R15 = (undefined1 *)(ulong)uVar43;
        }
        uVar52 = 2;
        uVar51 = auStack_e8._8_8_;
        if (*(char *)(uStack_f0 + 0x702b) == '\0' && *(char *)(uStack_f0 + 0x702c) == '\0') {
          uVar52 = (ulong)uVar43;
        }
      }
    }
    else {
      uVar52 = 4;
      if (((char)(uVar43 | uVar13) < '\0') && (*(int *)(uStack_f8 + 0x7958) == 0)) {
        unaff_R15 = (undefined1 *)CONCAT62(uVar35,4);
        uVar17 = 4;
        uVar26 = 4;
        if (*(int *)(uStack_f8 + 0x795c) == 3) {
          uVar52 = 3;
          unaff_R15 = (undefined1 *)CONCAT62(uVar35,3);
          uVar17 = 3;
          uVar26 = 3;
        }
      }
      else {
        unaff_R15 = (undefined1 *)CONCAT62(uVar35,4);
        uVar17 = 4;
        uVar26 = 4;
      }
    }
    auVar58 = auStack_a8;
    uVar23 = (ushort)uVar26;
    uVar26 = uVar26 & 0xffff;
    uVar17 = uVar17 & 0xffff;
    puVar40 = (undefined1 *)((ulong)unaff_R15 & 0xffff);
    puVar33 = (undefined1 *)(uVar52 & 0xffff);
    auStack_b8._0_8_ = uVar17;
    auStack_e8._0_8_ = uVar26;
    if ((int)uVar17 + (int)uVar26 + (int)puVar40 + (int)puVar33 != 0) {
      uStack_c0 = (ulong)*(uint *)(uStack_f0 + 0x7c);
      iVar25 = *(int *)(uStack_f0 + 0x80);
      cVar42 = *(char *)(*(long *)(uStack_f8 + 0x6f90) + -1 + uStack_50);
      auStack_a8[0] = *(byte *)(*(long *)(uStack_f8 + 0x8518) + 0x22e + (long)cVar42);
      auStack_a8._1_7_ = 0;
      uVar13 = (uint)auStack_a8[0];
      bVar4 = *(byte *)(*(long *)(uStack_f8 + 0x8518) + 0x286 + (long)cVar42);
      iVar14 = (int)(char)((uint)(*(char *)(*(long *)(uStack_f8 + 0x6f90) + uStack_50) + 1 +
                                 (int)cVar42) >> 1);
      uVar43 = iVar14 + (int)uStack_d0;
      if ((0x43 < uVar43) && (uVar15 = iVar14 + iStack_d4, 0x43 < uVar15)) {
        auStack_a8._8_8_ = auVar58._8_8_;
        if (uVar23 < 4) {
          auStack_48._0_8_ = puVar33;
          puVar36 = tc0_table + (ulong)uVar43 * 4;
          uStack_fa = puVar40[(long)puVar36];
          uStack_fc = puVar36[uVar26];
          uStack_fb = puVar36[uVar17];
          uStack_f9 = puVar33[(long)puVar36];
          uStack_110 = &UNK_0022b7cd;
          (**(code **)(uStack_f8 + 0x68))
                    (auStack_78._8_8_,(long)(int)param_8,alpha_table[uVar43],beta_table[uVar15],
                     &uStack_fc);
          in_ZMM1._8_56_ = extraout_var_x00136;
          in_ZMM1._0_8_ = extraout_XMM1_Qa_x00136;
          puVar33 = (undefined1 *)auStack_48._0_8_;
        }
        else {
          uStack_110 = &UNK_0022b757;
          (**(code **)(uStack_f8 + 0x80))(auStack_78._8_8_,(long)(int)param_8);
          in_ZMM1._8_56_ = extraout_var_x00135;
          in_ZMM1._0_8_ = extraout_XMM1_Qa_x00135;
        }
        uVar13 = auStack_a8._0_4_;
        uVar51 = auStack_e8._8_8_;
        auVar58 = auStack_a8;
      }
      auStack_a8 = auVar58;
      unaff_R15 = beta_table;
      if (auStack_78._4_4_ != 0) {
        iVar14 = (int)((int)uStack_c0 + 1 + uVar13) >> 1;
        iVar25 = (int)(iVar25 + 1 + (uint)bVar4) >> 1;
        uVar43 = (int)uStack_d0 + iVar14;
        uVar17 = (ulong)uVar43;
        uVar13 = iVar14 + iStack_d4;
        if ((int)uStack_90 == 3) {
          if (0x43 < uVar13 && 0x43 < uVar43) {
            if (uVar23 < 4) {
              puVar36 = tc0_table + uVar17 * 4;
              uStack_fa = puVar40[(long)puVar36];
              uStack_fc = puVar36[auStack_e8._0_8_];
              uStack_fb = puVar36[auStack_b8._0_8_];
              uStack_f9 = puVar33[(long)puVar36];
              uStack_110 = &UNK_0022b920;
              (**(code **)(uStack_f8 + 0x68))
                        (uStack_98,(long)(int)param_9,alpha_table[uVar17],beta_table[uVar13],
                         &uStack_fc);
              in_ZMM1._8_56_ = extraout_var_x00139;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00139;
            }
            else {
              uStack_110 = &UNK_0022b873;
              (**(code **)(uStack_f8 + 0x80))(uStack_98,(long)(int)param_9);
              in_ZMM1._8_56_ = extraout_var_x00137;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00137;
            }
            uVar51 = auStack_e8._8_8_;
          }
          unaff_R15 = beta_table;
          uVar43 = (int)uStack_d0 + iVar25;
          if ((0x43 < uVar43) && (0x43 < (uint)(iVar25 + iStack_d4))) {
            if (uVar23 < 4) {
              puVar36 = tc0_table + (ulong)uVar43 * 4;
              uStack_fa = puVar40[(long)puVar36];
              uStack_fc = puVar36[auStack_e8._0_8_];
              uStack_fb = puVar36[auStack_b8._0_8_];
              uStack_f9 = puVar33[(long)puVar36];
              puVar33 = &uStack_fc;
              uStack_110 = &UNK_0022baca;
              (**(code **)(uStack_f8 + 0x68))
                        (param_7,(long)(int)param_9,alpha_table[uVar43],
                         beta_table[(uint)(iVar25 + iStack_d4)],puVar33);
              in_ZMM1._8_56_ = extraout_var_x00143;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00143;
            }
            else {
              uStack_110 = &UNK_0022b993;
              (**(code **)(uStack_f8 + 0x80))(param_7,(long)(int)param_9);
              in_ZMM1._8_56_ = extraout_var_x00140;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00140;
            }
code_r0x0022bb2e:
            unaff_R15 = beta_table;
            uVar51 = auStack_e8._8_8_;
          }
        }
        else {
          if (0x43 < uVar13 && 0x43 < uVar43) {
            if (uVar23 < 4) {
              auVar58 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
              puVar36 = tc0_table + uVar17 * 4;
              auVar59 = vpinsrb_avx(ZEXT116((byte)puVar36[auStack_e8._0_8_]),
                                    (uint)(byte)puVar36[auStack_b8._0_8_],1);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)puVar40[(long)puVar36],2);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)puVar33[(long)puVar36],3);
              auVar58 = vpsubb_avx(auVar59,auVar58);
              uStack_fc = auVar58[0];
              uStack_fb = auVar58[1];
              uStack_fa = auVar58[2];
              uStack_f9 = auVar58[3];
              uStack_110 = &UNK_0022b9fd;
              (**(code **)(uStack_f8 + 0x98))
                        (uStack_98,(long)(int)param_9,alpha_table[uVar17],beta_table[uVar13],
                         &uStack_fc);
              in_ZMM1._8_56_ = extraout_var_x00141;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00141;
            }
            else {
              uStack_110 = &UNK_0022b8b7;
              (**(code **)(uStack_f8 + 0xb0))(uStack_98,(long)(int)param_9);
              in_ZMM1._8_56_ = extraout_var_x00138;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00138;
            }
            uVar51 = auStack_e8._8_8_;
          }
          unaff_R15 = beta_table;
          uVar43 = (int)uStack_d0 + iVar25;
          if ((0x43 < uVar43) && (0x43 < (uint)(iVar25 + iStack_d4))) {
            if (uVar23 < 4) {
              auVar58 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
              puVar36 = tc0_table + (ulong)uVar43 * 4;
              auVar59 = vpinsrb_avx(ZEXT116((byte)puVar36[auStack_e8._0_8_]),
                                    (uint)(byte)puVar36[auStack_b8._0_8_],1);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)puVar40[(long)puVar36],2);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)puVar33[(long)puVar36],3);
              puVar33 = &uStack_fc;
              auVar58 = vpsubb_avx(auVar59,auVar58);
              uStack_fc = auVar58[0];
              uStack_fb = auVar58[1];
              uStack_fa = auVar58[2];
              uStack_f9 = auVar58[3];
              uStack_110 = &UNK_0022bb2e;
              (**(code **)(uStack_f8 + 0x98))
                        (param_7,(long)(int)param_9,alpha_table[uVar43],
                         beta_table[(uint)(iVar25 + iStack_d4)],puVar33);
              in_ZMM1._8_56_ = extraout_var_x00144;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00144;
            }
            else {
              uStack_110 = &UNK_0022ba6c;
              (**(code **)(uStack_f8 + 0xb0))(param_7,(long)(int)param_9);
              in_ZMM1._8_56_ = extraout_var_x00142;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00142;
            }
            goto code_r0x0022bb2e;
          }
        }
      }
    }
  }
  lVar22 = uStack_f0;
  puVar36 = uStack_f8;
  if (1 < (uint)lVar39) {
    uVar13 = 0x1000000;
    iVar14 = 4;
    iVar25 = 2;
    uVar43 = (uint)uVar51 & 0x1000000;
    puVar29 = (undefined1 *)(lVar39 + -1);
    uStack_c0 = CONCAT44(uStack_c0._4_4_,(uint)uVar51) & 0xffffffff01000000;
    auStack_a8._0_8_ = puVar29;
    auStack_48._0_8_ = (long)(int)param_8;
    uVar17 = (ulong)(int)param_9;
    puVar27 = (undefined1 *)0x0;
    uStack_80 = uVar17;
    do {
      puVar28 = puVar27 + 1;
      unaff_R15 = puVar27;
      if ((uVar43 & uVar13) == 0) {
        puVar48 = (undefined1 *)0x3;
        uVar35 = (undefined6)((ulong)puVar33 >> 0x10);
        puVar33 = (undefined1 *)CONCAT62(uVar35,3);
        uVar41 = (undefined6)((ulong)puVar40 >> 0x10);
        puVar40 = (undefined1 *)CONCAT62(uVar41,3);
        auStack_b8._0_4_ = (int)CONCAT62((int6)(uVar17 >> 0x10),3);
        if ((uVar51 & 7) == 0) {
          if (((uint)uStack_88 & (int)puVar27 + 1U) == 0) {
            if ((uVar51 & 0x28) != 0) {
              uStack_110 = &UNK_0022bc23;
              uVar43 = check_mv(lVar22,puVar27 + 0xd,puVar27 + 0xc,uStack_c8._4_4_);
              in_ZMM1._8_56_ = extraout_var_x00145;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00145;
              puVar48 = (undefined1 *)(ulong)uVar43;
              puVar29 = (undefined1 *)auStack_a8._0_8_;
              lVar22 = uStack_f0;
              uVar43 = (uint)uStack_c0;
              goto code_r0x0022bc34;
            }
            puVar33 = (undefined1 *)CONCAT62(uVar35,2);
            puVar40 = (undefined1 *)CONCAT62(uVar41,2);
            uVar43 = (uint)puVar40;
            if (puVar27[lVar22 + 0x7014] == '\0' && puVar27[lVar22 + 0x7015] == '\0') {
              uStack_110 = &UNK_0022c179;
              uVar43 = check_mv(lVar22,puVar27 + 0xd,puVar27 + 0xc,uStack_c8._4_4_);
              in_ZMM1._8_56_ = extraout_var_x00151;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00151;
              puVar33 = (undefined1 *)CONCAT62((int6)((ulong)puVar33 >> 0x10),2);
              puVar40 = (undefined1 *)(ulong)uVar43;
              lVar22 = uStack_f0;
              if (puVar27[uStack_f0 + 0x701c] == '\0' && puVar27[uStack_f0 + 0x701d] == '\0')
              goto code_r0x0022c199;
            }
            else if (puVar27[lVar22 + 0x701c] == '\0' && puVar27[lVar22 + 0x701d] == '\0') {
code_r0x0022c199:
              puVar40 = (undefined1 *)(ulong)uVar43;
              uStack_110 = &UNK_0022c1ad;
              uVar43 = check_mv(lVar22,puVar27 + 0x15,puVar27 + 0x14,uStack_c8._4_4_);
              in_ZMM1._8_56_ = extraout_var_x00152;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00152;
              puVar33 = (undefined1 *)(ulong)uVar43;
              lVar22 = uStack_f0;
            }
            puVar48 = (undefined1 *)0x2;
            if (puVar27[lVar22 + 0x7024] == '\0' && puVar27[lVar22 + 0x7025] == '\0') {
              auStack_b8._0_4_ = SUB84(puVar33,0);
              auStack_e8._0_4_ = (uint)puVar40;
              uStack_110 = &UNK_0022c1d8;
              uVar16 = check_mv(lVar22,puVar27 + 0x1d,puVar27 + 0x1c,uStack_c8._4_4_);
              in_ZMM1._8_56_ = extraout_var_x00153;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00153;
              puVar40 = (undefined1 *)(ulong)(uint)auStack_e8._0_4_;
              puVar33 = (undefined1 *)(ulong)(uint)auStack_b8._0_4_;
              auStack_b8._0_4_ = uVar16;
              lVar22 = uStack_f0;
              uVar43 = auStack_e8._0_4_;
              if (puVar27[uStack_f0 + 0x702c] == '\0' && puVar27[uStack_f0 + 0x702d] == '\0')
              goto code_r0x0022c202;
            }
            else {
              auStack_b8._0_4_ = 2;
              uVar43 = (uint)puVar40;
              if (puVar27[lVar22 + 0x702c] == '\0' && puVar27[lVar22 + 0x702d] == '\0') {
code_r0x0022c202:
                puVar40 = (undefined1 *)(ulong)uVar43;
                puVar33 = (undefined1 *)((ulong)puVar33 & 0xffffffff);
                uStack_110 = &UNK_0022c21c;
                uVar43 = check_mv(lVar22,puVar27 + 0x25,puVar27 + 0x24,uStack_c8._4_4_);
                in_ZMM1._8_56_ = extraout_var_x00154;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_x00154;
                puVar48 = (undefined1 *)(ulong)uVar43;
                lVar22 = uStack_f0;
              }
            }
            puVar29 = (undefined1 *)auStack_a8._0_8_;
            uVar43 = (uint)uStack_c0;
            uVar15 = auStack_b8._0_4_;
          }
          else {
            puVar48 = (undefined1 *)0x0;
code_r0x0022bc34:
            puVar40 = (undefined1 *)0x2;
            if (puVar27[lVar22 + 0x7014] == '\0' && puVar27[lVar22 + 0x7015] == '\0') {
              puVar40 = puVar48;
            }
            puVar33 = (undefined1 *)0x2;
            if (puVar27[lVar22 + 0x701c] == '\0' && puVar27[lVar22 + 0x701d] == '\0') {
              puVar33 = puVar48;
            }
            uVar15 = 2;
            if (puVar27[lVar22 + 0x7024] == '\0' && puVar27[lVar22 + 0x7025] == '\0') {
              uVar15 = (uint)puVar48;
            }
            if (puVar27[lVar22 + 0x702c] != '\0' || puVar27[lVar22 + 0x702d] != '\0') {
              puVar48 = (undefined1 *)0x2;
            }
          }
          uVar17 = (ulong)puVar40 & 0xffff;
          auStack_b8._0_4_ = uVar15;
          uVar15 = (uVar15 & 0xffff) + ((uint)puVar33 & 0xffff) + (int)uVar17;
          puVar27 = (undefined1 *)(ulong)uVar15;
          puVar36 = uStack_f8;
          uVar51 = auStack_e8._8_8_;
          unaff_R15 = puVar27;
          if (((uint)puVar48 & 0xffff) + uVar15 == 0) goto code_r0x0022bbb0;
        }
        uVar15 = (int)uStack_d0 + (int)*(char *)(*(long *)(puVar36 + 0x6f90) + uStack_50);
        uVar17 = (ulong)uVar15;
        puVar34 = puVar33;
        if ((0x43 < uVar15) &&
           (uVar20 = *(char *)(*(long *)(puVar36 + 0x6f90) + uStack_50) + iStack_d4, 0x43 < uVar20))
        {
          uVar51 = (ulong)uVar15;
          puVar34 = (undefined1 *)((ulong)puVar33 & 0xffffffff);
          auStack_e8._0_8_ = puVar28;
          uStack_fc = tc0_table[((ulong)puVar40 & 0xffff) + uVar51 * 4];
          uStack_fb = tc0_table[((ulong)puVar33 & 0xffff) + uVar51 * 4];
          uStack_fa = tc0_table[(ulong)(ushort)auStack_b8._0_2_ + uVar51 * 4];
          puVar40 = (undefined1 *)((ulong)puVar40 & 0xffffffff);
          uStack_f9 = tc0_table[((ulong)puVar48 & 0xffff) + uVar51 * 4];
          uStack_110 = &UNK_0022bd96;
          uVar17 = (**(code **)(uStack_f8 + 0x68))
                             ((long)(iVar14 << ((byte)puVar36[0x7588] & 0x1f)) + auStack_78._8_8_,
                              auStack_48._0_8_,alpha_table[uVar51],beta_table[uVar20],&uStack_fc);
          in_ZMM1._8_56_ = extraout_var_x00146;
          in_ZMM1._0_8_ = extraout_XMM1_Qa_x00146;
          puVar28 = (undefined1 *)auStack_e8._0_8_;
          puVar29 = (undefined1 *)auStack_a8._0_8_;
          lVar22 = uStack_f0;
          puVar36 = uStack_f8;
          uVar51 = auStack_e8._8_8_;
          puVar27 = puVar34;
          uVar43 = (uint)uStack_c0;
        }
        puVar33 = puVar34;
        unaff_R15 = puVar27;
        if (auStack_78._4_4_ != 0) {
          if ((int)uStack_90 == 3) {
            uVar15 = (int)uStack_d0 + *(int *)(lVar22 + 0x7c);
            if ((0x43 < uVar15) && (uVar20 = *(int *)(lVar22 + 0x7c) + iStack_d4, 0x43 < uVar20)) {
              uVar51 = (ulong)uVar15;
              puVar33 = (undefined1 *)((ulong)puVar34 & 0xffffffff);
              auStack_e8._0_8_ = puVar28;
              uStack_fc = tc0_table[((ulong)puVar40 & 0xffff) + uVar51 * 4];
              uStack_fb = tc0_table[((ulong)puVar34 & 0xffff) + uVar51 * 4];
              uStack_fa = tc0_table[(ulong)(ushort)auStack_b8._0_2_ + uVar51 * 4];
              puVar40 = (undefined1 *)((ulong)puVar40 & 0xffffffff);
              uStack_f9 = tc0_table[((ulong)puVar48 & 0xffff) + uVar51 * 4];
              uStack_110 = &UNK_0022be86;
              (**(code **)(uStack_f8 + 0x68))
                        ((long)(iVar14 << ((byte)puVar36[0x7588] & 0x1f)) + uStack_98,uStack_80,
                         alpha_table[uVar51],beta_table[uVar20],&uStack_fc);
              in_ZMM1._8_56_ = extraout_var_x00147;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00147;
              puVar28 = (undefined1 *)auStack_e8._0_8_;
              puVar29 = (undefined1 *)auStack_a8._0_8_;
              lVar22 = uStack_f0;
              puVar36 = uStack_f8;
              uVar51 = auStack_e8._8_8_;
              unaff_R15 = puVar33;
              uVar43 = (uint)uStack_c0;
            }
            puVar27 = uStack_f8;
            uVar15 = (int)uStack_d0 + *(int *)(lVar22 + 0x80);
            uVar17 = (ulong)uVar15;
            if ((0x43 < uVar15) && (uVar20 = *(int *)(lVar22 + 0x80) + iStack_d4, 0x43 < uVar20)) {
              uVar51 = (ulong)uVar15;
              uStack_fc = tc0_table[((ulong)puVar40 & 0xffff) + uVar51 * 4];
              puVar34 = &uStack_fc;
              uStack_fb = tc0_table[((ulong)puVar33 & 0xffff) + uVar51 * 4];
              uStack_fa = tc0_table[(ulong)(ushort)auStack_b8._0_2_ + uVar51 * 4];
              uStack_f9 = tc0_table[((ulong)puVar48 & 0xffff) + uVar51 * 4];
              uStack_110 = &UNK_0022bf56;
              uVar17 = (**(code **)(uStack_f8 + 0x68))
                                 ((iVar14 << ((byte)puVar36[0x7588] & 0x1f)) + param_7,uStack_80,
                                  alpha_table[uVar51],beta_table[uVar20],puVar34);
              in_ZMM1._8_56_ = extraout_var_x00148;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00148;
code_r0x0022bb96:
              puVar29 = (undefined1 *)auStack_a8._0_8_;
              lVar22 = uStack_f0;
              puVar33 = puVar34;
              puVar36 = uStack_f8;
              uVar51 = auStack_e8._8_8_;
              unaff_R15 = puVar27;
              uVar43 = (uint)uStack_c0;
            }
          }
          else if (((ulong)puVar28 & 1) == 0) {
            uVar15 = (int)uStack_d0 + *(int *)(lVar22 + 0x7c);
            if ((0x43 < uVar15) && (uVar20 = *(int *)(lVar22 + 0x7c) + iStack_d4, 0x43 < uVar20)) {
              uVar51 = (ulong)uVar15;
              auVar58 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
              puVar33 = (undefined1 *)((ulong)puVar34 & 0xffffffff);
              auStack_e8._0_8_ = puVar28;
              auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[((ulong)puVar40 & 0xffff) + uVar51 * 4])
                                    ,(uint)(byte)tc0_table[((ulong)puVar34 & 0xffff) + uVar51 * 4],1
                                   );
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(ulong)(ushort)auStack_b8._0_2_ +
                                                                  uVar51 * 4],2);
              puVar40 = (undefined1 *)((ulong)puVar40 & 0xffffffff);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[((ulong)puVar48 & 0xffff) +
                                                                  uVar51 * 4],3);
              auVar58 = vpsubb_avx(auVar59,auVar58);
              uStack_fc = auVar58[0];
              uStack_fb = auVar58[1];
              uStack_fa = auVar58[2];
              uStack_f9 = auVar58[3];
              uStack_110 = &UNK_0022c021;
              (**(code **)(uStack_f8 + 0x98))
                        ((long)(iVar25 << ((byte)puVar36[0x7588] & 0x1f)) + uStack_98,uStack_80,
                         alpha_table[uVar51],beta_table[uVar20],&uStack_fc);
              in_ZMM1._8_56_ = extraout_var_x00149;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00149;
              puVar28 = (undefined1 *)auStack_e8._0_8_;
              puVar29 = (undefined1 *)auStack_a8._0_8_;
              lVar22 = uStack_f0;
              puVar36 = uStack_f8;
              uVar51 = auStack_e8._8_8_;
              puVar27 = puVar33;
              uVar43 = (uint)uStack_c0;
            }
            uVar15 = (int)uStack_d0 + *(int *)(lVar22 + 0x80);
            uVar17 = (ulong)uVar15;
            unaff_R15 = puVar27;
            if ((0x43 < uVar15) && (uVar20 = *(int *)(lVar22 + 0x80) + iStack_d4, 0x43 < uVar20)) {
              uVar51 = (ulong)uVar15;
              auVar58 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
              auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[((ulong)puVar40 & 0xffff) + uVar51 * 4])
                                    ,(uint)(byte)tc0_table[((ulong)puVar33 & 0xffff) + uVar51 * 4],1
                                   );
              puVar34 = &uStack_fc;
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(ulong)(ushort)auStack_b8._0_2_ +
                                                                  uVar51 * 4],2);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[((ulong)puVar48 & 0xffff) +
                                                                  uVar51 * 4],3);
              auVar58 = vpsubb_avx(auVar59,auVar58);
              uStack_fc = auVar58[0];
              uStack_fb = auVar58[1];
              uStack_fa = auVar58[2];
              uStack_f9 = auVar58[3];
              uStack_110 = &UNK_0022c0fc;
              uVar17 = (**(code **)(uStack_f8 + 0x98))
                                 ((iVar25 << ((byte)puVar36[0x7588] & 0x1f)) + param_7,uStack_80,
                                  alpha_table[uVar51],beta_table[uVar20],puVar34);
              in_ZMM1._8_56_ = extraout_var_x00150;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00150;
              goto code_r0x0022bb96;
            }
          }
        }
      }
code_r0x0022bbb0:
      uVar13 = uVar13 + 0x1000000;
      iVar14 = iVar14 + 4;
      iVar25 = iVar25 + 2;
      puVar27 = puVar28;
    } while (puVar29 != puVar28);
  }
  uVar43 = *(uint *)(lVar22 + 0x5210);
  iVar25 = 4;
  auStack_48[0xc] = filter_mb_dir_mask_edge_tab[uStack_68 + 8];
  auStack_48._13_3_ = 0;
  if (filter_mb_dir_mask_edge_tab[uStack_68 + 8] == '\x03') {
    iVar25 = (uint)((*(byte *)(lVar22 + 0x52a4) & 0xf) != 0) * 3 + 1;
  }
  uVar16 = auStack_a8._12_4_;
  auStack_a8._0_4_ = iVar25;
  uStack_80 = CONCAT44(uStack_80._4_4_,*(undefined4 *)(*(long *)(puVar36 + 0x8520) + 0xc));
  if (uVar43 == 0) goto code_r0x0022cef2;
  iVar25 = *(int *)(lVar22 + 0x51fc);
  if ((((ulong)pcStack_60 & 1) == 0 && *(int *)(puVar36 + 0x7958) != 0) &&
     ((((uint)uStack_58 ^ 0x80) & uVar43) != 0)) {
    lVar39 = 0;
    iVar25 = uVar16 + *(int *)(puVar36 + 0x7bf4) * -2;
    lVar49 = (long)(int)(param_9 * 2);
    auStack_e8._0_8_ = (long)(int)(param_8 * 2);
    uStack_c0 = (ulong)param_8;
    bVar56 = true;
    do {
      bVar57 = bVar56;
      lVar55 = (long)iVar25;
      uVar43 = *(uint *)(*(long *)(puVar36 + 0x6fc0) + lVar55 * 4);
      uVar13 = uVar43 | (uint)uVar51;
      uVar17 = (ulong)uVar13;
      auVar58 = _UNK_005b00d0;
      if ((uVar13 & 7) == 0) {
        if (((uVar43 & 0x1000000) == 0) || (*(int *)(*(long *)(puVar36 + 0x8518) + 8) != 0)) {
          in_ZMM1 = ZEXT1664((undefined1  [16])0x0);
          auVar58 = vpcmpeqb_avx(ZEXT416(*(uint *)(*(long *)(puVar36 + 0x77b0) + 0xc + lVar55 * 0x30
                                                  ) | *(uint *)(lVar22 + 0x7014)),
                                 (undefined1  [16])0x0);
          auVar59 = vpmovsxbw_avx(auVar58);
          auVar58._0_2_ = auVar59._0_2_ + _UNK_005b0a20;
          auVar58._2_2_ = auVar59._2_2_ + _UNK_005b0a22;
          auVar58._4_2_ = auVar59._4_2_ + _UNK_005b0a24;
          auVar58._6_2_ = auVar59._6_2_ + _UNK_005b0a26;
          auVar58._8_2_ = auVar59._8_2_ + _UNK_005b0a28;
          auVar58._10_2_ = auVar59._10_2_ + _UNK_005b0a2a;
          auVar58._12_2_ = auVar59._12_2_ + _UNK_005b0a2c;
          auVar58._14_2_ = auVar59._14_2_ + _UNK_005b0a2e;
        }
        else {
          auVar58._2_2_ = _UNK_005b0a22;
          auVar58._0_2_ = _UNK_005b0a20;
          auVar58._4_2_ = _UNK_005b0a24;
          auVar58._6_2_ = _UNK_005b0a26;
          auVar58._8_2_ = _UNK_005b0a28;
          auVar58._10_2_ = _UNK_005b0a2a;
          auVar58._12_2_ = _UNK_005b0a2c;
          auVar58._14_2_ = _UNK_005b0a2e;
          uVar23 = *(ushort *)(*(long *)(puVar36 + 0x7970) + lVar55 * 2);
          if ((uVar23 & 0x4000) == 0) {
            uVar17 = 0;
            in_ZMM1 = ZEXT1664((undefined1  [16])0x0);
            auVar58 = vpcmpeqb_avx(ZEXT216(*(ushort *)(lVar22 + 0x7014)),(undefined1  [16])0x0);
            auVar58 = vpmovsxbw_avx(auVar58);
            auVar59._0_2_ = auVar58._0_2_ + _UNK_005b0e70;
            auVar59._2_2_ = auVar58._2_2_ + _UNK_005b0e72;
            auVar59._4_2_ = auVar58._4_2_ + _UNK_005b0e74;
            auVar59._6_2_ = auVar58._6_2_ + _UNK_005b0e76;
            auVar59._8_2_ = auVar58._8_2_ + _UNK_005b0e78;
            auVar59._10_2_ = auVar58._10_2_ + _UNK_005b0e7a;
            auVar59._12_2_ = auVar58._12_2_ + _UNK_005b0e7c;
            auVar59._14_2_ = auVar58._14_2_ + _UNK_005b0e7e;
            auVar58 = vpblendd_avx2(auVar59,_UNK_005b0d30,2);
          }
          if (-1 < (short)uVar23) {
            auVar58 = vpinsrw_avx(auVar58,(uint)(ushort)(2 - (*(char *)(lVar22 + 0x7016) == '\0')),2
                                 );
            auVar58 = vpinsrw_avx(auVar58,(int)CONCAT62((int6)(uVar17 >> 0x10),
                                                        2 - (ushort)(*(char *)(lVar22 + 0x7017) ==
                                                                    '\0')),3);
          }
        }
      }
      cVar42 = *(char *)(*(long *)(puVar36 + 0x6f90) + lVar55);
      iVar14 = (int)(char)((uint)(*(char *)(*(long *)(puVar36 + 0x6f90) + uStack_50) + 1 +
                                 (int)cVar42) >> 1);
      uVar43 = (int)uStack_d0 + iVar14;
      if ((0x43 < uVar43) && (uVar13 = iVar14 + iStack_d4, 0x43 < uVar13)) {
        uVar51 = (ulong)uVar43;
        uStack_fc = tc0_table[(ulong)auVar58._0_2_ + uVar51 * 4];
        uStack_fb = tc0_table[(ulong)auVar58._2_2_ + uVar51 * 4];
        uStack_fa = tc0_table[(ulong)auVar58._4_2_ + uVar51 * 4];
        uStack_f9 = tc0_table[(ulong)auVar58._6_2_ + uVar51 * 4];
        uStack_110 = &UNK_0022c503;
        auStack_b8 = auVar58;
        (**(code **)(uStack_f8 + 0x60))
                  (lVar39 * uStack_c0 + auStack_78._8_8_,auStack_e8._0_8_,alpha_table[uVar51],
                   beta_table[uVar13],&uStack_fc);
        in_ZMM1._8_56_ = extraout_var_x00155;
        in_ZMM1._0_8_ = extraout_XMM1_Qa_x00155;
        cVar42 = *(char *)(*(long *)(uStack_f8 + 0x6f90) + lVar55);
        lVar22 = uStack_f0;
        puVar36 = uStack_f8;
        uVar51 = auStack_e8._8_8_;
        auVar58 = auStack_b8;
      }
      if (auStack_78._4_4_ != 0) {
        lVar39 = lVar39 * (ulong)param_9;
        iVar30 = (int)(*(int *)(lVar22 + 0x80) + 1 +
                      (uint)*(byte *)(*(long *)(puVar36 + 0x8518) + 0x286 + (long)cVar42)) >> 1;
        iVar14 = (int)(*(int *)(lVar22 + 0x7c) + 1 +
                      (uint)*(byte *)(*(long *)(puVar36 + 0x8518) + 0x22e + (long)cVar42)) >> 1;
        uVar13 = iVar14 + (int)uStack_d0;
        uVar43 = iVar14 + iStack_d4;
        if ((int)uStack_80 == 3) {
          uVar17 = auVar58._0_8_;
          if (0x43 < uVar43 && 0x43 < uVar13) {
            uVar51 = (ulong)uVar13;
            uStack_fc = tc0_table[(ulong)auVar58._0_2_ + uVar51 * 4];
            uStack_fb = tc0_table[(ulong)auVar58._2_2_ + uVar51 * 4];
            uStack_fa = tc0_table[(ulong)auVar58._4_2_ + uVar51 * 4];
            uStack_f9 = tc0_table[(ulong)auVar58._6_2_ + uVar51 * 4];
            uStack_110 = &UNK_0022c615;
            auStack_b8 = auVar58;
            (**(code **)(uStack_f8 + 0x60))
                      (uStack_98 + lVar39,lVar49,alpha_table[uVar51],beta_table[uVar43],&uStack_fc);
            in_ZMM1._8_56_ = extraout_var_x00156;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_x00156;
            lVar22 = uStack_f0;
            puVar36 = uStack_f8;
            uVar51 = auStack_e8._8_8_;
            uVar17 = auStack_b8._0_8_;
          }
          uVar43 = (int)uStack_d0 + iVar30;
          if ((0x43 < uVar43) && (0x43 < (uint)(iVar30 + iStack_d4))) {
            uVar51 = (ulong)uVar43;
            uStack_fc = tc0_table[(uVar17 & 0xffff) + uVar51 * 4];
            uStack_fb = tc0_table[(uVar17 >> 0x10 & 0xffff) + uVar51 * 4];
            uStack_fa = tc0_table[(uVar17 >> 0x20 & 0xffff) + uVar51 * 4];
            uStack_f9 = tc0_table[(uVar17 >> 0x30) + uVar51 * 4];
            uStack_110 = &UNK_0022c6c3;
            (**(code **)(uStack_f8 + 0x60))
                      (lVar39 + param_7,lVar49,alpha_table[uVar51],
                       beta_table[(uint)(iVar30 + iStack_d4)],&uStack_fc);
            in_ZMM1._8_56_ = extraout_var_x00157;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_x00157;
code_r0x0022c320:
            lVar22 = uStack_f0;
            puVar36 = uStack_f8;
            uVar51 = auStack_e8._8_8_;
          }
        }
        else {
          uVar17 = auVar58._0_8_;
          if (0x43 < uVar43 && 0x43 < uVar13) {
            auVar59 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
            uVar51 = (ulong)uVar13;
            auVar7 = vpinsrb_avx(ZEXT116((byte)tc0_table[(ulong)auVar58._0_2_ + uVar51 * 4]),
                                 (uint)(byte)tc0_table[(ulong)auVar58._2_2_ + uVar51 * 4],1);
            auVar7 = vpinsrb_avx(auVar7,(uint)(byte)tc0_table[(ulong)auVar58._4_2_ + uVar51 * 4],2);
            auVar7 = vpinsrb_avx(auVar7,(uint)(byte)tc0_table[(ulong)auVar58._6_2_ + uVar51 * 4],3);
            auVar59 = vpsubb_avx(auVar7,auVar59);
            uStack_fc = auVar59[0];
            uStack_fb = auVar59[1];
            uStack_fa = auVar59[2];
            uStack_f9 = auVar59[3];
            uStack_110 = &UNK_0022c75e;
            auStack_b8 = auVar58;
            (**(code **)(uStack_f8 + 0x90))
                      (uStack_98 + lVar39,lVar49,alpha_table[uVar51],beta_table[uVar43],&uStack_fc);
            in_ZMM1._8_56_ = extraout_var_x00158;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_x00158;
            lVar22 = uStack_f0;
            puVar36 = uStack_f8;
            uVar51 = auStack_e8._8_8_;
            uVar17 = auStack_b8._0_8_;
          }
          uVar43 = (int)uStack_d0 + iVar30;
          if ((0x43 < uVar43) && (0x43 < (uint)(iVar30 + iStack_d4))) {
            uVar51 = (ulong)uVar43;
            auVar58 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
            auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(uVar17 & 0xffff) + uVar51 * 4]),
                                  (uint)(byte)tc0_table[(uVar17 >> 0x10 & 0xffff) + uVar51 * 4],1);
            auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(uVar17 >> 0x20 & 0xffff) +
                                                                uVar51 * 4],2);
            auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(uVar17 >> 0x30) + uVar51 * 4],3);
            auVar58 = vpsubb_avx(auVar59,auVar58);
            uStack_fc = auVar58[0];
            uStack_fb = auVar58[1];
            uStack_fa = auVar58[2];
            uStack_f9 = auVar58[3];
            uStack_110 = &UNK_0022c816;
            (**(code **)(uStack_f8 + 0x90))
                      (lVar39 + param_7,lVar49,alpha_table[uVar51],
                       beta_table[(uint)(iVar30 + iStack_d4)],&uStack_fc);
            in_ZMM1._8_56_ = extraout_var_x00159;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_x00159;
            goto code_r0x0022c320;
          }
        }
      }
      iVar25 = iVar25 + *(int *)(puVar36 + 0x7bf4);
      lVar39 = 1;
      bVar56 = false;
    } while (bVar57);
    goto code_r0x0022cef2;
  }
  uVar13 = uVar43 | (uint)uVar51;
  uVar35 = (undefined6)((ulong)puVar33 >> 0x10);
  if ((uVar13 & 7) == 0) {
    if ((*(int *)(puVar36 + 0x7958) == 0) ||
       (unaff_R15 = (undefined1 *)CONCAT62((int6)((ulong)unaff_R15 >> 0x10),1),
       -1 < (char)((byte)uVar43 ^ (byte)uVar51))) {
      if (((uVar51 & 0x18) != 0) && ((uVar43 & 0x18) != 0)) {
        uStack_110 = &UNK_0022c890;
        uVar43 = check_mv(lVar22,0xc,4,uStack_c8._4_4_);
        in_ZMM1._8_56_ = extraout_var_x00160;
        in_ZMM1._0_8_ = extraout_XMM1_Qa_x00160;
        unaff_R15 = (undefined1 *)(ulong)uVar43;
        lVar22 = uStack_f0;
        puVar36 = uStack_f8;
        uVar51 = auStack_e8._8_8_;
        goto code_r0x0022c8a2;
      }
      bVar56 = true;
      if (*(char *)(lVar22 + 0x700c) != '\0' || *(char *)(lVar22 + 0x7014) != '\0') {
        uVar17 = CONCAT62(uVar35,2);
        if (*(char *)(lVar22 + 0x700d) != '\0' || *(char *)(lVar22 + 0x7015) != '\0')
        goto code_r0x0022c8ce;
        goto code_r0x0022c958;
      }
      uStack_110 = &UNK_0022cc34;
      uVar43 = check_mv(lVar22,0xc,4,uStack_c8._4_4_);
      in_ZMM1._8_56_ = extraout_var_x00168;
      in_ZMM1._0_8_ = extraout_XMM1_Qa_x00168;
      uVar17 = (ulong)uVar43;
      lVar22 = uStack_f0;
      puVar36 = uStack_f8;
      uVar51 = auStack_e8._8_8_;
      if (*(char *)(uStack_f0 + 0x700d) == '\0' && *(char *)(uStack_f0 + 0x7015) == '\0')
      goto code_r0x0022c958;
code_r0x0022c8ce:
      sVar31 = (short)unaff_R15;
      bVar57 = *(char *)(lVar22 + 0x700e) == '\0';
      bVar8 = *(char *)(lVar22 + 0x7016) == '\0';
      sVar11 = 2;
      sVar10 = 2;
      if (bVar57 && bVar8) {
        sVar10 = sVar31;
      }
      sVar37 = 2;
      if ((bool)((bVar57 && bVar8) & bVar56)) {
code_r0x0022c8f5:
        uStack_110 = &UNK_0022c90e;
        sVar10 = check_mv(lVar22,0xe,6,uStack_c8._4_4_);
        in_ZMM1._8_56_ = extraout_var_x00161;
        in_ZMM1._0_8_ = extraout_XMM1_Qa_x00161;
        uVar17 = uVar17 & 0xffffffff;
        lVar22 = uStack_f0;
        puVar36 = uStack_f8;
        uVar51 = auStack_e8._8_8_;
        sVar37 = sVar11;
      }
    }
    else {
code_r0x0022c8a2:
      uVar17 = 2;
      if (*(char *)(lVar22 + 0x700c) == '\0' && *(char *)(lVar22 + 0x7014) == '\0') {
        uVar17 = (ulong)unaff_R15 & 0xffffffff;
      }
      bVar56 = false;
      if (*(char *)(lVar22 + 0x700d) != '\0' || *(char *)(lVar22 + 0x7015) != '\0')
      goto code_r0x0022c8ce;
code_r0x0022c958:
      sVar31 = (short)unaff_R15;
      if (bVar56) {
        uStack_110 = &UNK_0022c972;
        sVar11 = check_mv(lVar22,0xd,5,uStack_c8._4_4_);
        in_ZMM1._8_56_ = extraout_var_x00162;
        in_ZMM1._0_8_ = extraout_XMM1_Qa_x00162;
        uVar17 = uVar17 & 0xffffffff;
        lVar22 = uStack_f0;
        puVar36 = uStack_f8;
        uVar51 = auStack_e8._8_8_;
        sVar10 = 2;
        sVar37 = sVar11;
        if (*(char *)(uStack_f0 + 0x700e) != '\0' || *(char *)(uStack_f0 + 0x7016) != '\0')
        goto code_r0x0022c9ba;
        goto code_r0x0022c8f5;
      }
      sVar10 = 2;
      sVar37 = sVar31;
      if (*(char *)(lVar22 + 0x700e) == '\0' && *(char *)(lVar22 + 0x7016) == '\0') {
        sVar10 = sVar31;
      }
    }
code_r0x0022c9ba:
    sVar11 = 2;
    if ((*(char *)(lVar22 + 0x700f) == '\0' && *(char *)(lVar22 + 0x7017) == '\0') &&
       (sVar11 = sVar31, bVar56)) {
      uStack_110 = &UNK_0022c9eb;
      sVar11 = check_mv(lVar22,0xf,7,uStack_c8._4_4_);
      in_ZMM1._8_56_ = extraout_var_x00163;
      in_ZMM1._0_8_ = extraout_XMM1_Qa_x00163;
      uVar17 = uVar17 & 0xffffffff;
      lVar22 = uStack_f0;
      puVar36 = uStack_f8;
      uVar51 = auStack_e8._8_8_;
    }
  }
  else {
    sVar10 = 4;
    sVar37 = 4;
    uVar17 = CONCAT62(uVar35,4);
    sVar11 = 4;
    if ((char)uVar13 < '\0') {
      sVar10 = 3;
      sVar37 = 3;
      uVar17 = CONCAT62(uVar35,3);
      sVar11 = 3;
    }
  }
  uVar26 = uVar17 & 0xffff;
  auStack_b8._0_8_ = uVar26;
  if ((int)sVar11 + (int)sVar10 + (int)sVar37 + (int)uVar26 != 0) {
    iVar14 = *(int *)(lVar22 + 0x80);
    cVar42 = *(char *)(*(long *)(puVar36 + 0x6f90) + (long)iVar25);
    iVar25 = *(int *)(lVar22 + 0x7c);
    bVar4 = *(byte *)(*(long *)(puVar36 + 0x8518) + 0x22e + (long)cVar42);
    uVar43 = (uint)bVar4;
    bVar5 = *(byte *)(*(long *)(puVar36 + 0x8518) + 0x286 + (long)cVar42);
    iVar30 = (int)(char)((uint)(*(char *)(*(long *)(puVar36 + 0x6f90) + uStack_50) + 1 + (int)cVar42
                               ) >> 1);
    uVar13 = iVar30 + (int)uStack_d0;
    uVar52 = (ulong)uVar13;
    if ((0x43 < uVar13) && (uVar13 = iVar30 + iStack_d4, 0x43 < uVar13)) {
      auStack_e8._0_4_ = (int)uVar17;
      uStack_c0 = (ulong)bVar4;
      if ((ushort)uVar17 < 4) {
        uStack_fc = tc0_table[uVar26 + uVar52 * 4];
        uStack_fb = tc0_table[(long)sVar37 + uVar52 * 4];
        uStack_fa = tc0_table[(long)sVar10 + uVar52 * 4];
        uStack_f9 = tc0_table[(long)sVar11 + uVar52 * 4];
        uStack_110 = &UNK_0022cb37;
        (**(code **)(uStack_f8 + 0x60))
                  (auStack_78._8_8_,(long)(int)param_8,alpha_table[uVar52],beta_table[uVar13],
                   &uStack_fc);
        in_ZMM1._8_56_ = extraout_var_x00165;
        in_ZMM1._0_8_ = extraout_XMM1_Qa_x00165;
      }
      else {
        uStack_110 = &UNK_0022cad1;
        (**(code **)(uStack_f8 + 0x78))(auStack_78._8_8_,(long)(int)param_8);
        in_ZMM1._8_56_ = extraout_var_x00164;
        in_ZMM1._0_8_ = extraout_XMM1_Qa_x00164;
      }
      uVar17 = (ulong)(uint)auStack_e8._0_4_;
      uVar43 = (uint)uStack_c0;
      lVar22 = uStack_f0;
      puVar36 = uStack_f8;
      uVar51 = auStack_e8._8_8_;
    }
    uVar23 = (ushort)uVar17;
    if (auStack_78._4_4_ != 0) {
      iVar25 = (int)(iVar25 + 1 + uVar43) >> 1;
      iVar14 = (int)(iVar14 + 1 + (uint)bVar5) >> 1;
      uVar43 = (int)uStack_d0 + iVar25;
      uVar17 = (ulong)uVar43;
      uVar13 = iVar25 + iStack_d4;
      if ((int)uStack_80 == 3) {
        if (0x43 < uVar13 && 0x43 < uVar43) {
          if (uVar23 < 4) {
            uStack_fc = tc0_table[auStack_b8._0_8_ + uVar17 * 4];
            uStack_fb = tc0_table[(long)sVar37 + uVar17 * 4];
            uStack_fa = tc0_table[(long)sVar10 + uVar17 * 4];
            uStack_f9 = tc0_table[(long)sVar11 + uVar17 * 4];
            uStack_110 = &UNK_0022ccbe;
            (**(code **)(uStack_f8 + 0x60))
                      (uStack_98,(long)(int)param_9,alpha_table[uVar17],beta_table[uVar13],
                       &uStack_fc);
            in_ZMM1._8_56_ = extraout_var_x00169;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_x00169;
          }
          else {
            uStack_110 = &UNK_0022cbe1;
            (**(code **)(uStack_f8 + 0x78))(uStack_98,(long)(int)param_9);
            in_ZMM1._8_56_ = extraout_var_x00166;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_x00166;
          }
          lVar22 = uStack_f0;
          puVar36 = uStack_f8;
          uVar51 = auStack_e8._8_8_;
        }
        uVar43 = (int)uStack_d0 + iVar14;
        uVar17 = (ulong)uVar43;
        if ((uVar43 < 0x44) || ((uint)(iVar14 + iStack_d4) < 0x44)) goto code_r0x0022cef2;
        if (uVar23 < 4) {
          uStack_fc = tc0_table[auStack_b8._0_8_ + uVar17 * 4];
          uStack_fb = tc0_table[(long)sVar37 + uVar17 * 4];
          uStack_fa = tc0_table[(long)sVar10 + uVar17 * 4];
          uStack_f9 = tc0_table[(long)sVar11 + uVar17 * 4];
          uStack_110 = &UNK_0022ce76;
          (**(code **)(uStack_f8 + 0x60))
                    (param_7,(long)(int)param_9,alpha_table[uVar17],
                     beta_table[(uint)(iVar14 + iStack_d4)],&uStack_fc);
          in_ZMM1._8_56_ = extraout_var_x00173;
          in_ZMM1._0_8_ = extraout_XMM1_Qa_x00173;
        }
        else {
          uStack_110 = &UNK_0022cd2f;
          (**(code **)(uStack_f8 + 0x78))(param_7,(long)(int)param_9);
          in_ZMM1._8_56_ = extraout_var_x00170;
          in_ZMM1._0_8_ = extraout_XMM1_Qa_x00170;
        }
      }
      else {
        if (0x43 < uVar13 && 0x43 < uVar43) {
          if (uVar23 < 4) {
            auVar58 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
            auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[auStack_b8._0_8_ + uVar17 * 4]),
                                  (uint)(byte)tc0_table[(long)sVar37 + uVar17 * 4],1);
            auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)sVar10 + uVar17 * 4],2);
            auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)sVar11 + uVar17 * 4],3);
            auVar58 = vpsubb_avx(auVar59,auVar58);
            uStack_fc = auVar58[0];
            uStack_fb = auVar58[1];
            uStack_fa = auVar58[2];
            uStack_f9 = auVar58[3];
            uStack_110 = &UNK_0022cd9f;
            (**(code **)(uStack_f8 + 0x90))
                      (uStack_98,(long)(int)param_9,alpha_table[uVar17],beta_table[uVar13],
                       &uStack_fc);
            in_ZMM1._8_56_ = extraout_var_x00171;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_x00171;
          }
          else {
            uStack_110 = &UNK_0022cc1c;
            (**(code **)(uStack_f8 + 0xa8))(uStack_98,(long)(int)param_9);
            in_ZMM1._8_56_ = extraout_var_x00167;
            in_ZMM1._0_8_ = extraout_XMM1_Qa_x00167;
          }
          lVar22 = uStack_f0;
          puVar36 = uStack_f8;
          uVar51 = auStack_e8._8_8_;
        }
        uVar43 = (int)uStack_d0 + iVar14;
        uVar17 = (ulong)uVar43;
        if ((uVar43 < 0x44) || ((uint)(iVar14 + iStack_d4) < 0x44)) goto code_r0x0022cef2;
        if (uVar23 < 4) {
          auVar58 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
          auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[auStack_b8._0_8_ + uVar17 * 4]),
                                (uint)(byte)tc0_table[(long)sVar37 + uVar17 * 4],1);
          auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)sVar10 + uVar17 * 4],2);
          auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(long)sVar11 + uVar17 * 4],3);
          auVar58 = vpsubb_avx(auVar59,auVar58);
          uStack_fc = auVar58[0];
          uStack_fb = auVar58[1];
          uStack_fa = auVar58[2];
          uStack_f9 = auVar58[3];
          uStack_110 = &UNK_0022cee3;
          (**(code **)(uStack_f8 + 0x90))
                    (param_7,(long)(int)param_9,alpha_table[uVar17],
                     beta_table[(uint)(iVar14 + iStack_d4)],&uStack_fc);
          in_ZMM1._8_56_ = extraout_var_x00174;
          in_ZMM1._0_8_ = extraout_XMM1_Qa_x00174;
        }
        else {
          uStack_110 = &UNK_0022ce13;
          (**(code **)(uStack_f8 + 0xa8))(param_7,(long)(int)param_9);
          in_ZMM1._8_56_ = extraout_var_x00172;
          in_ZMM1._0_8_ = extraout_XMM1_Qa_x00172;
        }
      }
      lVar22 = uStack_f0;
      puVar36 = uStack_f8;
      uVar51 = auStack_e8._8_8_;
    }
  }
code_r0x0022cef2:
  uVar16 = auStack_a8._0_4_;
  uVar17 = uStack_80 & 0xffffffff;
  if (1 < (uint)auStack_a8._0_4_) {
    uVar44 = 0x1000000;
    lVar39 = 0;
    uVar13 = (uint)uVar51 & 0x1000000;
    auStack_a8._12_4_ = uVar13;
    uStack_38 = (ulong)(int)param_8;
    param_8 = param_8 << 2;
    uStack_88 = (ulong)param_8;
    uVar43 = param_9 * 4;
    uStack_58 = (ulong)(int)param_9;
    param_9 = param_9 * 2;
    uStack_90 = (ulong)param_9;
    uVar20 = 1;
    uVar26 = (ulong)(uint)uVar16 * 8 - 8;
    uStack_68 = CONCAT44(uStack_68._4_4_,uVar43);
    auStack_48._0_8_ = uVar26;
    uVar52 = uStack_90;
    uVar15 = uVar43;
    do {
      auVar58 = auStack_e8;
      uVar47 = (ulong)uVar43;
      bVar56 = (int)uVar17 != 2;
      uVar18 = CONCAT71((int7)(uVar26 >> 8),bVar56);
      bVar57 = (uVar13 & uVar44) != 0;
      uVar38 = CONCAT71((int7)(uVar52 >> 8),bVar57);
      if (!bVar57 || !bVar56) {
        auStack_e8._2_6_ = (undefined6)(uVar26 >> 0x10);
        auStack_b8._0_4_ = (int)CONCAT62(auStack_e8._2_6_,3);
        auStack_e8._0_2_ = 3;
        auStack_e8._8_8_ = auVar58._8_8_;
        uStack_c0 = CONCAT62(auStack_e8._2_6_,3);
        auStack_a8._0_4_ = (int)CONCAT62(auStack_e8._2_6_,3);
        if ((uVar51 & 7) == 0) {
          if ((auStack_48._12_4_ & uVar20) == 0) {
            if ((uVar51 & 0x18) != 0) {
              uStack_110 = &UNK_0022d03f;
              uVar12 = check_mv(lVar22,lVar39 + 0x14,lVar39 + 0xc,uStack_c8._4_4_);
              uVar17 = uStack_80 & 0xffffffff;
              lVar22 = uStack_f0;
              puVar36 = uStack_f8;
              uVar51 = auStack_e8._8_8_;
              uVar13 = auStack_a8._12_4_;
              uVar15 = (uint)uStack_68;
              goto code_r0x0022d062;
            }
            auStack_b8._0_4_ = (int)CONCAT62((int6)(uVar52 >> 0x10),2);
            if (*(char *)(lVar22 + 0x7014 + lVar39) == '\0' &&
                *(char *)(lVar22 + 0x701c + lVar39) == '\0') {
              uStack_110 = &UNK_0022d69b;
              uVar16 = check_mv(lVar22,lVar39 + 0x14,lVar39 + 0xc,uStack_c8._4_4_);
              in_ZMM1._8_56_ = extraout_var_x00182;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00182;
              uVar17 = uStack_80 & 0xffffffff;
              uVar51 = auStack_e8._8_8_;
              auStack_e8._0_4_ = uVar16;
              lVar22 = uStack_f0;
              puVar36 = uStack_f8;
              uVar13 = auStack_a8._12_4_;
              if (*(char *)(uStack_f0 + 0x7015 + lVar39) == '\0' &&
                  *(char *)(uStack_f0 + 0x701d + lVar39) == '\0') goto code_r0x0022d6d2;
code_r0x0022d5fe:
              uVar16 = 2;
              if (*(char *)(lVar22 + 0x7016 + lVar39) == '\0' &&
                  *(char *)(lVar22 + 0x701e + lVar39) == '\0') {
code_r0x0022d71e:
                uStack_110 = &UNK_0022d72f;
                uVar16 = check_mv(lVar22,lVar39 + 0x16,lVar39 + 0xe,uStack_c8._4_4_);
                in_ZMM1._8_56_ = extraout_var_x00184;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_x00184;
                uVar17 = uStack_80 & 0xffffffff;
                lVar22 = uStack_f0;
                puVar36 = uStack_f8;
                uVar51 = auStack_e8._8_8_;
                uVar13 = auStack_a8._12_4_;
              }
            }
            else {
              auStack_e8._0_4_ = 2;
              if (*(char *)(lVar22 + 0x7015 + lVar39) != '\0' ||
                  *(char *)(lVar22 + 0x701d + lVar39) != '\0') goto code_r0x0022d5fe;
code_r0x0022d6d2:
              uStack_110 = &UNK_0022d6e3;
              uVar19 = check_mv(lVar22,lVar39 + 0x15,lVar39 + 0xd,uStack_c8._4_4_);
              in_ZMM1._8_56_ = extraout_var_x00183;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00183;
              uVar17 = uStack_80 & 0xffffffff;
              auStack_b8._0_4_ = (int)uVar19;
              uVar16 = (undefined4)CONCAT62((int6)((ulong)uVar19 >> 0x10),2);
              lVar22 = uStack_f0;
              puVar36 = uStack_f8;
              uVar51 = auStack_e8._8_8_;
              uVar13 = auStack_a8._12_4_;
              if (*(char *)(uStack_f0 + 0x7016 + lVar39) == '\0' &&
                  *(char *)(uStack_f0 + 0x701e + lVar39) == '\0') goto code_r0x0022d71e;
            }
            auVar58 = vpinsrw_avx(ZEXT416((uint)auStack_e8._0_4_),(uint)(ushort)auStack_b8._0_2_,1);
            auVar58 = vpinsrw_avx(auVar58,uVar16,2);
            auVar58 = vpinsrw_avx(auVar58,2,3);
            uVar19 = auVar58._0_8_;
            if (*(char *)(lVar22 + 0x7017 + lVar39) == '\0' &&
                *(char *)(lVar22 + 0x701f + lVar39) == '\0') {
              uStack_110 = &UNK_0022d65f;
              auStack_b8 = auVar58;
              uVar16 = check_mv(lVar22,lVar39 + 0x17,lVar39 + 0xf,uStack_c8._4_4_);
              in_ZMM1._8_56_ = extraout_var_x00181;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00181;
              uVar17 = uStack_80 & 0xffffffff;
              auVar58 = vpinsrw_avx(auStack_b8,uVar16,3);
              uVar19 = auVar58._0_8_;
              lVar22 = uStack_f0;
              puVar36 = uStack_f8;
              uVar51 = auStack_e8._8_8_;
              uVar13 = auStack_a8._12_4_;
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
            auVar58 = vpcmpeqb_avx(ZEXT416(*(uint *)(lVar22 + 0x7014 + lVar39) |
                                           *(uint *)(lVar22 + 0x701c + lVar39)),
                                   (undefined1  [16])0x0);
            auVar58 = vpmovsxbw_avx(auVar58);
            auVar60._2_2_ = uVar12;
            auVar60._0_2_ = uVar12;
            auVar60._4_2_ = uVar12;
            auVar60._6_2_ = uVar12;
            auVar60._8_2_ = uVar12;
            auVar60._10_2_ = uVar12;
            auVar60._12_2_ = uVar12;
            auVar60._14_2_ = uVar12;
            in_ZMM1 = ZEXT1664(auVar60);
            auVar58 = vpblendvb_avx(auVar7,auVar60,auVar58);
            uVar19 = auVar58._0_8_;
          }
          auVar58 = auStack_e8;
          uVar23 = (ushort)((ulong)uVar19 >> 0x10);
          uStack_c0 = (ulong)uVar23;
          auStack_e8._0_2_ = (undefined2)((ulong)uVar19 >> 0x20);
          auStack_e8._2_6_ = 0;
          auStack_a8._0_4_ = (uint)uVar19;
          auStack_e8._8_8_ = auVar58._8_8_;
          uVar21 = (uint)(ushort)auStack_e8._0_2_ + (uint)uVar23;
          uVar38 = (ulong)uVar21;
          auStack_b8._0_4_ = CONCAT22(0,(ushort)((ulong)uVar19 >> 0x30));
          uVar21 = ((uint)uVar19 & 0xffff) + uVar21 + auStack_b8._0_4_;
          uVar18 = (ulong)uVar21;
          if (uVar21 == 0) goto code_r0x0022cfb0;
        }
        uVar21 = (uint)*(char *)(*(long *)(puVar36 + 0x6f90) + uStack_50);
        uVar18 = (ulong)uVar21;
        uVar38 = uStack_d0;
        if ((int)uVar17 == 2) {
          uVar38 = uStack_50;
          if (((uVar13 & uVar44) == 0) &&
             (uVar24 = (int)uStack_d0 + uVar21, uVar38 = uStack_d0, 0x43 < uVar24)) {
            uVar21 = uVar21 + iStack_d4;
            uVar18 = (ulong)uVar21;
            if (0x43 < uVar21) {
              uVar38 = (ulong)(byte)beta_table[uVar21];
              uVar51 = (ulong)uVar24;
              uStack_fc = tc0_table[(ulong)(ushort)auStack_a8._0_2_ + uVar51 * 4];
              uStack_fb = tc0_table[(uStack_c0 & 0xffff) + uVar51 * 4];
              uStack_fa = tc0_table[(ulong)(ushort)auStack_e8._0_2_ + uVar51 * 4];
              uStack_f9 = tc0_table[(ulong)(ushort)auStack_b8._0_2_ + uVar51 * 4];
              uStack_110 = &UNK_0022d3e3;
              uVar18 = (**(code **)(uStack_f8 + 0x60))
                                 ((ulong)param_8 + auStack_78._8_8_,uStack_38,alpha_table[uVar51],
                                  uVar38,&uStack_fc);
              in_ZMM1._8_56_ = extraout_var_x00178;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00178;
              uVar17 = uStack_80 & 0xffffffff;
              lVar22 = uStack_f0;
              puVar36 = uStack_f8;
              uVar51 = auStack_e8._8_8_;
              uVar13 = auStack_a8._12_4_;
              uVar15 = (uint)uStack_68;
            }
          }
          if (auStack_78._4_4_ != 0) {
code_r0x0022d421:
            uVar21 = (int)uStack_d0 + *(int *)(lVar22 + 0x7c);
            pcStack_60 = (code *)uVar47;
            if ((0x43 < uVar21) && (uVar24 = *(int *)(lVar22 + 0x7c) + iStack_d4, 0x43 < uVar24)) {
              uVar51 = (ulong)uVar21;
              auVar58 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
              auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(ulong)(ushort)auStack_a8._0_2_ +
                                                            uVar51 * 4]),
                                    (uint)(byte)tc0_table[(uStack_c0 & 0xffff) + uVar51 * 4],1);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(ulong)(ushort)auStack_e8._0_2_ +
                                                                  uVar51 * 4],2);
              auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(ulong)(ushort)auStack_b8._0_2_ +
                                                                  uVar51 * 4],3);
              auVar58 = vpsubb_avx(auVar59,auVar58);
              uStack_fc = auVar58[0];
              uStack_fb = auVar58[1];
              uStack_fa = auVar58[2];
              uStack_f9 = auVar58[3];
              uStack_110 = &UNK_0022d4d6;
              (**(code **)(uStack_f8 + 0x90))
                        (uStack_98 + uVar47,uStack_58,alpha_table[uVar51],beta_table[uVar24],
                         &uStack_fc);
              in_ZMM1._8_56_ = extraout_var_x00179;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00179;
              uVar17 = uStack_80 & 0xffffffff;
              lVar22 = uStack_f0;
              puVar36 = uStack_f8;
              uVar51 = auStack_e8._8_8_;
              uVar13 = auStack_a8._12_4_;
              uVar15 = (uint)uStack_68;
            }
            uVar21 = *(uint *)(lVar22 + 0x80);
            uVar38 = (ulong)uVar21;
            uVar24 = (int)uStack_d0 + uVar21;
            uVar18 = (ulong)uVar24;
            if (0x43 < uVar24) {
              uVar21 = uVar21 + iStack_d4;
              uVar38 = (ulong)uVar21;
              if (0x43 < uVar21) {
                uVar51 = (ulong)uVar24;
                auVar58 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
                uVar38 = (ulong)(byte)beta_table[uVar21];
                auVar59 = vpinsrb_avx(ZEXT116((byte)tc0_table[(ulong)(ushort)auStack_a8._0_2_ +
                                                              uVar51 * 4]),
                                      (uint)(byte)tc0_table[(uStack_c0 & 0xffff) + uVar51 * 4],1);
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(ulong)(ushort)auStack_e8._0_2_
                                                                    + uVar51 * 4],2);
                auVar59 = vpinsrb_avx(auVar59,(uint)(byte)tc0_table[(ulong)(ushort)auStack_b8._0_2_
                                                                    + uVar51 * 4],3);
                auVar58 = vpsubb_avx(auVar59,auVar58);
                uStack_fc = auVar58[0];
                uStack_fb = auVar58[1];
                uStack_fa = auVar58[2];
                uStack_f9 = auVar58[3];
                uStack_110 = &UNK_0022d5ab;
                uVar18 = (**(code **)(uStack_f8 + 0x90))
                                   ((long)pcStack_60 + param_7,uStack_58,alpha_table[uVar51],uVar38,
                                    &uStack_fc);
                in_ZMM1._8_56_ = extraout_var_x00180;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_x00180;
code_r0x0022cf8c:
                uVar17 = uStack_80 & 0xffffffff;
                lVar22 = uStack_f0;
                puVar36 = uStack_f8;
                uVar51 = auStack_e8._8_8_;
                uVar13 = auStack_a8._12_4_;
                uVar15 = (uint)uStack_68;
              }
            }
          }
        }
        else {
          uVar24 = (int)uStack_d0 + uVar21;
          if (0x43 < uVar24) {
            uVar21 = uVar21 + iStack_d4;
            uVar18 = (ulong)uVar21;
            if (0x43 < uVar21) {
              uVar38 = (ulong)(byte)beta_table[uVar21];
              uVar51 = (ulong)uVar24;
              uStack_fc = tc0_table[(ulong)(ushort)auStack_a8._0_2_ + uVar51 * 4];
              uStack_fb = tc0_table[(uStack_c0 & 0xffff) + uVar51 * 4];
              uStack_fa = tc0_table[(ulong)(ushort)auStack_e8._0_2_ + uVar51 * 4];
              uStack_f9 = tc0_table[(ulong)(ushort)auStack_b8._0_2_ + uVar51 * 4];
              uStack_110 = &UNK_0022d185;
              uVar18 = (**(code **)(uStack_f8 + 0x60))
                                 ((ulong)param_8 + auStack_78._8_8_,uStack_38,alpha_table[uVar51],
                                  uVar38,&uStack_fc);
              in_ZMM1._8_56_ = extraout_var_x00175;
              in_ZMM1._0_8_ = extraout_XMM1_Qa_x00175;
              uVar17 = uStack_80 & 0xffffffff;
              lVar22 = uStack_f0;
              puVar36 = uStack_f8;
              uVar51 = auStack_e8._8_8_;
              uVar13 = auStack_a8._12_4_;
              uVar15 = (uint)uStack_68;
            }
          }
          if (auStack_78._4_4_ != 0) {
            if ((int)uVar17 == 3) {
              uVar21 = (int)uStack_d0 + *(int *)(lVar22 + 0x7c);
              pcStack_60 = (code *)uVar47;
              if ((0x43 < uVar21) && (uVar24 = *(int *)(lVar22 + 0x7c) + iStack_d4, 0x43 < uVar24))
              {
                uVar51 = (ulong)uVar21;
                uStack_fc = tc0_table[(ulong)(ushort)auStack_a8._0_2_ + uVar51 * 4];
                uStack_fb = tc0_table[(uStack_c0 & 0xffff) + uVar51 * 4];
                uStack_fa = tc0_table[(ulong)(ushort)auStack_e8._0_2_ + uVar51 * 4];
                uStack_f9 = tc0_table[(ulong)(ushort)auStack_b8._0_2_ + uVar51 * 4];
                uStack_110 = &UNK_0022d26d;
                (**(code **)(uStack_f8 + 0x60))
                          (uStack_98 + uVar47,uStack_58,alpha_table[uVar51],beta_table[uVar24],
                           &uStack_fc);
                in_ZMM1._8_56_ = extraout_var_x00176;
                in_ZMM1._0_8_ = extraout_XMM1_Qa_x00176;
                uVar17 = uStack_80 & 0xffffffff;
                lVar22 = uStack_f0;
                puVar36 = uStack_f8;
                uVar51 = auStack_e8._8_8_;
                uVar13 = auStack_a8._12_4_;
                uVar15 = (uint)uStack_68;
              }
              uVar21 = *(uint *)(lVar22 + 0x80);
              uVar38 = (ulong)uVar21;
              uVar24 = (int)uStack_d0 + uVar21;
              uVar18 = (ulong)uVar24;
              if (0x43 < uVar24) {
                uVar21 = uVar21 + iStack_d4;
                uVar38 = (ulong)uVar21;
                if (0x43 < uVar21) {
                  uVar51 = (ulong)uVar24;
                  uVar38 = (ulong)(byte)beta_table[uVar21];
                  uStack_fc = tc0_table[(ulong)(ushort)auStack_a8._0_2_ + uVar51 * 4];
                  uStack_fb = tc0_table[(uStack_c0 & 0xffff) + uVar51 * 4];
                  uStack_fa = tc0_table[(ulong)(ushort)auStack_e8._0_2_ + uVar51 * 4];
                  uStack_f9 = tc0_table[(ulong)(ushort)auStack_b8._0_2_ + uVar51 * 4];
                  uStack_110 = &UNK_0022d334;
                  uVar18 = (**(code **)(uStack_f8 + 0x60))
                                     ((long)pcStack_60 + param_7,uStack_58,alpha_table[uVar51],
                                      uVar38,&uStack_fc);
                  in_ZMM1._8_56_ = extraout_var_x00177;
                  in_ZMM1._0_8_ = extraout_XMM1_Qa_x00177;
                  goto code_r0x0022cf8c;
                }
              }
            }
            else if ((uVar20 & 1) == 0) {
              uVar47 = (ulong)param_9;
              goto code_r0x0022d421;
            }
          }
        }
      }
code_r0x0022cfb0:
      param_8 = param_8 + (uint)uStack_88;
      param_9 = param_9 + (int)uStack_90;
      lVar39 = lVar39 + 8;
      uVar44 = uVar44 + 0x1000000;
      uVar43 = uVar43 + uVar15;
      uVar20 = uVar20 + 1;
      uVar26 = uVar18;
      uVar52 = uVar38;
    } while (auStack_48._0_8_ != lVar39);
  }
  return;
}

