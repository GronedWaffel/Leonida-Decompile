/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int vsad_intra16_c(undefined8 param_1,long param_2,undefined8 param_3,long param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  
  iVar3 = 0;
  if (1 < param_5) {
    param_5 = param_5 + -1;
    param_2 = param_2 + 0xc;
    iVar3 = 0;
    do {
      auVar1 = vpinsrb_avx(*(undefined1 (*) [16])(param_2 + -0xc),(uint)*(byte *)(param_2 + -8),4);
      auVar2 = vpshufb_avx(ZEXT416(*(uint *)(param_2 + -7)),_UNK_005b1cb0);
      auVar1 = vpshufb_avx(auVar1,_UNK_005b2470);
      auVar1 = vpor_avx(auVar1,auVar2);
      auVar1 = vpinsrb_avx(auVar1,(uint)*(byte *)(param_2 + -3),9);
      auVar1 = vpinsrb_avx(auVar1,(uint)*(byte *)(param_2 + -2),10);
      auVar1 = vpinsrb_avx(auVar1,(uint)*(byte *)(param_2 + -1),0xb);
      auVar1 = vpsadbw_avx(auVar1,*(undefined1 (*) [16])(param_2 + -0xc + param_4));
      param_2 = param_2 + param_4;
      auVar2 = vpshufd_avx(auVar1,0xee);
      auVar1 = vpaddq_avx(auVar1,auVar2);
      iVar3 = iVar3 + auVar1._0_4_;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return iVar3;
}

