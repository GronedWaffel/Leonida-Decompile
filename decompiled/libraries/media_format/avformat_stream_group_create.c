/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 * avformat_stream_group_create(long param_1,undefined4 param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  undefined8 *puStack_28;
  
  lVar3 = av_realloc_array(*(undefined8 *)(param_1 + 0x40),*(int *)(param_1 + 0x38) + 1,8);
  if (lVar3 == 0) {
    return (undefined8 *)0x0;
  }
  *(long *)(param_1 + 0x40) = lVar3;
  puVar4 = (undefined8 *)av_mallocz(0x70);
  if (puVar4 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  *puVar4 = stream_group_class;
  puStack_28 = puVar4;
  av_opt_set_defaults(puVar4);
  switch(param_2) {
  case 1:
    lVar3 = av_iamf_audio_element_alloc();
    puVar4[5] = lVar3;
    goto joined_r0x00192063;
  case 2:
    lVar3 = av_iamf_mix_presentation_alloc();
    puVar4[5] = lVar3;
joined_r0x00192063:
    if (lVar3 == 0) goto code_r0x00192083;
    goto code_r0x00192065;
  case 3:
    puVar5 = (undefined8 *)av_mallocz(0x48);
    puVar4[5] = puVar5;
    if (puVar5 == (undefined8 *)0x0) goto code_r0x00192083;
    puVar6 = tile_grid_class;
    break;
  case 4:
  case 6:
  case 7:
  case 8:
    puVar5 = (undefined8 *)av_mallocz(0x18);
    puVar4[5] = puVar5;
    if (puVar5 == (undefined8 *)0x0) goto code_r0x00192083;
    puVar6 = layered_video_class;
    break;
  case 5:
    puVar5 = (undefined8 *)av_mallocz(0x10);
    puVar4[5] = puVar5;
    if (puVar5 == (undefined8 *)0x0) goto code_r0x00192083;
    puVar6 = tref_class;
    break;
  default:
    goto code_r0x00192083;
  }
  *puVar5 = puVar6;
  av_opt_set_defaults(puVar5);
code_r0x00192065:
  *(undefined4 *)(puVar4 + 4) = param_2;
  if ((param_3 == 0) || (iVar2 = av_opt_set_dict2(puVar4,param_3,1), iVar2 == 0)) {
    puVar4[0xd] = param_1;
    uVar1 = *(uint *)(param_1 + 0x38);
    *(uint *)(puVar4 + 2) = uVar1;
    *(uint *)(param_1 + 0x38) = uVar1 + 1;
    *(undefined8 **)(*(long *)(param_1 + 0x40) + (ulong)uVar1 * 8) = puVar4;
    return puVar4;
  }
code_r0x00192083:
  ff_free_stream_group(&puStack_28);
  return (undefined8 *)0x0;
}

