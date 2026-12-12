/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 set_buf_size(long param_1,int param_2)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  
  lVar1 = av_malloc((long)param_2);
  if (lVar1 != 0) {
    av_free(*(undefined8 *)(param_1 + 8));
    *(long *)(param_1 + 8) = lVar1;
    *(int *)(param_1 + 0x10) = param_2;
    *(int *)(param_1 + 0x108) = param_2;
    *(long *)(param_1 + 0xb8) = lVar1;
    *(long *)(param_1 + 0x18) = lVar1;
    bVar3 = *(int *)(param_1 + 0x58) != 0;
    lVar2 = (long)param_2;
    if (!bVar3) {
      lVar2 = 0;
    }
    *(long *)(param_1 + 0x20) = lVar2 + lVar1;
    *(uint *)(param_1 + 0x58) = (uint)bVar3;
    return 0;
  }
  return 0xfffffff4;
}

