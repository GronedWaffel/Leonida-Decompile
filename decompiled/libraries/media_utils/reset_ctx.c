/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void reset_ctx(long param_1,int param_2)

{
  long *plVar1;
  code *pcVar2;
  int iVar3;
  
  if (param_1 != 0) {
    plVar1 = (long *)(param_1 + 0x20);
    if (*(long *)(param_1 + 0x20) != 0) {
      iVar3 = param_2 + 1;
      reset_ctx(*(long *)(param_1 + 0x20),iVar3);
      reset_ctx(*plVar1 + 0xa0,iVar3);
      reset_ctx(*plVar1 + 0x140,iVar3);
      reset_ctx(*plVar1 + 0x1e0,iVar3);
    }
    if ((*(long *)(param_1 + 0x70) != 0) &&
       (pcVar2 = *(code **)(*(long *)(param_1 + 0x70) + 0x78), pcVar2 != (code *)0x0)) {
      (*pcVar2)(param_1);
    }
    if (param_2 != 0) {
      av_freep(plVar1);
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

