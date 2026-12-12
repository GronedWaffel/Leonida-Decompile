/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong av_d2q(double param_1,int param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  long lVar3;
  undefined8 in_XMM15_Qb;
  int iStack_24;
  undefined8 uStack_20;
  double dStack_18;
  
  if (NAN(param_1)) {
    return 0;
  }
  if (_UNK_005e4570 < (double)((ulong)param_1 & _UNK_005b00b0)) {
    return (ulong)(((0.0 <= param_1) - 1) + (uint)(0.0 <= param_1));
  }
  dStack_18 = param_1;
  (*(code *)PTR_frexp_0058b730)(&iStack_24);
  iVar2 = 1;
  if (1 < iStack_24) {
    iVar2 = iStack_24;
  }
  lVar3 = 1L << ((ulong)(byte)~(byte)iVar2 & 0x3f);
  auVar1._8_8_ = in_XMM15_Qb;
  auVar1._0_8_ = dStack_18 * (double)lVar3 + _UNK_005e43c8;
  auVar1 = vroundsd_avx(auVar1,auVar1,9);
  av_reduce(&uStack_20,(long)&uStack_20 + 4,(long)auVar1._0_8_,lVar3,(long)param_2);
  return uStack_20;
}

