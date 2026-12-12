/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int pix_abs8_c(undefined8 param_1,long param_2,long param_3,long param_4,int param_5)

{
  ulong *puVar1;
  ulong *puVar2;
  int iVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  iVar3 = 0;
  if (0 < param_5) {
    lVar4 = 0;
    do {
      puVar1 = (ulong *)(param_2 + lVar4);
      puVar2 = (ulong *)(param_3 + lVar4);
      lVar4 = lVar4 + param_4;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = *puVar1;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = *puVar2;
      auVar5 = vpsadbw_avx(auVar5,auVar6);
      iVar3 = iVar3 + auVar5._0_4_;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return iVar3;
}

