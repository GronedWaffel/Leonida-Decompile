/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int h264_decode_late_sei(long param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  iVar1 = *(int *)(param_1 + 0x7578);
  iVar2 = param_2 + 1;
  if (iVar2 < iVar1) {
    lVar3 = (ulong)param_2 * 0x58;
    do {
      lVar3 = lVar3 + 0x58;
      if (*(int *)(*(long *)(param_1 + 0x7558) + 0x38 + lVar3) == 6) {
        iVar1 = h264_decode_sei(param_1,*(long *)(param_1 + 0x7558) + lVar3);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = *(int *)(param_1 + 0x7578);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return 0;
}

