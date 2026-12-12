/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_flush_packet_queue(long param_1)

{
  ff_packet_list_free(param_1 + 0x250);
  ff_packet_list_free(param_1 + 0x1f0);
  ff_packet_list_free(param_1 + 0x238);
  *(undefined4 *)(param_1 + 0x248) = 0;
  return;
}

