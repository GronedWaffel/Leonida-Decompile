/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_init_tab_9_int32(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar2 = (long)ROUND(_UNK_005e4d34);
  lVar3 = (long)ROUND(_UNK_005e4854);
  lVar4 = (long)ROUND(_UNK_005e4b30);
  if (lVar2 < -0x7fffffff) {
    lVar2 = -0x80000000;
  }
  if (0x7ffffffe < lVar2) {
    lVar2 = 0x7fffffff;
  }
  ff_tx_tab_9_int32._0_4_ = (int)lVar2;
  lVar2 = (long)ROUND(_UNK_005e4d08);
  if (lVar2 < -0x7fffffff) {
    lVar2 = -0x80000000;
  }
  if (0x7ffffffe < lVar2) {
    lVar2 = 0x7fffffff;
  }
  ff_tx_tab_9_int32._4_4_ = (int)lVar2;
  lVar2 = (long)ROUND(_UNK_005e4ad0);
  if (lVar2 < -0x7fffffff) {
    lVar2 = -0x80000000;
  }
  if (0x7ffffffe < lVar2) {
    lVar2 = 0x7fffffff;
  }
  if (lVar3 < -0x7fffffff) {
    lVar3 = -0x80000000;
  }
  ff_tx_tab_9_int32._8_4_ = (int)lVar2;
  if (0x7ffffffe < lVar3) {
    lVar3 = 0x7fffffff;
  }
  if (lVar4 < -0x7fffffff) {
    lVar4 = -0x80000000;
  }
  ff_tx_tab_9_int32._12_4_ = (int)lVar3;
  if (0x7ffffffe < lVar4) {
    lVar4 = 0x7fffffff;
  }
  lVar1 = -0x80000000;
  if (-0x80000000 < (long)ROUND(_UNK_005e4c08)) {
    lVar1 = (long)ROUND(_UNK_005e4c08);
  }
  ff_tx_tab_9_int32._16_4_ = (int)lVar4;
  if (0x7ffffffe < lVar1) {
    lVar1 = 0x7fffffff;
  }
  ff_tx_tab_9_int32._20_4_ = (int)lVar1;
  ff_tx_tab_9_int32._24_4_ = (int)lVar2 + (int)lVar1;
  ff_tx_tab_9_int32._28_4_ = (int)lVar3 - (int)lVar4;
  return;
}

