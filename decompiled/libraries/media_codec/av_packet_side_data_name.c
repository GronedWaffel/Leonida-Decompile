/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined * av_packet_side_data_name(uint param_1)

{
  if (param_1 < 0x2c) {
    return &UNK_00f17f2c + *(int *)(&UNK_00f17f2c + (ulong)param_1 * 4);
  }
  return (undefined *)0x0;
}

