/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int av_hwframe_get_buffer(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lStack_28;
  
  lVar1 = *(long *)(param_1 + 8);
  if (*(long *)(lVar1 + 0x78) == 0) {
    if (*(long *)(*(long *)(lVar1 + 0x50) + 0x68) == 0) {
      iVar2 = -0x4e;
    }
    else if (*(long *)(lVar1 + 0x30) == 0) {
      iVar2 = -0x16;
    }
    else {
      lVar3 = av_buffer_ref();
      *(long *)(param_2 + 0x148) = lVar3;
      if (lVar3 == 0) {
        iVar2 = -0xc;
      }
      else {
        iVar2 = (**(code **)(*(long *)(lVar1 + 0x50) + 0x68))(lVar1,param_2);
        if (iVar2 < 0) {
          av_buffer_unref(param_2 + 0x148);
        }
        else {
          iVar2 = 0;
          *(long *)(param_2 + 0x60) = param_2;
        }
      }
    }
  }
  else {
    *(undefined4 *)(param_2 + 0x74) = *(undefined4 *)(lVar1 + 0x3c);
    lVar3 = av_buffer_ref();
    iVar2 = -0xc;
    *(long *)(param_2 + 0x148) = lVar3;
    if ((lVar3 != 0) && (lVar3 = av_frame_alloc(), lVar3 != 0)) {
      lStack_28 = lVar3;
      iVar2 = av_hwframe_get_buffer(*(undefined8 *)(lVar1 + 0x78),lVar3);
      if (-1 < iVar2) {
        iVar2 = av_hwframe_map(param_2,lVar3,*(undefined4 *)(lVar1 + 0x80));
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          av_log(lVar1,0x10,&UNK_005ab1b2,iVar2);
        }
      }
      av_frame_free(&lStack_28);
    }
  }
  return iVar2;
}

