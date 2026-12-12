/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void print_tx_structure(undefined4 *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)(param_1 + 0x1c);
  if (-1 < param_2) {
    iVar1 = param_2 + 1;
    do {
      av_log(0,0x30,&UNK_005a7f39);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  print_cd_info(lVar2,*(undefined4 *)(lVar2 + 0x84),*param_1,0,0x30);
  if (0 < (int)param_1[0x12]) {
    lVar3 = 0;
    lVar2 = 0;
    do {
      print_tx_structure(*(long *)(param_1 + 8) + lVar3,param_2 + 1);
      lVar2 = lVar2 + 1;
      lVar3 = lVar3 + 0xa0;
    } while (lVar2 < (int)param_1[0x12]);
  }
  return;
}

