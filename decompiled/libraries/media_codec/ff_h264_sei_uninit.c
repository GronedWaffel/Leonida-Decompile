/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_h264_sei_uninit(long param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  
  *(undefined8 *)(param_1 + 0x18c) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x138) = 0xffffffff00000000;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  if (*(int *)(param_1 + 0x88) != 0) {
    lVar3 = 0;
    uVar2 = 0;
    do {
      av_buffer_unref(*(long *)(param_1 + 0x80) + lVar3);
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 8;
    } while (uVar2 < *(uint *)(param_1 + 0x88));
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  av_freep(param_1 + 0x80);
  ff_itut_t35_unref(param_1);
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  lVar3 = *(long *)(param_1 + 0xf8);
  if (lVar3 != 0) {
    *(long *)(param_1 + 0xf8) = 0;
    LOCK();
    plVar1 = (long *)(lVar3 + -0x40);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      if (*(code **)(lVar3 + -0x30) != (code *)0x0) {
        (**(code **)(lVar3 + -0x30))(*(undefined8 *)(lVar3 + -0x38),lVar3);
      }
                    /* WARNING: Could not recover jumptable at 0x004d2050. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar3 + -0x28))(lVar3 + -0x40);
      return;
    }
  }
  return;
}

