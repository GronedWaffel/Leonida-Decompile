/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
ff_frame_new_side_data(long param_1,long param_2,ulong param_3,undefined8 param_4,long *param_5)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = *(long *)(param_1 + 0x28);
  lVar1 = av_frame_side_data_get_c
                    (*(undefined8 *)(param_2 + 0x108),*(undefined4 *)(param_2 + 0x110));
  if (lVar1 != 0) {
    if ((*(ulong *)(lVar2 + 200) >> (param_3 & 0x3f) & 1) != 0) {
      if (param_5 == (long *)0x0) {
        return 0;
      }
      *param_5 = 0;
      return 0;
    }
    av_frame_side_data_remove(param_2 + 0x108,param_2 + 0x110,param_3 & 0xffffffff);
  }
  lVar2 = av_frame_new_side_data(param_2,param_3 & 0xffffffff,param_4);
  if (param_5 != (long *)0x0) {
    *param_5 = lVar2;
  }
  uVar3 = 0xfffffff4;
  if (lVar2 != 0) {
    uVar3 = 0;
  }
  return uVar3;
}

