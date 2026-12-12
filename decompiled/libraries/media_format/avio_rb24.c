/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint avio_rb24(long param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  ushort uVar6;
  byte *pbVar7;
  uint uVar8;
  
  pbVar4 = *(byte **)(param_1 + 0x20);
  pbVar5 = *(byte **)(param_1 + 0x18);
  if (2 < (long)pbVar4 - (long)pbVar5) {
    bVar1 = *pbVar5;
    bVar2 = pbVar5[1];
    bVar3 = pbVar5[2];
    *(byte **)(param_1 + 0x18) = pbVar5 + 3;
    return (uint)bVar3 | (uint)bVar2 << 8 | (uint)bVar1 << 0x10;
  }
  if ((long)pbVar4 - (long)pbVar5 == 2) {
    uVar6 = swap_bytes(*(undefined2 *)pbVar5);
    pbVar5 = pbVar5 + 2;
    *(byte **)(param_1 + 0x18) = pbVar5;
    uVar8 = (uint)uVar6;
    goto code_r0x0017cec8;
  }
  if (pbVar5 < pbVar4) {
code_r0x0017ce90:
    pbVar7 = pbVar5 + 1;
    *(byte **)(param_1 + 0x18) = pbVar7;
    uVar8 = (uint)*pbVar5 << 8;
    if (pbVar4 <= pbVar7) goto code_r0x0017cea3;
  }
  else {
    fill_buffer(param_1);
    pbVar5 = *(byte **)(param_1 + 0x18);
    pbVar4 = *(byte **)(param_1 + 0x20);
    uVar8 = 0;
    if (pbVar5 < pbVar4) goto code_r0x0017ce90;
code_r0x0017cea3:
    fill_buffer(param_1);
    pbVar5 = *(byte **)(param_1 + 0x18);
    pbVar4 = *(byte **)(param_1 + 0x20);
    pbVar7 = pbVar5;
    if (pbVar4 <= pbVar5) goto code_r0x0017cec8;
  }
  pbVar5 = pbVar7 + 1;
  *(byte **)(param_1 + 0x18) = pbVar5;
  uVar8 = uVar8 | *pbVar7;
code_r0x0017cec8:
  if (pbVar4 <= pbVar5) {
    fill_buffer(param_1);
    pbVar5 = *(byte **)(param_1 + 0x18);
    if (*(byte **)(param_1 + 0x20) <= pbVar5) {
      return uVar8 << 8;
    }
  }
  *(byte **)(param_1 + 0x18) = pbVar5 + 1;
  return uVar8 << 8 | (uint)*pbVar5;
}

