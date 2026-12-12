/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 *
sws_getContext(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined8 param_8,
              undefined8 param_9,undefined8 *param_10)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)av_mallocz(0xd050);
  if (puVar3 != (undefined8 *)0x0) {
    *puVar3 = ff_sws_context_class;
    av_opt_set_defaults(puVar3);
    puVar3[0x19fb] = 0;
    *(undefined4 *)(puVar3 + 2) = param_7;
    *(undefined4 *)(puVar3 + 7) = param_1;
    *(undefined4 *)((long)puVar3 + 0x3c) = param_2;
    *(undefined4 *)(puVar3 + 8) = param_4;
    *(undefined4 *)((long)puVar3 + 0x44) = param_5;
    *(undefined4 *)(puVar3 + 9) = param_3;
    *(undefined4 *)((long)puVar3 + 0x4c) = param_6;
    if (param_10 != (undefined8 *)0x0) {
      uVar1 = param_10[1];
      puVar3[3] = *param_10;
      puVar3[4] = uVar1;
    }
    iVar2 = sws_init_context(puVar3,param_8,param_9);
    if (-1 < iVar2) {
      return puVar3;
    }
    sws_freeContext(puVar3);
  }
  return (undefined8 *)0x0;
}

