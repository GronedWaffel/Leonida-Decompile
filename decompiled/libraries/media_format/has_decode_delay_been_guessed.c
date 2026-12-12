/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

bool has_decode_delay_been_guessed(long param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  
  if (*(int *)(*(long *)(param_1 + 0x10) + 4) != 0x1b) {
    return true;
  }
  if (*(long *)(param_1 + 0x138) == 0) {
    return true;
  }
  lVar4 = *(long *)(param_1 + 0xf8);
  if (*(int *)(lVar4 + 0x18) != 0x1b) {
    if ((*(int *)(lVar4 + 0x18) != 0) || (iVar2 = avcodec_is_open(), iVar2 != 0)) {
      av_log(0,0,&UNK_0058c017,&UNK_005aa58f,&UNK_005906a2,0x314);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    lVar4 = *(long *)(param_1 + 0xf8);
  }
  if (*(int *)(lVar4 + 0xac) != 0) {
    iVar2 = avcodec_is_open();
    if (iVar2 == 0) {
      iVar2 = *(int *)(*(long *)(param_1 + 0xf8) + 0xac);
    }
    else {
      iVar3 = avpriv_h264_has_num_reorder_frames();
      iVar2 = *(int *)(*(long *)(param_1 + 0xf8) + 0xac);
      if (iVar3 == iVar2) {
        return true;
      }
    }
    if (2 < iVar2) {
      iVar3 = *(int *)(param_1 + 0x188);
      if (iVar2 == 3) {
        bVar6 = SBORROW4(iVar3,0x12);
        bVar5 = iVar3 + -0x12 < 0;
      }
      else {
        bVar6 = SBORROW4(iVar3,0x14);
        bVar5 = iVar3 + -0x14 < 0;
      }
      goto code_r0x0018371e;
    }
  }
  bVar6 = SBORROW4(*(int *)(param_1 + 0x188),7);
  bVar5 = *(int *)(param_1 + 0x188) + -7 < 0;
code_r0x0018371e:
  return bVar6 == bVar5;
}

