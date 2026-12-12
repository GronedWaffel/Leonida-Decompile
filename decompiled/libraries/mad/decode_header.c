/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 decode_header(uint *param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined1 auStack_38 [16];
  
  param_1[8] = 0;
  param_1[9] = 0;
  mad_bit_init(auStack_38,*(undefined8 *)(param_2 + 8));
  lVar1 = param_2 + 0x38;
  uVar4 = mad_bit_length(lVar1,auStack_38);
  if (0x1f < uVar4) {
    mad_bit_skip(lVar1,0xb);
    lVar6 = mad_bit_read(lVar1,1);
    if (lVar6 == 0) {
      *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) | 0x40;
    }
    lVar6 = mad_bit_read(lVar1,1);
    if (lVar6 == 0) {
      param_1[8] = param_1[8] | 0x1000;
    }
    else if ((param_1[8] & 0x4000) != 0) {
      *(undefined4 *)(param_2 + 0x70) = 0x101;
      return 0xffffffff;
    }
    iVar5 = mad_bit_read(lVar1,2);
    *param_1 = 4 - iVar5;
    if (iVar5 == 0) {
      *(undefined4 *)(param_2 + 0x70) = 0x102;
      return 0xffffffff;
    }
    lVar6 = mad_bit_read(lVar1,1);
    if (lVar6 == 0) {
      *(byte *)(param_1 + 8) = (byte)param_1[8] | 0x10;
      uVar3 = mad_bit_crc(*(undefined8 *)(param_2 + 0x38),*(undefined8 *)(param_2 + 0x40),0x10,
                          0xffff);
      *(undefined2 *)(param_1 + 7) = uVar3;
    }
    uVar4 = mad_bit_read(lVar1,4);
    if ((ulong)uVar4 == 0xf) {
      *(undefined4 *)(param_2 + 0x70) = 0x103;
      return 0xffffffff;
    }
    uVar2 = (*param_1 >> 1) + 3;
    if ((param_1[8] & 0x1000) == 0) {
      uVar2 = *param_1 - 1;
    }
    *(undefined8 *)(param_1 + 4) =
         *(undefined8 *)(bitrate_table + (ulong)uVar4 * 8 + (ulong)uVar2 * 0x78);
    uVar4 = mad_bit_read(lVar1,2);
    if ((ulong)uVar4 == 3) {
      *(undefined4 *)(param_2 + 0x70) = 0x104;
      return 0xffffffff;
    }
    uVar4 = *(uint *)(samplerate_table + (ulong)uVar4 * 4);
    param_1[6] = uVar4;
    if (((param_1[8] & 0x1000) != 0) && (param_1[6] = uVar4 >> 1, (param_1[8] & 0x4000) != 0)) {
      param_1[6] = uVar4 >> 2;
    }
    lVar6 = mad_bit_read(lVar1,1);
    if (lVar6 != 0) {
      *(byte *)(param_1 + 8) = (byte)param_1[8] | 0x80;
    }
    lVar6 = mad_bit_read(lVar1,1);
    if (lVar6 != 0) {
      *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) | 1;
    }
    iVar5 = mad_bit_read(lVar1,2);
    param_1[1] = 3 - iVar5;
    uVar4 = mad_bit_read(lVar1,2);
    param_1[2] = uVar4;
    lVar6 = mad_bit_read(lVar1,1);
    if (lVar6 != 0) {
      *(byte *)(param_1 + 8) = (byte)param_1[8] | 0x20;
    }
    lVar6 = mad_bit_read(lVar1,1);
    if (lVar6 != 0) {
      *(byte *)(param_1 + 8) = (byte)param_1[8] | 0x40;
    }
    uVar4 = mad_bit_read(lVar1,2);
    param_1[3] = uVar4;
    if ((param_1[8] & 0x10) == 0) {
      return 0;
    }
    uVar4 = mad_bit_length(lVar1,auStack_38);
    if (0xf < uVar4) {
      uVar3 = mad_bit_read(lVar1,0x10);
      *(undefined2 *)((long)param_1 + 0x1e) = uVar3;
      return 0;
    }
  }
  *(undefined4 *)(param_2 + 0x70) = 1;
  return 0xffffffff;
}

