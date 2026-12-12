/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4
ff_frame_new_side_data_from_buf(long param_1,long param_2,ulong param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = *(long *)(param_1 + 0x28);
  lVar1 = av_frame_side_data_get_c
                    (*(undefined8 *)(param_2 + 0x108),*(undefined4 *)(param_2 + 0x110));
  if (lVar1 != 0) {
    uVar3 = 0;
    if ((*(ulong *)(lVar2 + 200) >> (param_3 & 0x3f) & 1) != 0) goto code_r0x001cfc4d;
    av_frame_side_data_remove(param_2 + 0x108,param_2 + 0x110,param_3 & 0xffffffff);
  }
  lVar2 = av_frame_side_data_add(param_2 + 0x108,param_2 + 0x110,param_3 & 0xffffffff,param_4,0);
  uVar3 = 0xfffffff4;
  if (lVar2 != 0) {
    uVar3 = 0;
  }
code_r0x001cfc4d:
  av_buffer_unref(param_4);
  return uVar3;
}

