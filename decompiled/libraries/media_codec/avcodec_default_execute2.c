/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
avcodec_default_execute2
          (undefined8 param_1,code *param_2,undefined8 param_3,long param_4,uint param_5)

{
  undefined4 uVar1;
  uint uVar2;
  ulong uVar3;
  
  if (0 < (int)param_5) {
    if (param_4 == 0) {
      uVar2 = 0;
      do {
        (*param_2)(param_1,param_3,uVar2,0);
        uVar2 = uVar2 + 1;
      } while (param_5 != uVar2);
    }
    else {
      uVar3 = 0;
      do {
        uVar1 = (*param_2)(param_1,param_3,uVar3 & 0xffffffff,0);
        *(undefined4 *)(param_4 + uVar3 * 4) = uVar1;
        uVar3 = uVar3 + 1;
      } while (param_5 != uVar3);
    }
  }
  return 0;
}

