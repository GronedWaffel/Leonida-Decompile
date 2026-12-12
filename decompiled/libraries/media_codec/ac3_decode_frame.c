/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong ac3_decode_frame(long param_1,long param_2,undefined4 *param_3,long param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  byte *pbVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  float fVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [32];
  char cVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  long lVar23;
  int *piVar24;
  undefined1 *puVar25;
  undefined4 *puVar26;
  undefined1 uVar27;
  ulong uVar28;
  undefined7 uVar29;
  byte bVar30;
  undefined *puVar31;
  ulong uVar32;
  ulong uVar33;
  short *psVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  undefined8 uVar38;
  int iVar39;
  ulong uVar40;
  byte bVar41;
  ulong uVar42;
  float *pfVar43;
  ulong uVar44;
  long lVar45;
  long lVar46;
  ulong uVar47;
  long lVar48;
  int iVar49;
  long lVar50;
  ulong uVar51;
  int iVar52;
  int iVar53;
  uint uVar54;
  long lVar55;
  uint *puVar56;
  bool bVar57;
  int iVar58;
  uint uVar59;
  long lVar60;
  int iVar61;
  uint uVar62;
  int *piVar63;
  code *pcVar64;
  bool bVar65;
  bool bVar66;
  undefined4 uVar67;
  float fVar68;
  float fVar69;
  double dVar70;
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar77 [16];
  undefined1 auVar81 [32];
  undefined1 auVar82 [32];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar83 [32];
  undefined1 auVar84 [32];
  undefined1 auVar85 [32];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar86 [32];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar95 [32];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar96 [32];
  float fVar97;
  undefined8 uVar108;
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined8 uVar109;
  undefined8 uVar110;
  undefined1 auVar104 [32];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar105 [32];
  undefined1 auVar106 [32];
  undefined1 auVar102 [16];
  undefined1 auVar107 [32];
  undefined1 auVar111 [16];
  undefined1 auVar113 [16];
  undefined1 auVar115 [32];
  undefined1 auVar112 [16];
  undefined1 auVar116 [32];
  undefined1 auVar117 [64];
  undefined1 auVar118 [16];
  undefined1 auVar119 [32];
  undefined1 auVar120 [16];
  undefined1 auVar121 [32];
  undefined1 auVar122 [64];
  undefined1 auVar123 [16];
  undefined1 auVar124 [32];
  undefined1 auVar125 [64];
  undefined1 auVar126 [16];
  undefined1 auVar127 [32];
  undefined1 auVar128 [32];
  undefined1 auVar129 [16];
  undefined1 auVar130 [64];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined8 uStack_788;
  ulong uStack_780;
  ulong uStack_778;
  long lStack_770;
  long lStack_768;
  ulong uStack_760;
  undefined1 auStack_758 [16];
  undefined1 auStack_748 [8];
  ulong uStack_740;
  long lStack_738;
  uint uStack_72c;
  long lStack_728;
  long lStack_720;
  long lStack_718;
  ulong uStack_710;
  undefined1 (*pauStack_708) [16];
  long lStack_700;
  uint uStack_6f8;
  uint uStack_6f4;
  uint uStack_6f0;
  uint uStack_6ec;
  uint uStack_6e8;
  uint uStack_6e4;
  uint uStack_6e0;
  uint uStack_6dc;
  undefined4 *puStack_6d0;
  long *plStack_6c8;
  undefined8 uStack_6c0;
  long lStack_6b8;
  long lStack_6b0;
  long lStack_6a8;
  long lStack_6a0;
  long lStack_698;
  long lStack_690;
  long lStack_688;
  long lStack_680;
  long lStack_678;
  long lStack_670;
  byte *pbStack_668;
  ulong uStack_660;
  long lStack_658;
  undefined1 (*pauStack_650) [16];
  long lStack_648;
  ulong uStack_640;
  long lStack_638;
  int iStack_630;
  uint uStack_62c;
  uint uStack_628;
  uint uStack_624;
  uint uStack_620;
  uint uStack_61c;
  undefined8 uStack_618;
  undefined8 uStack_610;
  long lStack_5f8;
  long lStack_5f0;
  long lStack_5e8;
  undefined1 (*pauStack_5e0) [16];
  long lStack_5d8;
  long lStack_5d0;
  int *piStack_5c8;
  long lStack_5c0;
  long lStack_5b8;
  int *piStack_5b0;
  long lStack_5a8;
  int *piStack_5a0;
  long lStack_598;
  long lStack_590;
  long alStack_588 [2];
  long lStack_578;
  long lStack_570;
  long lStack_568;
  long lStack_560;
  long alStack_558 [2];
  undefined1 auStack_548 [16];
  ulong auStack_538 [2];
  long lStack_528;
  long lStack_520;
  long lStack_518;
  long lStack_510;
  long lStack_508;
  long lStack_500;
  long lStack_4f8;
  ulong uStack_4f0;
  long lStack_4e8;
  long lStack_4e0;
  long lStack_4d8;
  long lStack_4d0;
  long lStack_4c8;
  long lStack_4c0;
  long lStack_4b8;
  long lStack_4b0;
  undefined1 *puStack_4a8;
  long lStack_4a0;
  long lStack_498;
  long lStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  float fStack_458;
  float fStack_454;
  float fStack_450;
  float fStack_44c;
  float afStack_448 [4];
  float fStack_438;
  float fStack_434;
  uint3 uStack_433;
  undefined4 uStack_430;
  float fStack_42c;
  float afStack_428 [2];
  undefined1 auStack_420 [8];
  float fStack_418;
  byte abStack_414 [2];
  ushort uStack_412;
  float fStack_410;
  byte abStack_40c [2];
  ushort uStack_40a;
  float fStack_408;
  undefined1 auStack_404 [5];
  char acStack_3ff [3];
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  byte bStack_3f4;
  byte bStack_3f3;
  byte bStack_3f2;
  undefined1 uStack_3f1;
  float fStack_3f0;
  undefined8 uStack_3ec;
  float afStack_3e4 [3];
  float afStack_3d8 [4];
  float afStack_3c8 [230];
  undefined1 auVar80 [32];
  undefined1 auVar94 [32];
  undefined1 auVar103 [32];
  undefined1 auVar114 [32];
  
  lVar23 = *(long *)(param_4 + 0x18);
  uVar20 = *(uint *)(param_4 + 0x20);
  uVar8 = *(ulong *)(param_1 + 0x20);
  *(undefined4 *)(uVar8 + 0x17c) = 0;
  lStack_770 = param_1;
  lStack_720 = param_2;
  puStack_6d0 = param_3;
  uVar18 = ff_ac3_find_syncword(lVar23,uVar20);
  if (10 < uVar18) {
    return (ulong)uVar18;
  }
  psVar34 = (short *)(lVar23 + (ulong)uVar18);
  uVar18 = uVar20 - uVar18;
  if (((int)uVar18 < 2) || (*psVar34 != 0xb77)) {
    uVar19 = 0x8000;
    if ((int)uVar18 < 0x8000) {
      uVar19 = uVar18;
    }
    (*(code *)PTR_memcpy_0058b460)(uVar8 + 0x19680,psVar34,(long)(int)uVar19);
    iVar39 = *(int *)(uVar8 + 0x170);
  }
  else {
    uVar19 = 0x8000;
    if (uVar18 < 0x8000) {
      uVar19 = uVar18;
    }
    (**(code **)(uVar8 + 0x30))(uVar8 + 0x19680,psVar34,uVar19 >> 1);
    iVar39 = *(int *)(uVar8 + 0x170);
  }
  if (iVar39 != 0) {
    uVar19 = 0x8000;
    if ((int)uVar18 < 0x8000) {
      uVar19 = uVar18;
    }
    av_lfg_init_from_data(uVar8 + 0xd51c,uVar8 + 0x19680,uVar19);
  }
  uVar19 = uVar18 * 8;
  lStack_6b0 = uVar8 + 0x19680;
  if (0xfffffff < uVar18) {
    uVar19 = 0xfffffff8;
  }
  lVar23 = 0;
  if (uVar19 < 0x7ffffdff) {
    lVar23 = lStack_6b0;
  }
  uVar22 = 0;
  if (uVar19 < 0x7ffffdff) {
    uVar22 = uVar19;
  }
  *(long *)(uVar8 + 0x10) = lVar23;
  *(uint *)(uVar8 + 0x1c) = uVar22;
  *(uint *)(uVar8 + 0x20) = uVar22 + 8;
  *(undefined4 *)(uVar8 + 0x18) = 0;
  if (0x7ffffdfe < uVar19) {
    return 0xbebbb1b7;
  }
  uStack_624 = (uint)ff_ac3_fast_decay_tab._1_1_;
  uStack_620 = (uint)ff_ac3_slow_decay_tab._2_1_;
  lStack_6b8 = uVar8 + 0x10;
  piStack_5b0 = (int *)(uVar8 + 0xb154);
  piStack_5a0 = (int *)(uVar8 + 0xb948);
  iStack_630 = (int)(short)ff_ac3_floor_tab._14_2_;
  bVar57 = false;
  pauStack_708 = (undefined1 (*) [16])(uVar8 + 0x20c);
  pauStack_650 = (undefined1 (*) [16])(uVar8 + 0xd620);
  pauStack_5e0 = (undefined1 (*) [16])(uVar8 + 0x8ec);
  plStack_6c8 = (long *)(uVar8 + 0x140);
  uStack_62c = (uint)ff_ac3_db_per_bit_tab._4_2_;
  uStack_628 = (uint)ff_ac3_slow_gain_tab._2_2_;
  uStack_740 = uVar8 + 0xb8a0;
  uStack_6f8 = (uint)(ushort)ff_ac3_fast_gain_tab._8_2_;
  lStack_5d8 = uVar8 + 0x128;
  lStack_5b8 = uVar8 + 0x15680;
  lStack_678 = uVar8 + 0x216c0;
  lStack_718 = lStack_770 + 0x160;
  lStack_670 = uVar8 + 0xd640;
  lStack_700 = uVar8 + 0x519;
  lStack_4e0 = uVar8 + 0x504;
  lStack_4b0 = uVar8 + 0x534;
  lStack_4e8 = uVar8 + 0x508;
  piStack_5c8 = (int *)(uVar8 + 0x2a4);
  lStack_4b8 = uVar8 + 0x710;
  lStack_4f8 = uVar8 + 0x2a8;
  lStack_598 = uVar8 + 0x2ba;
  lStack_5a8 = uVar8 + 0xb1a0;
  lStack_490 = uVar8 + 0x2ec;
  lStack_638 = uVar8 + 0xde80;
  lStack_6a8 = uVar8 + 0xb98c;
  lStack_5c0 = uVar8 + 0x40;
  lStack_6a0 = uVar8 + 0xf280;
  lStack_520 = uVar8 + 0xf0;
  lStack_508 = uVar8 + 0xc0;
  lStack_5f8 = uVar8 + 0x11a80;
  lStack_528 = uVar8 + 0x11e80;
  lStack_5f0 = uVar8 + 0x11280;
  lStack_5e8 = uVar8 + 0x11680;
  lStack_690 = uVar8 + 0x15280;
  lStack_5d0 = uVar8 + 0x10e80;
  lStack_698 = uVar8 + 0x14e80;
  fStack_458 = _UNK_005e4b0c;
  fStack_454 = _UNK_005e4b0c;
  fStack_450 = _UNK_005e4b0c;
  fStack_44c = _UNK_005e4b0c;
  afStack_448[0] = _UNK_005e4b0c;
  afStack_448[1] = _UNK_005e4b0c;
  afStack_448[2] = _UNK_005e4b0c;
  afStack_448[3] = _UNK_005e4b0c;
  lStack_738 = uVar8 + 0x15480;
  lStack_4d8 = uVar8 + 0x754;
  lStack_4c8 = uVar8 + 0xb9a8;
  lStack_4d0 = uVar8 + 0xb8a4;
  lStack_4c0 = uVar8 + 0x334;
  lStack_510 = uVar8 + 0xd4c8;
  lStack_518 = uVar8 + 0xb9ec;
  lStack_498 = uVar8 + 0xd680;
  lStack_648 = uVar8 + 0xda80;
  lStack_500 = uVar8 + 0xb9c0;
  lStack_4a0 = uVar8 + 0xdee0;
  uStack_4f0 = uVar8 + 0xf680;
  pcVar64 = (code *)PTR_memcpy_0058b460;
  uStack_72c = uVar20;
  uStack_6f4 = uStack_6f8;
  uStack_6f0 = uStack_6f8;
  uStack_6ec = uStack_6f8;
  uStack_6e8 = uStack_6f8;
  uStack_6e4 = uStack_6f8;
  uStack_6e0 = uStack_6f8;
  uStack_6dc = uStack_6f8;
  uStack_61c = uStack_6f8;
  do {
    uVar20 = ff_ac3_parse_header(lStack_6b8);
    fVar97 = fStack_418;
    uVar40 = (ulong)uVar20;
    uStack_710 = (ulong)uVar18;
    if (uVar20 != 0) goto code_r0x001beaf6;
    *(uint *)(uVar8 + 0xb948) = (uint)fStack_434 & 0xff;
    auStack_758 = ZEXT416(CONCAT13((byte)uStack_430,uStack_433));
    auVar72 = vpmovzxbd_avx(ZEXT416(CONCAT13((byte)uStack_430,uStack_433)));
    *(undefined1 (*) [16])(uVar8 + 400) = auVar72;
    *(uint *)(uVar8 + 0xb94c) = (uint)abStack_414[0];
    *(uint *)(uVar8 + 0x188) = (uint)uStack_412;
    *(float *)(uVar8 + 0x184) = fStack_410;
    *(uint *)(uVar8 + 0xb10c) = (uint)abStack_40c[0];
    iVar39 = (int)((ulong)abStack_40c[0] - (ulong)(byte)uStack_430);
    *(int *)(uVar8 + 0xb108) = iVar39;
    *(int *)(uVar8 + 0xb110) = iVar39 + 1;
    *(uint *)(uVar8 + 0x180) = (uint)uStack_40a;
    *(int *)(uVar8 + 0x17c) = *(int *)(uVar8 + 0x17c) + (uint)uStack_40a;
    *(undefined4 *)(uVar8 + 0x1b4) = 0;
    if ((byte)((uint)fStack_434 >> 8) < 0xb) {
      *(float *)(uVar8 + 0x1b8) = afStack_428[0];
      *(float *)(uVar8 + 0x1c0) = afStack_428[1];
    }
    *(undefined4 *)(uVar8 + 0x1bc) = 4;
    *(undefined8 *)(uVar8 + 0x1c4) = 4;
    uVar38 = CONCAT44(fStack_454,fStack_458);
    uVar108 = CONCAT44(fStack_44c,fStack_450);
    uVar109 = CONCAT44(afStack_448[1],afStack_448[0]);
    uVar110 = CONCAT44(afStack_448[3],afStack_448[2]);
    *(undefined4 *)(uVar8 + 0x18c) = auStack_420._4_4_;
    *(uint *)(uVar8 + 0x174) = (uint)uStack_430._1_1_;
    *(float *)(uVar8 + 0x178) = fStack_42c;
    *(float *)(uVar8 + 0x1dc) = fStack_418;
    *(undefined8 *)(uVar8 + 0x1e0) = 0;
    if ((byte)uStack_430 != 0) {
      *(undefined4 *)(uVar8 + 0xb13c + ((ulong)abStack_40c[0] - (ulong)(byte)uStack_430) * 4) = 0;
      *(undefined4 *)(uVar8 + 0xb154 + (long)*(int *)(uVar8 + 0xb110) * 4) = 7;
      *(undefined4 *)(uVar8 + 0xb184 + (long)*(int *)(uVar8 + 0xb110) * 4) = 2;
      *(undefined4 *)(uVar8 + 0x23c + (long)*(int *)(uVar8 + 0xb110) * 4) = 0;
      if (10 < *(int *)(uVar8 + 400)) goto code_r0x001bedea;
code_r0x001becbb:
      uVar108 = _UNK_005b0918;
      uVar38 = _UNK_005b0910;
      *(undefined4 *)(uVar8 + 0x1d0) = 0;
      *(undefined8 *)(uVar8 + 0x1f0) = uVar38;
      *(undefined8 *)(uVar8 + 0x1f8) = uVar108;
      *(undefined4 *)(uVar8 + 0x200) = 0;
      *(undefined4 *)(uVar8 + 0xb96c) = 0;
      *(undefined8 *)(uVar8 + 0x204) = 0x100000001;
      *(undefined1 (*) [16])(*pauStack_5e0 + 0xc) = (undefined1  [16])0x0;
      *pauStack_5e0 = (undefined1  [16])0x0;
      iVar39 = *(int *)(uVar8 + 0x164);
      iVar21 = *(int *)(uVar8 + 0x198);
      lVar23 = 0;
      do {
        cVar17 = acStack_3ff[lVar23];
        if (acStack_3ff[lVar23] == '\0') {
          cVar17 = -0x1f;
        }
        *(int *)(uVar8 + 0x1a0 + lVar23 * 4) = (int)cVar17;
        if (iVar39 != 0) {
          uVar67 = (*(code *)PTR_exp2f_0058b828)();
          *(undefined4 *)(uVar8 + 0x1e8 + lVar23 * 4) = uVar67;
        }
        bVar30 = acStack_3ff[lVar23 + 2];
        *(uint *)(uVar8 + 0x1a8 + lVar23 * 4) = (uint)bVar30;
        if (bVar30 != 0) {
          *(undefined4 *)(uVar8 + 0xb130 + lVar23 * 4) =
               *(undefined4 *)
                (ff_ac3_heavy_dynamic_range_tab +
                (ulong)*(byte *)((long)&uStack_3fc + lVar23 + 1) * 4);
        }
        iVar49 = (int)lVar23;
        lVar23 = lVar23 + 1;
      } while (iVar49 == 0 && iVar21 == 0);
code_r0x001bfbac:
      pcVar64 = (code *)PTR_memcpy_0058b460;
      uVar40 = 0xfbfcf3f6;
      puVar31 = &UNK_0058e5ac;
      if ((int)uVar18 < *(int *)(uVar8 + 0x180)) goto code_r0x001bfbd0;
      if ((*(uint *)(lStack_770 + 0x210) & 0x10001) == 0) {
        uVar40 = 0;
      }
      else {
        uVar38 = av_crc_get_table(1);
        uVar40 = 0;
        iVar39 = av_crc(uVar38,0,lStack_6b0 + 2,(long)*(int *)(uVar8 + 0x180) + -2);
        lVar23 = lStack_770;
        if (iVar39 != 0) {
          av_log(lStack_770,0x10,&UNK_005adff6);
          uVar40 = 0xf9fcf3f6;
          if ((*(byte *)(lVar23 + 0x210) & 8) != 0) {
            return 0xbebbb1b7;
          }
        }
      }
      goto code_r0x001bfbe5;
    }
    if ((uStack_433 & 0xff) < 0xb) goto code_r0x001becbb;
code_r0x001bedea:
    *(undefined4 *)(uVar8 + 0x1d0) = 1;
    if (*(int *)(uVar8 + 0x174) == 3) {
      av_log(*(undefined8 *)(uVar8 + 8),0x10,&UNK_005a0218);
      uVar40 = 0xfafcf3f6;
    }
    else if (*(int *)(uVar8 + 0x178) == 0) {
      if (*piStack_5a0 != 3) {
        iVar39 = *(int *)(uVar8 + 0x164);
        iVar21 = *(int *)(uVar8 + 0x198);
        lVar23 = 0;
        do {
          cVar17 = acStack_3ff[lVar23];
          if (acStack_3ff[lVar23] == '\0') {
            cVar17 = -0x1f;
          }
          *(int *)(uVar8 + 0x1a0 + lVar23 * 4) = (int)cVar17;
          if (iVar39 != 0) {
            uVar67 = (*(code *)PTR_exp2f_0058b828)();
            uVar38 = CONCAT44(fStack_454,fStack_458);
            uVar108 = CONCAT44(fStack_44c,fStack_450);
            uVar109 = CONCAT44(afStack_448[1],afStack_448[0]);
            uVar110 = CONCAT44(afStack_448[3],afStack_448[2]);
            *(undefined4 *)(uVar8 + 0x1e8 + lVar23 * 4) = uVar67;
          }
          auVar72 = auStack_758;
          if (acStack_3ff[lVar23 + 2] != '\0') {
            *(undefined4 *)(uVar8 + 0xb130 + lVar23 * 4) =
                 *(undefined4 *)
                  (ff_ac3_heavy_dynamic_range_tab +
                  (ulong)*(byte *)((long)&uStack_3fc + lVar23 + 1) * 4);
          }
          iVar49 = (int)lVar23;
          lVar23 = lVar23 + 1;
        } while (iVar49 == 0 && iVar21 == 0);
        *(uint *)(uVar8 + 0x1b0) = (uint)(ushort)auStack_420._2_2_;
        *(uint *)(uVar8 + 0x1b4) = (uint)bStack_3f3;
        *(uint *)(uVar8 + 0x1bc) = (uint)uStack_3fc._3_1_;
        *(float *)(uVar8 + 0x1b8) = afStack_428[0];
        *(float *)(uVar8 + 0x1c0) = afStack_428[1];
        auVar71[1] = uStack_3f8._1_1_;
        auVar71[0] = (undefined1)uStack_3f8;
        auVar71[2] = uStack_3f8._2_1_;
        auVar71[3] = uStack_3f8._3_1_;
        auVar71[4] = bStack_3f4;
        auVar71[5] = bStack_3f3;
        auVar71[6] = bStack_3f2;
        auVar71[7] = uStack_3f1;
        auVar71._8_8_ = 0;
        auVar71 = vpshufb_avx(auVar71,_UNK_005b1080);
        *(long *)(uVar8 + 0x1c4) = auVar71._0_8_;
        *(uint *)(uVar8 + 0x1cc) = (uint)bStack_3f4;
        *(float *)(uVar8 + 0x1dc) = fVar97;
        *(uint *)(uVar8 + 0x1e4) = (uint)uStack_3f8._1_1_;
        *(uint *)(uVar8 + 0x1e0) = (uint)uStack_3f8._2_1_;
        *(uint *)(uVar8 + 0x194) = (uint)auStack_758[1];
        *(uint *)(uVar8 + 0x1d8) = (uint)bStack_3f2;
        uVar20 = *(uint *)(uVar8 + 0x18);
        if (*(int *)(uVar8 + 0x18c) == 6) {
          uVar18 = *(uint *)(uVar8 + 0x20);
          lVar23 = *(long *)(uVar8 + 0x10);
          cVar17 = *(char *)(lVar23 + (ulong)(uVar20 >> 3));
          uVar19 = ((int)uVar20 < (int)uVar18) + uVar20;
          *(uint *)(uVar8 + 0x18) = uVar19;
          bVar30 = (byte)uVar20;
          cVar4 = *(char *)(lVar23 + (ulong)(uVar19 >> 3));
          uVar20 = ((int)uVar19 < (int)uVar18) + uVar19;
          bVar66 = -1 < (char)(cVar17 << (bVar30 & 7));
          *(uint *)(uVar8 + 0x18) = uVar20;
          uStack_780 = CONCAT71(uStack_780._1_7_,-1 < (char)(cVar4 << ((byte)uVar19 & 7)));
        }
        else {
          uVar18 = *(uint *)(uVar8 + 0x20);
          lVar23 = *(long *)(uVar8 + 0x10);
          uStack_780 = CONCAT71(uStack_780._1_7_,1);
          bVar66 = false;
        }
        iVar39 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar20 >> 3)));
        uVar19 = uVar20 + 2;
        if (uVar18 < uVar20 + 2) {
          uVar19 = uVar18;
        }
        *(uint *)(uVar8 + 0x18) = uVar19;
        *(uint *)(uVar8 + 0x1f0) = (uint)(iVar39 << (uVar20 & 7)) >> 0x1e;
        auStack_758[0] = *(byte *)(lVar23 + (ulong)(uVar19 >> 3));
        auStack_758._1_3_ = 0;
        auStack_758._4_12_ = auVar72._4_12_;
        uVar20 = ((int)uVar19 < (int)uVar18) + uVar19;
        *(uint *)(uVar8 + 0x18) = uVar20;
        bVar30 = *(byte *)(lVar23 + (ulong)(uVar20 >> 3));
        uVar22 = ((int)uVar20 < (int)uVar18) + uVar20;
        *(uint *)(uVar8 + 0x18) = uVar22;
        uVar20 = (uint)bVar30 << ((byte)uVar20 & 7);
        *(uint *)(uVar8 + 500) = uVar20 >> 7 & 1;
        if ((uVar20 >> 7 & 1) == 0) {
          *(undefined1 (*) [16])(*pauStack_650 + 0xc) = (undefined1  [16])0x0;
          *pauStack_650 = (undefined1  [16])0x0;
        }
        bVar30 = *(byte *)(lVar23 + (ulong)(uVar22 >> 3));
        *(uint *)(uVar8 + 0x18) = ((int)uVar22 < (int)uVar18) + uVar22;
        uVar20 = (uint)bVar30 << (uVar22 & 7);
        *(uint *)(uVar8 + 0x1f8) = uVar20 >> 7 & 1;
        if ((uVar20 >> 7 & 1) == 0) {
          uVar20 = *(uint *)(uVar8 + 0xb108);
          if (0 < (int)uVar20) {
            uVar40 = 1;
            if (7 < uVar20) {
              if (uVar20 < 0x20) {
                uVar28 = 0;
              }
              else {
                lVar55 = 0;
                uVar28 = (ulong)(uVar20 & 0x7fffffe0);
                do {
                  puVar1 = (undefined8 *)(uVar8 + 0xd504 + lVar55);
                  *puVar1 = uVar38;
                  puVar1[1] = uVar108;
                  puVar1[2] = uVar109;
                  puVar1[3] = uVar110;
                  puVar1 = (undefined8 *)(uVar8 + 0xd524 + lVar55);
                  *puVar1 = uVar38;
                  puVar1[1] = uVar108;
                  puVar1[2] = uVar109;
                  puVar1[3] = uVar110;
                  puVar1 = (undefined8 *)(uVar8 + 0xd544 + lVar55);
                  *puVar1 = uVar38;
                  puVar1[1] = uVar108;
                  puVar1[2] = uVar109;
                  puVar1[3] = uVar110;
                  puVar1 = (undefined8 *)(uVar8 + 0xd564 + lVar55);
                  *puVar1 = uVar38;
                  puVar1[1] = uVar108;
                  puVar1[2] = uVar109;
                  puVar1[3] = uVar110;
                  lVar55 = lVar55 + 0x80;
                } while ((ulong)(uVar20 >> 5 & 0x3ffffff) << 7 != lVar55);
                if ((uVar20 & 0x7fffffe0) == uVar20) goto code_r0x001bf20d;
                if ((uVar20 & 0x18) == 0) {
                  uVar40 = uVar28 | 1;
                  goto code_r0x001bf1f6;
                }
              }
              uVar18 = uVar20 & 0x7ffffff8;
              uVar40 = (ulong)uVar18 + 1;
              do {
                puVar1 = (undefined8 *)(uVar8 + 0xd504 + uVar28 * 4);
                *puVar1 = uVar38;
                puVar1[1] = uVar108;
                puVar1[2] = uVar109;
                puVar1[3] = uVar110;
                uVar28 = uVar28 + 8;
              } while (uVar18 != uVar28);
              if (uVar18 == uVar20) goto code_r0x001bf20d;
            }
code_r0x001bf1f6:
            do {
              *(undefined4 *)(uVar8 + 0xd500 + uVar40 * 4) = 1;
              uVar40 = uVar40 + 1;
            } while ((ulong)uVar20 + 1 != uVar40);
          }
        }
code_r0x001bf20d:
        *(undefined4 *)(uVar8 + 0xd500 + (long)*(int *)(uVar8 + 0xb110) * 4) = 0;
        *(undefined4 *)(uVar8 + 0xd500) = 0;
        uVar20 = *(uint *)(uVar8 + 0x18);
        iVar39 = *(int *)(uVar8 + 0x20);
        bVar30 = *(byte *)(lVar23 + (ulong)(uVar20 >> 3));
        uVar18 = ((int)uVar20 < iVar39) + uVar20;
        *(uint *)(uVar8 + 0x18) = uVar18;
        uVar20 = (uint)bVar30 << ((byte)uVar20 & 7);
        *(uint *)(uVar8 + 0x1fc) = uVar20 >> 7 & 1;
        if ((uVar20 >> 7 & 1) == 0) {
          *(uint *)(uVar8 + 0xb954) = uStack_620;
          *(uint *)(uVar8 + 0xb958) = uStack_624;
          *(uint *)(uVar8 + 0xb950) = uStack_628;
          *(uint *)(uVar8 + 0xb95c) = uStack_62c;
          *(int *)(uVar8 + 0xb960) = iStack_630;
        }
        bVar30 = *(byte *)(lVar23 + (ulong)(uVar18 >> 3));
        uVar20 = ((int)uVar18 < iVar39) + uVar18;
        *(uint *)(uVar8 + 0x18) = uVar20;
        *(uint *)(uVar8 + 0x200) = ((uint)bVar30 << ((byte)uVar18 & 7)) >> 7 & 1;
        bVar30 = *(byte *)(lVar23 + (ulong)(uVar20 >> 3));
        uVar18 = ((int)uVar20 < iVar39) + uVar20;
        *(uint *)(uVar8 + 0x18) = uVar18;
        *(uint *)(uVar8 + 0x204) = ((uint)bVar30 << ((byte)uVar20 & 7)) >> 7 & 1;
        bVar30 = *(byte *)(lVar23 + (ulong)(uVar18 >> 3));
        uVar22 = ((int)uVar18 < iVar39) + uVar18;
        *(uint *)(uVar8 + 0x18) = uVar22;
        lStack_768 = CONCAT44(lStack_768._4_4_,uVar22);
        *(uint *)(uVar8 + 0x208) = ((uint)bVar30 << (uVar18 & 7)) >> 7 & 1;
        bVar30 = *(byte *)(lVar23 + (ulong)(uVar22 >> 3));
        uStack_778 = CONCAT44(uStack_778._4_4_,(uint)bVar30);
        uVar20 = ((int)uVar22 < iVar39) + uVar22;
        *(uint *)(uVar8 + 0x18) = uVar20;
        iVar21 = *(int *)(uVar8 + 0x198);
        if (iVar21 < 2) {
          uVar20 = 0;
          *pauStack_708 = (undefined1  [16])0x0;
          *(undefined8 *)pauStack_708[1] = 0;
        }
        else {
          iVar49 = *(int *)(uVar8 + 0x18c);
          if ((long)iVar49 < 1) {
            uVar20 = 0;
          }
          else {
            *(undefined4 *)(uVar8 + 0x224) = 1;
            bVar41 = *(byte *)(lVar23 + (ulong)(uVar20 >> 3));
            *(uint *)(uVar8 + 0x18) = ((int)uVar20 < iVar39) + uVar20;
            uVar20 = ((uint)bVar41 << ((byte)uVar20 & 7)) >> 7 & 1;
            *(uint *)(uVar8 + 0x20c) = uVar20;
            if (iVar49 != 1) {
              lVar55 = (long)iVar49 + -1;
              lVar35 = 0;
              do {
                while( true ) {
                  uVar18 = *(uint *)(uVar8 + 0x18);
                  iVar39 = *(int *)(uVar8 + 0x20);
                  bVar41 = *(byte *)(lVar23 + (ulong)(uVar18 >> 3));
                  uVar59 = ((int)uVar18 < iVar39) + uVar18;
                  *(uint *)(uVar8 + 0x18) = uVar59;
                  bVar65 = (0x80U >> ((byte)uVar18 & 7) & (uint)bVar41) == 0;
                  *(uint *)(uVar8 + 0x228 + lVar35 * 4) = (uint)!bVar65;
                  if (bVar65) break;
                  bVar41 = *(byte *)(lVar23 + (ulong)(uVar59 >> 3));
                  *(uint *)(uVar8 + 0x18) = ((int)uVar59 < iVar39) + uVar59;
                  uVar18 = ((uint)bVar41 << (uVar59 & 7)) >> 7 & 1;
                  *(uint *)(uVar8 + 0x210 + lVar35 * 4) = uVar18;
                  uVar20 = uVar20 + uVar18;
                  lVar35 = lVar35 + 1;
                  if (lVar55 == lVar35) goto code_r0x001bf488;
                }
                iVar39 = *(int *)(*pauStack_708 + lVar35 * 4);
                *(int *)(*pauStack_708 + lVar35 * 4 + 4) = iVar39;
                uVar20 = uVar20 + iVar39;
                lVar35 = lVar35 + 1;
              } while (lVar55 != lVar35);
            }
          }
        }
code_r0x001bf488:
        if (bVar66) {
          bVar66 = uVar20 == 0 || iVar21 < 2;
          uVar18 = *(uint *)(uVar8 + 0xb108);
          uVar40 = (ulong)bVar66;
          if ((int)(uint)bVar66 <= (int)uVar18) {
            uVar59 = *(uint *)(uVar8 + 0x18);
            uVar54 = *(uint *)(uVar8 + 0x20);
            do {
              uVar62 = uVar59 + 5;
              iVar39 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar59 >> 3)));
              lVar55 = (long)(int)((uint)(iVar39 << ((byte)uVar59 & 7)) >> 0x1b);
              uVar59 = uVar62;
              if (uVar54 < uVar62) {
                uVar59 = uVar54;
              }
              *(uint *)(uVar8 + 0x18) = uVar59;
              *(uint *)(uVar8 + 0xb8a0 + uVar40 * 4) = (uint)(byte)ff_eac3_frm_expstr[lVar55 * 6];
              *(uint *)(uVar8 + 0xb8bc + uVar40 * 4) =
                   (uint)(byte)ff_eac3_frm_expstr[lVar55 * 6 + 1];
              *(uint *)(uVar8 + 0xb8d8 + uVar40 * 4) =
                   (uint)(byte)ff_eac3_frm_expstr[lVar55 * 6 + 2];
              *(uint *)(uVar8 + 0xb8f4 + uVar40 * 4) =
                   (uint)(byte)ff_eac3_frm_expstr[lVar55 * 6 + 3];
              *(uint *)(uVar8 + 0xb910 + uVar40 * 4) =
                   (uint)(byte)ff_eac3_frm_expstr[lVar55 * 6 + 4];
              *(uint *)(uVar8 + 0xb92c + uVar40 * 4) =
                   (uint)(byte)ff_eac3_frm_expstr[lVar55 * 6 + 5];
              uVar40 = uVar40 + 1;
            } while ((ulong)uVar18 + 1 != uVar40);
          }
        }
        else {
          iVar39 = *(int *)(uVar8 + 0x18c);
          if (0 < (long)iVar39) {
            lVar55 = 0;
            iVar21 = *(int *)(uVar8 + 0xb108);
            uVar40 = uStack_740;
            do {
              if ((int)(uint)(*(int *)(*pauStack_708 + lVar55 * 4) == 0) <= iVar21) {
                uVar18 = *(uint *)(uVar8 + 0x18);
                uVar59 = *(uint *)(uVar8 + 0x20);
                uVar28 = (ulong)(*(int *)(*pauStack_708 + lVar55 * 4) == 0);
                do {
                  uVar54 = uVar18 + 2;
                  bVar41 = (byte)uVar18;
                  iVar49 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar18 >> 3)));
                  uVar18 = uVar54;
                  if (uVar59 < uVar54) {
                    uVar18 = uVar59;
                  }
                  *(uint *)(uVar8 + 0x18) = uVar18;
                  *(uint *)(uVar40 + uVar28 * 4) = (uint)(iVar49 << (bVar41 & 7)) >> 0x1e;
                  uVar28 = uVar28 + 1;
                } while (iVar21 + 1 != uVar28);
              }
              lVar55 = lVar55 + 1;
              uVar40 = uVar40 + 0x1c;
            } while (lVar55 != iVar39);
          }
        }
        if ((*(int *)(uVar8 + 0x19c) != 0) && (0 < *(int *)(uVar8 + 0x18c))) {
          lVar55 = 0;
          uVar40 = uStack_740;
          do {
            uVar18 = *(uint *)(uVar8 + 0x18);
            bVar41 = *(byte *)(lVar23 + (ulong)(uVar18 >> 3));
            lVar55 = lVar55 + 1;
            *(uint *)(uVar8 + 0x18) = ((int)uVar18 < *(int *)(uVar8 + 0x20)) + uVar18;
            *(uint *)(uVar40 + (long)*(int *)(uVar8 + 0xb110) * 4) =
                 ((uint)bVar41 << ((byte)uVar18 & 7)) >> 7 & 1;
            uVar40 = uVar40 + 0x1c;
          } while (lVar55 < *(int *)(uVar8 + 0x18c));
        }
        uVar18 = (uint)uStack_710;
        if (*(int *)(uVar8 + 0x174) == 0) {
          uVar59 = *(uint *)(uVar8 + 0x18);
          uVar54 = *(uint *)(uVar8 + 0x20);
          uVar62 = uVar59;
          if (*(int *)(uVar8 + 0x18c) != 6) {
            cVar17 = *(char *)(lVar23 + (ulong)(uVar59 >> 3));
            uVar62 = ((int)uVar59 < (int)uVar54) + uVar59;
            *(uint *)(uVar8 + 0x18) = uVar62;
            if (-1 < (char)(cVar17 << ((byte)uVar59 & 7))) goto code_r0x001bf6e4;
          }
          uVar62 = *(int *)(uVar8 + 0xb108) * 5 + uVar62;
          if (uVar54 < uVar62) {
            uVar62 = uVar54;
          }
          *(uint *)(uVar8 + 0x18) = uVar62;
        }
