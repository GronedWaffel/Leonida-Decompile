/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_read_frame_flush(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  ff_flush_packet_queue();
  uVar2 = _UNK_005e43e0;
  if (*(int *)(param_1 + 0x2c) != 0) {
    uVar4 = 0;
    do {
      lVar1 = *(long *)(*(long *)(param_1 + 0x30) + uVar4 * 8);
      if (*(long *)(lVar1 + 0x330) != 0) {
        av_parser_close();
        *(undefined8 *)(lVar1 + 0x330) = 0;
      }
      *(undefined8 *)(lVar1 + 0x318) = 0x8000000000000000;
      *(undefined8 *)(lVar1 + 0x2d8) = 0x8000000000000000;
      uVar3 = 0x8000000000000000;
      if (*(long *)(lVar1 + 0x348) == -0x8000000000000000) {
        uVar3 = 0x7ffeffffffffffff;
      }
      uVar4 = uVar4 + 1;
      *(undefined8 *)(lVar1 + 0x350) = uVar3;
      *(undefined4 *)(lVar1 + 0x324) = *(undefined4 *)(param_1 + 0x10c);
      *(undefined8 *)(lVar1 + 0x250) = uVar2;
      *(undefined8 *)(lVar1 + 600) = uVar2;
      *(undefined8 *)(lVar1 + 0x260) = uVar2;
      *(undefined8 *)(lVar1 + 0x268) = uVar2;
      *(undefined8 *)(lVar1 + 0x270) = uVar2;
      *(undefined8 *)(lVar1 + 0x278) = uVar2;
      *(undefined8 *)(lVar1 + 0x280) = uVar2;
      *(undefined8 *)(lVar1 + 0x288) = uVar2;
      *(undefined8 *)(lVar1 + 0x290) = uVar2;
      *(undefined8 *)(lVar1 + 0x298) = uVar2;
      *(undefined8 *)(lVar1 + 0x2a0) = uVar2;
      *(undefined8 *)(lVar1 + 0x2a8) = uVar2;
      *(undefined8 *)(lVar1 + 0x2b0) = uVar2;
      *(undefined8 *)(lVar1 + 0x2b8) = uVar2;
      *(undefined8 *)(lVar1 + 0x2c0) = uVar2;
      *(undefined8 *)(lVar1 + 0x2c8) = uVar2;
      *(undefined8 *)(lVar1 + 0x2d0) = 0x8000000000000000;
      *(undefined4 *)(lVar1 + 0x168) = 0;
    } while (uVar4 < *(uint *)(param_1 + 0x2c));
  }
  return;
}

