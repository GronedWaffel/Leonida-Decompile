/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int vsad_intra8_c(undefined8 param_1,ulong *param_2,undefined8 param_3,long param_4,int param_5)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined1 auVar3 [64];
  undefined1 auVar4 [16];
  
  iVar2 = 0;
  if (1 < param_5) {
    auVar3 = ZEXT864(*param_2);
    param_5 = param_5 + -1;
    iVar2 = 0;
    do {
      param_2 = (ulong *)((long)param_2 + param_4);
      auVar4._8_8_ = 0;
      auVar4._0_8_ = *param_2;
      auVar1 = vpsadbw_avx(auVar3._0_16_,auVar4);
      auVar3 = ZEXT1664(auVar4);
      iVar2 = iVar2 + auVar1._0_4_;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return iVar2;
}