code_r0x001bf6e4:
        if ((char)uStack_780 == '\0') {
          *(undefined4 *)(uVar8 + 0x8ec) = 0;
          uVar40 = (ulong)(uVar20 != 6);
          if ((int)(uint)(uVar20 != 6) <= *(int *)(uVar8 + 0xb10c)) {
            do {
              uVar20 = 0;
              uVar59 = 0;
              iVar39 = *(int *)(uStack_740 + 0x1c + uVar40 * 4);
              if ((int)uVar40 == 0) {
                uVar20 = uVar59;
                if ((((((iVar39 == 0) && (*(int *)(uVar8 + 0x228) == 0)) &&
                      (*(int *)(uStack_740 + 0x38 + uVar40 * 4) == 0)) &&
                     ((*(int *)(uVar8 + 0x22c) == 0 &&
                      (*(int *)(uStack_740 + 0x54 + uVar40 * 4) == 0)))) &&
                    (*(int *)(uVar8 + 0x230) == 0)) &&
                   (((*(int *)(uStack_740 + 0x70 + uVar40 * 4) == 0 &&
                     (*(int *)(uVar8 + 0x234) == 0)) &&
                    (*(int *)(uStack_740 + 0x8c + uVar40 * 4) == 0)))) {
                  iVar39 = *(int *)(uVar8 + 0x238);
                  goto joined_r0x001bf8fb;
                }
              }
              else if ((((iVar39 == 0) && (*(int *)(uStack_740 + 0x38 + uVar40 * 4) == 0)) &&
                       (*(int *)(uStack_740 + 0x54 + uVar40 * 4) == 0)) &&
                      (uVar20 = uVar59, *(int *)(uStack_740 + 0x70 + uVar40 * 4) == 0)) {
                iVar39 = *(int *)(uStack_740 + 0x8c + uVar40 * 4);
joined_r0x001bf8fb:
                uVar20 = uVar59;
                if (iVar39 == 0) {
                  uVar20 = *(uint *)(uVar8 + 0x18);
                  bVar41 = *(byte *)(lVar23 + (ulong)(uVar20 >> 3));
                  *(uint *)(uVar8 + 0x18) = ((int)uVar20 < *(int *)(uVar8 + 0x20)) + uVar20;
                  uVar20 = ((uint)bVar41 << ((byte)uVar20 & 7)) >> 7 & 1;
                }
              }
              uVar59 = (int)uVar40 + 1;
              *(uint *)(uVar8 + 0x8ec + uVar40 * 4) = uVar20;
              uVar40 = (ulong)uVar59;
            } while ((int)uVar59 <= *(int *)(uVar8 + 0xb10c));
          }
        }
        else {
          *(undefined1 (*) [16])(*pauStack_5e0 + 0xc) = (undefined1  [16])0x0;
          *pauStack_5e0 = (undefined1  [16])0x0;
        }
        if (*(int *)(uVar8 + 0x1f0) == 0) {
          uVar20 = *(uint *)(uVar8 + 0x18);
          uVar59 = *(uint *)(uVar8 + 0x20);
          iVar39 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar20 >> 3)));
          uVar54 = uVar20 + 6;
          if (uVar59 < uVar20 + 6) {
            uVar54 = uVar59;
          }
          *(uint *)(uVar8 + 0x18) = uVar54;
          iVar21 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar54 >> 3)));
          uVar62 = uVar54 + 4;
          if (uVar59 < uVar54 + 4) {
            uVar62 = uVar59;
          }
          *(uint *)(uVar8 + 0x18) = uVar62;
          uVar59 = *(uint *)(uVar8 + 0xb10c);
          if (-1 < (int)uVar59) {
            uVar40 = (ulong)uVar59 + 1;
            iVar39 = (((uint)(iVar39 << ((byte)uVar20 & 7)) >> 0x1a) * 0x10 +
                     ((uint)(iVar21 << ((byte)uVar54 & 7)) >> 0x1c)) * 4 + -0x3c0;
            if (uVar59 < 3) {
              uVar28 = 0;
            }
            else {
              if (uVar59 < 0x1f) {
                uVar32 = 0;
              }
              else {
                lVar55 = 0;
                uVar28 = (ulong)((uint)uVar40 & 0xffffffe0);
                do {
                  piVar63 = (int *)(uVar8 + 0xb970 + lVar55);
                  *piVar63 = iVar39;
                  piVar63[1] = iVar39;
                  piVar63[2] = iVar39;
                  piVar63[3] = iVar39;
                  piVar63[4] = iVar39;
                  piVar63[5] = iVar39;
                  piVar63[6] = iVar39;
                  piVar63[7] = iVar39;
                  piVar63 = (int *)(uVar8 + 0xb990 + lVar55);
                  *piVar63 = iVar39;
                  piVar63[1] = iVar39;
                  piVar63[2] = iVar39;
                  piVar63[3] = iVar39;
                  piVar63[4] = iVar39;
                  piVar63[5] = iVar39;
                  piVar63[6] = iVar39;
                  piVar63[7] = iVar39;
                  piVar63 = (int *)(uVar8 + 0xb9b0 + lVar55);
                  *piVar63 = iVar39;
                  piVar63[1] = iVar39;
                  piVar63[2] = iVar39;
                  piVar63[3] = iVar39;
                  piVar63[4] = iVar39;
                  piVar63[5] = iVar39;
                  piVar63[6] = iVar39;
                  piVar63[7] = iVar39;
                  piVar63 = (int *)(uVar8 + 0xb9d0 + lVar55);
                  *piVar63 = iVar39;
                  piVar63[1] = iVar39;
                  piVar63[2] = iVar39;
                  piVar63[3] = iVar39;
                  piVar63[4] = iVar39;
                  piVar63[5] = iVar39;
                  piVar63[6] = iVar39;
                  piVar63[7] = iVar39;
                  lVar55 = lVar55 + 0x80;
                } while ((uVar40 >> 5) * 0x80 != lVar55);
                if (uVar28 == uVar40) goto code_r0x001bf9a9;
                uVar32 = uVar28;
                if ((uVar40 & 0x1c) == 0) goto code_r0x001bf999;
              }
              uVar28 = (ulong)((uint)uVar40 & 0xfffffffc);
              do {
                piVar63 = (int *)(uVar8 + 0xb970 + uVar32 * 4);
                *piVar63 = iVar39;
                piVar63[1] = iVar39;
                piVar63[2] = iVar39;
                piVar63[3] = iVar39;
                uVar32 = uVar32 + 4;
              } while (uVar28 != uVar32);
              if (uVar28 == uVar40) goto code_r0x001bf9a9;
            }
code_r0x001bf999:
            do {
              *(int *)(uVar8 + 0xb970 + uVar28 * 4) = iVar39;
              uVar28 = uVar28 + 1;
            } while (uVar40 != uVar28);
          }
        }
code_r0x001bf9a9:
        iVar39 = *(int *)(uVar8 + 0xb108);
        if ((char)(auStack_758[0] << (uVar19 & 7)) < '\0') {
          if (0 < iVar39) {
            uVar20 = *(uint *)(uVar8 + 0x18);
            uVar19 = *(uint *)(uVar8 + 0x20);
            iVar21 = iVar39;
            do {
              uVar59 = uVar20 >> 3;
              uVar54 = ((int)uVar20 < (int)uVar19) + uVar20;
              bVar41 = (byte)uVar20;
              uVar20 = uVar54;
              if ((char)(*(char *)(lVar23 + (ulong)uVar59) << (bVar41 & 7)) < '\0') {
                uVar54 = uVar54 + 10;
                if (uVar19 < uVar54) {
                  uVar54 = uVar19;
                }
                uVar20 = uVar54 + 8;
                if (uVar19 < uVar54 + 8) {
                  uVar20 = uVar19;
                }
              }
              iVar21 = iVar21 + -1;
              *(uint *)(uVar8 + 0x18) = uVar20;
            } while (iVar21 != 0);
            goto code_r0x001bfa23;
          }
        }
        else {
code_r0x001bfa23:
          if (0 < iVar39) {
            if ((char)(bVar30 << (uVar22 & 7)) < '\0') {
              lVar55 = 0;
              uVar20 = *(uint *)(uVar8 + 0x18);
              uVar19 = *(uint *)(uVar8 + 0x20);
              do {
                cVar17 = *(char *)(lVar23 + (ulong)(uVar20 >> 3));
                uVar22 = ((int)uVar20 < (int)uVar19) + uVar20;
                *(uint *)(uVar8 + 0x18) = uVar22;
                if ((char)(cVar17 << ((byte)uVar20 & 7)) < '\0') {
                  iVar39 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar22 >> 3)));
                  bVar30 = (byte)((uint)(iVar39 << ((byte)uVar22 & 7)) >> 0x1b);
                  uVar20 = uVar22 + 5;
                  if (uVar19 < uVar22 + 5) {
                    uVar20 = uVar19;
                  }
                  *(uint *)(uVar8 + 0x18) = uVar20;
                }
                else {
                  bVar30 = 0xff;
                  uVar20 = uVar22;
                }
                *(byte *)(uVar8 + 0x4f0 + lVar55) = bVar30;
                lVar55 = lVar55 + 1;
                iVar39 = *(int *)(uVar8 + 0xb108);
              } while (lVar55 < iVar39);
            }
            else {
              lVar55 = 0;
              do {
                *(undefined1 *)(uVar8 + 0x4f0 + lVar55) = 0xff;
                lVar55 = lVar55 + 1;
                iVar39 = *(int *)(uVar8 + 0xb108);
              } while (lVar55 < iVar39);
            }
          }
        }
        if (1 < *(int *)(uVar8 + 0x18c)) {
          uVar20 = *(uint *)(uVar8 + 0x18);
          cVar17 = *(char *)(lVar23 + (ulong)(uVar20 >> 3));
          iVar21 = ((int)uVar20 < *(int *)(uVar8 + 0x20)) + uVar20;
          *(int *)(uVar8 + 0x18) = iVar21;
          if ((char)(cVar17 << (uVar20 & 7)) < '\0') {
            iVar39 = *(int *)(uVar8 + 0x20) - iVar21;
            iVar49 = (0x23 - LZCOUNT((*(uint *)(uVar8 + 0x180) | 1) - 2)) *
                     (*(int *)(uVar8 + 0x18c) + -1);
            if (iVar49 < iVar39) {
              iVar39 = iVar49;
            }
            if (iVar49 < -iVar21) {
              iVar39 = -iVar21;
            }
            *(int *)(uVar8 + 0x18) = iVar39 + iVar21;
            avpriv_request_sample(*(undefined8 *)(uVar8 + 8));
            iVar39 = *(int *)(uVar8 + 0xb108);
          }
        }
        if (0 < iVar39) {
          lVar23 = 0;
          do {
            *(undefined1 *)(uVar8 + 0x52b + lVar23) = 1;
            *(undefined4 *)(uVar8 + 0x2d4 + lVar23 * 4) = 1;
            lVar23 = lVar23 + 1;
          } while (lVar23 < *(int *)(uVar8 + 0xb108));
        }
        *(undefined4 *)(uVar8 + 0xb96c) = 1;
        goto code_r0x001bfbac;
      }
      avpriv_request_sample(*(undefined8 *)(uVar8 + 8));
      uVar40 = 0xbaa8beb0;
    }
    else {
      uVar40 = 0xfafcf3f6;
      if (*(int *)(uVar8 + 0x1d4) == 0) {
        *(undefined4 *)(uVar8 + 0x1d4) = 1;
        avpriv_request_sample(*(undefined8 *)(uVar8 + 8));
      }
    }
code_r0x001beaf6:
    uVar20 = (int)uVar40 + 0x7030c0a;
    switch(uVar20 >> 0x18 | uVar20 * 0x100) {
    case 0:
      puVar31 = &UNK_00593c7c;
      goto code_r0x001c4737;
    case 1:
      goto code_r0x001bfbe5;
    case 2:
      puVar31 = &UNK_0059dd11;
      if (*(int *)(uVar8 + 0x178) != 0) {
        av_log(lStack_770,0x30,&UNK_005af2ce);
        *puStack_6d0 = 0;
        return (ulong)uVar18;
      }
      break;
    case 3:
      puVar31 = &UNK_0059942c;
      break;
    case 4:
      puVar31 = &UNK_005a858b;
      break;
    case 5:
      puVar31 = &UNK_0059dcfb;
      break;
    case 6:
      puVar31 = &UNK_005a295c;
      goto code_r0x001c4737;
    default:
      *puStack_6d0 = 0;
      return uVar40;
    }
code_r0x001bfbd0:
    av_log(lStack_770,0x10,puVar31);
