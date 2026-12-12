/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong avio_rb32(long param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  
  pbVar5 = *(byte **)(param_1 + 0x20);
  pbVar8 = *(byte **)(param_1 + 0x18);
  lVar4 = (long)pbVar5 - (long)pbVar8;
  if (3 < lVar4) {
    uVar2 = swap_bytes(*(undefined4 *)pbVar8);
    *(byte **)(param_1 + 0x18) = pbVar8 + 4;
    return CONCAT44((int)((ulong)lVar4 >> 0x20),uVar2);
  }
  if (lVar4 < 2) {
    if (pbVar8 < pbVar5) {
code_r0x0017cf63:
      pbVar6 = pbVar8 + 1;
      *(byte **)(param_1 + 0x18) = pbVar6;
      uVar7 = (uint)*pbVar8 << 8;
      if (pbVar5 <= pbVar6) goto code_r0x0017cf76;
    }
    else {
      fill_buffer(param_1);
      pbVar8 = *(byte **)(param_1 + 0x18);
      pbVar5 = *(byte **)(param_1 + 0x20);
      uVar7 = 0;
      if (pbVar8 < pbVar5) goto code_r0x0017cf63;
code_r0x0017cf76:
      fill_buffer(param_1);
      pbVar8 = *(byte **)(param_1 + 0x18);
      pbVar5 = *(byte **)(param_1 + 0x20);
      pbVar6 = pbVar8;
      if (pbVar5 <= pbVar8) goto code_r0x0017cf9b;
    }
    pbVar8 = pbVar6 + 1;
    *(byte **)(param_1 + 0x18) = pbVar8;
    uVar7 = uVar7 | *pbVar6;
  }
  else {
    uVar1 = swap_bytes(*(undefined2 *)pbVar8);
    pbVar8 = pbVar8 + 2;
    *(byte **)(param_1 + 0x18) = pbVar8;
    uVar7 = (uint)uVar1;
  }
code_r0x0017cf9b:
  if (1 < (long)pbVar5 - (long)pbVar8) {
    uVar1 = swap_bytes(*(undefined2 *)pbVar8);
    *(byte **)(param_1 + 0x18) = pbVar8 + 2;
    uVar3 = (uint)uVar1;
    goto code_r0x0017d010;
  }
  if (pbVar8 < pbVar5) {
code_r0x0017cfd8:
    pbVar6 = pbVar8 + 1;
    *(byte **)(param_1 + 0x18) = pbVar6;
    uVar3 = (uint)*pbVar8 << 8;
    if (pbVar5 <= pbVar6) goto code_r0x0017cfeb;
  }
  else {
    fill_buffer(param_1);
    pbVar8 = *(byte **)(param_1 + 0x18);
    pbVar5 = *(byte **)(param_1 + 0x20);
    uVar3 = 0;
    if (pbVar8 < pbVar5) goto code_r0x0017cfd8;
code_r0x0017cfeb:
    fill_buffer(param_1);
    pbVar6 = *(byte **)(param_1 + 0x18);
    if (*(byte **)(param_1 + 0x20) <= pbVar6) goto code_r0x0017d010;
  }
  *(byte **)(param_1 + 0x18) = pbVar6 + 1;
  uVar3 = uVar3 | *pbVar6;
code_r0x0017d010:
  return (ulong)(uVar3 + uVar7 * 0x10000);
}

