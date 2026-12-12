/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long find_matching_stream(long param_1,undefined4 param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  
  uVar1 = *param_5;
  if (param_3 == 0) {
    if (uVar1 <= param_4) {
      return 0;
    }
    lVar3 = *(long *)(*(long *)(param_1 + 0x30) + (long)(int)param_5[(long)(int)param_4 * 2 + 1] * 8
                     );
  }
  else {
    if ((ulong)uVar1 == 0) {
      return 0;
    }
    lVar3 = 0;
    uVar4 = 0;
    do {
      if ((param_5[uVar4 * 2 + 2] == param_3) && ((lVar3 == 0 || (param_4 == uVar4)))) {
        lVar3 = *(long *)(*(long *)(param_1 + 0x30) + (long)(int)param_5[uVar4 * 2 + 1] * 8);
      }
      uVar4 = uVar4 + 1;
    } while (uVar1 != uVar4);
  }
  if (lVar3 == 0) {
    return 0;
  }
  uVar2 = av_get_media_type_string(**(undefined4 **)(lVar3 + 0x10));
  av_log(param_1,0x28,&UNK_005a2727,uVar2,*(undefined4 *)(lVar3 + 8),*(undefined4 *)(lVar3 + 0xc),
         param_2);
  return lVar3;
}