code_r0x001bfbe5:
    fVar97 = _UNK_005e4860;
    iVar39 = (int)uVar40;
    if (!bVar57 && *(int *)(uVar8 + 0x174) == 1) {
      av_log(lStack_770,0x18,&UNK_0058d5fb);
      *puStack_6d0 = 0;
      uVar20 = *(uint *)(uVar8 + 0x180);
      goto code_r0x001c4a44;
    }
    iVar21 = *(int *)(uVar8 + 0xb10c);
    if (iVar39 == 0) {
code_r0x001bfc31:
      *(int *)(uVar8 + 0xb120) = iVar21;
      *(uint *)(uVar8 + 0xb118) = *(uint *)(uVar8 + 0x198);
      if (*(int *)(uVar8 + 0x19c) != 0) {
        *(uint *)(uVar8 + 0xb118) = *(uint *)(uVar8 + 0x198) | 8;
      }
      if (1 < iVar21) {
        uStack_470 = 0x100000001;
        uStack_468 = 4;
        uStack_460 = 0;
        iVar21 = av_channel_layout_compare(lStack_5d8);
        if (iVar21 == 0) {
          uVar67 = 1;
code_r0x001bfd31:
          fVar97 = _UNK_005e4860;
          *(undefined4 *)(uVar8 + 0xb120) = uVar67;
          *(undefined4 *)(uVar8 + 0xb118) = uVar67;
        }
        else {
          fVar97 = _UNK_005e4860;
          if (2 < *(int *)(uVar8 + 0xb10c)) {
            uStack_488 = 0x200000001;
            uStack_480 = 3;
            uStack_478 = 0;
            iVar21 = av_channel_layout_compare(lStack_5d8);
            fVar97 = _UNK_005e4860;
            if (iVar21 == 0) {
              uVar67 = 2;
              goto code_r0x001bfd31;
            }
          }
        }
      }
      uVar67 = 0;
      fVar69 = *(float *)(ff_ac3_gain_levels + (long)*(int *)(uVar8 + 0x1b8) * 4);
      *(float *)(uVar8 + 0x15c) = fVar69;
      fVar68 = *(float *)(ff_ac3_gain_levels + (long)*(int *)(uVar8 + 0x1c0) * 4);
      *(float *)(uVar8 + 0x160) = fVar68;
      *(undefined4 *)(uVar8 + 0x154) =
           *(undefined4 *)(ff_ac3_gain_levels + (long)*(int *)(uVar8 + 0x1bc) * 4);
      *(undefined4 *)(uVar8 + 0x158) =
           *(undefined4 *)(ff_ac3_gain_levels + (long)*(int *)(uVar8 + 0x1c4) * 4);
      uVar20 = *(int *)(uVar8 + 0x1b4) - 1;
      if (uVar20 < 3) {
        uVar67 = *(undefined4 *)(&UNK_00f0a294 + (ulong)uVar20 * 4);
      }
      *(undefined4 *)(uVar8 + 0x150) = uVar67;
      if ((*(int *)(uVar8 + 0xb10c) != *(int *)(uVar8 + 0xb120)) &&
         (((*(byte *)(uVar8 + 0xb118) & 8) == 0 ||
          (*(int *)(uVar8 + 0xb108) != *(int *)(uVar8 + 0xb120))))) {
        lVar23 = *plStack_6c8;
        if (lVar23 == 0) {
          uStack_780 = CONCAT44(uStack_780._4_4_,fVar69);
          auStack_758._0_4_ = fVar68;
          lVar23 = av_malloc_array(0xe);
          *plStack_6c8 = lVar23;
          fVar97 = _UNK_005e4860;
          if (lVar23 == 0) {
            av_log(lStack_770,0x10,&UNK_005a4bdb);
            return 0xfffffff4;
          }
          *(long *)(uVar8 + 0x148) = lVar23 + 0x1c;
          fVar68 = (float)auStack_758._0_4_;
          fVar69 = (float)uStack_780;
        }
        uVar20 = *(uint *)(uVar8 + 0xb108);
        uVar28 = (ulong)(int)uVar20;
        uVar18 = *(uint *)(uVar8 + 0x198);
        uVar32 = (ulong)(int)uVar18;
        if (0 < (long)uVar28) {
          if (uVar20 < 4) {
            uVar42 = 0;
          }
          else {
            uVar33 = 0;
            lVar55 = uVar32 * 10;
            uVar42 = (ulong)(uVar20 & 0x7ffffffc);
            do {
              bVar30 = *(byte *)(lVar55 + 0xf0aaa1 + uVar33);
              auVar72 = vinsertps_avx(ZEXT416(*(uint *)(ff_ac3_gain_levels +
                                                       (ulong)(byte)ff_ac3_default_coeffs
                                                                    [uVar33 + lVar55] * 4)),
                                      ZEXT416(*(uint *)(ff_ac3_gain_levels +
                                                       (ulong)*(byte *)(lVar55 + 0xf0aaa2 + uVar33)
                                                       * 4)),0x10);
              bVar41 = *(byte *)(lVar55 + 0xf0aaa3 + uVar33);
              auVar72 = vinsertps_avx(auVar72,ZEXT416(*(uint *)(ff_ac3_gain_levels +
                                                               (ulong)*(byte *)(lVar55 + 0xf0aaa4 +
                                                                               uVar33) * 4)),0x20);
              bVar5 = *(byte *)(lVar55 + 0xf0aaa5 + uVar33);
              auVar72 = vinsertps_avx(auVar72,ZEXT416(*(uint *)(ff_ac3_gain_levels +
                                                               (ulong)*(byte *)(lVar55 + 0xf0aaa6 +
                                                                               uVar33) * 4)),0x30);
              bVar6 = *(byte *)(lVar55 + 0xf0aaa7 + uVar33);
              *(undefined1 (*) [16])((long)&fStack_438 + uVar33 * 2) = auVar72;
              auVar72 = vinsertps_avx(ZEXT416(*(uint *)(ff_ac3_gain_levels + (ulong)bVar30 * 4)),
                                      ZEXT416(*(uint *)(ff_ac3_gain_levels + (ulong)bVar41 * 4)),
                                      0x10);
              auVar72 = vinsertps_avx(auVar72,ZEXT416(*(uint *)(ff_ac3_gain_levels +
                                                               (ulong)bVar5 * 4)),0x20);
              auVar72 = vinsertps_avx(auVar72,ZEXT416(*(uint *)(ff_ac3_gain_levels +
                                                               (ulong)bVar6 * 4)),0x30);
              *(undefined1 (*) [16])(auStack_420 + uVar33 * 2 + 4) = auVar72;
              uVar33 = uVar33 + 8;
            } while ((uVar20 >> 2) << 3 != uVar33);
            pcVar64 = (code *)PTR_memcpy_0058b460;
            if ((uVar20 & 0x7ffffffc) == uVar20) goto code_r0x001c0011;
          }
          do {
            uVar67 = *(undefined4 *)
                      (ff_ac3_gain_levels +
                      (ulong)*(byte *)(uVar32 * 10 + 0xf0aaa1 + uVar42 * 2) * 4);
            (&fStack_438)[uVar42] =
                 *(float *)(ff_ac3_gain_levels +
                           (ulong)(byte)ff_ac3_default_coeffs[uVar42 * 2 + uVar32 * 10] * 4);
            *(undefined4 *)(auStack_420 + uVar42 * 4 + 4) = uVar67;
            uVar42 = uVar42 + 1;
          } while (uVar28 != uVar42);
        }
code_r0x001c0011:
        if ((uVar32 & 1) != 0 && 1 < (int)uVar18) {
          fStack_418 = fVar69;
          fStack_434 = fVar69;
        }
        if ((uVar18 & 0xfffffffe) == 6) {
          afStack_428[uVar32] = fVar68;
          afStack_448[uVar32] = fVar68;
        }
        else if ((uVar18 & 0xfffffffe) == 4) {
          *(float *)(auStack_420 + (ulong)(uVar18 - 2) * 4 + 4) =
               (float)((double)fVar68 * _UNK_005e4608);
          (&fStack_438)[uVar18 - 2] = (float)((double)fVar68 * _UNK_005e4608);
        }
        if (0 < (int)uVar20) {
          fVar68 = 0.0;
          uVar32 = 0;
          fVar69 = 0.0;
          do {
            fVar69 = fVar69 + (&fStack_438)[uVar32];
            fVar68 = fVar68 + *(float *)(auStack_420 + uVar32 * 4 + 4);
            uVar32 = uVar32 + 1;
          } while (uVar28 != uVar32);
          uVar32 = 0;
          do {
            (&fStack_438)[uVar32] = (fVar97 / fVar69) * (&fStack_438)[uVar32];
            *(float *)(auStack_420 + uVar32 * 4 + 4) =
                 (fVar97 / fVar68) * *(float *)(auStack_420 + uVar32 * 4 + 4);
            uVar32 = uVar32 + 1;
          } while (uVar28 != uVar32);
          if (*(int *)(uVar8 + 0xb118) == 1) {
            if (uVar20 < 4) {
              uVar32 = 0;
            }
            else {
              if (uVar20 < 0x20) {
                uVar42 = 0;
              }
              else {
                lVar55 = 0;
                uVar32 = (ulong)(uVar20 & 0x7fffffe0);
                do {
                  auVar72._0_4_ =
                       *(float *)((long)&fStack_438 + lVar55) + *(float *)(auStack_420 + lVar55 + 4)
                  ;
                  auVar72._4_4_ =
                       *(float *)((long)&stack0xfffffffffffffbcc + lVar55) +
                       *(float *)((long)&fStack_418 + lVar55);
                  auVar72._8_4_ =
                       *(float *)((long)&uStack_430 + lVar55) +
                       *(float *)((long)abStack_414 + lVar55);
                  auVar72._12_4_ =
                       *(float *)((long)&fStack_42c + lVar55) +
                       *(float *)((long)&fStack_410 + lVar55);
                  auVar80._16_4_ =
                       *(float *)((long)afStack_428 + lVar55) +
                       *(float *)((long)abStack_40c + lVar55);
                  auVar80._0_16_ = auVar72;
                  auVar80._20_4_ =
                       *(float *)((long)afStack_428 + lVar55 + 4) +
                       *(float *)((long)&fStack_408 + lVar55);
                  auVar80._24_4_ =
                       *(float *)(auStack_420 + lVar55) + *(float *)(auStack_404 + lVar55);
                  auVar80._28_4_ =
                       *(float *)(auStack_420 + lVar55 + 4) + *(float *)(auStack_404 + lVar55 + 4);
                  auVar87._0_4_ =
                       *(float *)((long)&fStack_418 + lVar55) +
                       *(float *)((long)&uStack_3fc + lVar55);
                  auVar87._4_4_ =
                       *(float *)((long)abStack_414 + lVar55) +
                       *(float *)((long)&uStack_3f8 + lVar55);
                  auVar87._8_4_ =
                       *(float *)((long)&fStack_410 + lVar55) +
                       *(float *)((long)&bStack_3f4 + lVar55);
                  auVar87._12_4_ =
                       *(float *)((long)abStack_40c + lVar55) +
                       *(float *)((long)&fStack_3f0 + lVar55);
                  auVar94._16_4_ =
                       *(float *)((long)&fStack_408 + lVar55) +
                       *(float *)((long)&uStack_3ec + lVar55);
                  auVar94._0_16_ = auVar87;
                  auVar94._20_4_ =
                       *(float *)(auStack_404 + lVar55) +
                       *(float *)((long)afStack_3e4 + lVar55 + -4);
                  auVar94._24_4_ =
                       *(float *)(auStack_404 + lVar55 + 4) + *(float *)((long)afStack_3e4 + lVar55)
                  ;
                  auVar94._28_4_ =
                       *(float *)((long)&uStack_3fc + lVar55) +
                       *(float *)((long)afStack_3e4 + lVar55 + 4);
                  auVar98._0_4_ =
                       *(float *)((long)&uStack_3f8 + lVar55) +
                       *(float *)((long)afStack_3e4 + lVar55 + 8);
                  auVar98._4_4_ =
                       *(float *)((long)&bStack_3f4 + lVar55) +
                       *(float *)((long)afStack_3d8 + lVar55);
                  auVar98._8_4_ =
                       *(float *)((long)&fStack_3f0 + lVar55) +
                       *(float *)((long)afStack_3d8 + lVar55 + 4);
                  auVar98._12_4_ =
                       *(float *)((long)&uStack_3ec + lVar55) +
                       *(float *)((long)afStack_3d8 + lVar55 + 8);
                  auVar103._16_4_ =
                       *(float *)((long)afStack_3e4 + lVar55 + -4) +
                       *(float *)((long)afStack_3d8 + lVar55 + 0xc);
                  auVar103._0_16_ = auVar98;
                  auVar103._20_4_ =
                       *(float *)((long)afStack_3e4 + lVar55) +
                       *(float *)((long)afStack_3c8 + lVar55);
                  auVar103._24_4_ =
                       *(float *)((long)afStack_3e4 + lVar55 + 4) +
                       *(float *)((long)afStack_3c8 + lVar55 + 4);
                  auVar103._28_4_ =
                       *(float *)((long)afStack_3e4 + lVar55 + 8) +
                       *(float *)((long)afStack_3c8 + lVar55 + 8);
                  auVar111._0_4_ =
                       *(float *)((long)afStack_3d8 + lVar55) +
                       *(float *)((long)afStack_3c8 + lVar55 + 0xc);
                  auVar111._4_4_ =
                       *(float *)((long)afStack_3d8 + lVar55 + 4) +
                       *(float *)((long)afStack_3c8 + lVar55 + 0x10);
                  auVar111._8_4_ =
                       *(float *)((long)afStack_3d8 + lVar55 + 8) +
                       *(float *)((long)afStack_3c8 + lVar55 + 0x14);
                  auVar111._12_4_ =
                       *(float *)((long)afStack_3d8 + lVar55 + 0xc) +
                       *(float *)((long)afStack_3c8 + lVar55 + 0x18);
                  auVar114._16_4_ =
                       *(float *)((long)afStack_3c8 + lVar55) +
                       *(float *)((long)afStack_3c8 + lVar55 + 0x1c);
                  auVar114._0_16_ = auVar111;
                  auVar114._20_4_ =
                       *(float *)((long)afStack_3c8 + lVar55 + 4) +
                       *(float *)((long)afStack_3c8 + lVar55 + 0x20);
                  auVar114._24_4_ =
                       *(float *)((long)afStack_3c8 + lVar55 + 8) +
                       *(float *)((long)afStack_3c8 + lVar55 + 0x24);
                  auVar114._28_4_ =
                       *(float *)((long)afStack_3c8 + lVar55 + 0xc) +
                       *(float *)((long)afStack_3c8 + lVar55 + 0x28);
                  auVar95 = vcvtps2pd_avx(auVar72);
                  auVar104 = vcvtps2pd_avx(auVar87);
                  auVar115 = vcvtps2pd_avx(auVar98);
                  auVar119 = vcvtps2pd_avx(auVar111);
                  auVar80 = vcvtps2pd_avx(auVar80._16_16_);
                  auVar94 = vcvtps2pd_avx(auVar94._16_16_);
                  auVar103 = vcvtps2pd_avx(auVar103._16_16_);
                  auVar114 = vcvtps2pd_avx(auVar114._16_16_);
                  auVar81._0_8_ = _UNK_005e4608 * auVar95._0_8_;
                  auVar81._8_8_ = _UNK_005e4608 * auVar95._8_8_;
                  auVar81._16_8_ = _UNK_005e4608 * auVar95._16_8_;
                  auVar81._24_8_ = _UNK_005e4608 * auVar95._24_8_;
                  auVar95._0_8_ = _UNK_005e4608 * auVar104._0_8_;
                  auVar95._8_8_ = _UNK_005e4608 * auVar104._8_8_;
                  auVar95._16_8_ = _UNK_005e4608 * auVar104._16_8_;
                  auVar95._24_8_ = _UNK_005e4608 * auVar104._24_8_;
                  auVar104._0_8_ = _UNK_005e4608 * auVar115._0_8_;
                  auVar104._8_8_ = _UNK_005e4608 * auVar115._8_8_;
                  auVar104._16_8_ = _UNK_005e4608 * auVar115._16_8_;
                  auVar104._24_8_ = _UNK_005e4608 * auVar115._24_8_;
                  auVar115._0_8_ = _UNK_005e4608 * auVar119._0_8_;
                  auVar115._8_8_ = _UNK_005e4608 * auVar119._8_8_;
                  auVar115._16_8_ = _UNK_005e4608 * auVar119._16_8_;
                  auVar115._24_8_ = _UNK_005e4608 * auVar119._24_8_;
                  auVar119._0_8_ = _UNK_005e4608 * auVar80._0_8_;
                  auVar119._8_8_ = _UNK_005e4608 * auVar80._8_8_;
                  auVar119._16_8_ = _UNK_005e4608 * auVar80._16_8_;
                  auVar119._24_8_ = _UNK_005e4608 * auVar80._24_8_;
                  auVar121._0_8_ = _UNK_005e4608 * auVar94._0_8_;
                  auVar121._8_8_ = _UNK_005e4608 * auVar94._8_8_;
                  auVar121._16_8_ = _UNK_005e4608 * auVar94._16_8_;
                  auVar121._24_8_ = _UNK_005e4608 * auVar94._24_8_;
                  auVar124._0_8_ = _UNK_005e4608 * auVar103._0_8_;
                  auVar124._8_8_ = _UNK_005e4608 * auVar103._8_8_;
                  auVar124._16_8_ = _UNK_005e4608 * auVar103._16_8_;
                  auVar124._24_8_ = _UNK_005e4608 * auVar103._24_8_;
                  auVar127._0_8_ = _UNK_005e4608 * auVar114._0_8_;
                  auVar127._8_8_ = _UNK_005e4608 * auVar114._8_8_;
                  auVar127._16_8_ = _UNK_005e4608 * auVar114._16_8_;
                  auVar127._24_8_ = _UNK_005e4608 * auVar114._24_8_;
                  auVar72 = vcvtpd2ps_avx(auVar81);
                  auVar71 = vcvtpd2ps_avx(auVar95);
                  auVar87 = vcvtpd2ps_avx(auVar104);
                  auVar98 = vcvtpd2ps_avx(auVar115);
                  auVar111 = vcvtpd2ps_avx(auVar119);
                  auVar73 = vcvtpd2ps_avx(auVar121);
                  auVar99 = vcvtpd2ps_avx(auVar124);
                  auVar9 = vcvtpd2ps_avx(auVar127);
                  *(undefined1 (*) [16])((long)&fStack_438 + lVar55) = auVar72;
                  *(undefined1 (*) [16])((long)afStack_428 + lVar55) = auVar111;
                  *(undefined1 (*) [16])((long)&fStack_418 + lVar55) = auVar71;
                  *(undefined1 (*) [16])((long)&fStack_408 + lVar55) = auVar73;
                  *(undefined1 (*) [16])((long)&uStack_3f8 + lVar55) = auVar87;
                  *(undefined1 (*) [16])((long)afStack_3e4 + lVar55 + -4) = auVar99;
                  *(undefined1 (*) [16])((long)afStack_3d8 + lVar55) = auVar98;
                  *(undefined1 (*) [16])((long)afStack_3c8 + lVar55) = auVar9;
                  lVar55 = lVar55 + 0x80;
                } while ((ulong)(uVar20 >> 5 & 0x3ffffff) << 7 != lVar55);
                if ((uVar20 & 0x7fffffe0) == uVar20) goto code_r0x001c030f;
                uVar42 = uVar32;
                if ((uVar20 & 0x1c) == 0) goto code_r0x001c02e0;
              }
              uVar32 = (ulong)(uVar20 & 0x7ffffffc);
              do {
                auVar73._0_4_ = (&fStack_438)[uVar42] + *(float *)(auStack_420 + uVar42 * 4 + 4);
                auVar73._4_4_ =
                     *(float *)((long)&stack0xfffffffffffffbcc + uVar42 * 4) + (&fStack_418)[uVar42]
                ;
                auVar73._8_4_ =
                     (float)(&uStack_430)[uVar42] + *(float *)((long)abStack_414 + uVar42 * 4);
                auVar73._12_4_ = (&fStack_42c)[uVar42] + (&fStack_410)[uVar42];
                auVar95 = vcvtps2pd_avx(auVar73);
                auVar82._0_8_ = _UNK_005e4608 * auVar95._0_8_;
                auVar82._8_8_ = _UNK_005e4608 * auVar95._8_8_;
                auVar82._16_8_ = _UNK_005e4608 * auVar95._16_8_;
                auVar82._24_8_ = _UNK_005e4608 * auVar95._24_8_;
                auVar72 = vcvtpd2ps_avx(auVar82);
                *(undefined1 (*) [16])(&fStack_438 + uVar42) = auVar72;
                uVar42 = uVar42 + 4;
              } while (uVar32 != uVar42);
              if ((uVar20 & 0x7ffffffc) == uVar20) goto code_r0x001c030f;
            }
code_r0x001c02e0:
            do {
              (&fStack_438)[uVar32] =
                   (float)((double)((&fStack_438)[uVar32] + *(float *)(auStack_420 + uVar32 * 4 + 4)
                                   ) * _UNK_005e4608);
              uVar32 = uVar32 + 1;
            } while (uVar28 != uVar32);
          }
code_r0x001c030f:
          lVar55 = *(long *)(uVar8 + 0x148);
          if (uVar20 < 4) {
            uVar32 = 0;
          }
          else {
            uVar32 = 0;
            if (0x3f < (ulong)(lVar55 - lVar23)) {
              if (uVar20 < 0x10) {
                uVar42 = 0;
              }
              else {
                uVar42 = 0;
                uVar32 = (ulong)(uVar20 & 0x7ffffff0);
                do {
                  uVar38 = *(undefined8 *)(&uStack_430 + uVar42);
                  uVar108 = *(undefined8 *)(afStack_428 + uVar42);
                  uVar109 = *(undefined8 *)(auStack_420 + uVar42 * 4);
                  uVar110 = *(undefined8 *)(&fStack_418 + uVar42);
                  uVar13 = *(undefined8 *)(&fStack_410 + uVar42);
                  uVar14 = *(undefined8 *)(&fStack_408 + uVar42);
                  uVar15 = *(undefined8 *)(auStack_404 + uVar42 * 4 + 4);
                  puVar1 = (undefined8 *)(lVar23 + uVar42 * 4);
                  *puVar1 = *(undefined8 *)(&fStack_438 + uVar42);
                  puVar1[1] = uVar38;
                  puVar1[2] = uVar108;
                  puVar1[3] = uVar109;
                  puVar1 = (undefined8 *)(lVar23 + 0x20 + uVar42 * 4);
                  *puVar1 = uVar110;
                  puVar1[1] = uVar13;
                  puVar1[2] = uVar14;
                  puVar1[3] = uVar15;
                  uVar38 = *(undefined8 *)((long)abStack_414 + uVar42 * 4);
                  uVar108 = *(undefined8 *)((long)abStack_40c + uVar42 * 4);
                  uVar109 = *(undefined8 *)(auStack_404 + uVar42 * 4);
                  uVar110 = *(undefined8 *)(&uStack_3fc + uVar42);
                  uVar13 = *(undefined8 *)((long)&bStack_3f4 + uVar42 * 4);
                  uVar14 = *(undefined8 *)((long)&uStack_3ec + uVar42 * 4);
                  uVar15 = *(undefined8 *)(afStack_3e4 + uVar42);
                  puVar1 = (undefined8 *)(lVar55 + uVar42 * 4);
                  *puVar1 = *(undefined8 *)(auStack_420 + uVar42 * 4 + 4);
                  puVar1[1] = uVar38;
                  puVar1[2] = uVar108;
                  puVar1[3] = uVar109;
                  puVar1 = (undefined8 *)(lVar55 + 0x20 + uVar42 * 4);
                  *puVar1 = uVar110;
                  puVar1[1] = uVar13;
                  puVar1[2] = uVar14;
                  puVar1[3] = uVar15;
                  uVar42 = uVar42 + 0x10;
                } while (uVar32 != uVar42);
                if ((uVar20 & 0x7ffffff0) == uVar20) goto code_r0x001c0410;
                uVar42 = uVar32;
                if ((uVar20 & 0xc) == 0) goto code_r0x001c03e0;
              }
              uVar32 = (ulong)(uVar20 & 0x7ffffffc);
              do {
                uVar38 = *(undefined8 *)(&uStack_430 + uVar42);
                puVar1 = (undefined8 *)(lVar23 + uVar42 * 4);
                *puVar1 = *(undefined8 *)(&fStack_438 + uVar42);
                puVar1[1] = uVar38;
                uVar38 = *(undefined8 *)((long)abStack_414 + uVar42 * 4);
                puVar1 = (undefined8 *)(lVar55 + uVar42 * 4);
                *puVar1 = *(undefined8 *)(auStack_420 + uVar42 * 4 + 4);
                puVar1[1] = uVar38;
                uVar42 = uVar42 + 4;
              } while (uVar32 != uVar42);
              if ((uVar20 & 0x7ffffffc) == uVar20) goto code_r0x001c0410;
            }
          }
code_r0x001c03e0:
          do {
            *(float *)(lVar23 + uVar32 * 4) = (&fStack_438)[uVar32];
            *(undefined4 *)(lVar55 + uVar32 * 4) = *(undefined4 *)(auStack_420 + uVar32 * 4 + 4);
            uVar32 = uVar32 + 1;
          } while (uVar28 != uVar32);
        }
      }
    }
    else {
      if (iVar21 == 0) {
        puVar31 = &UNK_005a296e;
        goto code_r0x001c4737;
      }
      if (*(int *)(uVar8 + 0xb120) != iVar21) goto code_r0x001bfc31;
    }
