/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void clear_context(long param_1)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  
  auVar2._0_12_ = ZEXT812(0);
  auVar2._12_4_ = 0;
  *(undefined8 *)(param_1 + 0x3f10) = 0;
  *(undefined4 *)(param_1 + 0x3f18) = 0;
  *(undefined1 (*) [32])(param_1 + 0x2e10) = ZEXT1632(auVar2);
  *(undefined1 (*) [32])(param_1 + 0x2e30) = ZEXT1632(auVar2);
  auVar3 = ZEXT1632(auVar2);
  *(undefined1 (*) [32])(param_1 + 0x2e50) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x2e70) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x2e90) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x2eb0) = auVar3;
  auVar3 = ZEXT1632(auVar2);
  *(undefined1 (*) [32])(param_1 + 0x2ed0) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x2ef0) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x2f10) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x2f30) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x2f50) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x2f70) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x2f90) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x2fb0) = auVar3;
  auVar3 = ZEXT1632(auVar2);
  *(undefined1 (*) [32])(param_1 + 0x2fd0) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x2ff0) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x3870) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x3850) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x3830) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x3810) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x37f0) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x37d0) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x37b0) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x3790) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x3770) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x3750) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x3730) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x3710) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x36f0) = auVar3;
  *(undefined1 (*) [32])(param_1 + 0x36d0) = auVar3;
  *(undefined1 (*) [32])(param_1 + 14000) = ZEXT1632(auVar2);
  *(undefined1 (*) [32])(param_1 + 0x3690) = ZEXT1632(auVar2);
  av_free(*(undefined8 *)(param_1 + 0x3230));
  puVar1 = PTR_memset_0058b470;
  (*(code *)PTR_memset_0058b470)(param_1 + 0x3030,0,0x220);
  av_free(*(undefined8 *)(param_1 + 0x3450));
  (*(code *)puVar1)(param_1 + 0x3250,0,0x220);
  av_free(*(undefined8 *)(param_1 + 0x3670));
  (*(code *)puVar1)(param_1 + 0x3470,0,0x220);
  av_free(*(undefined8 *)(param_1 + 0x3ab0));
  (*(code *)puVar1)(param_1 + 0x38b0,0,0x220);
  av_free(*(undefined8 *)(param_1 + 0x3cd0));
  (*(code *)puVar1)(param_1 + 0x3ad0,0,0x220);
  av_free(*(undefined8 *)(param_1 + 0x3ef0));
  (*(code *)puVar1)(param_1 + 0x3cf0,0,0x220);
  av_free(*(undefined8 *)(param_1 + 0x2b68));
  (*(code *)puVar1)(param_1 + 0x2968,0,0x220);
  av_free(*(undefined8 *)(param_1 + 0x2d88));
  (*(code *)puVar1)(param_1 + 0x2b88,0,0x220);
  av_channel_layout_uninit(param_1 + 0x40);
  av_channel_layout_uninit(param_1 + 0x58);
  av_channel_layout_uninit(param_1 + 0x28);
  swri_audio_convert_free(param_1 + 0x3f40);
  swri_audio_convert_free(param_1 + 0x3f48);
  swri_audio_convert_free(param_1 + 0x3f50);
  swri_rematrix_free(param_1);
  *(undefined8 *)(param_1 + 0x3f38) = 0;
  *(undefined4 *)(param_1 + 0x3f1c) = 0;
  return;
}

