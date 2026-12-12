/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_side_data_update_matrix_encoding(undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  
  lVar1 = av_frame_get_side_data(param_1,3);
  if (lVar1 == 0) {
    lVar1 = av_frame_new_side_data(param_1,3,4);
    if (lVar1 == 0) {
      return 0xfffffff4;
    }
  }
  **(undefined4 **)(lVar1 + 8) = param_2;
  return 0;
}

