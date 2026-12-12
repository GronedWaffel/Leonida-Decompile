/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ushort avio_rb16(long param_1)

{
  ushort uVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar3 = *(byte **)(param_1 + 0x20);
  pbVar2 = *(byte **)(param_1 + 0x18);
  if (1 < (long)pbVar3 - (long)pbVar2) {
    uVar1 = swap_bytes(*(undefined2 *)pbVar2);
    *(byte **)(param_1 + 0x18) = pbVar2 + 2;
    return uVar1;
  }
  if (pbVar2 < pbVar3) {
code_r0x0017cddd:
    pbVar4 = pbVar2 + 1;
    *(byte **)(param_1 + 0x18) = pbVar4;
    uVar1 = (ushort)*pbVar2 << 8;
    if (pbVar4 < pbVar3) goto code_r0x0017ce06;
  }
  else {
    fill_buffer(param_1);
    pbVar2 = *(byte **)(param_1 + 0x18);
    pbVar3 = *(byte **)(param_1 + 0x20);
    uVar1 = 0;
    if (pbVar2 < pbVar3) goto code_r0x0017cddd;
  }
  fill_buffer(param_1);
  pbVar4 = *(byte **)(param_1 + 0x18);
  if (*(byte **)(param_1 + 0x20) <= pbVar4) {
    return uVar1;
  }
code_r0x0017ce06:
  *(byte **)(param_1 + 0x18) = pbVar4 + 1;
  return uVar1 | *pbVar4;
}

