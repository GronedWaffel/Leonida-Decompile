/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_init_cabac_decoder(uint *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  
  *(byte **)(param_1 + 2) = param_2;
  *(byte **)(param_1 + 6) = param_2 + param_3;
  *(byte **)(param_1 + 4) = param_2 + 1;
  bVar1 = *param_2;
  *param_1 = (uint)bVar1 << 0x12;
  *(byte **)(param_1 + 4) = param_2 + 2;
  uVar2 = (uint)param_2[1] << 10 | (uint)bVar1 << 0x12;
  uVar4 = 0x200;
  *param_1 = uVar2;
  if (((ulong)(param_2 + 2) & 1) != 0) {
    *(byte **)(param_1 + 4) = param_2 + 3;
    uVar4 = (uint)param_2[2] * 4 + 2;
  }
  uVar4 = uVar4 | uVar2;
  *param_1 = uVar4;
  param_1[1] = 0x1fe;
  uVar3 = 0xbebbb1b7;
  if (uVar4 < 0x3fc0001) {
    uVar3 = 0;
  }
  return uVar3;
}

