/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong av_guess_frame_rate(undefined8 param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 in_XMM15_Qb;
  
  uVar2 = *(ulong *)(param_2 + 0x58);
  uVar5 = *(uint *)(param_2 + 0xcc);
  uVar1 = *(uint *)(param_2 + 0xd0);
  uVar7 = (ulong)uVar1;
  uVar6 = (uint)uVar2;
  iVar4 = (int)(uVar2 >> 0x20);
  if (((0 < (int)uVar1 && ((0 < (int)uVar5 && 0 < (int)uVar6) && 0 < iVar4)) &&
      ((double)(int)uVar6 / (double)iVar4 < _UNK_005e4588)) &&
     (_UNK_005e41d8 < (double)(int)uVar5 / (double)(int)uVar1)) {
    uVar7 = uVar2 >> 0x20;
    uVar5 = uVar6;
  }
  if ((*(long *)(param_2 + 0x358) != 0) &&
     ((*(byte *)(*(long *)(param_2 + 0x358) + 0x18) & 0x10) != 0)) {
    uVar1 = *(uint *)(*(long *)(param_2 + 0xf8) + 100);
    uVar6 = *(uint *)(*(long *)(param_2 + 0xf8) + 0x68);
    if (0 < (int)uVar6 && 0 < (int)uVar1) {
      if (uVar5 != 0) {
        auVar8._0_8_ = (double)(int)uVar1;
        auVar8._8_8_ = in_XMM15_Qb;
        auVar10._0_8_ = (double)(int)uVar5;
        auVar10._8_8_ = in_XMM15_Qb;
        auVar9._0_8_ = (double)(int)uVar6;
        auVar9._8_8_ = in_XMM15_Qb;
        auVar8 = vunpcklpd_avx(auVar8,auVar10);
        auVar11._0_8_ = (double)(int)uVar7;
        auVar11._8_8_ = in_XMM15_Qb;
        auVar9 = vunpcklpd_avx(auVar9,auVar11);
        auVar8 = vdivpd_avx(auVar8,auVar9);
        auVar9 = vshufpd_avx(auVar8,auVar8,1);
        if (auVar9._0_8_ * _UNK_005e46a8 <= auVar8._0_8_) goto code_r0x0017be60;
        uVar3 = av_div_q(uVar2,uVar7 << 0x20 | (ulong)uVar5);
        if ((double)((ulong)(_UNK_005e42f8 -
                            (double)(int)uVar3 / (double)(int)((ulong)uVar3 >> 0x20)) &
                    _UNK_005b00b0) <= _UNK_005e4378) goto code_r0x0017be60;
      }
      uVar7 = (ulong)uVar6;
      uVar5 = uVar1;
    }
  }
code_r0x0017be60:
  return (ulong)uVar5 | uVar7 << 0x20;
}

