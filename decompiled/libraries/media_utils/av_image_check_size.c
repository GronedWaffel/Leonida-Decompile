/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_image_check_size(uint param_1,int param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 *puStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  
  uVar3 = 0;
  puStack_30 = imgutils_class;
  uStack_24 = 0;
  uStack_28 = param_3;
  uStack_20 = param_4;
  iVar1 = av_image_get_linesize(0xffffffff,param_1,0);
  lVar2 = (ulong)param_1 << 3;
  if (0 < iVar1) {
    lVar2 = (long)iVar1;
  }
  if ((0x7ffffbfe < lVar2 || (param_2 < 1 || (int)param_1 < 1)) ||
     (0x7ffffffe < (ulong)(param_2 + 0x80) * (lVar2 + 0x400))) {
    av_log(&puStack_30,0x10,&UNK_0059011d,param_1,param_2);
    uVar3 = 0xffffffea;
  }
  return uVar3;
}

