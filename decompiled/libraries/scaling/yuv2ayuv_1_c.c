/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2ayuv_1_c(undefined8 param_1,long param_2,long *param_3,long *param_4,long param_5,
                 long param_6,uint param_7,int param_8)

{
  short sVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  int iVar11;
  undefined1 uVar12;
  uint uVar13;
  undefined1 uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined1 auVar18 [16];
  undefined1 in_ZMM2 [64];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  
  iVar6 = _UNK_005e4d20;
  uVar9 = _UNK_005b0f60;
  if (param_8 < 0x800) {
    if (0 < (int)param_7) {
      uVar10 = 0;
      if (param_5 == 0) {
        do {
          iVar11 = *(short *)(param_2 + uVar10 * 2) + 0x40;
          uVar13 = iVar11 >> 7;
          sVar1 = *(short *)(*param_4 + uVar10 * 2);
          iVar6 = *(short *)(*param_3 + uVar10 * 2) + 0x40;
          *(undefined1 *)(param_6 + uVar10 * 4) = 0xff;
          uVar7 = iVar6 >> 7;
          iVar16 = sVar1 + 0x40;
          uVar15 = iVar16 >> 7;
          uVar9 = (uint)(byte)-(-1 < (int)uVar13);
          if (uVar13 < 0x100) {
            uVar9 = uVar13;
          }
          uVar8 = (uint)(byte)-(-1 < (int)uVar7);
          if (uVar7 < 0x100) {
            uVar8 = uVar7;
          }
          uVar17 = (uint)(byte)-(-1 < (int)uVar15);
          if (uVar15 < 0x100) {
            uVar17 = uVar15;
          }
          if (-1 < (short)iVar11) {
            uVar9 = uVar13;
          }
          if (-1 < (short)iVar6) {
            uVar8 = uVar7;
          }
          *(char *)(param_6 + 1 + uVar10 * 4) = (char)uVar9;
          if (-1 < (short)iVar16) {
            uVar17 = uVar15;
          }
          *(char *)(param_6 + 2 + uVar10 * 4) = (char)uVar8;
          *(char *)(param_6 + 3 + uVar10 * 4) = (char)uVar17;
          uVar10 = uVar10 + 1;
        } while (param_7 != uVar10);
      }
      else {
        auVar18._4_4_ = _UNK_005e4d44;
        auVar18._0_4_ = _UNK_005e4d44;
        auVar18._8_4_ = _UNK_005e4d44;
        auVar18._12_4_ = _UNK_005e4d44;
        auVar2 = vpcmpeqd_avx(in_ZMM2._0_16_,in_ZMM2._0_16_);
        do {
          auVar4._0_4_ = *(short *)(param_5 + uVar10 * 2) + iVar6;
          auVar4._4_4_ = iVar6;
          auVar4._8_4_ = iVar6;
          auVar4._12_4_ = iVar6;
          auVar20 = vpsrad_avx(auVar4,7);
          auVar19 = vpslld_avx(auVar4,0x10);
          auVar4 = vpmaxud_avx(auVar20,auVar18);
          auVar3 = vpcmpgtd_avx(auVar20,auVar2);
          auVar4 = vpcmpeqd_avx(auVar20,auVar4);
          auVar4 = vblendvps_avx(auVar20,auVar3,auVar4);
          auVar4 = vblendvps_avx(auVar20,auVar4,auVar19);
          auVar4 = vpshufb_avx(auVar4,ZEXT416(uVar9));
          *(int *)(param_6 + uVar10 * 4) = auVar4._0_4_;
          uVar10 = uVar10 + 1;
        } while (param_7 != uVar10);
      }
    }
  }
  else if (0 < (int)param_7) {
    uVar10 = 0;
    do {
      iVar6 = *(short *)(param_2 + uVar10 * 2) + 0x40;
      uVar17 = iVar6 >> 7;
      uVar9 = *(short *)(*param_3 + uVar10 * 2) + 0x80 + (int)*(short *)(param_3[1] + uVar10 * 2);
      uVar15 = (int)uVar9 >> 8;
      uVar7 = *(short *)(*param_4 + uVar10 * 2) + 0x80 + (int)*(short *)(param_4[1] + uVar10 * 2);
      uVar8 = (int)uVar7 >> 8;
      uVar13 = (int)~uVar17 >> 0x1f;
      if (uVar17 < 0x100) {
        uVar13 = uVar17;
      }
      uVar12 = (undefined1)uVar13;
      if (-1 < (short)iVar6) {
        uVar12 = (undefined1)uVar17;
      }
      uVar13 = (int)~uVar15 >> 0x1f;
      if (uVar15 < 0x100) {
        uVar13 = uVar15;
      }
      uVar14 = (undefined1)uVar13;
      if ((uVar9 & 0x10000) == 0) {
        uVar14 = (undefined1)(uVar9 >> 8);
      }
      uVar9 = (int)~uVar8 >> 0x1f;
      if (uVar8 < 0x100) {
        uVar9 = uVar8;
      }
      uVar5 = (undefined1)uVar9;
      if ((uVar7 & 0x10000) == 0) {
        uVar5 = (undefined1)(uVar7 >> 8);
      }
      if (param_5 == 0) {
        uVar9 = 0xff;
      }
      else {
        iVar6 = *(short *)(param_5 + uVar10 * 2) + 0x40;
        uVar9 = iVar6 >> 7;
        if (((short)iVar6 < 0) && (0xff < uVar9)) {
          uVar9 = (int)~uVar9 >> 0x1f;
        }
      }
      *(char *)(param_6 + uVar10 * 4) = (char)uVar9;
      *(undefined1 *)(param_6 + 1 + uVar10 * 4) = uVar12;
      *(undefined1 *)(param_6 + 2 + uVar10 * 4) = uVar14;
      *(undefined1 *)(param_6 + 3 + uVar10 * 4) = uVar5;
      uVar10 = uVar10 + 1;
    } while (param_7 != uVar10);
  }
  return;
}