code_r0x001c0410:
    lVar23 = lStack_718;
    uVar20 = *(uint *)(uVar8 + 0xb118);
    uVar7 = *(ushort *)(ff_ac3_channel_layout_tab + ((long)(int)uVar20 & 0x7ffffffffffffff7U) * 2);
    av_channel_layout_uninit(lStack_718);
    av_channel_layout_from_mask(lVar23,uVar20 & 8 | (uint)uVar7);
    fVar69 = _UNK_005e4c3c;
    fVar97 = _UNK_005e49dc;
    iVar21 = *(int *)(uVar8 + 0x194);
    auVar122 = ZEXT3264(CONCAT428(uStack_6dc,
                                  CONCAT424(uStack_6e0,
                                            CONCAT420(uStack_6e4,
                                                      CONCAT416(uStack_6e8,
                                                                CONCAT412(uStack_6ec,
                                                                          CONCAT48(uStack_6f0,
                                                                                   CONCAT44(
                                                  uStack_6f4,uStack_6f8))))))));
    auVar117 = ZEXT3264(_UNK_005e30a0);
    auVar130 = ZEXT1664(ZEXT816(0));
    *(int *)(lStack_770 + 0x184) = iVar21;
    uVar20 = *(uint *)(uVar8 + 0xb10c);
    iVar49 = iVar21;
    if (1 < (int)uVar20) {
      iVar49 = 8;
    }
    if (iVar21 != 7) {
      iVar49 = iVar21;
    }
    *(int *)(lStack_770 + 0x184) = iVar49;
    iVar21 = *(int *)(uVar8 + 0x19c);
    uStack_6c0 = 0;
    if (*(int *)(uVar8 + 0x174) == 1) {
      uStack_6c0 = 7;
    }
    uVar28 = (long)*(int *)(uVar8 + 0xb118) & 0xfffffffffffffff7;
    iVar49 = (int)uStack_6c0;
    uVar32 = (ulong)(uint)(iVar49 << 10);
    alStack_588[1] = lStack_5b8 + 0x400 + uVar32;
    lStack_578 = lStack_5b8 + 0x800 + uVar32;
    alStack_588[0] = lStack_5b8 + uVar32;
    *(ulong *)(uVar8 + 0xd640) = lStack_5b8 + uVar32;
    *(long *)(uVar8 + 0xd648) = alStack_588[1];
    lStack_570 = lStack_5b8 + 0xc00 + uVar32;
    *(long *)(uVar8 + 0xd650) = lStack_578;
    lStack_568 = lStack_5b8 + 0x1000 + uVar32;
    *(long *)(uVar8 + 0xd658) = lStack_570;
    lStack_560 = lStack_5b8 + 0x1400 + uVar32;
    *(long *)(uVar8 + 0xd660) = lStack_568;
    alStack_558[0] = lStack_5b8 + 0x1800 + uVar32;
    *(long *)(uVar8 + 0xd668) = lStack_560;
    *(long *)(uVar8 + 0xd670) = alStack_558[0];
    if (0 < (int)uVar20) {
      iVar58 = *(int *)(uVar8 + 0xb120);
      uVar32 = 0;
      lVar23 = (ulong)(uint)(iVar49 * 0x1800) + lStack_678;
      do {
        if ((long)uVar32 < (long)iVar58) {
          *(long *)(lStack_670 +
                   (ulong)(byte)(ff_ac3_dec_channel_map + (long)iVar21 * 6 + uVar28 * 0xc)[uVar32] *
                   8) = lVar23;
        }
        uVar32 = uVar32 + 1;
        lVar23 = lVar23 + 0x1800;
      } while (uVar20 != uVar32);
    }
    pbStack_668 = ff_ac3_dec_channel_map + (long)iVar21 * 6 + uVar28 * 0xc;
    if (*(int *)(uVar8 + 0x18c) < 1) {
      uVar20 = *(uint *)(uVar8 + 0xb120);
    }
    else {
      auVar125 = ZEXT464((uint)_UNK_005e4860);
      lVar35 = (ulong)(uint)(iVar49 * 0x1800) + lStack_678;
      lVar55 = 0;
      lVar23 = (long)iVar21 * 6 + uVar28 * 0xc;
      puStack_4a8 = ff_ac3_dec_channel_map + lVar23;
      lStack_728 = lVar23 + 0xf0a73f;
      lStack_688 = (ulong)(uint)(iVar49 << 10) + lStack_5d0;
      uStack_640 = uStack_740;
      lStack_590 = lStack_4d0;
      do {
        lStack_768 = lVar55;
        lStack_680 = lVar35;
        if ((int)uVar40 == 0) {
          uVar20 = *(uint *)(uVar8 + 0xb108);
          iVar39 = *(int *)(uVar8 + 0x198);
          uStack_788._0_1_ = 0;
          uStack_788._1_2_ = 0;
          uStack_788._3_4_ = 0;
          bVar57 = true;
          lVar23 = *(long *)(uVar8 + 0x10);
          uVar40 = CONCAT44(0,uVar20);
          if (0 < (int)uVar20 && *(int *)(uVar8 + 500) != 0) {
            uVar18 = *(uint *)(uVar8 + 0x18);
            iVar21 = *(int *)(uVar8 + 0x20);
            bVar30 = *(byte *)(lVar23 + (ulong)(uVar18 >> 3));
            uVar19 = ((int)uVar18 < iVar21) + uVar18;
            *(uint *)(uVar8 + 0x18) = uVar19;
            *(uint *)(uVar8 + 0xd624) = ((uint)bVar30 << ((byte)uVar18 & 7)) >> 7 & 1;
            if (uVar20 != 1) {
              bVar57 = false;
              lVar55 = 0;
              do {
                bVar30 = *(byte *)(lVar23 + (ulong)(uVar19 >> 3));
                uVar22 = ((int)uVar19 < iVar21) + uVar19;
                *(uint *)(uVar8 + 0x18) = uVar22;
                uVar18 = ((uint)bVar30 << ((byte)uVar19 & 7)) >> 7 & 1;
                *(uint *)(uVar8 + 0xd628 + lVar55 * 4) = uVar18;
                if (uVar18 != *(uint *)(uVar8 + 0xd624)) {
                  bVar57 = true;
                }
                lVar55 = lVar55 + 1;
                uVar19 = uVar22;
              } while (uVar40 - 1 != lVar55);
              bVar57 = !bVar57;
            }
          }
          uVar18 = *(uint *)(uVar8 + 0x18);
          uVar19 = *(uint *)(uVar8 + 0x20);
          if (*(int *)(uVar8 + 0x1f8) != 0 && 0 < (int)uVar20) {
            uVar28 = 0;
            uVar20 = uVar18;
            do {
              bVar30 = *(byte *)(lVar23 + (ulong)(uVar20 >> 3));
              uVar18 = ((int)uVar20 < (int)uVar19) + uVar20;
              *(uint *)(uVar8 + 0x18) = uVar18;
              *(uint *)(uVar8 + 0xd504 + uVar28 * 4) = ((uint)bVar30 << ((byte)uVar20 & 7)) >> 7 & 1
              ;
              uVar28 = uVar28 + 1;
              uVar20 = uVar18;
            } while (uVar40 != uVar28);
          }
          uStack_778 = CONCAT44(uStack_778._4_4_,iVar39);
          auStack_758._0_8_ = uVar40;
          lVar35 = (ulong)(iVar39 == 0) + 0x2c4a;
          uVar40 = (ulong)uVar18;
          do {
            cVar17 = *(char *)(lVar23 + (uVar40 >> 3));
            uVar20 = (uint)((int)uVar40 < (int)uVar19) + (int)uVar40;
            uVar28 = (ulong)uVar20;
            *(uint *)(uVar8 + 0x18) = uVar20;
            fVar68 = auVar125._0_4_;
            if ((char)(cVar17 << ((byte)uVar40 & 7)) < '\0') {
              iVar39 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar20 >> 3)));
              uVar22 = (uint)(iVar39 << ((byte)uVar20 & 7)) >> 0x18;
              uVar18 = uVar20 + 8;
              if (uVar19 < uVar20 + 8) {
                uVar18 = uVar19;
              }
              uVar28 = (ulong)uVar18;
              *(uint *)(uVar8 + 0x18) = uVar18;
              if ((uVar22 < 0x80) ||
                 (bVar66 = *(float *)(uVar8 + 0x168) <= fVar68,
                 fVar68 = *(float *)(dynamic_range_tab + (long)(int)uVar22 * 4), bVar66)) {
                fVar68 = (float)(*(code *)PTR_powf_0058b7e8)();
                auVar117 = ZEXT3264(_UNK_005e30a0);
                auVar125 = ZEXT464((uint)_UNK_005e4860);
                auVar122 = ZEXT3264(CONCAT428(uStack_6dc,
                                              CONCAT424(uStack_6e0,
                                                        CONCAT420(uStack_6e4,
                                                                  CONCAT416(uStack_6e8,
                                                                            CONCAT412(uStack_6ec,
                                                                                      CONCAT48(
                                                  uStack_6f0,CONCAT44(uStack_6f4,uStack_6f8))))))));
                auVar130 = ZEXT1664(ZEXT816(0));
                fVar69 = _UNK_005e4c3c;
                fVar97 = _UNK_005e49dc;
              }
code_r0x001c08b7:
              *(float *)(uVar8 + lVar35 * 4) = fVar68;
            }
            else if (lStack_768 == 0) goto code_r0x001c08b7;
            lVar55 = lStack_768;
            auVar95 = _UNK_005e39a0;
            auVar72 = _UNK_005b1fa0;
            auVar104 = auVar117._0_32_;
            auVar87 = auVar130._0_16_;
            auVar71 = auVar125._0_16_;
            lVar35 = lVar35 + -1;
            uVar40 = uVar28;
          } while (lVar35 != 0x2c49);
          iVar39 = *(int *)(uVar8 + 0x1d0);
          uVar40 = auStack_758._0_8_;
          uVar20 = auStack_758._0_4_;
          if (iVar39 != 0) {
            if (lStack_768 != 0) {
              cVar17 = *(char *)(lVar23 + (uVar28 >> 3));
              uVar18 = (uint)((int)uVar28 < (int)uVar19) + (int)uVar28;
              bVar30 = (byte)uVar28;
              *(uint *)(uVar8 + 0x18) = uVar18;
              uVar28 = (ulong)uVar18;
              if ((char)(cVar17 << (bVar30 & 7)) < '\0') goto code_r0x001c0a18;
code_r0x001c0c78:
              auVar95 = _UNK_005e39a0;
              auVar72 = _UNK_005b1fa0;
              if (*(int *)(uVar8 + 0x4e4) == 0) {
                *(undefined4 *)(uVar8 + 0x4e4) = 0;
joined_r0x001c0a78:
                bVar66 = false;
                auVar117 = ZEXT464(0) << 0x20;
                lVar55 = lStack_768;
                goto joined_r0x001c0a78;
              }
              uVar20 = *(uint *)(uVar8 + 0xb108);
              if (0 < (int)uVar20) {
                lVar35 = 1;
                lVar23 = lStack_4d8;
                do {
                  if (*(char *)(uVar8 + 0x4e8 + lVar35) == '\0') {
                    *(undefined1 *)(uVar8 + 0x52a + lVar35) = 1;
                  }
                  else {
                    uVar18 = *(uint *)(uVar8 + 0x18);
                    uVar19 = *(uint *)(uVar8 + 0x20);
                    lVar55 = *(long *)(uVar8 + 0x10);
                    if (*(char *)(uVar8 + 0x52a + lVar35) == '\0') {
                      cVar17 = *(char *)(lVar55 + (ulong)(uVar18 >> 3));
                      uVar22 = ((int)uVar18 < (int)uVar19) + uVar18;
                      bVar30 = (byte)uVar18;
                      *(uint *)(uVar8 + 0x18) = uVar22;
                      uVar18 = uVar22;
                      if (-1 < (char)(cVar17 << (bVar30 & 7))) goto code_r0x001c0cbc;
                    }
                    *(undefined1 *)(uVar8 + 0x52a + lVar35) = 0;
                    iVar21 = swap_bytes(*(undefined4 *)(lVar55 + (ulong)(uVar18 >> 3)));
                    uVar22 = uVar18 + 5;
                    if (uVar19 < uVar18 + 5) {
                      uVar22 = uVar19;
                    }
                    fVar68 = (float)((uint)(iVar21 << ((byte)uVar18 & 7)) >> 0x1b) * _UNK_005e4a88;
                    *(uint *)(uVar8 + 0x18) = uVar22;
                    iVar21 = swap_bytes(*(undefined4 *)(lVar55 + (ulong)(uVar22 >> 3)));
                    uVar18 = uVar22 + 2;
                    if (uVar19 < uVar22 + 2) {
                      uVar18 = uVar19;
                    }
                    *(uint *)(uVar8 + 0x18) = uVar18;
                    iVar49 = *(int *)(uVar8 + 0x504);
                    if (0 < (long)iVar49) {
                      iVar58 = *(int *)(uVar8 + 0x4fc);
                      iVar52 = *(int *)(uVar8 + 0x4f8);
                      lVar60 = 0;
                      do {
                        bVar30 = *(byte *)(uVar8 + 0x519 + lVar60);
                        iVar53 = (uint)(bVar30 >> 1) + iVar52;
                        iVar52 = iVar52 + (uint)bVar30;
                        iVar61 = swap_bytes(*(undefined4 *)(lVar55 + (ulong)(uVar18 >> 3)));
                        auVar72 = vmaxss_avx(ZEXT416((uint)((float)iVar53 / (float)iVar58 - fVar68))
                                             ,auVar87);
                        auVar72 = vminss_avx(auVar71,auVar72);
                        uVar54 = (uint)(iVar61 << ((byte)uVar18 & 7)) >> 0x1c;
                        uVar59 = uVar18 + 4;
                        if (uVar19 < uVar18 + 4) {
                          uVar59 = uVar19;
                        }
                        *(uint *)(uVar8 + 0x18) = uVar59;
                        iVar53 = swap_bytes(*(undefined4 *)(lVar55 + (ulong)(uVar59 >> 3)));
                        uVar62 = (uint)(iVar53 << ((byte)uVar59 & 7)) >> 0x1e;
                        uVar18 = uVar59 + 2;
                        if (uVar19 < uVar59 + 2) {
                          uVar18 = uVar19;
                        }
                        iVar53 = uVar62 + 4;
                        if (uVar54 == 0xf) {
                          iVar53 = uVar62 * 2;
                        }
                        *(uint *)(uVar8 + 0x18) = uVar18;
                        fVar10 = (float)(iVar53 <<
                                        ((((uint)(iVar21 << (uVar22 & 7)) >> 0x1e) * -3 + 0x19) -
                                         uVar54 & 0x1f)) * fVar97;
                        *(float *)(lVar23 + -0x1dc + lVar60 * 4) =
                             fVar10 * SQRT(fVar69 * auVar72._0_4_);
                        *(float *)(lVar23 + lVar60 * 4) =
                             fVar10 * SQRT(auVar71._0_4_ - auVar72._0_4_);
                        lVar60 = lVar60 + 1;
                      } while (iVar49 != lVar60);
                    }
                  }
code_r0x001c0cbc:
                  lVar35 = lVar35 + 1;
                  lVar23 = lVar23 + 0x44;
                  lVar55 = lStack_768;
                  uVar40 = auStack_758._0_8_;
                  pcVar64 = (code *)PTR_memcpy_0058b460;
                } while (lVar35 != (ulong)uVar20 + 1);
              }
              auVar117 = ZEXT464(0) << 0x20;
              auVar95 = _UNK_005e39a0;
              auVar72 = _UNK_005b1fa0;
              goto code_r0x001c1177;
            }
code_r0x001c0a18:
            auVar95 = _UNK_005e39a0;
            auVar72 = _UNK_005b1fa0;
            uVar22 = (uint)uVar28;
            bVar30 = *(byte *)(lVar23 + (uVar28 >> 3));
            uVar18 = ((int)uVar22 < (int)uVar19) + uVar22;
            *(uint *)(uVar8 + 0x18) = uVar18;
            uVar22 = ((uint)bVar30 << (uVar22 & 7)) >> 7 & 1;
            *(uint *)(uVar8 + 0x4e4) = uVar22;
            if (uVar22 == 0) {
              *(undefined4 *)(uVar8 + 0x4e4) = 0;
              goto joined_r0x001c0a78;
            }
            if ((int)uStack_778 == 1) {
              *(undefined1 *)(uVar8 + 0x4e9) = 1;
            }
            else {
              uVar59 = uVar18 + uVar20;
              iVar39 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar18 >> 3)));
              uVar22 = (uint)(iVar39 << ((byte)uVar18 & 7)) >> (-auStack_758[0] & 0x1fU);
              uVar18 = uVar59;
              if (uVar19 < uVar59) {
                uVar18 = uVar19;
              }
              *(uint *)(uVar8 + 0x18) = uVar18;
              uVar28 = auStack_758._0_8_;
              if (0 < (int)uVar20) {
                do {
                  *(byte *)(uVar8 + 0x4e8 + uVar28) = (byte)uVar22 & 1;
                  bVar66 = uVar28 != 0;
                  uVar28 = uVar28 - 1;
                  uVar22 = uVar22 >> 1;
                } while (bVar66 && uVar28 != 0);
              }
            }
            auVar99._4_4_ = _UNK_005e4874;
            auVar99._0_4_ = _UNK_005e4874;
            auVar99._8_4_ = _UNK_005e4874;
            auVar99._12_4_ = _UNK_005e4874;
            iVar39 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar18 >> 3)));
            uVar59 = (uint)(iVar39 << ((byte)uVar18 & 7)) >> 0x1e;
            uVar22 = uVar18 + 2;
            if (uVar19 < uVar18 + 2) {
              uVar22 = uVar19;
            }
            *(uint *)(uVar8 + 0x18) = uVar22;
            iVar39 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar22 >> 3)));
            uVar54 = (uint)(iVar39 << ((byte)uVar22 & 7)) >> 0x1d;
            uVar18 = uVar22 + 3;
            if (uVar19 < uVar22 + 3) {
              uVar18 = uVar19;
            }
            *(uint *)(uVar8 + 0x18) = uVar18;
            iVar49 = _UNK_005b00cc;
            iVar21 = _UNK_005b00c8;
            iVar39 = _UNK_005b00c4;
            swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar18 >> 3)));
            auVar9._0_4_ = uVar54 + _UNK_005b00c0;
            auVar9._4_4_ = _UNK_005b00c4;
            auVar9._8_4_ = _UNK_005b00c8;
            auVar9._12_4_ = _UNK_005b00cc;
            auVar11._0_4_ = uVar54 + _UNK_005b0280;
            auVar11._4_4_ = _UNK_005b0284;
            auVar11._8_4_ = _UNK_005b0288;
            auVar11._12_4_ = _UNK_005b028c;
            uVar22 = uVar18 + 3;
            if (uVar19 < uVar18 + 3) {
              uVar22 = uVar19;
            }
            *(uint *)(uVar8 + 0x18) = uVar22;
            auVar72 = vpcmpgtd_avx(auVar9,auVar99);
            auVar72 = vpand_avx(auVar72,auVar11);
            auVar12._0_4_ = auVar72._0_4_ + auVar9._0_4_;
            auVar12._4_4_ = auVar72._4_4_ + iVar39;
            auVar12._8_4_ = auVar72._8_4_ + iVar21;
            auVar12._12_4_ = auVar72._12_4_ + iVar49;
            if (auVar12._0_4_ < auVar12._4_4_) {
              auVar88._4_4_ = _UNK_005e48bc;
              auVar88._0_4_ = _UNK_005e48bc;
              auVar88._8_4_ = _UNK_005e48bc;
              auVar88._12_4_ = _UNK_005e48bc;
              uVar19 = uVar59 * 0xc + 0x19;
              auVar72 = vpmulld_avx(auVar12,auVar88);
              uVar18 = auVar72._0_4_ + _UNK_005e4b84;
              iVar39 = auVar72._4_4_ + _UNK_005e4b84;
              if ((int)uVar59 < auVar12._0_4_) {
                *(uint *)(uVar8 + 0x500) = uVar19;
                *(ulong *)(uVar8 + 0x4f8) = CONCAT44(iVar39,uVar18);
                decode_band_structure(lStack_6b8);
                auVar95 = _UNK_005e39a0;
                auVar104 = _UNK_005e30a0;
                auVar72 = _UNK_005b1fa0;
                auVar122 = ZEXT3264(CONCAT428(uStack_6dc,
                                              CONCAT424(uStack_6e0,
                                                        CONCAT420(uStack_6e4,
                                                                  CONCAT416(uStack_6e8,
                                                                            CONCAT412(uStack_6ec,
                                                                                      CONCAT48(
                                                  uStack_6f0,CONCAT44(uStack_6f4,uStack_6f8))))))));
                auVar71 = ZEXT416((uint)_UNK_005e4860);
                iVar39 = *(int *)(uVar8 + 0x1d0);
                auVar87 = ZEXT816(0);
                fVar69 = _UNK_005e4c3c;
                fVar97 = _UNK_005e49dc;
                if (iVar39 == 0) {
                  auVar117 = ZEXT1264(ZEXT812(0));
                  *(undefined4 *)(uVar8 + 0x4e4) = 0;
                  goto joined_r0x001c0f80;
                }
                goto code_r0x001c0c78;
              }
              uVar38 = *(undefined8 *)(uVar8 + 8);
              puVar31 = &UNK_0058d64a;
code_r0x001c16a9:
              av_log(uVar38,0x10,puVar31,uVar19,uVar18);
            }
            else {
              av_log(*(undefined8 *)(uVar8 + 8),0x10,&UNK_005af2f8);
              lVar55 = lStack_768;
            }
code_r0x001c281c:
            av_log(lStack_770,0x10,&UNK_00592b07);
            auVar122 = ZEXT3264(CONCAT428(uStack_6dc,
                                          CONCAT424(uStack_6e0,
                                                    CONCAT420(uStack_6e4,
                                                              CONCAT416(uStack_6e8,
                                                                        CONCAT412(uStack_6ec,
                                                                                  CONCAT48(
                                                  uStack_6f0,CONCAT44(uStack_6f4,uStack_6f8))))))));
            auVar125 = ZEXT464((uint)_UNK_005e4860);
            auVar117 = ZEXT3264(_UNK_005e30a0);
            uVar40 = 1;
            auVar130 = ZEXT1664(ZEXT816(0));
            uVar20 = *(uint *)(uVar8 + 0xb120);
            fVar97 = _UNK_005e49dc;
            fVar69 = _UNK_005e4c3c;
            lVar23 = lStack_680;
            goto joined_r0x001c2875;
          }
          auVar117 = ZEXT464(0) << 0x20;
          *(undefined4 *)(uVar8 + 0x4e4) = 0;
joined_r0x001c0f80:
          bVar66 = true;
          iVar39 = 0;
          lVar55 = lStack_768;
joined_r0x001c0a78:
          if (0 < (int)uVar20) {
            uVar28 = 1;
            if (7 < uVar20) {
              if (uVar20 < 0x20) {
                uVar32 = 0;
              }
              else {
                uVar28 = 0;
                uVar32 = (ulong)(uVar20 & 0x7fffffe0);
                do {
                  *(undefined1 (*) [32])(uVar8 + 0x4e9 + uVar28) = auVar117._0_32_;
                  *(undefined1 (*) [32])(uVar8 + 0x52b + uVar28) = auVar104;
                  uVar28 = uVar28 + 0x20;
                } while (uVar32 != uVar28);
                if ((uVar20 & 0x7fffffe0) == uVar20) goto code_r0x001c103a;
                if ((uVar40 & 0x18) == 0) {
                  uVar28 = uVar32 | 1;
                  goto code_r0x001c1012;
                }
              }
              uVar18 = uVar20 & 0x7ffffff8;
              uVar28 = (ulong)uVar18 + 1;
              do {
                *(undefined8 *)(uVar8 + 0x4e9 + uVar32) = 0;
                *(undefined8 *)(uVar8 + 0x52b + uVar32) = 0x101010101010101;
                uVar32 = uVar32 + 8;
              } while (uVar18 != uVar32);
              if (uVar18 == uVar20) goto code_r0x001c103a;
            }
code_r0x001c1012:
            do {
              *(undefined1 *)(uVar8 + 0x4e8 + uVar28) = 0;
              *(undefined1 *)(uVar8 + 0x52a + uVar28) = 1;
              uVar28 = uVar28 + 1;
            } while (uVar40 + 1 != uVar28);
          }
code_r0x001c103a:
          lStack_768 = lVar55;
          if (bVar66) {
            uVar20 = *(uint *)(uVar8 + 0x18);
            cVar17 = *(char *)(*(long *)(uVar8 + 0x10) + (ulong)(uVar20 >> 3));
            uVar18 = ((int)uVar20 < *(int *)(uVar8 + 0x20)) + uVar20;
            *(uint *)(uVar8 + 0x18) = uVar18;
            if ((char)(cVar17 << ((byte)uVar20 & 7)) < '\0') {
              uVar20 = *(uint *)(uVar8 + 0xb108);
              iVar21 = *(int *)(uVar8 + 0x198);
              uStack_788._0_1_ = 3;
              uStack_788._1_2_ = 0x303;
              uStack_788._3_4_ = 0x3030303;
              bVar30 = *(byte *)(*(long *)(uVar8 + 0x10) + (ulong)(uVar18 >> 3));
              *(uint *)(uVar8 + 0x18) = ((int)uVar18 < *(int *)(uVar8 + 0x20)) + uVar18;
              uVar18 = ((uint)bVar30 << (uVar18 & 7)) >> 7 & 1;
              *(uint *)(uVar8 + 0x20c + lVar55 * 4) = uVar18;
              if (uVar18 != 0) goto code_r0x001c11b4;
code_r0x001c10d4:
              uStack_788._3_4_ = 0x3030303;
              uStack_788._1_2_ = 0x303;
              uStack_788._0_1_ = 3;
              if (0 < (int)uVar20) {
                uVar28 = 1;
                if (7 < uVar20) {
                  auVar16._4_4_ = fStack_454;
                  auVar16._0_4_ = fStack_458;
                  auVar16._8_4_ = fStack_450;
                  auVar16._12_4_ = fStack_44c;
                  auVar16._16_4_ = afStack_448[0];
                  auVar16._20_4_ = afStack_448[1];
                  auVar16._24_4_ = afStack_448[2];
                  auVar16._28_4_ = afStack_448[3];
                  lVar23 = 0;
                  uVar28 = (ulong)(uVar20 & 0x7ffffff8) + 1;
                  do {
                    *(undefined1 (*) [32])(uVar8 + 0x240 + lVar23) = auVar117._0_32_;
                    *(undefined1 (*) [32])(uVar8 + 0x2d4 + lVar23) = auVar16;
                    lVar23 = lVar23 + 0x20;
                  } while ((ulong)(uVar20 >> 3 & 0xfffffff) << 5 != lVar23);
                  if ((uVar20 & 0x7ffffff8) == uVar20) goto code_r0x001c1160;
                }
                do {
                  *(undefined4 *)(uVar8 + 0x23c + uVar28 * 4) = 0;
                  *(undefined4 *)(uVar8 + 0x2d0 + uVar28 * 4) = 1;
                  uVar28 = uVar28 + 1;
                } while (uVar20 + 1 != uVar28);
              }
code_r0x001c1160:
              *(int *)(uVar8 + 0xb96c) = iVar39;
              *(undefined4 *)(uVar8 + 600) = 0;
              goto code_r0x001c13ec;
            }
            if (lVar55 != 0) {
              *(undefined4 *)(*pauStack_708 + lVar55 * 4) =
                   *(undefined4 *)(pauStack_708[-1] + lVar55 * 4 + 0xc);
              goto code_r0x001c13ec;
            }
            uVar38 = *(undefined8 *)(uVar8 + 8);
            puVar31 = &UNK_0059dd25;
code_r0x001c280e:
            av_log(uVar38,0x10,puVar31);
            goto code_r0x001c281c;
          }
code_r0x001c1177:
          if (*(int *)(uVar8 + 0x224 + lVar55 * 4) != 0) {
            uVar20 = *(uint *)(uVar8 + 0xb108);
            iVar21 = *(int *)(uVar8 + 0x198);
            uStack_788._0_1_ = 3;
            uStack_788._1_2_ = 0x303;
            uStack_788._3_4_ = 0x3030303;
            if (*(int *)(uVar8 + 0x20c + lVar55 * 4) == 0) goto code_r0x001c10d4;
code_r0x001c11b4:
            uStack_788._3_4_ = 0x3030303;
            uStack_788._1_2_ = 0x303;
            uStack_788._0_1_ = 3;
            if (iVar21 < 2) {
              uVar38 = *(undefined8 *)(uVar8 + 8);
              puVar31 = &UNK_005a4c21;
              goto code_r0x001c280e;
            }
            uVar18 = *(uint *)(uVar8 + 0x18);
            uVar19 = uVar18;
            if (iVar39 == 0) {
code_r0x001c1274:
              if ((int)uVar20 < 1) {
                uVar28 = (ulong)uVar19;
                if (iVar21 != 2) goto code_r0x001c1312;
                goto code_r0x001c12d0;
              }
              lVar23 = *(long *)(uVar8 + 0x10);
              iVar39 = *(int *)(uVar8 + 0x20);
              uVar32 = 0;
              do {
                bVar30 = *(byte *)(lVar23 + (ulong)(uVar19 >> 3));
                uVar18 = ((int)uVar19 < iVar39) + uVar19;
                uVar28 = (ulong)uVar18;
                *(uint *)(uVar8 + 0x18) = uVar18;
                *(uint *)(uVar8 + 0x240 + uVar32 * 4) =
                     ((uint)bVar30 << ((byte)uVar19 & 7)) >> 7 & 1;
                uVar32 = uVar32 + 1;
                uVar19 = uVar18;
              } while (uVar20 != uVar32);
              if (iVar21 == 2) goto code_r0x001c12d0;
code_r0x001c1312:
              uVar20 = *(uint *)(uVar8 + 0x20);
              lVar23 = *(long *)(uVar8 + 0x10);
            }
            else {
              cVar17 = *(char *)(*(long *)(uVar8 + 0x10) + (ulong)(uVar18 >> 3));
              uVar19 = ((int)uVar18 < *(int *)(uVar8 + 0x20)) + uVar18;
              uVar28 = (ulong)uVar19;
              *(uint *)(uVar8 + 0x18) = uVar19;
              if ((char)(cVar17 << ((byte)uVar18 & 7)) < '\0') {
                avpriv_request_sample(*(undefined8 *)(uVar8 + 8),&UNK_0059bd1d);
                goto code_r0x001c281c;
              }
              if (iVar21 != 2) goto code_r0x001c1274;
              *(undefined8 *)(uVar8 + 0x240) = 0x100000001;
code_r0x001c12d0:
              lVar23 = *(long *)(uVar8 + 0x10);
              uVar20 = *(uint *)(uVar8 + 0x20);
              bVar30 = *(byte *)(lVar23 + (uVar28 >> 3));
              uVar18 = (uint)((int)uVar28 < (int)uVar20) + (int)uVar28;
              bVar41 = (byte)uVar28;
              *(uint *)(uVar8 + 0x18) = uVar18;
              uVar28 = (ulong)uVar18;
              *(uint *)(uVar8 + 600) = ((uint)bVar30 << (bVar41 & 7)) >> 7 & 1;
            }
            uVar18 = (int)uVar28 + 4;
            iVar39 = swap_bytes(*(undefined4 *)(lVar23 + (uVar28 >> 3)));
            uVar19 = (uint)(iVar39 << ((byte)uVar28 & 7)) >> 0x1c;
            if (uVar20 < uVar18) {
              uVar18 = uVar20;
            }
            *(uint *)(uVar8 + 0x18) = uVar18;
            if (*(int *)(uVar8 + 0x4e4) == 0) {
              iVar39 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar18 >> 3)));
              uVar22 = uVar18 + 4;
              if (uVar20 < uVar18 + 4) {
                uVar22 = uVar20;
              }
              uVar18 = ((uint)(iVar39 << ((byte)uVar18 & 7)) >> 0x1c) + 3;
              *(uint *)(uVar8 + 0x18) = uVar22;
              if (uVar18 <= uVar19) goto code_r0x001c1699;
            }
            else {
              uVar18 = (*(int *)(uVar8 + 0x4f8) + -0x25) / 0xc;
              if ((int)uVar18 <= (int)uVar19) {
code_r0x001c1699:
                uVar38 = *(undefined8 *)(uVar8 + 8);
                puVar31 = &UNK_005a022d;
                goto code_r0x001c16a9;
              }
            }
            *(uint *)(uVar8 + 0xb138) = uVar19 * 0xc + 0x25;
            *(uint *)(uVar8 + 0xb154) = uVar18 * 0xc + 0x25;
            decode_band_structure();
            auVar122 = ZEXT3264(CONCAT428(uStack_6dc,
                                          CONCAT424(uStack_6e0,
                                                    CONCAT420(uStack_6e4,
                                                              CONCAT416(uStack_6e8,
                                                                        CONCAT412(uStack_6ec,
                                                                                  CONCAT48(
                                                  uStack_6f0,CONCAT44(uStack_6f4,uStack_6f8))))))));
            auVar117 = ZEXT1264(ZEXT812(0));
            auVar95 = _UNK_005e39a0;
            auVar72 = _UNK_005b1fa0;
          }
code_r0x001c13ec:
          iVar39 = *(int *)(*pauStack_708 + lVar55 * 4);
          uStack_780 = CONCAT44(uStack_780._4_4_,iVar39);
          if ((iVar39 != 0) && (uVar20 = *(uint *)(uVar8 + 0xb108), 0 < (int)uVar20)) {
            bVar66 = false;
            lVar35 = 1;
            lVar23 = lStack_4c0;
            do {
              if (*(int *)(uVar8 + 0x23c + lVar35 * 4) == 0) {
                *(undefined4 *)(uVar8 + 0x2d0 + lVar35 * 4) = 1;
              }
              else {
                if (*(int *)(uVar8 + 0x1d0) == 0) {
                  uVar18 = *(uint *)(uVar8 + 0x18);
                  lVar60 = *(long *)(uVar8 + 0x10);
                  uVar28 = (ulong)*(uint *)(uVar8 + 0x20);
code_r0x001c148c:
                  cVar17 = *(char *)(lVar60 + (ulong)(uVar18 >> 3));
                  uVar19 = ((int)uVar18 < (int)uVar28) + uVar18;
                  *(uint *)(uVar8 + 0x18) = uVar19;
                  if (-1 < (char)(cVar17 << ((byte)uVar18 & 7))) {
                    if (lVar55 != 0) goto code_r0x001c143c;
                    uVar38 = *(undefined8 *)(uVar8 + 8);
                    puVar31 = &UNK_0058f969;
                    goto code_r0x001c280e;
                  }
                }
                else {
                  uVar18 = *(uint *)(uVar8 + 0x18);
                  lVar60 = *(long *)(uVar8 + 0x10);
                  uVar28 = (ulong)*(uint *)(uVar8 + 0x20);
                  uVar19 = uVar18;
                  if (*(int *)(uVar8 + 0x2d0 + lVar35 * 4) == 0) goto code_r0x001c148c;
                }
                *(undefined4 *)(uVar8 + 0x2d0 + lVar35 * 4) = 0;
                iVar21 = swap_bytes(*(undefined4 *)(lVar60 + (ulong)(uVar19 >> 3)));
                uVar18 = (uint)uVar28;
                bVar66 = true;
                uVar32 = (ulong)(uVar19 + 2);
                if (uVar18 < uVar19 + 2) {
                  uVar32 = uVar28;
                }
                *(int *)(uVar8 + 0x18) = (int)uVar32;
                iVar49 = *(int *)(uVar8 + 0x2a4);
                if (0 < (long)iVar49) {
                  lVar55 = 0;
                  do {
                    uVar22 = (int)uVar32 + 4;
                    iVar58 = swap_bytes(*(undefined4 *)(lVar60 + (uVar32 >> 3)));
                    uVar59 = (uint)(iVar58 << ((byte)uVar32 & 7)) >> 0x1c;
                    if (uVar18 < uVar22) {
                      uVar22 = uVar18;
                    }
                    *(uint *)(uVar8 + 0x18) = uVar22;
                    iVar58 = swap_bytes(*(undefined4 *)(lVar60 + (ulong)(uVar22 >> 3)));
                    uVar54 = (uint)(iVar58 << ((byte)uVar22 & 7)) >> 0x1c;
                    uVar32 = (ulong)(uVar22 + 4);
                    if (uVar18 < uVar22 + 4) {
                      uVar32 = uVar28;
                    }
                    *(int *)(uVar8 + 0x18) = (int)uVar32;
                    iVar58 = uVar54 << 0x16;
                    if (uVar59 != 0xf) {
                      iVar58 = uVar54 * 0x200000 + 0x2000000;
                    }
                    *(int *)(lVar23 + lVar55 * 4) =
                         iVar58 >> uVar59 + ((uint)(iVar21 << ((byte)uVar19 & 7)) >> 0x1e) * 3;
                    lVar55 = lVar55 + 1;
                  } while (iVar49 != lVar55);
                  lVar55 = lStack_768;
                  uVar40 = auStack_758._0_8_;
                  pcVar64 = (code *)PTR_memcpy_0058b460;
                }
              }
code_r0x001c143c:
              lVar35 = lVar35 + 1;
              lVar23 = lVar23 + 0x48;
            } while (lVar35 != (ulong)uVar20 + 1);
            if ((*(int *)(uVar8 + 0x198) == 2 && bVar66) && (0 < *piStack_5c8)) {
              if (*(int *)(uVar8 + 600) == 0) {
                lVar23 = 0;
                do {
                  *(undefined4 *)(uVar8 + 0x25c + lVar23 * 4) = 0;
                  lVar23 = lVar23 + 1;
                } while (lVar23 < *(int *)(uVar8 + 0x2a4));
              }
              else {
                lVar23 = *(long *)(uVar8 + 0x10);
                iVar21 = *(int *)(uVar8 + 0x20);
                lVar35 = 0;
                uVar20 = *(uint *)(uVar8 + 0x18);
                do {
                  bVar30 = *(byte *)(lVar23 + (ulong)(uVar20 >> 3));
                  uVar18 = ((int)uVar20 < iVar21) + uVar20;
                  *(uint *)(uVar8 + 0x18) = uVar18;
                  *(uint *)(uVar8 + 0x25c + lVar35 * 4) =
                       ((uint)bVar30 << ((byte)uVar20 & 7)) >> 7 & 1;
                  lVar35 = lVar35 + 1;
                  uVar20 = uVar18;
                } while (lVar35 < *(int *)(uVar8 + 0x2a4));
              }
            }
          }
          if ((int)uStack_778 == 2) {
            if ((lVar55 != 0) || (*(int *)(uVar8 + 0x1d0) == 0)) {
              uVar20 = *(uint *)(uVar8 + 0x18);
              cVar17 = *(char *)(*(long *)(uVar8 + 0x10) + (ulong)(uVar20 >> 3));
              *(uint *)(uVar8 + 0x18) = ((int)uVar20 < *(int *)(uVar8 + 0x20)) + uVar20;
              if (-1 < (char)(cVar17 << ((byte)uVar20 & 7))) {
                if (lVar55 == 0) {
                  av_log(*(undefined8 *)(uVar8 + 8),0x18,&UNK_005a2990);
                  auVar95 = _UNK_005e39a0;
                  auVar72 = _UNK_005b1fa0;
                  auVar122 = ZEXT3264(CONCAT428(uStack_6dc,
                                                CONCAT424(uStack_6e0,
                                                          CONCAT420(uStack_6e4,
                                                                    CONCAT416(uStack_6e8,
                                                                              CONCAT412(uStack_6ec,
                                                                                        CONCAT48(
                                                  uStack_6f0,CONCAT44(uStack_6f4,uStack_6f8))))))));
                  auVar117 = ZEXT1264(ZEXT812(0));
                  *(undefined4 *)(uVar8 + 0xb170) = 0;
                }
                goto code_r0x001c17dd;
              }
            }
            *(undefined4 *)(uVar8 + 0xb170) = 4;
            if ((iVar39 == 0) || (0x3d < *(int *)(uVar8 + 0xb138))) {
              uVar28 = 4;
              if ((*(int *)(uVar8 + 0x4e4) != 0) && (*(int *)(uVar8 + 0x4f8) < 0x3e)) {
                uVar28 = 3;
                *(undefined4 *)(uVar8 + 0xb170) = 3;
              }
            }
            else {
              uVar20 = *(int *)(uVar8 + 0xb138) == 0x25 ^ 3;
              uVar28 = (ulong)uVar20;
              *(uint *)(uVar8 + 0xb170) = uVar20;
            }
            lVar23 = *(long *)(uVar8 + 0x10);
            iVar39 = *(int *)(uVar8 + 0x20);
            uVar32 = 0;
            uVar20 = *(uint *)(uVar8 + 0x18);
            do {
              bVar30 = *(byte *)(lVar23 + (ulong)(uVar20 >> 3));
              uVar18 = ((int)uVar20 < iVar39) + uVar20;
              *(uint *)(uVar8 + 0x18) = uVar18;
              *(uint *)(uVar8 + 0xb174 + uVar32 * 4) = ((uint)bVar30 << ((byte)uVar20 & 7)) >> 7 & 1
              ;
              uVar32 = uVar32 + 1;
              uVar20 = uVar18;
            } while (uVar28 != uVar32);
          }
