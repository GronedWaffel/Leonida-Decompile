/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong av_image_fill_pointers
                (undefined1 (*param_1) [32],undefined8 param_2,undefined8 param_3,long param_4,
                undefined1 (*param_5) [16])

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  ulong uStack_58;
  ulong uStack_50;
  ulong uStack_48;
  ulong uStack_40;
  undefined1 auStack_38 [32];
  
  *param_1 = ZEXT1232(ZEXT812(0));
  auStack_38 = vpmovsxdq_avx2(*param_5);
  uVar1 = av_image_fill_plane_sizes(&uStack_58,param_2,param_3,auStack_38);
  if (-1 < (int)uVar1) {
    uVar1 = 0xffffffea;
    if ((uStack_58 < 0x80000000) && (uStack_50 <= 0x7fffffff - uStack_58)) {
      uVar2 = (int)uStack_50 + (int)uStack_58;
      if (uStack_48 <= (uVar2 ^ 0x7fffffff)) {
        uVar2 = uVar2 + (int)uStack_48;
        if (uStack_40 <= (uVar2 ^ 0x7fffffff)) {
          if ((param_4 != 0) && (*(long *)*param_1 = param_4, uStack_50 != 0)) {
            *(ulong *)(*param_1 + 8) = param_4 + uStack_58;
            if (uStack_48 != 0) {
              lVar3 = param_4 + uStack_58 + uStack_50;
              *(long *)(*param_1 + 0x10) = lVar3;
              if (uStack_40 != 0) {
                *(ulong *)(*param_1 + 0x18) = lVar3 + uStack_48;
              }
            }
          }
          uVar1 = (ulong)(uVar2 + (int)uStack_40);
        }
      }
    }
  }
  return uVar1;
}

