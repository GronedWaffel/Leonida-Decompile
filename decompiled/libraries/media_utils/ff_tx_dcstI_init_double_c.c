/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong ff_tx_dcstI_init_double_c
                (int *param_1,long param_2,ulong param_3,undefined8 param_4,int param_5,int param_6,
                double *param_7)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  double dStack_20;
  
  dStack_20 = *param_7;
  if (param_6 != 0) {
    dStack_20 = dStack_20 * _UNK_005e43c8;
    *param_1 = *param_1 << 1;
    param_5 = param_5 * 2;
  }
  uVar1 = ff_tx_init_subtx(param_1,7,(ulong)(*(int *)(param_2 + 0x10) != 0xd) * 8 + 8 | param_3,0,
                           (param_5 + (uint)(*(int *)(param_2 + 0x10) == 0x10) * 2) * 2 + -2,0,
                           &dStack_20);
  if ((int)uVar1 == 0) {
    lVar2 = av_mallocz((long)(param_5 * 2 + 2) << 3);
    *(long *)(param_1 + 6) = lVar2;
    uVar3 = 0;
    if (lVar2 == 0) {
      uVar3 = 0xfffffff4;
    }
    uVar1 = (ulong)uVar3;
  }
  return uVar1;
}