code_r0x001c17dd:
          auVar104 = auVar117._0_32_;
          uVar20 = *(uint *)(uVar8 + 0xb10c);
          uVar32 = (ulong)uVar20;
          uStack_760 = CONCAT44(uStack_760._4_4_,(uint)((float)uStack_780 == 0.0));
          uVar28 = uStack_640;
          if ((int)(uint)((float)uStack_780 == 0.0) <= (int)uVar20) {
            iVar39 = *(int *)(uVar8 + 0x1d0);
            uVar42 = (ulong)((float)uStack_780 == 0.0);
            do {
              if (iVar39 == 0) {
                uVar19 = *(uint *)(uVar8 + 0x18);
                bVar66 = uVar42 == *(uint *)(uVar8 + 0xb110);
                uVar18 = (uVar19 + 2) - (uint)bVar66;
                iVar21 = swap_bytes(*(undefined4 *)(*(long *)(uVar8 + 0x10) + (ulong)(uVar19 >> 3)))
                ;
                uVar19 = iVar21 << (uVar19 & 7);
                bVar30 = bVar66 - 2U & 0x1f;
                if (*(uint *)(uVar8 + 0x20) < uVar18) {
                  uVar18 = *(uint *)(uVar8 + 0x20);
                }
                *(uint *)(uVar8 + 0x18) = uVar18;
                *(uint *)(uStack_640 + uVar42 * 4) = uVar19 >> bVar30;
                uVar19 = uVar19 >> bVar30;
                uVar28 = uStack_640;
              }
              else {
                uVar19 = *(uint *)(uVar28 + uVar42 * 4);
              }
              if (uVar19 != 0) {
                *(undefined1 *)((long)&uStack_788 + uVar42) = 3;
              }
              bVar66 = uVar42 < uVar32;
              uVar42 = uVar42 + 1;
            } while (bVar66);
          }
          if (0 < (int)uVar40) {
            uVar42 = 0;
            do {
              *(undefined4 *)(uVar8 + 0xb13c + uVar42 * 4) = 0;
              iVar39 = *(int *)(lStack_590 + uVar42 * 4);
              if (iVar39 != 0) {
                iVar21 = *(int *)(uVar8 + 0xb158 + uVar42 * 4);
                if (*(int *)(uVar8 + 0x240 + uVar42 * 4) == 0) {
                  if (*(char *)(uVar8 + 0x4e9 + uVar42) == '\0') {
                    uVar18 = *(uint *)(uVar8 + 0x18);
                    iVar49 = swap_bytes(*(undefined4 *)
                                         (*(long *)(uVar8 + 0x10) + (ulong)(uVar18 >> 3)));
                    uVar22 = (uint)(iVar49 << (uVar18 & 7)) >> 0x1a;
                    uVar19 = uVar18 + 6;
                    if (*(uint *)(uVar8 + 0x20) < uVar18 + 6) {
                      uVar19 = *(uint *)(uVar8 + 0x20);
                    }
                    *(uint *)(uVar8 + 0x18) = uVar19;
                    if (0x3c < uVar22) {
                      av_log(*(undefined8 *)(uVar8 + 8),0x10,&UNK_0058d630);
                      goto code_r0x001c281c;
                    }
                    uVar28 = (ulong)uVar22 * 3 + 0x49;
                  }
                  else {
                    uVar28 = (ulong)*(uint *)(uVar8 + 0x4f8);
                  }
                }
                else {
                  uVar28 = (ulong)*(uint *)(uVar8 + 0xb138);
                }
                iVar49 = 3 << ((byte)((char)iVar39 - 1) & 0x1f);
                iVar39 = (int)uVar28;
                *(int *)(uVar8 + 0xb158 + uVar42 * 4) = iVar39;
                *(int *)(uVar8 + 0xb188 + uVar42 * 4) = (iVar49 + -4 + iVar39) / iVar49;
                if ((lVar55 != 0) && (iVar39 != iVar21)) {
                  uStack_788._0_1_ = 3;
                  uStack_788._1_2_ = 0x303;
                  uStack_788._3_4_ = 0x3030303;
                }
              }
              uVar42 = uVar42 + 1;
            } while (uVar40 != uVar42);
          }
          if ((float)uStack_780 != 0.0) {
            uVar18 = *(uint *)(uStack_740 + lVar55 * 0x1c);
            uVar28 = (ulong)uVar18;
            if (uVar18 != 0) {
              uVar18 = 3 << ((byte)((char)uVar18 - 1) & 0x1f);
              uVar28 = (ulong)uVar18;
              *(int *)(uVar8 + 0xb184) =
                   (*(int *)(uVar8 + 0xb154) - *(int *)(uVar8 + 0xb138)) / (int)uVar18;
            }
          }
          if ((int)uStack_760 <= (int)uVar20) {
            uVar28 = uStack_740 + lVar55;
            lVar23 = lVar55 * 0x1b + uVar28;
            uVar42 = (ulong)((float)uStack_780 == 0.0);
            do {
              if (*(int *)(lVar23 + uVar42 * 4) != 0) {
                uVar20 = *(uint *)(uVar8 + 0x18);
                lVar55 = *(long *)(uVar8 + 0x10);
                uVar18 = *(uint *)(uVar8 + 0x20);
                iVar39 = swap_bytes(*(undefined4 *)(lVar55 + (ulong)(uVar20 >> 3)));
                uVar19 = uVar20 + 4;
                if (uVar18 < uVar20 + 4) {
                  uVar19 = uVar18;
                }
                bVar66 = uVar42 != 0;
                uVar28 = (ulong)CONCAT31((int3)((uint)iVar39 >> 8),bVar66);
                *(uint *)(uVar8 + 0x18) = uVar19;
                uVar20 = ((uint)(iVar39 << (uVar20 & 7)) >> 0x1c) << (uVar42 == 0);
                *(char *)(lStack_5a8 + uVar42 * 0x100) = (char)uVar20;
                iVar39 = *(int *)(lVar23 + uVar42 * 4);
                iVar21 = *(int *)(uVar8 + 0xb184 + uVar42 * 4);
                if (iVar39 == 3) {
                  iVar39 = 4;
                }
                if (0 < iVar21) {
                  lVar35 = (ulong)bVar66 + (long)*(int *)(uVar8 + 0xb138 + uVar42 * 4) +
                           uVar42 * 0x100 + lStack_5a8;
                  puVar56 = &uStack_430;
                  iVar49 = iVar21;
                  do {
                    uVar59 = uVar19 + 7;
                    iVar58 = swap_bytes(*(undefined4 *)(lVar55 + (ulong)(uVar19 >> 3)));
                    uVar22 = (uint)(iVar58 << ((byte)uVar19 & 7)) >> 0x19;
                    uVar19 = uVar59;
                    if (uVar18 < uVar59) {
                      uVar19 = uVar18;
                    }
                    *(uint *)(uVar8 + 0x18) = uVar19;
                    pcVar64 = (code *)PTR_memcpy_0058b460;
                    if (0x7c < uVar22) {
                      av_log(*(undefined8 *)(uVar8 + 8),0x10,&UNK_005908a7);
                      lVar55 = lStack_768;
                      pcVar64 = (code *)PTR_memcpy_0058b460;
                      goto code_r0x001c281c;
                    }
                    lVar60 = (long)(int)uVar22 * 3;
                    bVar30 = ff_ac3_ungroup_3_in_7_bits_tab[lVar60 + 2];
                    auVar71 = vpmovzxbd_avx(ZEXT216(*(ushort *)
                                                     (ff_ac3_ungroup_3_in_7_bits_tab + lVar60)));
                    *(long *)(puVar56 + -2) = auVar71._0_8_;
                    *puVar56 = (uint)bVar30;
                    puVar56 = puVar56 + 3;
                    iVar49 = iVar49 + -1;
                  } while (iVar49 != 0);
                  uVar28 = (ulong)(uVar20 & 0xff);
                  uVar20 = iVar21 * 3;
                  if (iVar21 * 3 < 2) {
                    uVar20 = 1;
                  }
                  iVar21 = 0;
                  uVar40 = 0;
                  do {
                    uVar18 = (int)uVar28 + -2 + (int)(&fStack_438)[uVar40];
                    uVar28 = (ulong)uVar18;
                    if (0x18 < uVar18) {
                      av_log(*(undefined8 *)(uVar8 + 8),0x10,&UNK_00594e29);
                      lVar55 = lStack_768;
                      goto code_r0x001c281c;
                    }
                    uVar27 = (undefined1)uVar18;
                    if (iVar39 == 1) {
code_r0x001c1d37:
                      lVar55 = (long)iVar21;
                      iVar21 = iVar21 + 1;
                      *(undefined1 *)(lVar35 + lVar55) = uVar27;
                    }
                    else {
                      if (iVar39 == 4) {
                        lVar55 = (long)iVar21;
                        iVar21 = iVar21 + 2;
                        *(undefined1 *)(lVar35 + lVar55) = uVar27;
                        *(undefined1 *)(lVar35 + 1 + lVar55) = uVar27;
code_r0x001c1d2e:
                        lVar55 = (long)iVar21;
                        iVar21 = iVar21 + 1;
                        *(undefined1 *)(lVar35 + lVar55) = uVar27;
                        goto code_r0x001c1d37;
                      }
                      if (iVar39 == 2) goto code_r0x001c1d2e;
                    }
                    uVar40 = uVar40 + 1;
                  } while (uVar20 != uVar40);
                }
                lVar55 = lStack_768;
                uVar40 = auStack_758._0_8_;
                if ((uVar42 != 0) && (uVar28 = (ulong)*(uint *)(uVar8 + 0xb110), uVar42 != uVar28))
                {
                  uVar20 = *(int *)(uVar8 + 0x18) + 2;
                  if (*(uint *)(uVar8 + 0x20) < uVar20) {
                    uVar20 = *(uint *)(uVar8 + 0x20);
                  }
                  uVar28 = (ulong)uVar20;
                  *(uint *)(uVar8 + 0x18) = uVar20;
                }
              }
              uVar32 = (ulong)*(int *)(uVar8 + 0xb10c);
              bVar66 = (long)uVar42 < (long)uVar32;
              uVar42 = uVar42 + 1;
            } while (bVar66);
          }
          iVar39 = (int)uVar40;
          iVar21 = (int)uVar32;
          if (*(int *)(uVar8 + 0x1fc) != 0) {
            uVar20 = *(uint *)(uVar8 + 0x18);
            lVar23 = *(long *)(uVar8 + 0x10);
            uVar18 = *(uint *)(uVar8 + 0x20);
            cVar17 = *(char *)(lVar23 + (ulong)(uVar20 >> 3));
            uVar19 = ((int)uVar20 < (int)uVar18) + uVar20;
            uVar28 = (ulong)uVar19;
            *(uint *)(uVar8 + 0x18) = uVar19;
            if ((char)(cVar17 << ((byte)uVar20 & 7)) < '\0') {
              iVar49 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar19 >> 3)));
              uVar20 = uVar19 + 2;
              if (uVar18 < uVar19 + 2) {
                uVar20 = uVar18;
              }
              *(uint *)(uVar8 + 0x18) = uVar20;
              *(uint *)(uVar8 + 0xb954) =
                   (uint)(*(byte *)((long)&ff_ac3_slow_decay_tab +
                                   (ulong)((uint)(iVar49 << ((byte)uVar19 & 7)) >> 0x1e)) >>
                         (*(byte *)(uVar8 + 0xb94c) & 0x1f));
              iVar49 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar20 >> 3)));
              uVar19 = uVar20 + 2;
              if (uVar18 < uVar20 + 2) {
                uVar19 = uVar18;
              }
              *(uint *)(uVar8 + 0x18) = uVar19;
              *(uint *)(uVar8 + 0xb958) =
                   (uint)(*(byte *)((long)&ff_ac3_fast_decay_tab +
                                   (ulong)((uint)(iVar49 << ((byte)uVar20 & 7)) >> 0x1e)) >>
                         (*(byte *)(uVar8 + 0xb94c) & 0x1f));
              iVar49 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar19 >> 3)));
              uVar20 = uVar19 + 2;
              if (uVar18 < uVar19 + 2) {
                uVar20 = uVar18;
              }
              *(uint *)(uVar8 + 0x18) = uVar20;
              *(uint *)(uVar8 + 0xb950) =
                   (uint)*(ushort *)
                          ((long)&ff_ac3_slow_gain_tab +
                          (ulong)((uint)(iVar49 << ((byte)uVar19 & 7)) >> 0x1e) * 2);
              iVar49 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar20 >> 3)));
              uVar19 = uVar20 + 2;
              if (uVar18 < uVar20 + 2) {
                uVar19 = uVar18;
              }
              *(uint *)(uVar8 + 0x18) = uVar19;
              *(uint *)(uVar8 + 0xb95c) =
                   (uint)*(ushort *)
                          ((long)&ff_ac3_db_per_bit_tab +
                          (ulong)((uint)(iVar49 << ((byte)uVar20 & 7)) >> 0x1e) * 2);
              iVar49 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar19 >> 3)));
              uVar20 = uVar19 + 3;
              if (uVar18 < uVar19 + 3) {
                uVar20 = uVar18;
              }
              uVar28 = (ulong)uVar20;
              *(uint *)(uVar8 + 0x18) = uVar20;
              *(int *)(uVar8 + 0xb960) =
                   (int)*(short *)(ff_ac3_floor_tab +
                                  (ulong)((uint)(iVar49 << (uVar19 & 7)) >> 0x1d) * 2);
              if ((int)uStack_760 <= iVar21) {
                uVar28 = (ulong)(iVar21 + 1);
                uVar42 = (ulong)((float)uStack_780 == 0.0);
                uVar33 = uVar28 - uVar42;
                if (7 < uVar33) {
                  if (uVar33 < 0x80) {
                    uVar44 = 0;
                  }
                  else {
                    uVar47 = (ulong)((float)uStack_780 == 0.0);
                    uVar44 = uVar33 & 0xffffffffffffff80;
                    uVar51 = 0;
                    do {
                      auVar115 = vpmaxub_avx2(auVar95,*(undefined1 (*) [32])
                                                       ((long)&uStack_788 +
                                                       uVar51 + (uVar42 - 0x788) + 0x788));
                      auVar119 = vpmaxub_avx2(auVar95,*(undefined1 (*) [32])
                                                       ((long)&lStack_768 + uVar51 + uVar47));
                      auVar80 = vpmaxub_avx2(auVar95,*(undefined1 (*) [32])
                                                      (auStack_748 + uVar51 + uVar47));
                      auVar94 = vpmaxub_avx2(auVar95,*(undefined1 (*) [32])
                                                      ((long)&lStack_728 +
                                                      uVar51 + (uVar47 - 0x728) + 0x728));
                      *(undefined1 (*) [32])((long)&uStack_788 + uVar51 + (uVar42 - 0x788) + 0x788)
                           = auVar115;
                      *(undefined1 (*) [32])((long)&lStack_768 + uVar51 + uVar47) = auVar119;
                      *(undefined1 (*) [32])(auStack_748 + uVar51 + uVar47) = auVar80;
                      *(undefined1 (*) [32])((long)&lStack_728 + uVar51 + (uVar47 - 0x728) + 0x728)
                           = auVar94;
                      uVar51 = uVar51 + 0x80;
                    } while (uVar44 != uVar51);
                    if (uVar33 == uVar44) goto code_r0x001c1f87;
                    if ((uVar33 & 0x78) == 0) {
                      uVar42 = uVar42 | uVar44;
                      goto code_r0x001c1f70;
                    }
                  }
                  uVar47 = uVar33 & 0xfffffffffffffff8;
                  uVar42 = uVar42 | uVar47;
                  lVar23 = (ulong)((float)uStack_780 == 0.0) - 0x788;
                  do {
                    auVar74._8_8_ = 0;
                    auVar74._0_8_ = *(ulong *)((long)&uStack_788 + uVar44 + lVar23 + 0x788);
                    auVar71 = vpmaxub_avx(auVar74,auVar72);
                    *(long *)((long)&uStack_788 + uVar44 + lVar23 + 0x788) = auVar71._0_8_;
                    uVar44 = uVar44 + 8;
                  } while (uVar47 != uVar44);
                  if (uVar33 == uVar47) goto code_r0x001c1f87;
                }
code_r0x001c1f70:
                do {
                  bVar30 = *(byte *)((long)&uStack_788 + uVar42);
                  if (bVar30 < 3) {
                    bVar30 = 2;
                  }
                  *(byte *)((long)&uStack_788 + uVar42) = bVar30;
                  uVar42 = uVar42 + 1;
                } while (uVar28 != uVar42);
              }
            }
            else if (lVar55 == 0) {
              uVar38 = *(undefined8 *)(uVar8 + 8);
              puVar31 = &UNK_005a60d3;
              goto code_r0x001c280e;
            }
          }
code_r0x001c1f87:
          uVar20 = *(uint *)(uVar8 + 0x1d0);
          uStack_778 = uVar32;
          uVar28 = CONCAT71((int7)(uVar28 >> 8),uVar20 != 0);
          if (lVar55 == 0 || uVar20 == 0) {
            uVar18 = *(uint *)(uVar8 + 0x1f0);
            uVar28 = (ulong)uVar18;
            if (uVar18 != 0) {
              uVar19 = *(uint *)(uVar8 + 0x18);
              lVar23 = *(long *)(uVar8 + 0x10);
              uVar22 = *(uint *)(uVar8 + 0x20);
              cVar17 = *(char *)(lVar23 + (ulong)(uVar19 >> 3));
              uVar59 = ((int)uVar19 < (int)uVar22) + uVar19;
              *(uint *)(uVar8 + 0x18) = uVar59;
              if ((char)(cVar17 << ((byte)uVar19 & 7)) < '\0') {
                iVar49 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar59 >> 3)));
                uVar19 = uVar59 + 6;
                if (uVar22 < uVar59 + 6) {
                  uVar19 = uVar22;
                }
                *(uint *)(uVar8 + 0x18) = uVar19;
                if ((int)uStack_760 <= iVar21) {
                  iVar49 = ((uint)(iVar49 << (uVar59 & 7)) >> 0x1a) * 0x10 + 0x3fffff10;
                  uVar32 = (ulong)((float)uStack_780 == 0.0);
                  iVar58 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar19 >> 3)));
                  uVar59 = uVar19 + 4;
                  if (uVar22 < uVar19 + 4) {
                    uVar59 = uVar22;
                  }
                  uVar42 = (ulong)uVar59;
                  iVar58 = (((uint)(iVar58 << (uVar19 & 7)) >> 0x1c) + iVar49) * 4;
                  *(uint *)(uVar8 + 0x18) = uVar59;
                  if ((lVar55 != 0) && (*(int *)(uVar8 + 0xb970 + uVar32 * 4) != iVar58)) {
                    cVar17 = *(char *)((long)&uStack_788 + (ulong)((float)uStack_780 == 0.0));
                    *(char *)((long)&uStack_788 + (ulong)((float)uStack_780 == 0.0)) =
                         cVar17 + (cVar17 == '\0');
                  }
                  *(int *)(uVar8 + 0xb970 + uVar32 * 4) = iVar58;
                  if (uVar20 == 0) {
                    iVar52 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar59 >> 3)));
                    uVar19 = *(uint *)(uVar8 + 0xb98c + uVar32 * 4);
                    uVar54 = uVar59 + 3;
                    if (uVar22 < uVar59 + 3) {
                      uVar54 = uVar22;
                    }
                    uVar42 = (ulong)uVar54;
                    *(uint *)(uVar8 + 0x18) = uVar54;
                    uVar7 = *(ushort *)
                             (ff_ac3_fast_gain_tab +
                             (ulong)((uint)(iVar52 << ((byte)uVar59 & 7)) >> 0x1d) * 2);
                    *(uint *)(uVar8 + 0xb98c + uVar32 * 4) = (uint)uVar7;
                    lVar55 = lStack_768;
                    pcVar64 = (code *)PTR_memcpy_0058b460;
                    if ((lStack_768 != 0) && (uVar19 != uVar7)) {
                      bVar30 = *(byte *)((long)&uStack_788 + (ulong)((float)uStack_780 == 0.0));
                      if (bVar30 < 3) {
                        bVar30 = 2;
                      }
                      *(byte *)((long)&uStack_788 + (ulong)((float)uStack_780 == 0.0)) = bVar30;
                    }
                  }
                  uVar32 = (ulong)((float)uStack_780 == 0.0);
                  while (uVar33 = uVar32 + 1, uVar33 != iVar21 + 1) {
                    if (uVar18 == 2) {
                      uVar19 = (int)uVar42 + 4;
                      bVar30 = (byte)uVar42;
                      iVar39 = swap_bytes(*(undefined4 *)(lVar23 + (uVar42 >> 3)));
                      if (uVar22 < uVar19) {
                        uVar19 = uVar22;
                      }
                      uVar42 = (ulong)uVar19;
                      iVar58 = (((uint)(iVar39 << (bVar30 & 7)) >> 0x1c) + iVar49) * 4;
                      *(uint *)(uVar8 + 0x18) = uVar19;
                    }
                    if ((lVar55 != 0) && (*(int *)(lStack_6a8 + -0x1c + uVar33 * 4) != iVar58)) {
                      cVar17 = *(char *)((long)&uStack_788 + uVar32 + 1);
                      *(char *)((long)&uStack_788 + uVar32 + 1) = cVar17 + (cVar17 == '\0');
                    }
                    lVar55 = lStack_768;
                    *(int *)(lStack_6a8 + -0x1c + uVar33 * 4) = iVar58;
                    if (uVar20 == 0) {
                      uVar59 = (int)uVar42 + 3;
                      bVar30 = (byte)uVar42;
                      iVar39 = swap_bytes(*(undefined4 *)(lVar23 + (uVar42 >> 3)));
                      uVar19 = *(uint *)(uVar8 + 0xb98c + uVar33 * 4);
                      if (uVar22 < uVar59) {
                        uVar59 = uVar22;
                      }
                      uVar42 = (ulong)uVar59;
                      *(uint *)(uVar8 + 0x18) = uVar59;
                      uVar7 = *(ushort *)
                               (ff_ac3_fast_gain_tab +
                               (ulong)((uint)(iVar39 << (bVar30 & 7)) >> 0x1d) * 2);
                      *(uint *)(uVar8 + 0xb98c + uVar33 * 4) = (uint)uVar7;
                      uVar40 = auStack_758._0_8_;
                      pcVar64 = (code *)PTR_memcpy_0058b460;
                      if ((lStack_768 != 0) && (uVar19 != uVar7)) {
                        bVar30 = *(byte *)((long)&uStack_788 + uVar32 + 1);
                        if (bVar30 < 3) {
                          bVar30 = 2;
                        }
                        *(byte *)((long)&uStack_788 + uVar32 + 1) = bVar30;
                      }
                    }
                    iVar39 = (int)uVar40;
                    uVar32 = uVar33;
                  }
                }
                goto code_r0x001c217f;
              }
            }
            uVar18 = uVar20 | (uint)lVar55;
            uVar28 = (ulong)uVar18;
            if (uVar18 == 0) {
              uVar38 = *(undefined8 *)(uVar8 + 8);
              puVar31 = &UNK_00592b27;
              goto code_r0x001c280e;
            }
          }
