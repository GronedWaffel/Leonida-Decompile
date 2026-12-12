/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_aac_ac_map_process(byte *param_1,int param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined4 uVar11;
  ulong uVar12;
  int iVar13;
  ulong uVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  byte abStack_238 [520];
  
  if (param_2 == 0) {
    iVar13 = *(int *)(param_1 + 0x204);
    if (iVar13 == param_3) goto code_r0x001b8be2;
    (*(code *)PTR_memcpy_0058b460)(abStack_238,param_1,0x200);
    auVar19 = _UNK_005b1b00;
    auVar10 = _UNK_005b1070;
    auVar9 = _UNK_005b0270;
    uVar17 = 0;
    if (param_3 < 2) {
code_r0x001b917c:
      pbVar16 = param_1 + uVar17;
      iVar13 = 0x201 - uVar17;
      goto code_r0x001b8bd3;
    }
    uVar17 = param_3 / 2;
    fVar18 = (float)iVar13 / (float)param_3;
    if (uVar17 < 8) {
      uVar14 = 0;
code_r0x001b9150:
      do {
        param_1[uVar14] = abStack_238[(int)(fVar18 * (float)(int)uVar14)];
        uVar14 = uVar14 + 1;
      } while (uVar17 != uVar14);
    }
    else if (uVar17 < 0x20) {
      uVar12 = 0;
code_r0x001b9018:
      auVar10 = _UNK_005b08e0;
      auVar9 = _UNK_005b0610;
      auVar19._4_4_ = _UNK_005e4d74;
      auVar19._0_4_ = _UNK_005e4d74;
      auVar19._8_4_ = _UNK_005e4d74;
      auVar19._12_4_ = _UNK_005e4d74;
      auVar20._4_4_ = _UNK_005e4c80;
      auVar20._0_4_ = _UNK_005e4c80;
      auVar20._8_4_ = _UNK_005e4c80;
      auVar20._12_4_ = _UNK_005e4c80;
      auVar23._4_4_ = _UNK_005e4964;
      auVar23._0_4_ = _UNK_005e4964;
      auVar23._8_4_ = _UNK_005e4964;
      auVar23._12_4_ = _UNK_005e4964;
      uVar14 = (ulong)(uVar17 & 0x3ffffff8);
      do {
        uVar11 = (undefined4)uVar12;
        auVar25._4_4_ = uVar11;
        auVar25._0_4_ = uVar11;
        auVar25._8_4_ = uVar11;
        auVar25._12_4_ = uVar11;
        auVar26 = vpsrld_avx(auVar25,0x10);
        auVar22 = vpor_avx(auVar25,auVar10);
        auVar25 = vpor_avx(auVar25,auVar9);
        auVar26 = vpblendw_avx(auVar26,auVar23,0xaa);
        auVar22 = vpblendw_avx(auVar22,auVar19,0xaa);
        auVar25 = vpblendw_avx(auVar25,auVar19,0xaa);
        auVar24 = vsubps_avx(auVar26,auVar20);
        auVar26 = vpinsrb_avx(ZEXT116(abStack_238[(int)((auVar22._0_4_ + auVar24._0_4_) * fVar18)]),
                              (uint)abStack_238[(int)((auVar22._4_4_ + auVar24._4_4_) * fVar18)],1);
        auVar26 = vpinsrb_avx(auVar26,(uint)abStack_238
                                            [(int)((auVar22._8_4_ + auVar24._8_4_) * fVar18)],2);
        auVar26 = vpinsrb_avx(auVar26,(uint)abStack_238
                                            [(int)((auVar22._12_4_ + auVar24._12_4_) * fVar18)],3);
        auVar26 = vpinsrb_avx(auVar26,(uint)abStack_238
                                            [(int)(fVar18 * (auVar24._0_4_ + auVar25._0_4_))],4);
        auVar26 = vpinsrb_avx(auVar26,(uint)abStack_238
                                            [(int)(fVar18 * (auVar24._4_4_ + auVar25._4_4_))],5);
        auVar26 = vpinsrb_avx(auVar26,(uint)abStack_238
                                            [(int)(fVar18 * (auVar24._8_4_ + auVar25._8_4_))],6);
        auVar26 = vpinsrb_avx(auVar26,(uint)abStack_238
                                            [(int)(fVar18 * (auVar24._12_4_ + auVar25._12_4_))],7);
        *(long *)(param_1 + uVar12) = auVar26._0_8_;
        uVar12 = uVar12 + 8;
      } while (uVar14 != uVar12);
      if ((uVar17 & 0x3ffffff8) != uVar17) goto code_r0x001b9150;
    }
    else {
      auVar26._4_4_ = _UNK_005e4d74;
      auVar26._0_4_ = _UNK_005e4d74;
      auVar26._8_4_ = _UNK_005e4d74;
      auVar26._12_4_ = _UNK_005e4d74;
      auVar22._4_4_ = _UNK_005e4964;
      auVar22._0_4_ = _UNK_005e4964;
      auVar22._8_4_ = _UNK_005e4964;
      auVar22._12_4_ = _UNK_005e4964;
      uVar12 = 0;
      uVar14 = (ulong)(uVar17 & 0x3fffffe0);
      do {
        uVar11 = (undefined4)uVar12;
        auVar24._4_4_ = _UNK_005e4c80;
        auVar24._0_4_ = _UNK_005e4c80;
        auVar24._8_4_ = _UNK_005e4c80;
        auVar24._12_4_ = _UNK_005e4c80;
        auVar27._4_4_ = uVar11;
        auVar27._0_4_ = uVar11;
        auVar27._8_4_ = uVar11;
        auVar27._12_4_ = uVar11;
        auVar25 = vpor_avx(auVar27,_UNK_005b08e0);
        auVar20 = vpsrld_avx(auVar27,0x10);
        auVar23 = vpor_avx(auVar27,auVar19);
        auVar20 = vpblendw_avx(auVar20,auVar22,0xaa);
        auVar23 = vpblendw_avx(auVar23,auVar26,0xaa);
        auVar24 = vsubps_avx(auVar20,auVar24);
        auVar20 = vpblendw_avx(auVar25,auVar26,0xaa);
        fVar2 = auVar24._0_4_;
        fVar3 = auVar24._4_4_;
        fVar4 = auVar24._8_4_;
        fVar5 = auVar24._12_4_;
        auVar25 = vpor_avx(auVar27,auVar9);
        auVar24 = vpor_avx(auVar27,_UNK_005b0610);
        auVar25 = vpblendw_avx(auVar25,auVar26,0xaa);
        auVar24 = vpblendw_avx(auVar24,auVar26,0xaa);
        auVar6 = vpor_avx(auVar27,_UNK_005b0510);
        auVar6 = vpblendw_avx(auVar6,auVar26,0xaa);
        auVar7 = vpor_avx(auVar27,_UNK_005b0520);
        auVar7 = vpblendw_avx(auVar7,auVar26,0xaa);
        auVar8 = vpor_avx(auVar27,_UNK_005b0620);
        auVar27 = vpor_avx(auVar27,auVar10);
        auVar27 = vpblendw_avx(auVar27,auVar26,0xaa);
        auVar21._0_4_ = (int)(fVar18 * (fVar2 + auVar7._0_4_));
        auVar21._4_4_ = (int)(fVar18 * (fVar3 + auVar7._4_4_));
        auVar21._8_4_ = (int)(fVar18 * (fVar4 + auVar7._8_4_));
        auVar21._12_4_ = (int)(fVar18 * (fVar5 + auVar7._12_4_));
        auVar7 = vpblendw_avx(auVar8,auVar26,0xaa);
        iVar15 = vextractps_avx(auVar21,3);
        iVar13 = vextractps_avx(auVar21,1);
        iVar1 = vextractps_avx(auVar21,2);
        auVar8 = vpinsrb_avx(ZEXT116(abStack_238[(int)((fVar2 + auVar20._0_4_) * fVar18)]),
                             (uint)abStack_238[(int)((fVar3 + auVar20._4_4_) * fVar18)],1);
        auVar8 = vpinsrb_avx(auVar8,(uint)abStack_238[(int)((fVar4 + auVar20._8_4_) * fVar18)],2);
        auVar20 = vpinsrb_avx(auVar8,(uint)abStack_238[(int)((fVar5 + auVar20._12_4_) * fVar18)],3);
        auVar20 = vpinsrb_avx(auVar20,(uint)abStack_238[(int)(fVar18 * (fVar2 + auVar24._0_4_))],4);
        auVar20 = vpinsrb_avx(auVar20,(uint)abStack_238[(int)(fVar18 * (fVar3 + auVar24._4_4_))],5);
        auVar20 = vpinsrb_avx(auVar20,(uint)abStack_238[(int)(fVar18 * (fVar4 + auVar24._8_4_))],6);
        auVar20 = vpinsrb_avx(auVar20,(uint)abStack_238[(int)(fVar18 * (fVar5 + auVar24._12_4_))],7)
        ;
        auVar20 = vpinsrb_avx(auVar20,(uint)abStack_238[(int)(fVar18 * (fVar2 + auVar6._0_4_))],8);
        auVar20 = vpinsrb_avx(auVar20,(uint)abStack_238[(int)(fVar18 * (fVar3 + auVar6._4_4_))],9);
        auVar20 = vpinsrb_avx(auVar20,(uint)abStack_238[(int)(fVar18 * (fVar4 + auVar6._8_4_))],10);
        auVar20 = vpinsrb_avx(auVar20,(uint)abStack_238[(int)(fVar18 * (fVar5 + auVar6._12_4_))],0xb
                             );
        auVar20 = vpinsrb_avx(auVar20,(uint)abStack_238[auVar21._0_4_],0xc);
        auVar20 = vpinsrb_avx(auVar20,(uint)abStack_238[iVar13],0xd);
        auVar24 = vpinsrb_avx(ZEXT116(abStack_238[(int)(fVar18 * (fVar2 + auVar7._0_4_))]),
                              (uint)abStack_238[(int)(fVar18 * (fVar3 + auVar7._4_4_))],1);
        auVar24 = vpinsrb_avx(auVar24,(uint)abStack_238[(int)(fVar18 * (fVar4 + auVar7._8_4_))],2);
        auVar20 = vpinsrb_avx(auVar20,(uint)abStack_238[iVar1],0xe);
        auVar24 = vpinsrb_avx(auVar24,(uint)abStack_238[(int)(fVar18 * (fVar5 + auVar7._12_4_))],3);
        auVar20 = vpinsrb_avx(auVar20,(uint)abStack_238[iVar15],0xf);
        auVar24 = vpinsrb_avx(auVar24,(uint)abStack_238[(int)((auVar23._0_4_ + fVar2) * fVar18)],4);
        auVar24 = vpinsrb_avx(auVar24,(uint)abStack_238[(int)((auVar23._4_4_ + fVar3) * fVar18)],5);
        auVar24 = vpinsrb_avx(auVar24,(uint)abStack_238[(int)((auVar23._8_4_ + fVar4) * fVar18)],6);
        auVar23 = vpinsrb_avx(auVar24,(uint)abStack_238[(int)((auVar23._12_4_ + fVar5) * fVar18)],7)
        ;
        auVar23 = vpinsrb_avx(auVar23,(uint)abStack_238[(int)((auVar25._0_4_ + fVar2) * fVar18)],8);
        auVar23 = vpinsrb_avx(auVar23,(uint)abStack_238[(int)((auVar25._4_4_ + fVar3) * fVar18)],9);
        auVar23 = vpinsrb_avx(auVar23,(uint)abStack_238[(int)((auVar25._8_4_ + fVar4) * fVar18)],10)
        ;
        auVar23 = vpinsrb_avx(auVar23,(uint)abStack_238[(int)((auVar25._12_4_ + fVar5) * fVar18)],
                              0xb);
        auVar23 = vpinsrb_avx(auVar23,(uint)abStack_238[(int)((auVar27._0_4_ + fVar2) * fVar18)],0xc
                             );
        auVar23 = vpinsrb_avx(auVar23,(uint)abStack_238[(int)((auVar27._4_4_ + fVar3) * fVar18)],0xd
                             );
        auVar23 = vpinsrb_avx(auVar23,(uint)abStack_238[(int)((auVar27._8_4_ + fVar4) * fVar18)],0xe
                             );
        auVar23 = vpinsrb_avx(auVar23,(uint)abStack_238[(int)((auVar27._12_4_ + fVar5) * fVar18)],
                              0xf);
        *(undefined1 (*) [16])(param_1 + uVar12) = auVar20;
        *(undefined1 (*) [16])(param_1 + uVar12 + 0x10) = auVar23;
        uVar12 = uVar12 + 0x20;
      } while (uVar14 != uVar12);
      if ((uVar17 & 0x3fffffe0) != uVar17) {
        uVar12 = uVar14;
        if ((uVar17 & 0x18) == 0) goto code_r0x001b9150;
        goto code_r0x001b9018;
      }
    }
    if (uVar17 < 0x201) goto code_r0x001b917c;
  }
  else {
    iVar13 = 0x201;
    pbVar16 = param_1;
code_r0x001b8bd3:
    (*(code *)PTR_memset_0058b470)(pbVar16,0,iVar13);
  }
  *(int *)(param_1 + 0x204) = param_3;
code_r0x001b8be2:
  param_1[0x208] = 1;
  param_1[0x209] = 0;
  param_1[0x20a] = 0;
  param_1[0x20b] = 0;
  *(ushort *)(param_1 + 0x20c) = (ushort)*param_1 << 0xc;
  return;
}

