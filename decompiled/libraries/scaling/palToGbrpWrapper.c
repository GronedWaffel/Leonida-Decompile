/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int palToGbrpWrapper(long param_1,long *param_2,int *param_3,int param_4,int param_5,
                    undefined1 (*param_6) [24],undefined1 (*param_7) [16])

{
  uint uVar1;
  undefined1 auVar2 [32];
  long lVar3;
  ulong uVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  code *pcVar9;
  undefined1 auVar10 [16];
  long alStack_58 [4];
  int *piStack_38;
  
  iVar6 = *(int *)(param_1 + 0x4c);
  uVar1 = *(uint *)(param_1 + 0x48);
  piStack_38 = param_3;
  lVar3 = av_pix_fmt_desc_get(iVar6);
  if (lVar3 == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,900);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  uVar8 = 4;
  if (iVar6 != 0xb) {
    uVar8 = (ulong)((char)*(undefined8 *)(lVar3 + 0x10) < '\0') + 3;
  }
  lVar3 = *param_2;
  alStack_58[0] = 0;
  alStack_58[1] = 0;
  alStack_58[2] = 0;
  alStack_58[3] = 0;
  uVar7 = (uint)uVar8;
  if (uVar7 < 4) {
    uVar4 = 0;
code_r0x003fa104:
    do {
      alStack_58[uVar4] =
           (long)*(int *)(*param_7 + uVar4 * 4) * (long)param_4 + *(long *)(*param_6 + uVar4 * 8);
      uVar4 = uVar4 + 1;
    } while (uVar8 != uVar4);
  }
  else {
    uVar4 = (ulong)(uVar7 & 0xfffffffc);
    auVar10._4_4_ = param_4;
    auVar10._0_4_ = param_4;
    auVar10._8_4_ = param_4;
    auVar10._12_4_ = param_4;
    auVar10 = vpmulld_avx(auVar10,*param_7);
    auVar2 = vpmovsxdq_avx2(auVar10);
    alStack_58[0] = auVar2._0_8_ + *(long *)*param_6;
    alStack_58[1] = auVar2._8_8_ + *(long *)(*param_6 + 8);
    alStack_58[2] = auVar2._16_8_ + SUB248(*param_6,0x10);
    alStack_58[3] = auVar2._24_8_ + *(long *)param_6[1];
    if (uVar8 != uVar4) goto code_r0x003fa104;
  }
  pcVar9 = (code *)0x0;
  if (uVar1 < 0x39) {
    if ((0x5a0900UL >> ((ulong)uVar1 & 0x3f) & 1) == 0) {
      if ((ulong)uVar1 != 0x38) goto code_r0x003fa15f;
      pcVar5 = gray8aToPlanar8;
    }
    else {
      pcVar5 = pal8ToPlanar8;
    }
    pcVar9 = (code *)0x0;
    if (iVar6 == 0x6f) {
      pcVar9 = pcVar5;
    }
    if (iVar6 == 0x47) {
      pcVar9 = pcVar5;
    }
  }
code_r0x003fa15f:
  if (0 < param_5) {
    iVar6 = 0;
    do {
      (*pcVar9)(lVar3,alStack_58[0],alStack_58[1],alStack_58[2],alStack_58[3],
                *(undefined4 *)(param_1 + 0x38),param_1 + 0x5e0);
      if (uVar7 < 4) {
        uVar4 = 0;
code_r0x003fa200:
        do {
          alStack_58[uVar4] = alStack_58[uVar4] + (long)*(int *)(*param_7 + uVar4 * 4);
          uVar4 = uVar4 + 1;
        } while (uVar8 != uVar4);
      }
      else {
        auVar2 = vpmovsxdq_avx2(*param_7);
        alStack_58[0] = auVar2._0_8_ + alStack_58[0];
        alStack_58[1] = auVar2._8_8_ + alStack_58[1];
        alStack_58[2] = auVar2._16_8_ + alStack_58[2];
        alStack_58[3] = auVar2._24_8_ + alStack_58[3];
        uVar4 = (ulong)(uVar7 & 0xfffffffc);
        if (uVar7 != (uVar7 & 0xfffffffc)) goto code_r0x003fa200;
      }
      iVar6 = iVar6 + 1;
      lVar3 = lVar3 + *piStack_38;
    } while (iVar6 != param_5);
  }
  return param_5;
}