code_r0x001c217f:
          if (*(int *)(uVar8 + 0x200) == 0) {
code_r0x001c239c:
            if (((lVar55 == 0) &&
                (uVar28 = uStack_760 & 0xffffffff, (int)uStack_760 <= (int)uStack_778)) &&
               (uVar20 != 0)) {
              uVar28 = (ulong)((int)uStack_778 + 1);
              uVar40 = (ulong)((float)uStack_780 == 0.0);
              uVar32 = uVar28 - uVar40;
              if (3 < uVar32) {
                if (uVar32 < 0x20) {
                  uVar42 = 0;
                }
                else {
                  uVar33 = 0;
                  uVar42 = uVar32 & 0xffffffffffffffe0;
                  lVar23 = lStack_518 + uVar40 * 4;
                  do {
                    auVar95 = auVar122._0_32_;
                    *(undefined1 (*) [32])(lVar23 + -0x60 + uVar33 * 4) = auVar95;
                    *(undefined1 (*) [32])(lVar23 + -0x40 + uVar33 * 4) = auVar95;
                    *(undefined1 (*) [32])(lVar23 + -0x20 + uVar33 * 4) = auVar95;
                    *(undefined1 (*) [32])(lVar23 + uVar33 * 4) = auVar95;
                    uVar33 = uVar33 + 0x20;
                  } while (uVar42 != uVar33);
                  if (uVar32 == uVar42) goto code_r0x001c2494;
                  if ((uVar32 & 0x1c) == 0) {
                    uVar40 = uVar42 | uVar40;
                    goto code_r0x001c2480;
                  }
                }
                uVar33 = uVar32 & 0xfffffffffffffffc;
                do {
                  *(undefined1 (*) [16])(lStack_6a8 + uVar40 * 4 + uVar42 * 4) = auVar122._0_16_;
                  uVar42 = uVar42 + 4;
                } while (uVar33 != uVar42);
                uVar40 = uVar33 + uVar40;
                if (uVar32 == uVar33) goto code_r0x001c2494;
              }
code_r0x001c2480:
              do {
                *(uint *)(lStack_6a8 + uVar40 * 4) = uStack_61c;
                uVar40 = uVar40 + 1;
              } while (uVar28 != uVar40);
            }
          }
          else {
            uVar18 = *(uint *)(uVar8 + 0x18);
            uVar28 = *(ulong *)(uVar8 + 0x10);
            uVar19 = *(uint *)(uVar8 + 0x20);
            cVar17 = *(char *)(uVar28 + (uVar18 >> 3));
            uVar22 = ((int)uVar18 < (int)uVar19) + uVar18;
            *(uint *)(uVar8 + 0x18) = uVar22;
            if (-1 < (char)(cVar17 << ((byte)uVar18 & 7))) goto code_r0x001c239c;
            if ((int)uStack_760 <= (int)uStack_778) {
              uVar18 = (int)uStack_778 + 1;
              uVar40 = (ulong)((float)uStack_780 == 0.0);
              do {
                uVar54 = uVar22 + 3;
                bVar30 = (byte)uVar22;
                iVar21 = swap_bytes(*(undefined4 *)(uVar28 + (uVar22 >> 3)));
                uVar59 = *(uint *)(uVar8 + 0xb98c + uVar40 * 4);
                uVar22 = uVar54;
                if (uVar19 < uVar54) {
                  uVar22 = uVar19;
                }
                *(uint *)(uVar8 + 0x18) = uVar22;
                uVar7 = *(ushort *)
                         (ff_ac3_fast_gain_tab + (ulong)((uint)(iVar21 << (bVar30 & 7)) >> 0x1d) * 2
                         );
                *(uint *)(uVar8 + 0xb98c + uVar40 * 4) = (uint)uVar7;
                if ((lVar55 != 0) && (uVar59 != uVar7)) {
                  bVar30 = *(byte *)((long)&uStack_788 + uVar40);
                  if (bVar30 < 3) {
                    bVar30 = 2;
                  }
                  *(byte *)((long)&uStack_788 + uVar40) = bVar30;
                }
                uVar40 = uVar40 + 1;
              } while (uVar18 != uVar40);
            }
          }
code_r0x001c2494:
          uVar40 = uStack_778;
          if (*(int *)(uVar8 + 0x174) == 0) {
            uVar18 = *(uint *)(uVar8 + 0x18);
            uVar19 = *(uint *)(uVar8 + 0x20);
            uVar28 = (ulong)uVar19;
            cVar17 = *(char *)(*(long *)(uVar8 + 0x10) + (ulong)(uVar18 >> 3));
            iVar21 = ((int)uVar18 < (int)uVar19) + uVar18;
            *(int *)(uVar8 + 0x18) = iVar21;
            if ((char)(cVar17 << ((byte)uVar18 & 7)) < '\0') {
              uVar18 = iVar21 + 10;
              if (uVar19 < uVar18) {
                uVar18 = uVar19;
              }
              *(uint *)(uVar8 + 0x18) = uVar18;
            }
          }
          if ((float)uStack_780 != 0.0) {
            uVar18 = *(uint *)(uVar8 + 0x18);
            uVar28 = (ulong)uVar18;
            uVar19 = *(uint *)(uVar8 + 0x20);
            lVar23 = *(long *)(uVar8 + 0x10);
            if (*(int *)(uVar8 + 0xb96c) == 0) {
              cVar17 = *(char *)(lVar23 + (ulong)(uVar18 >> 3));
              uVar22 = ((int)uVar18 < (int)uVar19) + uVar18;
              *(uint *)(uVar8 + 0x18) = uVar22;
              uVar28 = (ulong)uVar22;
              if ((char)(cVar17 << ((byte)uVar18 & 7)) < '\0') goto code_r0x001c2533;
              if (uVar20 == 0 && (int)lVar55 == 0) {
                uVar38 = *(undefined8 *)(uVar8 + 8);
                puVar31 = &UNK_00594df6;
                goto code_r0x001c280e;
              }
            }
            else {
code_r0x001c2533:
              uVar20 = (int)uVar28 + 3;
              iVar21 = swap_bytes(*(undefined4 *)(lVar23 + (uVar28 >> 3)));
              uVar18 = (uint)(iVar21 << ((byte)uVar28 & 7)) >> 0x1d;
              if (uVar19 < uVar20) {
                uVar20 = uVar19;
              }
              *(uint *)(uVar8 + 0x18) = uVar20;
              iVar21 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar20 >> 3)));
              uVar59 = (uint)(iVar21 << (uVar20 & 7)) >> 0x1d;
              uVar22 = uVar20 + 3;
              if (uVar19 < uVar20 + 3) {
                uVar22 = uVar19;
              }
              uVar28 = (ulong)uVar22;
              *(uint *)(uVar8 + 0x18) = uVar22;
              if ((lVar55 != 0) &&
                 ((uVar18 != *(uint *)(uVar8 + 0xb964) || (uVar59 != *(uint *)(uVar8 + 0xb968))))) {
                uVar28 = (ulong)CONCAT13(uStack_788._3_1_,
                                         CONCAT21(uStack_788._1_2_,(byte)uStack_788));
                if ((byte)uStack_788 < 3) {
                  uVar28 = 2;
                }
                uStack_788._0_1_ = (byte)uVar28;
              }
              *(uint *)(uVar8 + 0xb964) = uVar18;
              *(uint *)(uVar8 + 0xb968) = uVar59;
            }
            *(undefined4 *)(uVar8 + 0xb96c) = 0;
          }
          if (*(int *)(uVar8 + 0x204) == 0) {
code_r0x001c27af:
            if ((lVar55 == 0) && (uVar20 = (uint)uStack_778, -1 < (int)uVar20)) {
              uVar18 = uVar20 + 1;
              if (uVar20 < 7) {
                uVar28 = 0;
              }
              else {
                if (uVar20 < 0x1f) {
                  uVar32 = 0;
                }
                else {
                  lVar23 = 0;
                  uVar28 = (ulong)(uVar18 & 0xffffffe0);
                  do {
                    auVar83._4_4_ = _UNK_005e4a14;
                    auVar83._0_4_ = _UNK_005e4a14;
                    auVar83._8_4_ = _UNK_005e4a14;
                    auVar83._12_4_ = _UNK_005e4a14;
                    auVar83._16_4_ = _UNK_005e4a14;
                    auVar83._20_4_ = _UNK_005e4a14;
                    auVar83._24_4_ = _UNK_005e4a14;
                    auVar83._28_4_ = _UNK_005e4a14;
                    *(undefined1 (*) [32])(uVar8 + 0xd420 + lVar23) = auVar83;
                    *(undefined1 (*) [32])(uVar8 + 0xd440 + lVar23) = auVar83;
                    *(undefined1 (*) [32])(uVar8 + 0xd460 + lVar23) = auVar83;
                    *(undefined1 (*) [32])(uVar8 + 0xd480 + lVar23) = auVar83;
                    lVar23 = lVar23 + 0x80;
                  } while ((ulong)(uVar18 >> 5) << 7 != lVar23);
                  if ((uVar18 & 0xffffffe0) == uVar18) goto code_r0x001c2c34;
                  uVar32 = uVar28;
                  if ((uVar18 & 0x18) == 0) goto code_r0x001c2c20;
                }
                uVar28 = (ulong)(uVar18 & 0xfffffff8);
                do {
                  auVar84._4_4_ = _UNK_005e4a14;
                  auVar84._0_4_ = _UNK_005e4a14;
                  auVar84._8_4_ = _UNK_005e4a14;
                  auVar84._12_4_ = _UNK_005e4a14;
                  auVar84._16_4_ = _UNK_005e4a14;
                  auVar84._20_4_ = _UNK_005e4a14;
                  auVar84._24_4_ = _UNK_005e4a14;
                  auVar84._28_4_ = _UNK_005e4a14;
                  *(undefined1 (*) [32])(uVar8 + 0xd420 + uVar32 * 4) = auVar84;
                  uVar32 = uVar32 + 8;
                } while (uVar28 != uVar32);
                if ((uVar18 & 0xfffffff8) == uVar18) goto code_r0x001c2c34;
              }
code_r0x001c2c20:
              do {
                *(undefined4 *)(uVar8 + 0xd420 + uVar28 * 4) = 2;
                uVar28 = uVar28 + 1;
              } while (uVar18 != uVar28);
            }
          }
          else {
            uVar20 = *(uint *)(uVar8 + 0x18);
            lVar23 = *(long *)(uVar8 + 0x10);
            uVar18 = *(uint *)(uVar8 + 0x20);
            uVar28 = (ulong)uVar18;
            cVar17 = *(char *)(lVar23 + (ulong)(uVar20 >> 3));
            uVar19 = ((int)uVar20 < (int)uVar18) + uVar20;
            uVar32 = (ulong)uVar19;
            *(uint *)(uVar8 + 0x18) = uVar19;
            if (-1 < (char)(cVar17 << ((byte)uVar20 & 7))) goto code_r0x001c27af;
            if ((int)uStack_760 <= iVar39) {
              uVar33 = (ulong)((float)uStack_780 == 0.0);
              uVar42 = uVar33;
              do {
                uVar20 = (uint)uVar32 + 2;
                iVar21 = swap_bytes(*(undefined4 *)(lVar23 + (uVar32 >> 3)));
                uVar19 = (uint)(iVar21 << ((uint)uVar32 & 7)) >> 0x1e;
                if (uVar18 < uVar20) {
                  uVar20 = uVar18;
                }
                uVar32 = (ulong)uVar20;
                *(uint *)(uVar8 + 0x18) = uVar20;
                *(uint *)(uVar8 + 0xd420 + uVar42 * 4) = uVar19;
                if (uVar19 == 3) {
                  uVar38 = *(undefined8 *)(uVar8 + 8);
                  puVar31 = &UNK_005a4bf9;
                  goto code_r0x001c280e;
                }
                bVar30 = *(byte *)((long)&uStack_788 + uVar42);
                if (bVar30 < 3) {
                  bVar30 = 2;
                }
                *(byte *)((long)&uStack_788 + uVar42) = bVar30;
                uVar42 = uVar42 + 1;
              } while (iVar39 + 1 != uVar42);
              lVar55 = lStack_510 + uVar33 * 8;
              do {
                if (*(int *)(uVar8 + 0xd420 + uVar33 * 4) == 1) {
                  uVar20 = (int)uVar32 + 3;
                  iVar21 = swap_bytes(*(undefined4 *)(lVar23 + (uVar32 >> 3)));
                  uVar22 = (uint)(iVar21 << ((byte)uVar32 & 7)) >> 0x1d;
                  uVar19 = uVar22 + 1;
                  if (uVar18 < uVar20) {
                    uVar20 = uVar18;
                  }
                  uVar32 = (ulong)uVar20;
                  *(uint *)(uVar8 + 0x18) = uVar20;
                  *(uint *)(uVar8 + 0xd43c + uVar33 * 4) = uVar19;
                  if (uVar22 < 0x7fffffff) {
                    uVar40 = 0;
                    do {
                      uVar20 = (int)uVar32 + 5;
                      iVar21 = swap_bytes(*(undefined4 *)(lVar23 + (uVar32 >> 3)));
                      if (uVar18 < uVar20) {
                        uVar20 = uVar18;
                      }
                      *(uint *)(uVar8 + 0x18) = uVar20;
                      *(byte *)(lVar55 + -0x70 + uVar40) =
                           (byte)((uint)(iVar21 << ((byte)uVar32 & 7)) >> 0x1b);
                      iVar21 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar20 >> 3)));
                      uVar22 = uVar20 + 4;
                      if (uVar18 < uVar20 + 4) {
                        uVar22 = uVar18;
                      }
                      *(uint *)(uVar8 + 0x18) = uVar22;
                      *(byte *)(lVar55 + -0x38 + uVar40) =
                           (byte)((uint)(iVar21 << ((byte)uVar20 & 7)) >> 0x1c);
                      iVar21 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar22 >> 3)));
                      uVar20 = uVar18;
                      if (uVar22 + 3 <= uVar18) {
                        uVar20 = uVar22 + 3;
                      }
                      uVar32 = (ulong)uVar20;
                      *(uint *)(uVar8 + 0x18) = uVar20;
                      *(byte *)(lVar55 + uVar40) =
                           (byte)((uint)(iVar21 << ((byte)uVar22 & 7)) >> 0x1d);
                      uVar40 = uVar40 + 1;
                    } while (uVar19 != uVar40);
                  }
                  bVar30 = *(byte *)((long)&uStack_788 + uVar33);
                  if (bVar30 < 3) {
                    bVar30 = 2;
                  }
                  *(byte *)((long)&uStack_788 + uVar33) = bVar30;
                  uVar40 = uStack_778;
                }
                uVar33 = uVar33 + 1;
                lVar55 = lVar55 + 8;
              } while (uVar33 != iVar39 + 1);
            }
          }
