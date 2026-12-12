/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int ff_aac_ac_get_context(long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = ((uint)*(byte *)(param_1 + 1 + (long)param_3) << 0xc |
          (uint)*(byte *)(param_1 + 0x20d) << 4) + (uint)*(byte *)(param_1 + 0x209);
  *(short *)(param_1 + 0x20c) = (short)iVar2;
  iVar1 = iVar2;
  if ((3 < param_3) &&
     (iVar1 = iVar2 + 0x10000,
     4 < (uint)*(byte *)(param_1 + 0x20b) + (uint)*(byte *)(param_1 + 0x209) +
         (uint)*(byte *)(param_1 + 0x20a))) {
    iVar1 = iVar2;
  }
  return iVar1;
}

