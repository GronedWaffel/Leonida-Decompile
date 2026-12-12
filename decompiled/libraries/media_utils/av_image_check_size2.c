/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
av_image_check_size2
          (uint param_1,uint param_2,long param_3,undefined4 param_4,undefined4 param_5,
          undefined8 param_6)

{
  int iVar1;
  long lVar2;
  undefined1 *puStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  
  puStack_30 = imgutils_class;
  uStack_24 = 0;
  uStack_28 = param_5;
  uStack_20 = param_6;
  iVar1 = av_image_get_linesize(param_4,param_1,0);
  lVar2 = (ulong)param_1 * 8;
  if (0 < iVar1) {
    lVar2 = (long)iVar1;
  }
  if ((lVar2 < 0x7ffffbff && (0 < (int)param_2 && 0 < (int)param_1)) &&
     (((ulong)param_2 + 0x80) * (lVar2 + 0x400) < 0x7fffffff)) {
    if (param_3 == 0x7fffffffffffffff) {
      return 0;
    }
    lVar2 = (ulong)param_2 * (ulong)param_1;
    if (lVar2 - param_3 == 0 || lVar2 < param_3) {
      return 0;
    }
    av_log(&puStack_30,0x10,&UNK_005967f7,param_1,param_2,param_3);
  }
  else {
    av_log(&puStack_30,0x10,&UNK_0059011d,param_1,param_2);
  }
  return 0xffffffea;
}