code_r0x001c2c34:
          iVar39 = (int)uVar40;
          if ((int)uStack_760 <= iVar39) {
            bVar66 = (float)uStack_780 == 0.0;
            lVar55 = (ulong)bVar66 * 100;
            lVar35 = (ulong)bVar66 * 8;
            uVar28 = (ulong)bVar66 * 0x100 + 0xb1a0;
            uVar42 = (ulong)bVar66 << 9 | 0xc0a8;
            lVar46 = (ulong)bVar66 * 0x100 + 0xb9a8;
            uStack_780 = lVar35 + 0xd4c8;
            lVar60 = lVar35 + 0xd458;
            lVar23 = lVar55 + 0xcea8;
            lVar55 = lVar55 + 0xd164;
            uStack_778 = lVar35 + 0xd490;
            uVar32 = (ulong)bVar66;
            do {
              bVar30 = *(byte *)((long)&uStack_788 + uVar32);
              if (bVar30 < 3) {
                if (bVar30 != 0) {
                  auStack_758._0_8_ = lVar23;
                  uStack_760 = uVar28;
                  if (bVar30 == 2) goto code_r0x001c3102;
                  goto code_r0x001c319f;
                }
              }
              else {
                auStack_758._0_8_ = lVar23;
                uStack_760 = uVar28;
                ff_ac3_bit_alloc_calc_psd
                          (uVar8 + uVar28,*(undefined4 *)(uVar8 + 0xb138 + uVar32 * 4),
                           *(undefined4 *)(uVar8 + 0xb154 + uVar32 * 4),uVar8 + uVar42,
                           lVar23 + uVar8);
code_r0x001c3102:
                lStack_658 = uStack_778 + uVar8;
                uStack_660 = uVar8 + uStack_780;
                iVar39 = ff_ac3_bit_alloc_calc_mask
                                   (piStack_5a0,uVar8 + auStack_758._0_8_,
                                    *(undefined4 *)(uVar8 + 0xb138 + uVar32 * 4),
                                    *(undefined4 *)(uVar8 + 0xb154 + uVar32 * 4),
                                    *(undefined4 *)(uVar8 + 0xb98c + uVar32 * 4),
                                    uVar32 == *(uint *)(uVar8 + 0xb110),
                                    *(undefined4 *)(uVar8 + 0xd420 + uVar32 * 4),
                                    *(undefined4 *)(uVar8 + 0xd43c + uVar32 * 4),uVar8 + lVar60,
                                    lStack_658,uStack_660,uVar8 + lVar55);
                if (iVar39 != 0) {
                  av_log(*(undefined8 *)(uVar8 + 8),0x10,&UNK_0059a940);
                  lVar55 = lStack_768;
                  pcVar64 = (code *)PTR_memcpy_0058b460;
                  goto code_r0x001c281c;
                }
code_r0x001c319f:
                puVar25 = ff_eac3_hebap_tab;
                if (*(int *)(uVar8 + 0x8ec + uVar32 * 4) == 0) {
                  puVar25 = ff_ac3_bap_tab;
                }
                (**(code **)(uVar8 + 0x50))
                          (uVar8 + lVar55,uVar8 + uVar42,
                           *(undefined4 *)(uVar8 + 0xb138 + uVar32 * 4),
                           *(undefined4 *)(uVar8 + 0xb154 + uVar32 * 4),
                           *(undefined4 *)(uVar8 + 0xb970 + uVar32 * 4),
                           *(undefined4 *)(uVar8 + 0xb960),puVar25,uVar8 + lVar46);
                auVar122 = ZEXT3264(CONCAT428(uStack_6dc,
                                              CONCAT424(uStack_6e0,
                                                        CONCAT420(uStack_6e4,
                                                                  CONCAT416(uStack_6e8,
                                                                            CONCAT412(uStack_6ec,
                                                                                      CONCAT48(
                                                  uStack_6f0,CONCAT44(uStack_6f4,uStack_6f8))))))));
                uVar40 = (ulong)*(uint *)(uVar8 + 0xb10c);
                auVar117 = ZEXT1264(ZEXT812(0));
                uVar28 = uStack_760;
                lVar23 = auStack_758._0_8_;
              }
              auVar104 = auVar117._0_32_;
              uStack_780 = uStack_780 + 8;
              uStack_778 = uStack_778 + 8;
              iVar39 = (int)uVar40;
              lVar23 = lVar23 + 100;
              uVar42 = uVar42 + 0x200;
              uVar28 = uVar28 + 0x100;
              lVar46 = lVar46 + 0x100;
              lVar55 = lVar55 + 100;
              lVar60 = lVar60 + 8;
              bVar66 = (long)uVar32 < (long)iVar39;
              uVar32 = uVar32 + 1;
            } while (bVar66);
          }
          if (*(int *)(uVar8 + 0x208) != 0) {
            uVar20 = *(uint *)(uVar8 + 0x18);
            uVar18 = *(uint *)(uVar8 + 0x20);
            cVar17 = *(char *)(*(long *)(uVar8 + 0x10) + (ulong)(uVar20 >> 3));
            uVar19 = ((int)uVar20 < (int)uVar18) + uVar20;
            uVar28 = (ulong)uVar19;
            *(uint *)(uVar8 + 0x18) = uVar19;
            if ((char)(cVar17 << ((byte)uVar20 & 7)) < '\0') {
              iVar21 = swap_bytes(*(undefined4 *)(*(long *)(uVar8 + 0x10) + (ulong)(uVar19 >> 3)));
              uVar20 = uVar19 + 9;
              if (uVar18 < uVar19 + 9) {
                uVar20 = uVar18;
              }
              uVar28 = (ulong)uVar20;
              iVar49 = ((uint)(iVar21 << ((byte)uVar19 & 7)) >> 0x17) * 8;
              iVar21 = uVar18 - uVar20;
              if (iVar49 < (int)(uVar18 - uVar20)) {
                iVar21 = iVar49;
              }
              if (iVar49 < (int)-uVar20) {
                iVar21 = -uVar20;
              }
              *(uint *)(uVar8 + 0x18) = iVar21 + uVar20;
            }
          }
          auStack_420._4_4_ = 0;
          afStack_428[1] = 0.0;
          auStack_420._0_2_ = 0;
          auStack_420._2_2_ = 0;
          lVar23 = lStack_700;
          if (0 < iVar39) {
            lVar55 = 0;
            bVar66 = false;
            uVar40 = 1;
            piVar63 = piStack_5b0;
            do {
              decode_transform_coeffs_ch(uVar8,lStack_768,uVar40 & 0xffffffff,&fStack_438);
              if (*(int *)(uVar8 + 0x23c + uVar40 * 4) == 0) {
                piVar24 = piVar63 + uVar40;
              }
              else {
                if (!bVar66) {
                  decode_transform_coeffs_ch(uVar8,lStack_768,0,&fStack_438);
                  fVar97 = _UNK_005e49dc;
                  uStack_760 = (ulong)*(int *)(uVar8 + 0x2a4);
                  if ((0 < (long)uStack_760) &&
                     (uVar20 = *(uint *)(uVar8 + 0xb108), 0 < (int)uVar20)) {
                    uVar28 = 0;
                    iVar39 = *(int *)(uVar8 + 0xb138);
                    do {
                      uStack_780 = uVar28;
                      iVar21 = iVar39 + (uint)*(byte *)(lStack_598 + uStack_780);
                      uStack_778 = CONCAT44(uStack_778._4_4_,iVar21);
                      if (*(byte *)(lStack_598 + uStack_780) != 0) {
                        lVar50 = (long)iVar21;
                        lVar23 = lStack_490 + uStack_780 * 4;
                        auStack_758._0_8_ = lVar23;
                        lVar37 = (long)iVar39;
                        lVar35 = lStack_648 + lVar37 * 4;
                        lVar60 = lStack_4a0 + lVar37 * 4;
                        lVar36 = 1;
                        lVar46 = lVar37 + 1;
                        if (lVar37 + 1 <= lVar50) {
                          lVar46 = lVar50;
                        }
                        uVar33 = lVar46 - lVar37;
                        lVar46 = lStack_638 + lVar37 * 4;
                        uVar32 = uVar33 & 0xfffffffffffffff8;
                        uVar42 = uVar33 & 0xffffffffffffffe0;
                        uVar28 = uVar33 & 0xfffffffffffffffc;
                        lVar45 = lStack_648;
                        do {
                          if (*(int *)(uVar8 + 0x23c + lVar36 * 4) != 0) {
                            fVar69 = (float)*(int *)(lVar23 + lVar36 * 0x48) * fVar97;
                            lVar48 = lVar37;
                            if (uVar33 < 8) {
code_r0x001c2f20:
                              do {
                                *(float *)(lVar45 + lVar48 * 4) =
                                     fVar69 * *(float *)(uVar8 + 0xd680 + lVar48 * 4);
                                lVar48 = lVar48 + 1;
                              } while (lVar48 < lVar50);
                            }
                            else {
                              uVar44 = 0;
                              do {
                                pfVar43 = (float *)(lStack_498 + lVar37 * 4 + uVar44 * 4);
                                auVar105._0_4_ = fVar69 * *pfVar43;
                                auVar105._4_4_ = fVar69 * pfVar43[1];
                                auVar105._8_4_ = fVar69 * pfVar43[2];
                                auVar105._12_4_ = fVar69 * pfVar43[3];
                                auVar105._16_4_ = fVar69 * pfVar43[4];
                                auVar105._20_4_ = fVar69 * pfVar43[5];
                                auVar105._24_4_ = fVar69 * pfVar43[6];
                                auVar105._28_4_ = fVar69 * pfVar43[7];
                                *(undefined1 (*) [32])(lVar35 + uVar44 * 4) = auVar105;
                                uVar44 = uVar44 + 8;
                              } while (uVar32 != uVar44);
                              lVar48 = uVar32 + lVar37;
                              if (uVar33 != uVar32) goto code_r0x001c2f20;
                            }
                            if ((lVar36 == 2) && (*(int *)(uVar8 + 0x25c + uStack_780 * 4) != 0)) {
                              lVar48 = lVar37;
                              if (3 < uVar33) {
                                if (uVar33 < 0x20) {
                                  uVar44 = 0;
                                }
                                else {
                                  uVar44 = 0;
                                  do {
                                    puVar56 = (uint *)(lVar60 + -0x60 + uVar44 * 4);
                                    auVar96._0_4_ = _UNK_005e4a4c ^ *puVar56;
                                    auVar96._4_4_ = _UNK_005e4a4c ^ puVar56[1];
                                    auVar96._8_4_ = _UNK_005e4a4c ^ puVar56[2];
                                    auVar96._12_4_ = _UNK_005e4a4c ^ puVar56[3];
                                    auVar96._16_4_ = _UNK_005e4a4c ^ puVar56[4];
                                    auVar96._20_4_ = _UNK_005e4a4c ^ puVar56[5];
                                    auVar96._24_4_ = _UNK_005e4a4c ^ puVar56[6];
                                    auVar96._28_4_ = _UNK_005e4a4c ^ puVar56[7];
                                    puVar56 = (uint *)(lVar60 + -0x40 + uVar44 * 4);
                                    auVar106._0_4_ = _UNK_005e4a4c ^ *puVar56;
                                    auVar106._4_4_ = _UNK_005e4a4c ^ puVar56[1];
                                    auVar106._8_4_ = _UNK_005e4a4c ^ puVar56[2];
                                    auVar106._12_4_ = _UNK_005e4a4c ^ puVar56[3];
                                    auVar106._16_4_ = _UNK_005e4a4c ^ puVar56[4];
                                    auVar106._20_4_ = _UNK_005e4a4c ^ puVar56[5];
                                    auVar106._24_4_ = _UNK_005e4a4c ^ puVar56[6];
                                    auVar106._28_4_ = _UNK_005e4a4c ^ puVar56[7];
                                    puVar56 = (uint *)(lVar60 + -0x20 + uVar44 * 4);
                                    auVar116._0_4_ = _UNK_005e4a4c ^ *puVar56;
                                    auVar116._4_4_ = _UNK_005e4a4c ^ puVar56[1];
                                    auVar116._8_4_ = _UNK_005e4a4c ^ puVar56[2];
                                    auVar116._12_4_ = _UNK_005e4a4c ^ puVar56[3];
                                    auVar116._16_4_ = _UNK_005e4a4c ^ puVar56[4];
                                    auVar116._20_4_ = _UNK_005e4a4c ^ puVar56[5];
                                    auVar116._24_4_ = _UNK_005e4a4c ^ puVar56[6];
                                    auVar116._28_4_ = _UNK_005e4a4c ^ puVar56[7];
                                    puVar56 = (uint *)(lVar60 + uVar44 * 4);
                                    auVar85._0_4_ = _UNK_005e4a4c ^ *puVar56;
                                    auVar85._4_4_ = _UNK_005e4a4c ^ puVar56[1];
                                    auVar85._8_4_ = _UNK_005e4a4c ^ puVar56[2];
                                    auVar85._12_4_ = _UNK_005e4a4c ^ puVar56[3];
                                    auVar85._16_4_ = _UNK_005e4a4c ^ puVar56[4];
                                    auVar85._20_4_ = _UNK_005e4a4c ^ puVar56[5];
                                    auVar85._24_4_ = _UNK_005e4a4c ^ puVar56[6];
                                    auVar85._28_4_ = _UNK_005e4a4c ^ puVar56[7];
                                    *(undefined1 (*) [32])(lVar60 + -0x60 + uVar44 * 4) = auVar96;
                                    *(undefined1 (*) [32])(lVar60 + -0x40 + uVar44 * 4) = auVar106;
                                    *(undefined1 (*) [32])(lVar60 + -0x20 + uVar44 * 4) = auVar116;
                                    *(undefined1 (*) [32])(lVar60 + uVar44 * 4) = auVar85;
                                    uVar44 = uVar44 + 0x20;
                                  } while (uVar42 != uVar44);
                                  if (uVar33 == uVar42) goto code_r0x001c2ea0;
                                  lVar48 = uVar42 + lVar37;
                                  uVar44 = uVar42;
                                  if ((uVar33 & 0x1c) == 0) goto code_r0x001c3010;
                                }
                                do {
                                  puVar56 = (uint *)(lVar46 + uVar44 * 4);
                                  auVar77._0_4_ = _UNK_005e4a4c ^ *puVar56;
                                  auVar77._4_4_ = _UNK_005e4a4c ^ puVar56[1];
                                  auVar77._8_4_ = _UNK_005e4a4c ^ puVar56[2];
                                  auVar77._12_4_ = _UNK_005e4a4c ^ puVar56[3];
                                  *(undefined1 (*) [16])(lVar46 + uVar44 * 4) = auVar77;
                                  uVar44 = uVar44 + 4;
                                } while (uVar28 != uVar44);
                                lVar48 = uVar28 + lVar37;
                                if (uVar33 == uVar28) goto code_r0x001c2ea0;
                              }
code_r0x001c3010:
                              do {
                                pbVar3 = (byte *)(lStack_638 + 3 + lVar48 * 4);
                                *pbVar3 = *pbVar3 ^ 0x80;
                                lVar48 = lVar48 + 1;
                              } while (lVar48 < lVar50);
                            }
                          }
code_r0x001c2ea0:
                          lVar36 = lVar36 + 1;
                          lVar35 = lVar35 + 0x400;
                          lVar45 = lVar45 + 0x400;
                        } while (lVar36 != (ulong)uVar20 + 1);
                      }
                      uVar28 = uStack_780 + 1;
                      iVar39 = iVar21;
                    } while (uStack_780 + 1 != uStack_760);
                    bVar66 = true;
                    piVar24 = piStack_5b0;
                    lVar23 = lStack_700;
                    piVar63 = piStack_5b0;
                    uStack_660 = uVar40;
                    lStack_658 = lVar55;
                    goto code_r0x001c2d04;
                  }
                }
                bVar66 = true;
                piVar24 = piVar63;
              }
code_r0x001c2d04:
              iVar39 = *piVar24;
              iVar21 = 0xff;
              if (0xff < iVar39) {
                iVar21 = iVar39;
              }
              uVar28 = (ulong)(uint)(iVar21 - iVar39);
              (*(code *)PTR_memset_0058b470)
                        (uVar8 + 0xda80 + lVar55 * 0x400 + (long)iVar39 * 4,0,uVar28 * 4 + 4);
              iVar39 = *(int *)(uVar8 + 0xb10c);
              lVar55 = lVar55 + 1;
              bVar65 = (long)uVar40 < (long)iVar39;
              uVar40 = uVar40 + 1;
            } while (bVar65);
            auVar122 = ZEXT3264(CONCAT428(uStack_6dc,
                                          CONCAT424(uStack_6e0,
                                                    CONCAT420(uStack_6e4,
                                                              CONCAT416(uStack_6e8,
                                                                        CONCAT412(uStack_6ec,
                                                                                  CONCAT48(
                                                  uStack_6f0,CONCAT44(uStack_6f4,uStack_6f8))))))));
            auVar104 = ZEXT1232(ZEXT812(0));
          }
          uVar20 = *(uint *)(uVar8 + 0xb108);
          if (0 < (int)uVar20) {
            uVar28 = 1;
            lVar35 = 0;
            lVar55 = lStack_648;
            do {
              if ((*(int *)(uVar8 + 0xd500 + uVar28 * 4) == 0) &&
                 (*(int *)(uVar8 + 0x23c + uVar28 * 4) != 0)) {
                lVar60 = (long)*(int *)(uVar8 + 0xb138);
                lVar46 = (long)*(int *)(uVar8 + 0xb154);
                if (*(int *)(uVar8 + 0xb138) < *(int *)(uVar8 + 0xb154)) {
                  uVar40 = lVar46 - lVar60;
                  if (7 < uVar40) {
                    lVar37 = uVar8 + 0xda80 + lVar35 * 0x400;
                    if (((ulong)(lStack_4c8 + lVar46) <= (ulong)(lVar37 + lVar60 * 4)) ||
                       ((ulong)(lVar37 + lVar46 * 4) <= (ulong)(lStack_4c8 + lVar60))) {
                      if (uVar40 < 0x20) {
                        uVar32 = 0;
                      }
                      else {
                        lVar23 = lVar55 + lVar60 * 4;
                        uVar42 = 0;
                        uVar32 = uVar40 & 0xffffffffffffffe0;
                        lVar37 = lStack_500 + lVar60;
                        do {
                          auVar78._8_8_ = 0;
                          auVar78._0_8_ = *(ulong *)(lVar37 + -0x18 + uVar42);
                          auVar72 = vpcmpeqb_avx(auVar78,(undefined1  [16])0x0);
                          auVar92._8_8_ = 0;
                          auVar92._0_8_ = *(ulong *)(lVar37 + -0x10 + uVar42);
                          auVar71 = vpcmpeqb_avx(auVar92,(undefined1  [16])0x0);
                          auVar102._8_8_ = 0;
                          auVar102._0_8_ = *(ulong *)(lVar37 + -8 + uVar42);
                          auVar87 = vpcmpeqb_avx(auVar102,(undefined1  [16])0x0);
                          auVar113._8_8_ = 0;
                          auVar113._0_8_ = *(ulong *)(lVar37 + uVar42);
                          auVar98 = vpcmpeqb_avx(auVar113,(undefined1  [16])0x0);
                          auVar95 = vpmovsxbd_avx2(auVar72);
                          auVar115 = vpmovsxbd_avx2(auVar71);
                          auVar119 = vpmovsxbd_avx2(auVar87);
                          auVar80 = vpmovsxbd_avx2(auVar98);
                          auVar95 = vmaskmovps_avx(auVar95,auVar104);
                          *(undefined1 (*) [32])(lVar23 + uVar42 * 4) = auVar95;
                          auVar95 = vmaskmovps_avx(auVar115,auVar104);
                          *(undefined1 (*) [32])(lVar23 + 0x20 + uVar42 * 4) = auVar95;
                          auVar95 = vmaskmovps_avx(auVar119,auVar104);
                          *(undefined1 (*) [32])(lVar23 + 0x40 + uVar42 * 4) = auVar95;
                          auVar95 = vmaskmovps_avx(auVar80,auVar104);
                          *(undefined1 (*) [32])(lVar23 + 0x60 + uVar42 * 4) = auVar95;
                          uVar42 = uVar42 + 0x20;
                        } while (uVar32 != uVar42);
                        lVar23 = lStack_700;
                        if (uVar40 == uVar32) goto code_r0x001c32c0;
                        if ((uVar40 & 0x18) == 0) {
                          lVar60 = uVar32 + lVar60;
                          goto code_r0x001c346c;
                        }
                      }
                      uVar42 = uVar40 & 0xfffffffffffffff8;
                      do {
                        auVar79._8_8_ = 0;
                        auVar79._0_8_ = *(ulong *)(lStack_4c8 + lVar60 + uVar32);
                        auVar72 = vpcmpeqb_avx(auVar79,(undefined1  [16])0x0);
                        auVar95 = vpmovsxbd_avx2(auVar72);
                        auVar95 = vmaskmovps_avx(auVar95,auVar104);
                        *(undefined1 (*) [32])(lVar55 + lVar60 * 4 + uVar32 * 4) = auVar95;
                        uVar32 = uVar32 + 8;
                      } while (uVar42 != uVar32);
                      lVar60 = uVar42 + lVar60;
                      if (uVar40 == uVar42) goto code_r0x001c32c0;
                    }
                  }
code_r0x001c346c:
                  do {
                    if (*(char *)(uVar8 + 0xb9a8 + lVar60) == '\0') {
                      *(undefined4 *)(lVar55 + lVar60 * 4) = 0;
                    }
                    lVar60 = lVar60 + 1;
                  } while (lVar46 != lVar60);
                }
              }
code_r0x001c32c0:
              uVar28 = uVar28 + 1;
              lVar35 = lVar35 + 1;
              lVar55 = lVar55 + 0x400;
            } while (uVar28 != (ulong)uVar20 + 1);
          }
          fVar97 = _UNK_005e4bc8;
          if (*(int *)(uVar8 + 0x198) == 2) {
            uVar20 = *(uint *)(uVar8 + 0xb15c);
            if ((int)*(uint *)(uVar8 + 0xb158) < (int)*(uint *)(uVar8 + 0xb15c)) {
              uVar20 = *(uint *)(uVar8 + 0xb158);
            }
            uVar28 = (ulong)*(int *)(uVar8 + 0xb170);
            if (0 < (long)uVar28) {
              uVar40 = 0;
              do {
                if (*(int *)(uVar8 + 0xb174 + uVar40 * 4) != 0) {
                  bVar30 = *(byte *)((long)&ff_ac3_rematrix_band_tab + uVar40 + 1);
                  uVar42 = (ulong)bVar30;
                  uVar32 = (ulong)*(byte *)((long)&ff_ac3_rematrix_band_tab + uVar40);
                  if ((int)uVar20 < (int)(uint)bVar30) {
                    uVar42 = (ulong)uVar20;
                  }
                  if ((int)(uint)*(byte *)((long)&ff_ac3_rematrix_band_tab + uVar40) < (int)uVar42)
                  {
                    uVar33 = uVar42 - uVar32;
                    if (7 < uVar33) {
                      uVar47 = 0;
                      uVar44 = uVar33 & 0xfffffffffffffff8;
                      lVar55 = lStack_638 + uVar32 * 4;
                      do {
                        auVar95 = *(undefined1 (*) [32])(lVar55 + -0x400 + uVar47 * 4);
                        auVar104 = *(undefined1 (*) [32])(lVar55 + uVar47 * 4);
                        auVar107._0_4_ = auVar95._0_4_ + auVar104._0_4_;
                        auVar107._4_4_ = auVar95._4_4_ + auVar104._4_4_;
                        auVar107._8_4_ = auVar95._8_4_ + auVar104._8_4_;
                        auVar107._12_4_ = auVar95._12_4_ + auVar104._12_4_;
                        auVar107._16_4_ = auVar95._16_4_ + auVar104._16_4_;
                        auVar107._20_4_ = auVar95._20_4_ + auVar104._20_4_;
                        auVar107._24_4_ = auVar95._24_4_ + auVar104._24_4_;
                        auVar107._28_4_ = auVar95._28_4_ + auVar104._28_4_;
                        auVar95 = vsubps_avx(auVar95,auVar104);
                        *(undefined1 (*) [32])(lVar55 + -0x400 + uVar47 * 4) = auVar107;
                        *(undefined1 (*) [32])(lVar55 + uVar47 * 4) = auVar95;
                        uVar47 = uVar47 + 8;
                      } while (uVar44 != uVar47);
                      uVar32 = uVar44 + uVar32;
                      if (uVar33 == uVar44) goto code_r0x001c34c0;
                    }
                    do {
                      fVar69 = *(float *)(lStack_638 + -0x400 + uVar32 * 4);
                      fVar68 = *(float *)(lStack_638 + uVar32 * 4);
                      *(float *)(lStack_638 + -0x400 + uVar32 * 4) = fVar69 + fVar68;
                      *(float *)(lStack_638 + uVar32 * 4) = fVar69 - fVar68;
                      uVar32 = uVar32 + 1;
                    } while (uVar42 != uVar32);
                  }
                }
code_r0x001c34c0:
                uVar40 = uVar40 + 1;
              } while (uVar40 != uVar28);
            }
          }
          if (0 < iVar39) {
            lVar35 = 1;
            uVar40 = 0;
            lVar55 = lStack_648;
            do {
              uVar40 = uVar40 + 1;
              lVar60 = 0;
              if (uVar40 < 3) {
                lVar60 = lVar35;
              }
              if (*(int *)(uVar8 + 0x198) != 0) {
                lVar60 = 0;
              }
              if ((*(int *)(uVar8 + 0x16c) == 0) ||
                 (lVar46 = 0xb130, *(int *)(uVar8 + 0x1a8 + lVar60 * 4) == 0)) {
                lVar46 = 0xb128;
              }
              uVar28 = lVar46 + uVar8;
              (**(code **)(*(long *)(uVar8 + 0x38) + 0x18))(lVar55 + 0x1c00,lVar55,0x100);
              auVar122 = ZEXT3264(CONCAT428(uStack_6dc,
                                            CONCAT424(uStack_6e0,
                                                      CONCAT420(uStack_6e4,
                                                                CONCAT416(uStack_6e8,
                                                                          CONCAT412(uStack_6ec,
                                                                                    CONCAT48(
                                                  uStack_6f0,CONCAT44(uStack_6f4,uStack_6f8))))))));
              iVar39 = *(int *)(uVar8 + 0xb10c);
              lVar55 = lVar55 + 0x400;
              lVar35 = lVar35 + -1;
              fVar97 = _UNK_005e4bc8;
            } while ((long)uVar40 < (long)iVar39);
          }
          pcVar64 = (code *)PTR_memcpy_0058b460;
          if (*(int *)(uVar8 + 0x4e4) != 0) {
            auStack_538[0] = auStack_538[0] & 0xffffffffffffff00;
            auStack_548 = _UNK_00f0a280;
            iVar21 = *(int *)(uVar8 + 0x500);
            uVar40 = (ulong)*(int *)(uVar8 + 0x504);
            iVar49 = iVar21;
            if ((long)uVar40 < 1) {
              bVar30 = 0;
            }
            else {
              iVar58 = *(int *)(uVar8 + 0x4f8);
              uVar28 = 0;
              bVar30 = 0;
              do {
                bVar41 = *(byte *)(lVar23 + uVar28);
                if (iVar58 < (int)(iVar49 + (uint)bVar41)) {
                  uVar32 = (ulong)bVar30;
                  bVar30 = bVar30 + 1;
                  auStack_548[uVar28] = 1;
                  *(char *)((long)&uStack_618 + uVar32) = (char)iVar49 - (char)iVar21;
                  iVar49 = iVar21;
                }
                if (bVar41 != 0) {
                  iVar52 = 0;
                  do {
                    iVar53 = iVar58 - iVar49;
                    if (iVar58 - iVar49 == 0) {
                      uVar32 = (ulong)bVar30;
                      bVar30 = bVar30 + 1;
                      *(char *)((long)&uStack_618 + uVar32) = (char)(iVar58 - iVar21);
                      iVar49 = iVar21;
                      iVar53 = iVar58 - iVar21;
                    }
                    iVar61 = (uint)bVar41 - iVar52;
                    if (iVar53 <= (int)((uint)bVar41 - iVar52)) {
                      iVar61 = iVar53;
                    }
                    iVar49 = iVar49 + iVar61;
                    iVar52 = iVar52 + iVar61;
                  } while (iVar52 < (int)(uint)bVar41);
                }
                uVar28 = uVar28 + 1;
              } while (uVar28 != uVar40);
            }
            uVar28 = (ulong)bVar30;
            *(char *)((long)&uStack_618 + uVar28) = (char)iVar49 - (char)iVar21;
            if (0 < *(int *)(uVar8 + 0xb108)) {
              uVar32 = 1;
              uVar42 = CONCAT71(0,bVar30 + 1);
              auStack_758._0_8_ = uVar42;
              uStack_780 = uStack_4f0;
              uVar33 = uVar8;
              do {
                uVar44 = uVar32;
                if (*(char *)(uVar8 + 0x4e8 + uVar32) != '\0') {
                  iVar39 = *(int *)(uVar8 + 0x4f8);
                  uStack_778 = uVar32;
                  if (uVar42 != 0) {
                    lVar23 = uVar32 * 0x400 + lStack_6a0;
                    uStack_760 = uVar33;
                    uVar40 = 0;
                    do {
                      bVar30 = *(byte *)((long)&uStack_618 + uVar40);
                      (*pcVar64)(lVar23 + (long)iVar39 * 4,
                                 lVar23 + (long)*(int *)(uVar8 + 0x500) * 4,(uint)bVar30 * 4);
                      iVar39 = iVar39 + (uint)bVar30;
                      uVar40 = uVar40 + 1;
                    } while (auStack_758._0_8_ != uVar40);
                    auVar122 = ZEXT3264(CONCAT428(uStack_6dc,
                                                  CONCAT424(uStack_6e0,
                                                            CONCAT420(uStack_6e4,
                                                                      CONCAT416(uStack_6e8,
                                                                                CONCAT412(uStack_6ec
                                                                                          ,CONCAT48(
                                                  uStack_6f0,CONCAT44(uStack_6f4,uStack_6f8))))))));
                    iVar39 = *(int *)(uVar8 + 0x4f8);
                    uVar40 = (ulong)*(uint *)(uVar8 + 0x504);
                    uVar42 = auStack_758._0_8_;
                    uVar33 = uStack_760;
                    lVar23 = lStack_700;
                    fVar97 = _UNK_005e4bc8;
                  }
                  uVar44 = uStack_778;
                  if (0 < (int)uVar40) {
                    lVar55 = uStack_778 * 0x400 + lStack_6a0;
                    uVar28 = uVar40 & 0xffffffff;
                    uVar32 = 0;
                    iVar21 = iVar39;
                    do {
                      uVar20 = (uint)*(byte *)(lVar23 + uVar32);
                      if (uVar20 == 0) {
                        fVar69 = 0.0;
                      }
                      else {
                        fVar69 = 0.0;
                        lVar35 = 0;
                        do {
                          fVar68 = *(float *)(uStack_780 + (long)iVar21 * 4 + lVar35 * 4);
                          lVar35 = lVar35 + 1;
                          fVar69 = fVar68 * fVar68 + fVar69;
                        } while (uVar20 != (uint)lVar35);
                        iVar21 = iVar21 + uVar20;
                      }
                      (&fStack_438)[uVar32] = SQRT(fVar69 / (float)uVar20);
                      uVar32 = uVar32 + 1;
                    } while (uVar32 != uVar28);
                    lVar35 = (long)*(char *)(uVar8 + 0x4ef + uStack_778);
                    if (-1 < lVar35) {
                      iVar21 = iVar39 + -2;
                      uVar32 = 0;
                      pfVar43 = (float *)(PTR_ff_eac3_spx_atten_tab_0058b830 + lVar35 * 0xc);
                      do {
                        if (auStack_548[uVar32] != '\0') {
                          lVar35 = (long)iVar21;
                          fVar69 = *pfVar43;
                          fVar68 = pfVar43[1];
                          *(float *)(lVar55 + lVar35 * 4) = fVar69 * *(float *)(lVar55 + lVar35 * 4)
                          ;
                          *(float *)(lVar55 + 4 + lVar35 * 4) =
                               fVar68 * *(float *)(lVar55 + 4 + lVar35 * 4);
                          uVar38 = *(undefined8 *)(lVar55 + 8 + lVar35 * 4);
                          auVar72 = vinsertps_avx(ZEXT416((uint)pfVar43[2]),ZEXT416((uint)fVar68),
                                                  0x10);
                          auVar93._0_4_ = auVar72._0_4_ * (float)uVar38;
                          auVar93._4_4_ = auVar72._4_4_ * (float)((ulong)uVar38 >> 0x20);
                          auVar93._8_4_ = auVar72._8_4_ * 0.0;
                          auVar93._12_4_ = auVar72._12_4_ * 0.0;
                          uVar38 = vmovlps_avx(auVar93);
                          *(undefined8 *)(lVar55 + 8 + lVar35 * 4) = uVar38;
                          *(float *)(lVar55 + 0x10 + lVar35 * 4) =
                               fVar69 * *(float *)(lVar55 + 0x10 + lVar35 * 4);
                        }
                        pbVar3 = (byte *)(lVar23 + uVar32);
                        uVar32 = uVar32 + 1;
                        iVar21 = iVar21 + (uint)*pbVar3;
                      } while (uVar28 != uVar32);
                    }
                    uVar32 = 0;
                    do {
                      fVar69 = *(float *)(lStack_4b0 + uStack_778 * 0x44 + uVar32 * 4);
                      fVar68 = (&fStack_438)[uVar32];
                      if (*(char *)(lVar23 + uVar32) != '\0') {
                        fVar10 = *(float *)(uStack_778 * 0x44 + lStack_4b8 + uVar32 * 4);
                        iVar21 = *(int *)(uVar8 + 0xd61c);
                        lVar55 = uVar33 + (long)iVar39 * 4;
                        lVar35 = 0x3da0;
                        do {
                          iVar49 = (int)lVar35;
                          iVar58 = *(int *)(uVar8 + 0xd51c +
                                           (ulong)(iVar21 + -0x3d97 + iVar49 & 0x3f) * 4) +
                                   *(int *)(uVar8 + 0xd51c +
                                           (ulong)(iVar21 + -0x3d78 + iVar49 & 0x3f) * 4);
                          *(int *)(uVar8 + 0xd51c + (ulong)(iVar21 + -0x3da0 + iVar49 & 0x3f) * 4) =
                               iVar58;
                          *(int *)(uVar8 + 0xd61c) = iVar21 + -0x3d9f + iVar49;
                          *(float *)(lVar55 + lVar35 * 4) =
                               fVar10 * *(float *)(lVar55 + lVar35 * 4) -
                               fVar69 * fVar68 * fVar97 * (float)iVar58;
                          lVar35 = lVar35 + 1;
                        } while (iVar49 - 0x3d9fU < (uint)*(byte *)(uVar8 + 0x519 + uVar32));
                        iVar39 = iVar39 + -0x3da0 + (int)lVar35;
                        pcVar64 = (code *)PTR_memcpy_0058b460;
                      }
                      uVar32 = uVar32 + 1;
                    } while (uVar32 != uVar28);
                    uVar42 = auStack_758._0_8_;
                  }
                }
                uVar28 = (ulong)*(int *)(uVar8 + 0xb108);
                uStack_780 = uStack_780 + 0x400;
                uVar33 = uVar33 + 0x400;
                uVar32 = uVar44 + 1;
              } while ((long)uVar44 < (long)uVar28);
              iVar39 = *(int *)(uVar8 + 0xb10c);
            }
          }
          lVar55 = lStack_5c0;
          plVar2 = plStack_6c8;
          lVar23 = lStack_728;
          iVar21 = *(int *)(uVar8 + 0xb120);
          if (iVar39 == iVar21) {
            if (!bVar57) {
              uVar67 = 0;
              goto code_r0x001c3da8;
            }
code_r0x001c3be4:
            lVar23 = lStack_728;
            if (0 < iVar39) {
              uVar40 = CONCAT44(0,iVar39 + 1);
              uVar28 = 1;
              lVar55 = 0;
              auStack_758._0_8_ = uVar40;
              do {
                lVar23 = lStack_690;
                if (*(int *)(*pauStack_650 + uVar28 * 4) == 0) {
                  (**(code **)(uVar8 + 0xb0))
                            (*(undefined8 *)(uVar8 + 0xa0),lStack_690,lStack_6a0 + uVar28 * 0x400,4)
                  ;
                  pcVar64 = (code *)PTR_memcpy_0058b460;
                  lVar35 = uVar28 * 0x400 + -0x400 + lStack_688;
                  (**(code **)(*(long *)(uVar8 + 0x38) + 0x28))
                            (*(undefined8 *)(uVar8 + 0xd638 + uVar28 * 8),lVar35,lVar23,lStack_698,
                             0x80);
                  (*pcVar64)(lVar35,lStack_738,0x200);
                }
                else {
                  lVar60 = 0;
                  lVar35 = lStack_738 + lVar55;
                  do {
                    *(undefined4 *)(lStack_738 + lVar60 * 4) =
                         *(undefined4 *)(lVar35 + -0x5e00 + lVar60 * 8);
                    lVar60 = lVar60 + 1;
                  } while (lVar60 != 0x80);
                  (**(code **)(uVar8 + 0xa8))(*(undefined8 *)(uVar8 + 0x98),lStack_690,lStack_738,4)
                  ;
                  lVar46 = lStack_738;
                  lVar60 = uVar28 * 0x400 + -0x400 + lStack_688;
                  (**(code **)(*(long *)(uVar8 + 0x38) + 0x28))
                            (*(undefined8 *)(uVar8 + 0xd638 + uVar28 * 8),lVar60,lVar23,lStack_698,
                             0x80);
                  lVar23 = 0;
                  do {
                    *(undefined4 *)(lVar46 + lVar23 * 4) =
                         *(undefined4 *)(lVar35 + -0x5dfc + lVar23 * 8);
                    lVar23 = lVar23 + 1;
                  } while (lVar23 != 0x80);
                  (**(code **)(uVar8 + 0xa8))(*(undefined8 *)(uVar8 + 0x98),lVar60,lVar46,4);
                  uVar40 = auStack_758._0_8_;
                  pcVar64 = (code *)PTR_memcpy_0058b460;
                }
                auVar122 = ZEXT3264(CONCAT428(uStack_6dc,
                                              CONCAT424(uStack_6e0,
                                                        CONCAT420(uStack_6e4,
                                                                  CONCAT416(uStack_6e8,
                                                                            CONCAT412(uStack_6ec,
                                                                                      CONCAT48(
                                                  uStack_6f0,CONCAT44(uStack_6f4,uStack_6f8))))))));
                uVar28 = uVar28 + 1;
                lVar55 = lVar55 + 0x400;
                lVar23 = lStack_728;
              } while (uVar28 != uVar40);
            }
          }
          else {
            uVar29 = (undefined7)(uVar28 >> 8);
            if ((*(byte *)(uVar8 + 0xb118) & 8) == 0) {
              uVar67 = (undefined4)CONCAT71(uVar29,1);
              if (bVar57) {
                iVar49 = *(int *)(uVar8 + 0xb108);
code_r0x001c3b75:
                ff_ac3dsp_downmix(lStack_5c0,lStack_508,plStack_6c8,iVar21,iVar49);
                iVar39 = *(int *)(uVar8 + 0xb120);
                if (*(int *)(uVar8 + 0xb114) == 0) {
                  *(undefined4 *)(uVar8 + 0xb114) = 1;
                  ff_ac3dsp_downmix(lVar55,lStack_520,plVar2,iVar39,*(undefined4 *)(uVar8 + 0xb108))
                  ;
                  iVar39 = *(int *)(uVar8 + 0xb120);
                }
                auVar122 = ZEXT3264(CONCAT428(uStack_6dc,
                                              CONCAT424(uStack_6e0,
                                                        CONCAT420(uStack_6e4,
                                                                  CONCAT416(uStack_6e8,
                                                                            CONCAT412(uStack_6ec,
                                                                                      CONCAT48(
                                                  uStack_6f0,CONCAT44(uStack_6f4,uStack_6f8))))))));
                goto code_r0x001c3be4;
              }
            }
            else {
              iVar49 = *(int *)(uVar8 + 0xb108);
              uVar67 = (undefined4)CONCAT71(uVar29,iVar49 != iVar21);
              if (bVar57) {
                iVar39 = iVar21;
                if (iVar49 == iVar21) goto code_r0x001c3be4;
                goto code_r0x001c3b75;
              }
            }
code_r0x001c3da8:
            auStack_758._0_4_ = uVar67;
            if (*(int *)(uVar8 + 0xb114) != 0) {
              *(undefined4 *)(uVar8 + 0xb114) = 0;
              switch(*(undefined4 *)(uVar8 + 0x198)) {
              case 0:
              case 2:
                (*pcVar64)(lStack_5f0,lStack_5d0,0x400);
                goto code_r0x001c3e91;
              default:
                goto code_r0x001c3e9d;
              case 6:
                (*(code *)PTR_memset_0058b470)(lStack_5f8,0,0x400);
              case 4:
                lVar55 = lStack_5e8;
                break;
              case 7:
                (*(code *)PTR_memset_0058b470)(lStack_528,0,0x400);
              case 5:
                (*(code *)PTR_memset_0058b470)(lStack_5f8,0,0x400);
              case 3:
                lVar55 = lStack_5f0;
                (*pcVar64)(lStack_5e8,lStack_5f0,0x400);
              }
              (*(code *)PTR_memset_0058b470)(lVar55,0,0x400);
code_r0x001c3e91:
              auVar122 = ZEXT3264(CONCAT428(uStack_6dc,
                                            CONCAT424(uStack_6e0,
                                                      CONCAT420(uStack_6e4,
                                                                CONCAT416(uStack_6e8,
                                                                          CONCAT412(uStack_6ec,
                                                                                    CONCAT48(
                                                  uStack_6f0,CONCAT44(uStack_6f4,uStack_6f8))))))));
            }
code_r0x001c3e9d:
            if (0 < iVar39) {
              uStack_778 = (ulong)(iVar39 + 1);
              uVar40 = 1;
              lVar55 = 0;
              do {
                lVar23 = lStack_690;
                if (*(int *)(*pauStack_650 + uVar40 * 4) == 0) {
                  (**(code **)(uVar8 + 0xb0))
                            (*(undefined8 *)(uVar8 + 0xa0),lStack_690,lStack_6a0 + uVar40 * 0x400,4)
                  ;
                  pcVar64 = (code *)PTR_memcpy_0058b460;
                  lVar35 = uVar40 * 0x400 + -0x400 + lStack_688;
                  (**(code **)(*(long *)(uVar8 + 0x38) + 0x28))
                            (*(undefined8 *)(uVar8 + 0xd638 + uVar40 * 8),lVar35,lVar23,lStack_698,
                             0x80);
                  (*pcVar64)(lVar35,lStack_738,0x200);
                }
                else {
                  lVar60 = 0;
                  lVar35 = lStack_738 + lVar55;
                  do {
                    *(undefined4 *)(lStack_738 + lVar60 * 4) =
                         *(undefined4 *)(lVar35 + -0x5e00 + lVar60 * 8);
                    lVar60 = lVar60 + 1;
                  } while (lVar60 != 0x80);
                  (**(code **)(uVar8 + 0xa8))(*(undefined8 *)(uVar8 + 0x98),lStack_690,lStack_738,4)
                  ;
                  lVar46 = lStack_738;
                  lVar60 = uVar40 * 0x400 + -0x400 + lStack_688;
                  (**(code **)(*(long *)(uVar8 + 0x38) + 0x28))
                            (*(undefined8 *)(uVar8 + 0xd638 + uVar40 * 8),lVar60,lVar23,lStack_698,
                             0x80);
                  lVar23 = 0;
                  do {
                    *(undefined4 *)(lVar46 + lVar23 * 4) =
                         *(undefined4 *)(lVar35 + -0x5dfc + lVar23 * 8);
                    lVar23 = lVar23 + 1;
                  } while (lVar23 != 0x80);
                  (**(code **)(uVar8 + 0xa8))(*(undefined8 *)(uVar8 + 0x98),lVar60,lVar46,4);
                  pcVar64 = (code *)PTR_memcpy_0058b460;
                }
                auVar122 = ZEXT3264(CONCAT428(uStack_6dc,
                                              CONCAT424(uStack_6e0,
                                                        CONCAT420(uStack_6e4,
                                                                  CONCAT416(uStack_6e8,
                                                                            CONCAT412(uStack_6ec,
                                                                                      CONCAT48(
                                                  uStack_6f0,CONCAT44(uStack_6f4,uStack_6f8))))))));
                uVar40 = uVar40 + 1;
                lVar55 = lVar55 + 0x400;
                lVar23 = lStack_728;
              } while (uVar40 != uStack_778);
            }
            if (auStack_758[0] != '\0') {
              ff_ac3dsp_downmix(lStack_5c0,lStack_670,plStack_6c8,*(undefined4 *)(uVar8 + 0xb120),
                                *(undefined4 *)(uVar8 + 0xb108));
              auVar122 = ZEXT3264(CONCAT428(uStack_6dc,
                                            CONCAT424(uStack_6e0,
                                                      CONCAT420(uStack_6e4,
                                                                CONCAT416(uStack_6e8,
                                                                          CONCAT412(uStack_6ec,
                                                                                    CONCAT48(
                                                  uStack_6f0,CONCAT44(uStack_6f4,uStack_6f8))))))));
            }
          }
          uVar40 = 0;
          uVar20 = *(uint *)(uVar8 + 0xb120);
          uVar28 = (ulong)uVar20;
          if ((int)uVar20 < 1) goto code_r0x001c0680;
