/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
avcodec_default_execute
          (undefined8 param_1,code *param_2,long param_3,long param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  
  if (param_5 != 0) {
    lVar3 = (long)param_5;
    if (param_4 == 0) {
      do {
        (*param_2)(param_1,param_3);
        param_3 = param_3 + param_6;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
    else {
      lVar2 = 0;
      do {
        uVar1 = (*param_2)(param_1,param_3);
        param_3 = param_3 + param_6;
        *(undefined4 *)(param_4 + lVar2 * 4) = uVar1;
        lVar2 = lVar2 + 1;
      } while (lVar3 != lVar2);
    }
  }
  return 0;
}

