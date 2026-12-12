/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong ff_mp4_parse_es_descr(long param_1,undefined4 *param_2)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  uVar3 = avio_rb16();
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar3;
  }
  uVar5 = avio_r8(param_1);
  uVar6 = uVar5;
  if ((char)uVar5 < '\0') {
    uVar6 = avio_rb16(param_1);
  }
  if ((uVar5 & 0x40) != 0) {
    iVar4 = avio_r8(param_1);
    uVar6 = avio_skip(param_1,(long)iVar4);
  }
  if ((uVar5 & 0x20) == 0) {
    return uVar6;
  }
  pbVar8 = *(byte **)(param_1 + 0x20);
  pbVar7 = *(byte **)(param_1 + 0x18);
  if (1 < (long)pbVar8 - (long)pbVar7) {
    uVar1 = swap_bytes(*(undefined2 *)pbVar7);
    *(byte **)(param_1 + 0x18) = pbVar7 + 2;
    return (ulong)uVar1;
  }
  if (pbVar7 < pbVar8) {
code_r0x0017cddd:
    pbVar9 = pbVar7 + 1;
    *(byte **)(param_1 + 0x18) = pbVar9;
    uVar2 = (uint)*pbVar7 << 8;
    if (pbVar9 < pbVar8) goto code_r0x0017ce06;
  }
  else {
    fill_buffer(param_1);
    pbVar7 = *(byte **)(param_1 + 0x18);
    pbVar8 = *(byte **)(param_1 + 0x20);
    uVar2 = 0;
    if (pbVar7 < pbVar8) goto code_r0x0017cddd;
  }
  fill_buffer(param_1);
  pbVar9 = *(byte **)(param_1 + 0x18);
  if (*(byte **)(param_1 + 0x20) <= pbVar9) {
    return (ulong)uVar2;
  }
code_r0x0017ce06:
  *(byte **)(param_1 + 0x18) = pbVar9 + 1;
  return (ulong)(uVar2 | *pbVar9);
}

