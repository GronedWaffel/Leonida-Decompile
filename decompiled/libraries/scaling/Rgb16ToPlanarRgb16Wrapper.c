/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4
Rgb16ToPlanarRgb16Wrapper
          (long param_1,undefined8 *param_2,undefined4 *param_3,int param_4,undefined4 param_5,
          long *param_6,undefined1 (*param_7) [16])

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  long *plVar12;
  undefined8 uVar13;
  uint uVar14;
  long lStack_b8;
  long lStack_b0;
  long lStack_a8;
  long lStack_a0;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  long lStack_80;
  long lStack_78;
  long lStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  
  lVar6 = param_6[2];
  lStack_b0 = *param_6;
  lVar7 = param_6[1];
  lStack_a0 = param_6[3];
  auStack_48 = *param_7;
  auStack_58 = vpshufd_avx(auStack_48,0xd2);
  auStack_68 = vpshufd_avx(auStack_48,0xe1);
  lStack_b8 = lVar7;
  lStack_a8 = lVar6;
  lStack_98 = lVar6;
  lStack_90 = lStack_b0;
  lStack_88 = lVar7;
  lStack_80 = lStack_a0;
  lStack_78 = lStack_a0;
  lStack_70 = lStack_b0;
  puVar9 = (undefined8 *)av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x48));
  puVar10 = (undefined8 *)av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
  uVar2 = *(uint *)(puVar10 + 5);
  if ((int)uVar2 < 9 || (~*(uint *)(puVar10 + 2) & 0x30) != 0) {
    av_log(param_1,0x10,&UNK_005987e2,*puVar9,*puVar10);
    return param_5;
  }
  uVar14 = *(uint *)(puVar9 + 2);
  if (*param_6 != 0) {
    lStack_98 = lVar6 + (long)((auStack_48._8_4_ * param_4) / 2) * 2;
    lStack_b8 = lVar7 + (long)((auStack_48._4_4_ * param_4) / 2) * 2;
    if (((param_6[1] != 0) &&
        (lStack_b0 = lStack_70 + (long)((auStack_48._0_4_ * param_4) / 2) * 2, lStack_90 = lStack_b0
        , param_6[2] != 0)) && (lStack_a8 = lStack_98, lStack_88 = lStack_b8, param_6[3] != 0)) {
      lStack_a0 = lStack_78 + (long)((auStack_48._12_4_ * param_4) / 2) * 2;
      lStack_80 = lStack_a0;
    }
  }
  iVar1 = (uVar14 & 1) + (*(uint *)(puVar10 + 2) & 1) * 2;
  iVar3 = *(int *)(param_1 + 0x48);
  if (iVar3 - 0x22U < 0x4a) {
    uVar14 = uVar14 & 0x80;
    switch(iVar3) {
    case 0x22:
    case 0x23:
    case 0x68:
    case 0x69:
      uVar13 = *param_2;
      uVar4 = *param_3;
      uVar5 = *(undefined4 *)(param_1 + 0x38);
      plVar12 = &lStack_98;
      puVar11 = auStack_58;
      break;
    default:
code_r0x003f60b3:
      av_log(param_1,0x10,&UNK_005987e2,*puVar9,*puVar10,uVar14);
      return param_5;
    case 0x39:
    case 0x3a:
    case 0x6a:
    case 0x6b:
      uVar13 = *param_2;
      uVar4 = *param_3;
      uVar5 = *(undefined4 *)(param_1 + 0x38);
      plVar12 = &lStack_b8;
      puVar11 = auStack_68;
    }
    packed16togbra16(uVar13,uVar4,plVar12,puVar11,param_5,uVar14,iVar1,0x10 - uVar2,uVar5);
  }
  else {
    if (iVar3 == 0xc1) {
      if (uVar2 < 10) {
        av_log(0,0,&UNK_0058c017,&UNK_005ae6ec,&UNK_0059e2eb,0x3a9);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar8 = (code *)invalidInstructionException();
        (*pcVar8)();
      }
      uVar13 = *param_2;
      uVar4 = *param_3;
      uVar5 = *(undefined4 *)(param_1 + 0x38);
      plVar12 = &lStack_98;
      puVar11 = auStack_58;
    }
    else {
      if (iVar3 != 0xc3) goto code_r0x003f60b3;
      if (uVar2 < 10) {
        av_log(0,0,&UNK_0058c017,&UNK_005ae6ec,&UNK_0059e2eb,0x3b7);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar8 = (code *)invalidInstructionException();
        (*pcVar8)();
      }
      uVar13 = *param_2;
      uVar4 = *param_3;
      uVar5 = *(undefined4 *)(param_1 + 0x38);
      plVar12 = &lStack_b8;
      puVar11 = auStack_68;
    }
    packed30togbra10(uVar13,uVar4,plVar12,puVar11,param_5,iVar1,uVar2,
                     *(undefined4 *)((long)puVar10 + 0x24),uVar5);
  }
  return param_5;
}

