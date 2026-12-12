/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint av_get_audio_frame_duration(long param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = get_audio_frame_duration
                    (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x158),
                     *(undefined4 *)(param_1 + 0x164),*(undefined4 *)(param_1 + 0x17c),
                     *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x288),
                     *(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x48),
                     *(undefined4 *)(param_1 + 0x178),param_2);
  return ~((int)uVar1 >> 0x1f) & uVar1;
}

