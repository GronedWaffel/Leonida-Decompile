/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x004d46d7) */

void ff_tx_clear_ctx(long param_1)

{
  long *plVar1;
  code *pcVar2;
  
  if (param_1 != 0) {
    plVar1 = (long *)(param_1 + 0x20);
    if (*(long *)(param_1 + 0x20) != 0) {
      reset_ctx(*(long *)(param_1 + 0x20),1);
      reset_ctx(*plVar1 + 0xa0,1);
      reset_ctx(*plVar1 + 0x140,1);
      reset_ctx(*plVar1 + 0x1e0,1);
    }
    if ((*(long *)(param_1 + 0x70) != 0) &&
       (pcVar2 = *(code **)(*(long *)(param_1 + 0x70) + 0x78), pcVar2 != (code *)0x0)) {
      (*pcVar2)(param_1);
    }
    av_freep(param_1 + 8);
    av_freep(param_1 + 0x10);
    av_freep(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined1 (*) [32])(param_1 + 0x28) = ZEXT1232(ZEXT812(0));
  }
  return;
}

