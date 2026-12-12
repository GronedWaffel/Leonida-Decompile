/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong mad_bit_read(long *param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  long lVar3;
  sbyte sVar4;
  byte *pbVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar2 = *(ushort *)((long)param_1 + 10);
  uVar8 = (uint)uVar2;
  if (uVar8 == 8) {
    *(ushort *)(param_1 + 1) = (ushort)*(byte *)*param_1;
  }
  sVar4 = ((byte)uVar2 < 0x21) * (' ' - (byte)uVar2);
  uVar6 = ((uint)*(ushort *)(param_1 + 1) << sVar4) >> sVar4;
  uVar9 = uVar8 - param_2;
  if (uVar8 < param_2 || uVar9 == 0) {
    lVar3 = *param_1;
    uVar7 = (ulong)uVar6;
    *param_1 = lVar3 + 1;
    *(undefined2 *)((long)param_1 + 10) = 8;
    pbVar5 = (byte *)(lVar3 + 1);
    for (param_2 = param_2 - uVar2; 7 < param_2; param_2 = param_2 - 8) {
      *param_1 = (long)(pbVar5 + 1);
      uVar7 = uVar7 << 8 | (ulong)*pbVar5;
      pbVar5 = pbVar5 + 1;
    }
    if (param_2 != 0) {
      bVar1 = *pbVar5;
      *(ushort *)(param_1 + 1) = (ushort)bVar1;
      *(short *)((long)param_1 + 10) = 8 - (short)param_2;
      return (ulong)(bVar1 >> ((byte)(8 - (char)param_2) & 0x1f)) | uVar7 << ((ulong)param_2 & 0x3f)
      ;
    }
    return uVar7;
  }
  *(short *)((long)param_1 + 10) = (short)uVar9;
  return (ulong)(uVar6 >> (uVar9 & 0x1f));
}

