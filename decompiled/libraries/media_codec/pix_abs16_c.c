/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int pix_abs16_c(undefined8 param_1,long param_2,long param_3,long param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  long lVar4;
  
  iVar3 = 0;
  if (0 < param_5) {
    lVar4 = 0;
    do {
      auVar1 = vpsadbw_avx(*(undefined1 (*) [16])(param_2 + lVar4),
                           *(undefined1 (*) [16])(param_3 + lVar4));
      lVar4 = lVar4 + param_4;
      auVar2 = vpshufd_avx(auVar1,0xee);
      auVar1 = vpaddq_avx(auVar1,auVar2);
      iVar3 = iVar3 + auVar1._0_4_;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return iVar3;
}

