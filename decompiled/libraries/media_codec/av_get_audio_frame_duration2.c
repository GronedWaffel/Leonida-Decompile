/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint av_get_audio_frame_duration2(long param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = get_audio_frame_duration
                    (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x98),
                     *(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x9c),
                     *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x38),
                     *(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x10),
                     *(undefined4 *)(param_1 + 0xa0),param_2);
  return ~((int)uVar1 >> 0x1f) & uVar1;
}

