/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ushort avio_rl16(long param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  puVar4 = *(ushort **)(param_1 + 0x20);
  puVar3 = *(ushort **)(param_1 + 0x18);
  if (1 < (long)puVar4 - (long)puVar3) {
    uVar1 = *puVar3;
    *(ushort **)(param_1 + 0x18) = puVar3 + 1;
    return uVar1;
  }
  if (puVar3 < puVar4) {
code_r0x0017cd48:
    puVar5 = (ushort *)((long)puVar3 + 1);
    *(ushort **)(param_1 + 0x18) = puVar5;
    uVar2 = (ushort)(byte)*puVar3;
    uVar1 = (ushort)(byte)*puVar3;
    if (puVar5 < puVar4) goto code_r0x0017cd6e;
  }
  else {
    fill_buffer(param_1);
    puVar3 = *(ushort **)(param_1 + 0x18);
    puVar4 = *(ushort **)(param_1 + 0x20);
    uVar1 = 0;
    if (puVar3 < puVar4) goto code_r0x0017cd48;
  }
  uVar2 = uVar1;
  fill_buffer(param_1);
  puVar5 = *(ushort **)(param_1 + 0x18);
  if (*(ushort **)(param_1 + 0x20) <= puVar5) {
    return uVar2;
  }
code_r0x0017cd6e:
  *(byte **)(param_1 + 0x18) = (byte *)((long)puVar5 + 1);
  return uVar2 | (ushort)(byte)*puVar5 << 8;
}

