/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int ff_init_hscaler_mmxext
              (int param_1,uint param_2,long param_3,long param_4,long param_5,int param_6)

{
  int *piVar1;
  char *pcVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  char cVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  char cVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined *puVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  undefined1 auVar20 [16];
  undefined8 extraout_XMM1_Qa;
  undefined1 in_ZMM1 [64];
  undefined1 extraout_var [56];
  long lStack_98;
  long lStack_90;
  undefined *puStack_88;
  
  lStack_90 = 0x16;
  lStack_98 = 0x1a;
  puStack_88 = &UNK_0045aaef;
  uVar14 = (long)param_1 / (long)param_6;
  if ((int)uVar14 < 1) {
    iVar7 = 1;
    uVar14 = 0;
    iVar19 = 0;
  }
  else {
    uVar15 = 0;
    uVar18 = 0;
    iVar7 = 0;
    do {
      if ((uVar15 & 3) == 0) {
        iVar17 = ((int)(param_2 * 3 + uVar18) >> 0x10) - ((int)uVar18 >> 0x10);
        iVar19 = 0x34;
        if (iVar17 < 3) {
          iVar19 = 0x2c;
        }
        bVar3 = iVar17 < 3;
        if (param_3 == 0) {
          iVar7 = iVar7 + iVar19;
        }
        else {
          auVar20 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
          lVar8 = (long)iVar7;
          uVar10 = 3 - (iVar17 + (uint)bVar3);
          puVar16 = puStack_88;
          if (iVar17 < 3) {
            puVar16 = &UNK_0045ab6f;
          }
          lVar11 = lStack_98;
          if (iVar17 < 3) {
            lVar11 = 0x12;
          }
          lVar12 = lStack_90;
          if (iVar17 < 3) {
            lVar12 = 0xe;
          }
          auVar4 = vpinsrw_avx(ZEXT416(uVar18),param_2 + uVar18,1);
          auVar4 = vpinsrw_avx(auVar4,(param_2 & 0x7fff) * 2 + uVar18,2);
          cVar5 = (char)(uVar18 >> 0x10);
          cVar9 = (char)(param_2 * 2 + uVar18 >> 0x10) - cVar5;
          cVar5 = (char)(param_2 + uVar18 >> 0x10) - cVar5;
          auVar4 = vpinsrw_avx(auVar4,(param_2 * 3 & 0xffff) + uVar18,3);
          auVar20 = vpsrlw_avx(auVar4 ^ auVar20,9);
          *(long *)(param_4 + uVar15 * 2) = auVar20._0_8_;
          uVar13 = (ulong)((uint)(uVar15 >> 1) & 0x7ffffffe);
          *(int *)(param_5 + uVar13 * 4) = (int)uVar18 >> 0x10;
          (*(code *)PTR_memcpy_0058b460)(param_3 + lVar8,puVar16,iVar19);
          in_ZMM1._8_56_ = extraout_var;
          in_ZMM1._0_8_ = extraout_XMM1_Qa;
          *(char *)(lVar8 + lVar12 + param_3) =
               (char)(iVar17 + (uint)bVar3) * '@' |
               (cVar9 + bVar3) * '\x10' | (cVar5 + bVar3) * '\x04' | bVar3;
          *(char *)(lVar8 + lVar11 + param_3) = (char)iVar17 * '@' | cVar9 * '\x10' | cVar5 * '\x04'
          ;
          uVar6 = uVar10;
          if (((int)(((int)uVar15 + 4) - (uint)(iVar17 < 3)) < param_1) &&
             (uVar6 = *(uint *)(param_5 + uVar13 * 4) & 3, (int)uVar10 < (int)uVar6)) {
            uVar6 = 0;
          }
          if ((long)(int)uVar6 <= (long)uVar15 && uVar6 != 0) {
            cVar9 = (char)uVar6 * 'U';
            pcVar2 = (char *)(lVar12 + param_3 + lVar8);
            *pcVar2 = *pcVar2 + cVar9;
            pcVar2 = (char *)(lVar11 + param_3 + lVar8);
            *pcVar2 = *pcVar2 + cVar9;
            piVar1 = (int *)(param_5 + uVar13 * 4);
            *piVar1 = *piVar1 - uVar6;
          }
          iVar7 = iVar7 + iVar19;
          *(undefined1 *)(param_3 + iVar7) = 0xc3;
        }
      }
      uVar18 = uVar18 + param_2;
      uVar15 = uVar15 + 1;
    } while ((uVar14 & 0xffffffff) != uVar15);
    iVar19 = (int)uVar18 >> 0x10;
    iVar7 = iVar7 + 1;
    uVar14 = (ulong)((int)((uVar14 & 0xffffffff) >> 1) + 1U & 0xfffffffe);
  }
  if (param_3 != 0) {
    *(int *)(param_5 + uVar14 * 4) = iVar19;
  }
  return iVar7;
}

