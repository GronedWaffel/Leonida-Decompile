/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_lfg_init(long param_1,undefined4 param_2)

{
  ulong uVar1;
  bool bVar2;
  undefined1 auStack_38 [16];
  
  auStack_38._0_12_ = ZEXT812(0);
  auStack_38._12_4_ = 0;
  uVar1 = 8;
  do {
    auStack_38[4] = (char)uVar1;
    auStack_38._0_4_ = param_2;
    av_md5_sum(auStack_38,auStack_38,0x10);
    bVar2 = uVar1 < 0x3c;
    *(undefined1 (*) [16])(param_1 + uVar1 * 4) = auStack_38;
    uVar1 = uVar1 + 4;
  } while (bVar2);
  *(undefined4 *)(param_1 + 0x100) = 0;
  return;
}

