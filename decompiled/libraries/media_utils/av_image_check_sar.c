/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
av_image_check_sar(undefined4 param_1,undefined4 param_2,ulong param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar5 = param_3 >> 0x20;
  uVar4 = (uint)(param_3 >> 0x20);
  uVar3 = (uint)param_3;
  uVar1 = 0xffffffea;
  if (((-1 < (int)uVar3 && (uVar4 != 0 && -1 < (long)param_3)) && (uVar1 = 0, uVar3 != 0)) &&
     (uVar3 != uVar4)) {
    uVar6 = (ulong)(uVar3 & 0x7fffffff);
    if (uVar3 < uVar4) {
      uVar6 = uVar5;
      uVar5 = (ulong)(uVar3 & 0x7fffffff);
      param_2 = param_1;
    }
    lVar2 = av_rescale_rnd(param_2,uVar5,uVar6,0,0,param_6,0);
    uVar1 = 0xffffffea;
    if (0 < lVar2) {
      uVar1 = 0;
    }
  }
  return uVar1;
}

