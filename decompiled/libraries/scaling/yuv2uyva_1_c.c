/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2uyva_1_c(undefined8 param_1,long param_2,long *param_3,long *param_4,long param_5,
                 long param_6,uint param_7,int param_8)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  undefined1 uVar11;
  uint uVar12;
  undefined1 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined1 auVar17 [16];
  undefined1 in_ZMM2 [64];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  iVar5 = _UNK_005e4d20;
  uVar8 = _UNK_005b0f60;
  if (param_8 < 0x800) {
    if (0 < (int)param_7) {
      uVar9 = 0;
      if (param_5 == 0) {
        do {
          iVar10 = *(short *)(param_2 + uVar9 * 2) + 0x40;
          uVar12 = iVar10 >> 7;
          iVar6 = *(short *)(*param_3 + uVar9 * 2) + 0x40;
          uVar15 = iVar6 >> 7;
          iVar5 = *(short *)(*param_4 + uVar9 * 2) + 0x40;
          uVar14 = iVar5 >> 7;
          uVar8 = (uint)(byte)-(-1 < (int)uVar12);
          if (uVar12 < 0x100) {
            uVar8 = uVar12;
          }
          uVar7 = (uint)(byte)-(-1 < (int)uVar15);
          if (uVar15 < 0x100) {
            uVar7 = uVar15;
          }
          uVar16 = (uint)(byte)-(-1 < (int)uVar14);
          if (uVar14 < 0x100) {
            uVar16 = uVar14;
          }
          if (-1 < (short)iVar6) {
            uVar7 = uVar15;
          }
          if (-1 < (short)iVar10) {
            uVar8 = uVar12;
          }
          *(char *)(param_6 + uVar9 * 4) = (char)uVar7;
          if (-1 < (short)iVar5) {
            uVar16 = uVar14;
          }
          *(char *)(param_6 + 1 + uVar9 * 4) = (char)uVar8;
          *(char *)(param_6 + 2 + uVar9 * 4) = (char)uVar16;
          *(undefined1 *)(param_6 + 3 + uVar9 * 4) = 0xff;
          uVar9 = uVar9 + 1;
        } while (param_7 != uVar9);
      }
      else {
        auVar17._4_4_ = _UNK_005e4d44;
        auVar17._0_4_ = _UNK_005e4d44;
        auVar17._8_4_ = _UNK_005e4d44;
        auVar17._12_4_ = _UNK_005e4d44;
        auVar1 = vpcmpeqd_avx(in_ZMM2._0_16_,in_ZMM2._0_16_);
        do {
          auVar3._0_4_ = *(short *)(*param_3 + uVar9 * 2) + iVar5;
          auVar3._4_4_ = iVar5;
          auVar3._8_4_ = iVar5;
          auVar3._12_4_ = iVar5;
          auVar19 = vpsrad_avx(auVar3,7);
          auVar18 = vpslld_avx(auVar3,0x10);
          auVar3 = vpmaxud_avx(auVar19,auVar17);
          auVar2 = vpcmpgtd_avx(auVar19,auVar1);
          auVar3 = vpcmpeqd_avx(auVar19,auVar3);
          auVar3 = vblendvps_avx(auVar19,auVar2,auVar3);
          auVar3 = vblendvps_avx(auVar19,auVar3,auVar18);
          auVar3 = vpshufb_avx(auVar3,ZEXT416(uVar8));
          *(int *)(param_6 + uVar9 * 4) = auVar3._0_4_;
          uVar9 = uVar9 + 1;
        } while (param_7 != uVar9);
      }
    }
  }
  else if (0 < (int)param_7) {
    uVar9 = 0;
    do {
      iVar5 = *(short *)(param_2 + uVar9 * 2) + 0x40;
      uVar16 = iVar5 >> 7;
      uVar8 = *(short *)(*param_3 + uVar9 * 2) + 0x80 + (int)*(short *)(param_3[1] + uVar9 * 2);
      uVar15 = (int)uVar8 >> 8;
      uVar12 = *(short *)(*param_4 + uVar9 * 2) + 0x80 + (int)*(short *)(param_4[1] + uVar9 * 2);
      uVar7 = (int)uVar12 >> 8;
      uVar14 = (int)~uVar16 >> 0x1f;
      if (uVar16 < 0x100) {
        uVar14 = uVar16;
      }
      uVar11 = (undefined1)uVar14;
      if (-1 < (short)iVar5) {
        uVar11 = (undefined1)uVar16;
      }
      uVar14 = (int)~uVar15 >> 0x1f;
      if (uVar15 < 0x100) {
        uVar14 = uVar15;
      }
      uVar13 = (undefined1)uVar14;
      if ((uVar8 & 0x10000) == 0) {
        uVar13 = (undefined1)(uVar8 >> 8);
      }
      uVar8 = (int)~uVar7 >> 0x1f;
      if (uVar7 < 0x100) {
        uVar8 = uVar7;
      }
      uVar4 = (undefined1)uVar8;
      if ((uVar12 & 0x10000) == 0) {
        uVar4 = (undefined1)(uVar12 >> 8);
      }
      if (param_5 == 0) {
        uVar8 = 0xff;
      }
      else {
        iVar5 = *(short *)(param_5 + uVar9 * 2) + 0x40;
        uVar8 = iVar5 >> 7;
        if (((short)iVar5 < 0) && (0xff < uVar8)) {
          uVar8 = (int)~uVar8 >> 0x1f;
        }
      }
      *(undefined1 *)(param_6 + uVar9 * 4) = uVar13;
      *(undefined1 *)(param_6 + 1 + uVar9 * 4) = uVar11;
      *(undefined1 *)(param_6 + 2 + uVar9 * 4) = uVar4;
      *(char *)(param_6 + 3 + uVar9 * 4) = (char)uVar8;
      uVar9 = uVar9 + 1;
    } while (param_7 != uVar9);
  }
  return;
}

