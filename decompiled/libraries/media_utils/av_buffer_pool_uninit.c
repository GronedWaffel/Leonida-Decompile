/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_buffer_pool_uninit(long *param_1)

{
  int *piVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puStack_28;
  long lStack_20;
  
  if (param_1 != (long *)0x0) {
    lVar2 = *param_1;
    if (lVar2 != 0) {
      *param_1 = 0;
      puVar4 = *(undefined8 **)(lVar2 + 8);
      puVar3 = puStack_28;
      while (puStack_28 = puVar4, puStack_28 != (undefined8 *)0x0) {
        *(undefined8 *)(lVar2 + 8) = puStack_28[4];
        (*(code *)puStack_28[2])(puStack_28[1],*puStack_28);
        av_freep(&puStack_28);
        puVar3 = puStack_28;
        puVar4 = *(undefined8 **)(lVar2 + 8);
      }
      LOCK();
      piVar1 = (int *)(lVar2 + 0x10);
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (*piVar1 == 0) {
        lStack_20 = lVar2;
        puVar4 = *(undefined8 **)(lVar2 + 8);
        while (puStack_28 = puVar4, puStack_28 != (undefined8 *)0x0) {
          *(undefined8 *)(lVar2 + 8) = puStack_28[4];
          (*(code *)puStack_28[2])(puStack_28[1],*puStack_28);
          av_freep(&puStack_28);
          puVar3 = puStack_28;
          puVar4 = *(undefined8 **)(lVar2 + 8);
        }
        puStack_28 = puVar3;
        if (*(code **)(lVar2 + 0x38) != (code *)0x0) {
          (**(code **)(lVar2 + 0x38))(*(undefined8 *)(lVar2 + 0x20));
        }
        av_freep(&lStack_20);
      }
    }
  }
  return;
}

