/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int av_opt_set_dict2(undefined8 param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined8 uStack_50;
  long lStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uStack_50 = 0;
  if (param_2 == (undefined8 *)0x0) {
code_r0x004cd4d9:
    iVar2 = 0;
  }
  else {
    puVar3 = (undefined8 *)0x0;
    do {
      puVar3 = (undefined8 *)av_dict_iterate(*param_2,puVar3);
      if (puVar3 == (undefined8 *)0x0) {
        av_dict_free(param_2);
        *param_2 = uStack_50;
        goto code_r0x004cd4d9;
      }
      uVar1 = puVar3[1];
      iVar2 = opt_set_init(param_1,*puVar3,param_3,0,&uStack_40,&lStack_48,&uStack_38);
      if (-1 < iVar2) {
        pcVar4 = opt_set_array;
        if ((*(uint *)(lStack_48 + 0x14) & 0x10000) == 0) {
          pcVar4 = opt_set_elem;
        }
        iVar2 = (*pcVar4)(param_1,uStack_40,lStack_48,uVar1,uStack_38);
      }
      if (iVar2 == -0x54504ff8) {
        iVar2 = av_dict_set(&uStack_50,*puVar3,puVar3[1]);
      }
    } while (-1 < iVar2);
    av_log(param_1,0x10,&UNK_005a9fb8,*puVar3,puVar3[1]);
    av_dict_free(&uStack_50);
  }
  return iVar2;
}

