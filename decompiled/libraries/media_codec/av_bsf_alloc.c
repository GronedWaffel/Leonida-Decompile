/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_bsf_alloc(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puStack_28;
  
  if (*(long *)(param_1 + 0x28) == 0) {
    return 0xffffffd3;
  }
  puVar1 = (undefined8 *)av_mallocz(0x48);
  if (puVar1 == (undefined8 *)0x0) {
    return 0xfffffff4;
  }
  *puVar1 = bsf_class;
  puVar1[1] = param_1;
  puStack_28 = puVar1;
  uVar2 = avcodec_parameters_alloc();
  puVar1[3] = uVar2;
  lVar3 = avcodec_parameters_alloc();
  puVar1[4] = lVar3;
  if ((puVar1[3] != 0) && (lVar3 != 0)) {
    if (*(int *)(param_1 + 0x18) != 0) {
      plVar4 = (long *)av_mallocz();
      puVar1[2] = plVar4;
      if (plVar4 == (long *)0x0) goto code_r0x001cb791;
      if (*(long *)(param_1 + 0x10) != 0) {
        *plVar4 = *(long *)(param_1 + 0x10);
        av_opt_set_defaults(plVar4);
      }
    }
    lVar3 = av_packet_alloc();
    puVar1[7] = lVar3;
    if (lVar3 != 0) {
      *param_2 = puVar1;
      return 0;
    }
  }
code_r0x001cb791:
  av_bsf_free(&puStack_28);
  return 0xfffffff4;
}

