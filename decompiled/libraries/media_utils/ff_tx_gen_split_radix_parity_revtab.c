/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
ff_tx_gen_split_radix_parity_revtab
          (long param_1,int param_2,undefined4 param_3,int *param_4,int param_5,uint param_6)

{
  code *pcVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  bool bVar5;
  
  uVar2 = 0xffffffea;
  param_5 = param_5 >> 1;
  if (param_5 <= param_2) {
    lVar3 = av_mallocz((long)param_2 << 2);
    *(long *)(param_1 + 8) = lVar3;
    if (lVar3 == 0) {
      uVar2 = 0xfffffff4;
    }
    else {
      if ((param_6 - 1 & param_6) != 0) {
        av_log(0,0,&UNK_0058c017,&UNK_0058dd88,&UNK_00599f2f,0xfc);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      if (param_5 < (int)param_6) {
        av_log(0,0,&UNK_0058c017,&UNK_005ab316,&UNK_00599f2f,0xfd);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      if (param_4 == (int *)0x0) {
        bVar5 = true;
        iVar4 = 1;
      }
      else {
        iVar4 = *param_4;
        bVar5 = iVar4 == 1;
      }
      parity_revtab_generator(lVar3,param_2,param_3,0,0,0,param_2,param_5,param_6,bVar5);
      uVar2 = 0;
      *(int *)(param_1 + 0x88) = iVar4;
    }
  }
  return uVar2;
}