code_r0x001c28ca:
          fVar69 = _UNK_005e4c3c;
          fVar97 = _UNK_005e49dc;
          uVar20 = (uint)uVar28;
          auVar130 = ZEXT1264(ZEXT812(0));
          if (uVar20 < 4) {
            uVar32 = 0;
code_r0x001c2b07:
            puVar25 = puStack_4a8;
            lVar23 = 0;
            do {
              alStack_588[uVar32 + lVar23] =
                   *(long *)(lStack_670 + (ulong)(byte)puVar25[lVar23 + uVar32] * 8);
              lVar23 = lVar23 + 1;
            } while ((uVar28 & 0xffffffff) - uVar32 != lVar23);
          }
          else if (uVar20 < 0x10) {
            uVar42 = 0;
code_r0x001c2aa3:
            uVar32 = (ulong)(uVar20 & 0x7ffffffc);
            do {
              auVar76._8_8_ = 0;
              auVar76._0_8_ = *(ulong *)(lStack_670 + (ulong)*(byte *)(lVar23 + -0xe + uVar42) * 8);
              auVar90._8_8_ = 0;
              auVar90._0_8_ = *(ulong *)(lStack_670 + (ulong)*(byte *)(lVar23 + -0xf + uVar42) * 8);
              uVar33 = *(ulong *)(lStack_670 + (ulong)*(byte *)(lVar23 + -0xd + uVar42) * 8);
              auVar72 = vmovlhps_avx(auVar90,auVar76);
              uVar44 = *(ulong *)(lStack_670 + (ulong)*(byte *)(lVar23 + -0xc + uVar42) * 8);
              *(undefined1 (*) [16])(alStack_588 + uVar42) = auVar72;
              auVar91._8_8_ = 0;
              auVar91._0_8_ = uVar44;
              auVar101._8_8_ = 0;
              auVar101._0_8_ = uVar33;
              auVar72 = vpunpcklqdq_avx(auVar101,auVar91);
              *(undefined1 (*) [16])(&lStack_578 + uVar42) = auVar72;
              uVar42 = uVar42 + 4;
            } while (uVar32 != uVar42);
            if ((uVar20 & 0x7ffffffc) != uVar20) goto code_r0x001c2b07;
          }
          else {
            uVar42 = 0;
            uVar32 = (ulong)(uVar20 & 0x7ffffff0);
            do {
              auVar75._8_8_ = 0;
              auVar75._0_8_ = *(ulong *)(lStack_670 + (ulong)*(byte *)(lVar23 + -0xe + uVar42) * 8);
              auVar89._8_8_ = 0;
              auVar89._0_8_ = *(ulong *)(lStack_670 + (ulong)*(byte *)(lVar23 + -0xf + uVar42) * 8);
              auVar72 = vmovlhps_avx(auVar89,auVar75);
              auVar100._8_8_ = 0;
              auVar100._0_8_ = *(ulong *)(lStack_670 + (ulong)*(byte *)(lVar23 + -0xc + uVar42) * 8)
              ;
              auVar112._8_8_ = 0;
              auVar112._0_8_ = *(ulong *)(lStack_670 + (ulong)*(byte *)(lVar23 + -0xd + uVar42) * 8)
              ;
              auVar98 = vpunpcklqdq_avx(auVar112,auVar100);
              auVar123._8_8_ = 0;
              auVar123._0_8_ = *(ulong *)(lStack_670 + (ulong)*(byte *)(lVar23 + -8 + uVar42) * 8);
              auVar126._8_8_ = 0;
              auVar126._0_8_ = *(ulong *)(lStack_670 + (ulong)*(byte *)(lVar23 + -9 + uVar42) * 8);
              auVar118._8_8_ = 0;
              auVar118._0_8_ = *(ulong *)(lStack_670 + (ulong)*(byte *)(lVar23 + -10 + uVar42) * 8);
              auVar120._8_8_ = 0;
              auVar120._0_8_ = *(ulong *)(lStack_670 + (ulong)*(byte *)(lVar23 + -0xb + uVar42) * 8)
              ;
              auVar111 = vpunpcklqdq_avx(auVar120,auVar118);
              auVar129._8_8_ = 0;
              auVar129._0_8_ = *(ulong *)(lStack_670 + (ulong)*(byte *)(lVar23 + -6 + uVar42) * 8);
              auVar131._8_8_ = 0;
              auVar131._0_8_ = *(ulong *)(lStack_670 + (ulong)*(byte *)(lVar23 + -7 + uVar42) * 8);
              auVar71 = vmovlhps_avx(auVar126,auVar123);
              auVar132._8_8_ = 0;
              auVar132._0_8_ = *(ulong *)(lStack_670 + (ulong)*(byte *)(lVar23 + -4 + uVar42) * 8);
              auVar133._8_8_ = 0;
              auVar133._0_8_ = *(ulong *)(lStack_670 + (ulong)*(byte *)(lVar23 + -5 + uVar42) * 8);
              auVar87 = vmovlhps_avx(auVar131,auVar129);
              auVar134._8_8_ = 0;
              auVar134._0_8_ = *(ulong *)(lStack_670 + (ulong)*(byte *)(lVar23 + -2 + uVar42) * 8);
              auVar135._8_8_ = 0;
              auVar135._0_8_ = *(ulong *)(lStack_670 + (ulong)*(byte *)(lVar23 + -3 + uVar42) * 8);
              auVar73 = vunpcklpd_avx(auVar133,auVar132);
              auVar136._8_8_ = 0;
              auVar136._0_8_ = *(ulong *)(lStack_670 + (ulong)*(byte *)(lVar23 + uVar42) * 8);
              auVar137._8_8_ = 0;
              auVar137._0_8_ = *(ulong *)(lStack_670 + (ulong)*(byte *)(lVar23 + -1 + uVar42) * 8);
              auVar99 = vunpcklpd_avx(auVar135,auVar134);
              *(undefined1 (*) [16])(&lStack_578 + uVar42) = auVar98;
              *(undefined1 (*) [16])(alStack_588 + uVar42) = auVar72;
              *(undefined1 (*) [16])(alStack_558 + uVar42) = auVar71;
              *(undefined1 (*) [16])(&lStack_568 + uVar42) = auVar111;
              *(undefined1 (*) [16])(auStack_538 + uVar42) = auVar73;
              *(undefined1 (*) [16])(auStack_548 + uVar42 * 8) = auVar87;
              *(undefined1 (*) [16])(&lStack_528 + uVar42) = auVar99;
              auVar72 = vmovlhps_avx(auVar137,auVar136);
              *(undefined1 (*) [16])(&lStack_518 + uVar42) = auVar72;
              uVar42 = uVar42 + 0x10;
            } while (uVar32 != uVar42);
            auVar122 = ZEXT3264(CONCAT428(uStack_6dc,
                                          CONCAT424(uStack_6e0,
                                                    CONCAT420(uStack_6e4,
                                                              CONCAT416(uStack_6e8,
                                                                        CONCAT412(uStack_6ec,
                                                                                  CONCAT48(
                                                  uStack_6f0,CONCAT44(uStack_6f4,uStack_6f8))))))));
            auVar130 = ZEXT864(0) << 0x20;
            if ((uVar20 & 0x7ffffff0) != uVar20) {
              uVar42 = uVar32;
              if ((uVar28 & 0xc) == 0) goto code_r0x001c2b07;
              goto code_r0x001c2aa3;
            }
          }
          auVar125 = ZEXT464((uint)_UNK_005e4860);
          auVar117 = ZEXT3264(_UNK_005e30a0);
          plVar2 = (long *)(lStack_670 + (ulong)*pbStack_668 * 8);
          *plVar2 = *plVar2 + 0x400;
          lVar55 = lStack_768;
          if (uVar20 == 1) {
            uVar20 = 1;
          }
          else {
            uVar32 = 1;
            do {
              if ((ulong)pbStack_668[uVar32] != 0) {
                plVar2 = (long *)(lStack_670 + (ulong)pbStack_668[uVar32] * 8);
                *plVar2 = *plVar2 + 0x400;
              }
              uVar32 = uVar32 + 1;
            } while ((uVar28 & 0xffffffff) != uVar32);
          }
        }
        else {
          uVar20 = *(uint *)(uVar8 + 0xb120);
          lVar23 = lStack_680;
joined_r0x001c2875:
          lStack_680 = lVar23;
          if (0 < (int)uVar20) {
            lVar55 = 0;
            do {
              (*pcVar64)(lVar23,alStack_588[lVar55],0x400);
              uVar20 = *(uint *)(uVar8 + 0xb120);
              uVar28 = (ulong)(int)uVar20;
              lVar55 = lVar55 + 1;
              lVar23 = lVar23 + 0x1800;
            } while (lVar55 < (long)uVar28);
            auVar122 = ZEXT3264(CONCAT428(uStack_6dc,
                                          CONCAT424(uStack_6e0,
                                                    CONCAT420(uStack_6e4,
                                                              CONCAT416(uStack_6e8,
                                                                        CONCAT412(uStack_6ec,
                                                                                  CONCAT48(
                                                  uStack_6f0,CONCAT44(uStack_6f4,uStack_6f8))))))));
            lVar23 = lStack_728;
            if (0 < (int)uVar20) goto code_r0x001c28ca;
code_r0x001c0680:
            auVar125 = ZEXT464((uint)_UNK_005e4860);
            auVar117 = ZEXT3264(_UNK_005e30a0);
            auVar130 = ZEXT1264(ZEXT812(0));
            lVar55 = lStack_768;
            fVar69 = _UNK_005e4c3c;
            fVar97 = _UNK_005e49dc;
          }
        }
        iVar39 = (int)uVar40;
        uStack_640 = uStack_640 + 0x1c;
        lStack_590 = lStack_590 + 0x1c;
        lVar55 = lVar55 + 1;
        lVar35 = lStack_680 + 0x400;
      } while (lVar55 < *(int *)(uVar8 + 0x18c));
    }
    if (0 < (int)uVar20) {
      lVar23 = (ulong)(uint)((int)uStack_6c0 << 10) + lStack_5b8;
      uVar40 = 0;
      do {
        (*pcVar64)(lVar23,alStack_588[uVar40],0x400);
        uVar40 = uVar40 + 1;
        lVar23 = lVar23 + 0x400;
      } while (uVar40 < uVar20);
    }
    iVar21 = *(int *)(uVar8 + 0x180);
    iVar49 = (int)uStack_710;
    if (iVar49 <= iVar21) {
code_r0x001c42b1:
      uVar20 = 0;
code_r0x001c42d2:
      lVar23 = lStack_718;
      *(uint *)(lStack_720 + 0x140) = (uint)(iVar39 != 0);
      if (iVar39 == 0) {
        iVar39 = *(int *)(uVar8 + 0x188);
        *(int *)(lStack_770 + 0x158) = iVar39;
        *(long *)(lStack_770 + 0x38) =
             (long)*(int *)(uVar8 + 0xb124) + (long)*(int *)(uVar8 + 0x184);
        uVar67 = 0xffffff9d;
        if (*(int *)(uVar8 + 0x1d8) == 1) {
          uVar67 = 0x1e;
        }
        *(undefined4 *)(lStack_770 + 0x2b0) = uVar67;
      }
      else {
        iVar39 = *(int *)(lStack_770 + 0x158);
      }
      if (iVar39 == 0) {
        puVar31 = &UNK_0059823f;
code_r0x001c4737:
        av_log(lStack_770,0x10,puVar31);
        return 0xbebbb1b7;
      }
      lVar55 = lStack_720;
      uStack_618 = _UNK_005b22e0;
      uStack_610 = _UNK_005b22e8;
      if (*(int *)(uVar8 + 0x174) != 1) goto code_r0x001c47ee;
      uVar67 = *(undefined4 *)(uVar8 + 0x1b0);
      auVar86._4_4_ = uVar67;
      auVar86._0_4_ = uVar67;
      auVar86._8_4_ = uVar67;
      auVar86._12_4_ = uVar67;
      auVar86._16_4_ = uVar67;
      auVar86._20_4_ = uVar67;
      auVar86._24_4_ = uVar67;
      auVar86._28_4_ = uVar67;
      auVar95 = vpand_avx2(auVar86,_UNK_005e3ec0);
      auVar104 = vpand_avx2(auVar86,_UNK_005e11e0);
      auVar115 = vpunpcklqdq_avx2(ff_eac3_custom_channel_map_locations._72_32_,
                                  ff_eac3_custom_channel_map_locations._104_32_);
      auVar119 = vpunpcklqdq_avx2(ff_eac3_custom_channel_map_locations._200_32_,
                                  ZEXT1632(ff_eac3_custom_channel_map_locations._232_16_));
      auVar104 = vpcmpeqd_avx2(auVar104,ZEXT1232(ZEXT812(0)));
      auVar95 = vpcmpeqd_avx2(auVar95,ZEXT1232(ZEXT812(0)));
      auVar94 = vpermq_avx2(auVar119,0xd8);
      auVar103 = vpermq_avx2(auVar115,0xd8);
      auVar115 = vpmovsxdq_avx2(auVar104._0_16_);
      auVar119 = vpmovsxdq_avx2(auVar95._0_16_);
      auVar104 = vpmovsxdq_avx2(auVar104._16_16_);
      auVar80 = vpmovsxdq_avx2(auVar95._16_16_);
      auVar95 = vpandn_avx2(auVar104,auVar103);
      auVar128._8_8_ = ff_eac3_custom_channel_map_locations._248_8_;
      auVar128._0_8_ = ff_eac3_custom_channel_map_locations._248_8_;
      auVar128._16_8_ = ff_eac3_custom_channel_map_locations._248_8_;
      auVar128._24_8_ = ff_eac3_custom_channel_map_locations._248_8_;
      auVar104 = vpblendd_avx2(auVar94,auVar128,0xc0);
      auVar104 = vpandn_avx2(auVar80,auVar104);
      auVar80 = vpor_avx2(auVar95,auVar104);
      auVar95 = vpunpcklqdq_avx2(ff_eac3_custom_channel_map_locations._8_32_,
                                 ff_eac3_custom_channel_map_locations._40_32_);
      auVar95 = vpermq_avx2(auVar95,0xd8);
      auVar95 = vpandn_avx2(auVar115,auVar95);
      auVar104 = vpunpcklqdq_avx2(ff_eac3_custom_channel_map_locations._136_32_,
                                  ff_eac3_custom_channel_map_locations._168_32_);
      auVar104 = vpermq_avx2(auVar104,0xd8);
      auVar104 = vpandn_avx2(auVar119,auVar104);
      auVar95 = vpor_avx2(auVar95,auVar104);
      auVar95 = vpor_avx2(auVar95,auVar80);
      auVar72 = vpor_avx(auVar95._0_16_,auVar95._16_16_);
      auVar71 = vpshufd_avx(auVar72,0xee);
      auVar72 = vpor_avx(auVar72,auVar71);
      uVar40 = auVar72._0_8_ |
               (ulong)(*(uint *)(uVar8 + 0xb11c) & 8 |
                      (uint)*(ushort *)
                             (ff_ac3_channel_layout_tab +
                             ((long)(int)*(uint *)(uVar8 + 0xb11c) & 0x7ffffffffffffff7U) * 2));
      if (0x10 < (ulong)POPCOUNT(uVar40)) {
        av_log(lStack_770,0x10,&UNK_00599440);
        return 0xbebbb1b7;
      }
      iVar39 = (uint)*(byte *)((long)&ff_ac3_channels_tab +
                              ((long)*(int *)(uVar8 + 0xb118) & 0xfffffffffffffff7U)) +
               *(int *)(uVar8 + 0x19c);
      av_channel_layout_uninit(lStack_718);
      av_channel_layout_from_mask(lVar23,uVar40);
      lVar23 = 0;
      iVar21 = 0;
      break;
    }
    uVar20 = iVar49 - iVar21;
    if ((int)uVar20 < 0x11) goto code_r0x001c42d2;
    lVar23 = iVar21 + lStack_6b0;
    uVar18 = uVar20 * 8;
    if (0xfffffff < uVar20) {
      uVar18 = 0xfffffff8;
    }
    uVar20 = uVar18;
    if (0x7ffffdfe < uVar18) {
      uVar20 = 0;
      lVar23 = 0;
    }
    *(long *)(uVar8 + 0x10) = lVar23;
    *(uint *)(uVar8 + 0x1c) = uVar20;
    *(uint *)(uVar8 + 0x20) = uVar20 + 8;
    *(undefined4 *)(uVar8 + 0x18) = 0;
    if (0x7ffffdfe < uVar18) {
      return 0xbebbb1b7;
    }
    uVar18 = ff_ac3_parse_header(lStack_6b8,&fStack_438);
    if (uVar18 != 0) goto code_r0x001c4a0b;
    if (uStack_430._1_1_ != 1) goto code_r0x001c42b1;
    if ((auStack_420._4_4_ != *(int *)(uVar8 + 0x18c)) ||
       (*(uint *)(uVar8 + 0x188) != (uint)uStack_412)) {
      uVar20 = 0;
      av_log(lStack_770,0x18,&UNK_005a85a0);
      goto code_r0x001c42d2;
    }
    bVar57 = true;
    uVar18 = iVar49 - *(int *)(uVar8 + 0x180);
    lStack_6b0 = lStack_6b0 + *(int *)(uVar8 + 0x180);
    uVar20 = uVar18 * 8;
    if (0xfffffff < uVar18) {
      uVar20 = 0xfffffff8;
    }
    uVar19 = 0;
    if (uVar20 < 0x7ffffdff) {
      uVar19 = uVar20;
    }
    *(undefined4 *)(uVar8 + 0xb11c) = *(undefined4 *)(uVar8 + 0xb118);
    *(undefined4 *)(uVar8 + 0xb124) = *(undefined4 *)(uVar8 + 0x184);
    lVar23 = 0;
    if (uVar20 < 0x7ffffdff) {
      lVar23 = lStack_6b0;
    }
    *(long *)(uVar8 + 0x10) = lVar23;
    *(uint *)(uVar8 + 0x1c) = uVar19;
    *(uint *)(uVar8 + 0x20) = uVar19 + 8;
    *(undefined4 *)(uVar8 + 0x18) = 0;
    if (uVar20 >= 0x7ffffdff) {
      return 0xbebbb1b7;
    }
  } while( true );
  do {
    if ((*(uint *)(uVar8 + 0x1b0) >> ((byte)(0xf - (char)lVar23) & 0x1f) & 1) != 0) {
      uVar40 = *(ulong *)(ff_eac3_custom_channel_map_locations + lVar23 * 0x10 + 8);
      if (*(long *)(ff_eac3_custom_channel_map_locations + lVar23 * 0x10) == 0) {
        uVar28 = 0;
        do {
          if ((uVar40 >> (uVar28 & 0x3f) & 1) != 0) {
            uVar18 = av_channel_layout_index_from_channel(lStack_718,uVar28 & 0xffffffff);
            if ((int)uVar18 < 0) {
              return 0xbebbb1b7;
            }
            if (iVar39 <= iVar21) break;
            lVar55 = (long)iVar21;
            iVar21 = iVar21 + 1;
            *(byte *)((long)&uStack_618 + (ulong)uVar18) = pbStack_668[lVar55] + (char)uStack_6c0;
          }
          uVar28 = uVar28 + 1;
        } while (uVar28 != 0x40);
      }
      else {
        lVar55 = 0;
        for (; (uVar40 & 1) == 0; uVar40 = uVar40 >> 1 | 0x8000000000000000) {
          lVar55 = lVar55 + 1;
        }
        uVar18 = av_channel_layout_index_from_channel(lStack_718,lVar55);
        if ((int)uVar18 < 0) {
          return 0xbebbb1b7;
        }
        if (iVar39 <= iVar21) break;
        lVar55 = (long)iVar21;
        iVar21 = iVar21 + 1;
        *(byte *)((long)&uStack_618 + (ulong)uVar18) = pbStack_668[lVar55] + (char)uStack_6c0;
      }
    }
    lVar23 = lVar23 + 1;
  } while (lVar23 != 0x10);
  lVar55 = lStack_720;
  afStack_428[0] = (float)_UNK_00f0a1e8;
  afStack_428[1] = (float)((ulong)_UNK_00f0a1e8 >> 0x20);
  fStack_438 = (float)_UNK_00f0a1d8;
  fStack_434 = (float)((ulong)_UNK_00f0a1d8 >> 0x20);
  uStack_430._0_1_ = (byte)_UNK_00f0a1e0;
  uStack_430._1_1_ = (byte)((ulong)_UNK_00f0a1e0 >> 8);
  uStack_430._2_2_ = (undefined2)((ulong)_UNK_00f0a1e0 >> 0x10);
  fStack_42c = (float)((ulong)_UNK_00f0a1e0 >> 0x20);
  auStack_538[0] = _UNK_00f0a200;
  auStack_548._8_8_ = _UNK_00f0a1f8;
  auStack_548._0_8_ = _UNK_00f0a1f0;
  if (1 < *(int *)(lStack_770 + 0x164)) {
    lVar23 = *(long *)(lStack_770 + 0x20) + 0x128;
    iVar39 = av_channel_layout_compare(lVar23,&fStack_438);
    if (iVar39 == 0) {
      uVar38 = 4;
      uVar67 = 1;
    }
    else {
      if ((*(int *)(lStack_770 + 0x164) < 3) ||
         (iVar39 = av_channel_layout_compare(lVar23,auStack_548), iVar39 != 0))
      goto code_r0x001c47ee;
      uVar38 = 3;
      uVar67 = 2;
    }
    av_channel_layout_uninit(lStack_718);
    *(undefined4 *)(lStack_770 + 0x160) = 1;
    *(undefined4 *)(lStack_770 + 0x164) = uVar67;
    *(undefined8 *)(lStack_770 + 0x168) = uVar38;
    *(undefined8 *)(lStack_770 + 0x170) = 0;
    lVar55 = lStack_720;
  }
code_r0x001c47ee:
  lVar23 = lStack_770;
  *(int *)(lVar55 + 0x70) = *(int *)(uVar8 + 0x18c) << 8;
  uVar18 = ff_get_buffer(lStack_770,lVar55,0);
  lVar55 = lStack_720;
  if ((int)uVar18 < 0) goto code_r0x001c4a0b;
  if (0 < *(int *)(lVar23 + 0x164)) {
    uVar40 = 0;
    do {
      lVar23 = *(long *)(*(long *)(lVar55 + 0x60) + uVar40 * 8);
      if ((uVar40 < 8) && (lVar23 != *(long *)(lVar55 + uVar40 * 8))) {
        av_log(0,0,&UNK_0058c017,&UNK_00595fcc,&UNK_0059f146,0x6c7);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar64 = (code *)invalidInstructionException();
        (*pcVar64)();
      }
      (*(code *)PTR_memcpy_0058b460)
                (lVar23,(ulong)((uint)*(byte *)((long)&uStack_618 + uVar40) * 0x1800) + lStack_678,
                 (long)*(int *)(uVar8 + 0x18c) << 10);
      uVar40 = uVar40 + 1;
    } while ((long)uVar40 < (long)*(int *)(lStack_770 + 0x164));
  }
  uVar18 = *(uint *)(uVar8 + 0x198);
  if (uVar18 == 2) {
    if (((*(uint *)(uVar8 + 0xb118) & 0xfffffff7) != 2) ||
       ((uVar38 = 1, *(int *)(uVar8 + 0x1dc) != 2 && (uVar38 = 6, *(int *)(uVar8 + 0x1e4) != 2))))
    goto code_r0x001c4a29;
    goto code_r0x001c492b;
  }
  if ((int)uVar18 < 6) {
code_r0x001c494b:
    if ((int)uVar18 < 3) goto code_r0x001c4a29;
  }
  else if (uVar18 == (*(uint *)(uVar8 + 0xb118) & 0xfffffff7)) {
    if (*(int *)(uVar8 + 0x1e0) == 2) {
      uVar38 = 5;
    }
    else {
      if (*(int *)(uVar8 + 0x1e0) != 3) goto code_r0x001c4958;
      uVar38 = 4;
    }
code_r0x001c492b:
    uVar18 = ff_side_data_update_matrix_encoding(lVar55,uVar38);
    if ((int)uVar18 < 0) {
code_r0x001c4a0b:
      return (ulong)uVar18;
    }
    uVar18 = *(uint *)(uVar8 + 0x198);
    lVar55 = lStack_720;
    goto code_r0x001c494b;
  }
code_r0x001c4958:
  if (2 < (int)(*(uint *)(uVar8 + 0xb118) & 0xfffffff7)) {
    puVar26 = (undefined4 *)av_downmix_info_update_side_data(lVar55);
    if (puVar26 == (undefined4 *)0x0) {
      return 0xfffffff4;
    }
    uVar67 = 0;
    uVar18 = *(int *)(uVar8 + 0x1b4) - 1;
    if (uVar18 < 3) {
      uVar67 = *(undefined4 *)(&UNK_00f0a294 + (ulong)uVar18 * 4);
    }
    *puVar26 = uVar67;
    auVar72 = vinsertps_avx(ZEXT416(*(uint *)(ff_ac3_gain_levels + (long)*(int *)(uVar8 + 0x1b8) * 4
                                             )),
                            ZEXT416(*(uint *)(ff_ac3_gain_levels + (long)*(int *)(uVar8 + 0x1bc) * 4
                                             )),0x10);
    auVar72 = vinsertps_avx(auVar72,ZEXT416(*(uint *)(ff_ac3_gain_levels +
                                                     (long)*(int *)(uVar8 + 0x1c0) * 4)),0x20);
    auVar72 = vinsertps_avx(auVar72,ZEXT416(*(uint *)(ff_ac3_gain_levels +
                                                     (long)*(int *)(uVar8 + 0x1c4) * 4)),0x30);
    auVar95 = vcvtps2pd_avx(auVar72);
    *(undefined1 (*) [32])(puVar26 + 2) = auVar95;
    if (*(int *)(uVar8 + 0x1c8) == 0) {
      dVar70 = 0.0;
    }
    else {
      dVar70 = (double)*(float *)(ff_eac3_gain_levels_lfe + (long)*(int *)(uVar8 + 0x1cc) * 4);
    }
    *(double *)(puVar26 + 10) = dVar70;
  }
code_r0x001c4a29:
  *puStack_6d0 = 1;
  if (*(int *)(uVar8 + 0x17c) == 0) {
    uVar20 = uVar20 + *(int *)(uVar8 + 0x180);
    if ((int)uStack_72c < (int)uVar20) {
      uVar20 = uStack_72c;
    }
  }
  else {
    uVar20 = *(int *)(uVar8 + 0x17c) + uVar20;
code_r0x001c4a44:
    if ((int)uStack_72c < (int)uVar20) {
      uVar20 = uStack_72c;
    }
  }
  return (ulong)uVar20;
}

