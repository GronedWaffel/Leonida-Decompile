/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4 *
ff_frame_side_data_add_from_buf(long *param_1,uint *param_2,undefined4 param_3,long param_4)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 *puVar5;
  
  if ((param_4 != 0) && ((ulong)*param_2 < 0x7fffffff)) {
    uVar2 = *(undefined8 *)(param_4 + 8);
    uVar3 = *(undefined8 *)(param_4 + 0x10);
    lVar4 = av_realloc_array(*param_1,(ulong)*param_2 + 1,8);
    if (lVar4 != 0) {
      *param_1 = lVar4;
      puVar5 = (undefined4 *)av_mallocz(0x28);
      if (puVar5 != (undefined4 *)0x0) {
        *(long *)(puVar5 + 8) = param_4;
        *(undefined8 *)(puVar5 + 2) = uVar2;
        *(undefined8 *)(puVar5 + 4) = uVar3;
        *puVar5 = param_3;
        uVar1 = *param_2;
        lVar4 = *param_1;
        *param_2 = uVar1 + 1;
        *(undefined4 **)(lVar4 + (long)(int)uVar1 * 8) = puVar5;
        return puVar5;
      }
    }
    return (undefined4 *)0x0;
  }
  return (undefined4 *)0x0;
}

