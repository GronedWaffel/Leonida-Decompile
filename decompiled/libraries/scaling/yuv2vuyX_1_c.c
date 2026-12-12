/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2vuyX_1_c(undefined8 param_1,long param_2,long *param_3,long *param_4,long param_5,
                 long param_6,uint param_7,int param_8)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  undefined1 uVar10;
  int iVar11;
  undefined1 uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined1 auVar17 [16];
  undefined1 in_ZMM2 [64];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  iVar11 = _UNK_005e4d20;
  uVar7 = _UNK_005b0f60;
  if (param_8 < 0x800) {
    if (0 < (int)param_7) {
      uVar8 = 0;
      if (param_5 == 0) {
        do {
          iVar11 = *(short *)(param_2 + uVar8 * 2) + 0x40;
          uVar9 = iVar11 >> 7;
          iVar13 = *(short *)(*param_3 + uVar8 * 2) + 0x40;
          iVar14 = *(short *)(*param_4 + uVar8 * 2) + 0x40;
          uVar5 = iVar13 >> 7;
          uVar15 = iVar14 >> 7;
          uVar7 = (uint)(byte)-(-1 < (int)uVar9);
          if (uVar9 < 0x100) {
            uVar7 = uVar9;
          }
          uVar6 = (uint)(byte)-(-1 < (int)uVar5);
          if (uVar5 < 0x100) {
            uVar6 = uVar5;
          }
          uVar16 = (uint)(byte)-(-1 < (int)uVar15);
          if (uVar15 < 0x100) {
            uVar16 = uVar15;
          }
          if (-1 < (short)iVar14) {
            uVar16 = uVar15;
          }
          if (-1 < (short)iVar13) {
            uVar6 = uVar5;
          }
          *(char *)(param_6 + uVar8 * 4) = (char)uVar16;
          if (-1 < (short)iVar11) {
            uVar7 = uVar9;
          }
          *(char *)(param_6 + 1 + uVar8 * 4) = (char)uVar6;
          *(char *)(param_6 + 2 + uVar8 * 4) = (char)uVar7;
          *(undefined1 *)(param_6 + 3 + uVar8 * 4) = 0xff;
          uVar8 = uVar8 + 1;
        } while (param_7 != uVar8);
      }
      else {
        auVar17._4_4_ = _UNK_005e4d44;
        auVar17._0_4_ = _UNK_005e4d44;
        auVar17._8_4_ = _UNK_005e4d44;
        auVar17._12_4_ = _UNK_005e4d44;
        auVar1 = vpcmpeqd_avx(in_ZMM2._0_16_,in_ZMM2._0_16_);
        do {
          auVar3._0_4_ = *(short *)(*param_4 + uVar8 * 2) + iVar11;
          auVar3._4_4_ = iVar11;
          auVar3._8_4_ = iVar11;
          auVar3._12_4_ = iVar11;
          auVar19 = vpsrad_avx(auVar3,7);
          auVar18 = vpslld_avx(auVar3,0x10);
          auVar3 = vpmaxud_avx(auVar19,auVar17);
          auVar2 = vpcmpgtd_avx(auVar19,auVar1);
          auVar3 = vpcmpeqd_avx(auVar19,auVar3);
          auVar3 = vblendvps_avx(auVar19,auVar2,auVar3);
          auVar3 = vblendvps_avx(auVar19,auVar3,auVar18);
          auVar3 = vpshufb_avx(auVar3,ZEXT416(uVar7));
          *(int *)(param_6 + uVar8 * 4) = auVar3._0_4_;
          uVar8 = uVar8 + 1;
        } while (param_7 != uVar8);
      }
    }
  }
  else if (0 < (int)param_7) {
    uVar8 = 0;
    do {
      iVar11 = *(short *)(param_2 + uVar8 * 2) + 0x40;
      uVar16 = iVar11 >> 7;
      uVar7 = *(short *)(*param_3 + uVar8 * 2) + 0x80 + (int)*(short *)(param_3[1] + uVar8 * 2);
      uVar15 = (int)uVar7 >> 8;
      uVar5 = *(short *)(*param_4 + uVar8 * 2) + 0x80 + (int)*(short *)(param_4[1] + uVar8 * 2);
      uVar6 = (int)uVar5 >> 8;
      uVar9 = (int)~uVar16 >> 0x1f;
      if (uVar16 < 0x100) {
        uVar9 = uVar16;
      }
      uVar10 = (undefined1)uVar9;
      if (-1 < (short)iVar11) {
        uVar10 = (undefined1)uVar16;
      }
      uVar9 = (int)~uVar15 >> 0x1f;
      if (uVar15 < 0x100) {
        uVar9 = uVar15;
      }
      uVar12 = (undefined1)uVar9;
      if ((uVar7 & 0x10000) == 0) {
        uVar12 = (undefined1)(uVar7 >> 8);
      }
      uVar7 = (int)~uVar6 >> 0x1f;
      if (uVar6 < 0x100) {
        uVar7 = uVar6;
      }
      uVar4 = (undefined1)uVar7;
      if ((uVar5 & 0x10000) == 0) {
        uVar4 = (undefined1)(uVar5 >> 8);
      }
      if (param_5 == 0) {
        uVar7 = 0xff;
      }
      else {
        iVar11 = *(short *)(param_5 + uVar8 * 2) + 0x40;
        uVar7 = iVar11 >> 7;
        if (((short)iVar11 < 0) && (0xff < uVar7)) {
          uVar7 = (int)~uVar7 >> 0x1f;
        }
      }
      *(undefined1 *)(param_6 + uVar8 * 4) = uVar4;
      *(undefined1 *)(param_6 + 1 + uVar8 * 4) = uVar12;
      *(undefined1 *)(param_6 + 2 + uVar8 * 4) = uVar10;
      *(char *)(param_6 + 3 + uVar8 * 4) = (char)uVar7;
      uVar8 = uVar8 + 1;
    } while (param_7 != uVar8);
  }
  return;
}

