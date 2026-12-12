/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void png_colorspace_set_rgb_coefficients(long param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  double dVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  if ((*(char *)(param_1 + 0x369) != '\0') || ((*(byte *)(param_1 + 0x482) & 2) == 0)) {
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x460);
  if (-1 < (int)uVar2) {
    uVar7 = *(uint *)(param_1 + 0x46c);
    iVar4 = *(int *)(param_1 + 0x478);
    iVar3 = uVar7 + uVar2 + iVar4;
    if (0 < iVar3) {
      if (uVar2 == 0) {
        uVar5 = 1;
        uVar6 = 0;
      }
      else {
        auVar15._8_8_ = 0;
        auVar15._0_8_ = _UNK_005e4480;
        auVar13._8_8_ = 0;
        auVar13._0_8_ = _UNK_005e46d8;
        auVar9._8_8_ = 0;
        auVar9._0_8_ = ((double)(int)uVar2 * _UNK_005e4300) / (double)iVar3 + _UNK_005e43c8;
        auVar10 = vroundsd_avx(auVar9,auVar9,9);
        auVar9 = vcmppd_avx(auVar13,auVar10,2);
        auVar13 = vcmppd_avx(auVar10,auVar15,2);
        uVar12 = auVar13._0_8_ & auVar9._0_8_;
        uVar5 = (uint)uVar12;
        uVar6 = (int)auVar10._0_8_;
        if ((uVar12 & 1) == 0) {
          uVar6 = uVar2;
        }
      }
      if ((((-1 < (int)uVar7) && ((uVar5 & 1) != 0)) && (-1 < (int)uVar6)) && ((int)uVar6 < 0x8001))
      {
        if (uVar7 == 0) {
          uVar2 = 1;
          uVar5 = 0;
        }
        else {
          auVar16._8_8_ = 0;
          auVar16._0_8_ = _UNK_005e4480;
          auVar14._8_8_ = 0;
          auVar14._0_8_ = _UNK_005e46d8;
          auVar10._8_8_ = 0;
          auVar10._0_8_ = ((double)(int)uVar7 * _UNK_005e4300) / (double)iVar3 + _UNK_005e43c8;
          auVar10 = vroundsd_avx(auVar10,auVar10,9);
          auVar9 = vcmppd_avx(auVar14,auVar10,2);
          auVar13 = vcmppd_avx(auVar10,auVar16,2);
          uVar12 = auVar13._0_8_ & auVar9._0_8_;
          uVar2 = (uint)uVar12;
          uVar5 = (int)auVar10._0_8_;
          if ((uVar12 & 1) == 0) {
            uVar5 = uVar7;
          }
        }
        if (((-1 < iVar4) && ((uVar2 & 1) != 0)) && ((-1 < (int)uVar5 && ((int)uVar5 < 0x8001)))) {
          if (iVar4 == 0) {
            uVar2 = 0;
          }
          else {
            auVar11._8_8_ = 0;
            auVar11._0_8_ = ((double)iVar4 * _UNK_005e4300) / (double)iVar3 + _UNK_005e43c8;
            auVar9 = vroundsd_avx(auVar11,auVar11,9);
            dVar8 = auVar9._0_8_;
            if (((_UNK_005e4480 < dVar8) || (dVar8 < _UNK_005e46d8)) ||
               (uVar2 = (uint)dVar8, 0x8000 < uVar2)) goto code_r0x0015b672;
          }
          uVar7 = uVar5 + uVar6 + uVar2;
          if (uVar7 < 0x8002) {
            iVar4 = -1;
            if ((uVar7 == 0x8001) || (iVar4 = 1, uVar7 < 0x8000)) {
              if ((uVar5 < uVar6) || (uVar5 < uVar2)) {
                if ((uVar6 < uVar5) || (uVar6 < uVar2)) {
                  uVar2 = uVar2 + iVar4;
                }
                else {
                  uVar6 = iVar4 + uVar6;
                }
              }
              else {
                uVar5 = iVar4 + uVar5;
              }
            }
            if (uVar2 + uVar6 + uVar5 != 0x8000) {
              png_error(param_1,&UNK_005ac973);
                    /* WARNING: Does not return */
              pcVar1 = (code *)invalidInstructionException();
              (*pcVar1)();
            }
            *(short *)(param_1 + 0x36a) = (short)uVar6;
            *(short *)(param_1 + 0x36c) = (short)uVar5;
            return;
          }
        }
      }
    }
  }
code_r0x0015b672:
  png_error(param_1,&UNK_00596fe4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

