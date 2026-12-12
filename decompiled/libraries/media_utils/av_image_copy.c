/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_image_copy(undefined8 param_1,undefined1 (*param_2) [16],undefined8 param_3,
                  undefined1 (*param_4) [16],undefined8 param_5,undefined8 param_6,
                  undefined4 param_7)

{
  undefined1 auStack_48 [32];
  undefined1 auStack_28 [32];
  
  auStack_28 = vpmovsxdq_avx2(*param_2);
  auStack_48 = vpmovsxdq_avx2(*param_4);
  image_copy(param_1,auStack_28,param_3,auStack_48,param_5,param_6,param_7,image_copy_plane);
  return;
}

