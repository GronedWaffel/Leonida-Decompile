/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void alloc_set_opts(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined8 *param_8)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)av_mallocz(0xd050);
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = ff_sws_context_class;
    av_opt_set_defaults(puVar2);
    puVar2[0x19fb] = 0;
    *(undefined4 *)(puVar2 + 2) = param_7;
    *(undefined4 *)(puVar2 + 7) = param_1;
    *(undefined4 *)((long)puVar2 + 0x3c) = param_2;
    *(undefined4 *)(puVar2 + 8) = param_4;
    *(undefined4 *)((long)puVar2 + 0x44) = param_5;
    *(undefined4 *)(puVar2 + 9) = param_3;
    *(undefined4 *)((long)puVar2 + 0x4c) = param_6;
    if (param_8 != (undefined8 *)0x0) {
      uVar1 = param_8[1];
      puVar2[3] = *param_8;
      puVar2[4] = uVar1;
    }
  }
  return;
}

