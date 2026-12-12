/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int avcodec_receive_frame(long param_1,long param_2)

{
  code *pcVar1;
  int iVar2;
  undefined8 unaff_RBX;
  undefined8 unaff_R14;
  long lVar3;
  
  av_frame_unref(param_2);
  if ((*(long *)(param_1 + 0x28) == 0) || (lVar3 = *(long *)(param_1 + 0x10), lVar3 == 0)) {
    return -0x16;
  }
  if ((*(byte *)(lVar3 + 0x3b) & 1) == 0) {
    lVar3 = *(long *)(*(long *)(param_1 + 0x28) + 0x60);
    if (lVar3 == 0) {
      return -0x16;
    }
    if (*(long *)(lVar3 + 0xb8) != 0) {
      av_frame_move_ref(param_2,lVar3);
      return 0;
    }
    iVar2 = -0x20464f45;
    if (*(int *)(*(long *)(param_1 + 0x28) + 0x90) == 0) {
      iVar2 = -0x23;
    }
    return iVar2;
  }
  if (*(long *)(*(long *)(*(long *)(param_1 + 0x28) + 0x88) + 0xb8) == 0) {
    iVar2 = decode_receive_frame_internal(param_1,param_2,0);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  else {
    av_frame_move_ref(param_2);
  }
  if ((*(long *)(param_2 + 0xb8) != 0) && (-1 < *(int *)(param_2 + 0x74))) {
    if (*(int *)(param_1 + 0xc) == 1) {
      iVar2 = av_channel_layout_check(param_2 + 0x180);
      if ((iVar2 == 0) || (*(int *)(param_2 + 0xb4) < 1)) goto code_r0x001cdf17;
      if (*(int *)(param_1 + 0xc) != 0) goto code_r0x001cdf8c;
    }
    else {
      if (*(int *)(param_1 + 0xc) != 0) {
        av_log(0,0,&UNK_0058c017,&UNK_005a5e5e,&UNK_005a4ee1,0x32f,lVar3,unaff_RBX,unaff_R14);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      if ((*(int *)(param_2 + 0x68) < 1) || (*(int *)(param_2 + 0x6c) < 1)) goto code_r0x001cdf17;
    }
    if (((*(ulong *)(param_2 + 0x168) < 0x7fffffffU - *(long *)(param_2 + 0x170) &&
          *(ulong *)(param_2 + 0x158) < 0x7fffffffU - *(long *)(param_2 + 0x160)) &&
        (*(long *)(param_2 + 0x170) + *(ulong *)(param_2 + 0x168) <
         (ulong)(long)*(int *)(param_2 + 0x68))) &&
       (*(long *)(param_2 + 0x160) + *(ulong *)(param_2 + 0x158) <
        (ulong)(long)*(int *)(param_2 + 0x6c))) {
      if ((*(int *)(param_1 + 800) != 0) &&
         (iVar2 = av_frame_apply_cropping(param_2,*(uint *)(param_1 + 0x40) & 1), iVar2 < 0))
      goto code_r0x001cdf33;
    }
    else {
      av_log(param_1,0x18,&UNK_0059cf20);
      *(undefined1 (*) [32])(param_2 + 0x158) = ZEXT1232(ZEXT812(0));
    }
code_r0x001cdf8c:
    *(long *)(param_1 + 0x338) = *(long *)(param_1 + 0x338) + 1;
    return 0;
  }
code_r0x001cdf17:
  av_log(param_1,0x10,&UNK_005a3cd8);
  iVar2 = -0x21475542;
code_r0x001cdf33:
  av_frame_unref(param_2);
  return iVar2;
}

