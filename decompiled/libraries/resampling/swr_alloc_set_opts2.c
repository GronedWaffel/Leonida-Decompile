/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int swr_alloc_set_opts2(long *param_1,long param_2,int param_3,int param_4,long param_5,int param_6,
                       int param_7,undefined4 param_8,undefined8 param_9)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined auStack_438 [1032];
  
  lVar2 = *param_1;
  if ((lVar2 == 0) && (lVar2 = swr_alloc(), lVar2 == 0)) {
    return -0xc;
  }
  *param_1 = lVar2;
  *(undefined4 *)(lVar2 + 8) = param_8;
  *(undefined8 *)(lVar2 + 0x10) = param_9;
  iVar1 = av_opt_set_chlayout(lVar2,&UNK_0059886d,param_2,0);
  if (iVar1 < 0) goto code_r0x0049f08b;
  iVar1 = av_channel_layout_check(param_2);
  if (iVar1 == 0) {
    puVar4 = &UNK_00593546;
code_r0x0049f02b:
    puVar3 = &UNK_0059886d;
  }
  else {
    if (0x40 < *(int *)(param_2 + 4)) {
      puVar4 = auStack_438;
      av_channel_layout_describe(param_2,puVar4,0x400);
      goto code_r0x0049f02b;
    }
    iVar1 = av_opt_set_int(lVar2,&UNK_0059f856,(long)param_3,0);
    if (((iVar1 < 0) || (iVar1 = av_opt_set_int(lVar2,&UNK_005a5626,(long)param_4,0), iVar1 < 0)) ||
       (iVar1 = av_opt_set_chlayout(lVar2,&UNK_0058edbc,param_5,0), iVar1 < 0))
    goto code_r0x0049f08b;
    iVar1 = av_channel_layout_check(param_5);
    if (iVar1 == 0) {
      puVar4 = &UNK_00593546;
    }
    else {
      if (*(int *)(param_5 + 4) < 0x41) {
        iVar1 = av_opt_set_int(lVar2,&UNK_005a7a00,(long)param_6,0);
        if ((-1 < iVar1) &&
           (iVar1 = av_opt_set_int(lVar2,&UNK_005a7a04,(long)param_7,0), -1 < iVar1)) {
          return 0;
        }
        goto code_r0x0049f08b;
      }
      puVar4 = auStack_438;
      av_channel_layout_describe(param_5,puVar4,0x400);
    }
    puVar3 = &UNK_0058edbc;
  }
  av_log(lVar2,0x18,&UNK_005ad3c5,puVar3,puVar4);
  iVar1 = -0x16;
code_r0x0049f08b:
  av_log(lVar2,0x10,&UNK_0059f85a);
  swr_free(param_1);
  return iVar1;
}

