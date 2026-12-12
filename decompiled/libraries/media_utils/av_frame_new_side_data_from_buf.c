/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4 * av_frame_new_side_data_from_buf(long param_1,undefined4 param_2,long param_3)

{
  long *plVar1;
  uint *puVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 *puVar7;
  
  plVar1 = (long *)(param_1 + 0x108);
  puVar2 = (uint *)(param_1 + 0x110);
  if ((param_3 != 0) && ((ulong)*puVar2 < 0x7fffffff)) {
    uVar4 = *(undefined8 *)(param_3 + 8);
    uVar5 = *(undefined8 *)(param_3 + 0x10);
    lVar6 = av_realloc_array(*plVar1,(ulong)*puVar2 + 1,8);
    if (lVar6 != 0) {
      *plVar1 = lVar6;
      puVar7 = (undefined4 *)av_mallocz(0x28);
      if (puVar7 != (undefined4 *)0x0) {
        *(long *)(puVar7 + 8) = param_3;
        *(undefined8 *)(puVar7 + 2) = uVar4;
        *(undefined8 *)(puVar7 + 4) = uVar5;
        *puVar7 = param_2;
        uVar3 = *puVar2;
        *puVar2 = uVar3 + 1;
        *(undefined4 **)(*plVar1 + (long)(int)uVar3 * 8) = puVar7;
        return puVar7;
      }
    }
    return (undefined4 *)0x0;
  }
  return (undefined4 *)0x0;
}

