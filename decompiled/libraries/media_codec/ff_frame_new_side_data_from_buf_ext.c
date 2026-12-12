/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4
ff_frame_new_side_data_from_buf_ext
          (long param_1,undefined8 *param_2,undefined4 *param_3,ulong param_4,undefined8 param_5)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = *(long *)(param_1 + 0x28);
  lVar1 = av_frame_side_data_get_c(*param_2,*param_3,param_4 & 0xffffffff);
  if (lVar1 != 0) {
    uVar3 = 0;
    if ((*(ulong *)(lVar2 + 200) >> (param_4 & 0x3f) & 1) != 0) goto code_r0x001cfbaf;
    av_frame_side_data_remove(param_2,param_3,param_4 & 0xffffffff);
  }
  lVar2 = av_frame_side_data_add(param_2,param_3,param_4 & 0xffffffff,param_5,0);
  uVar3 = 0xfffffff4;
  if (lVar2 != 0) {
    uVar3 = 0;
  }
code_r0x001cfbaf:
  av_buffer_unref(param_5);
  return uVar3;
}

