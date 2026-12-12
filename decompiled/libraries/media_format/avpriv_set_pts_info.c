/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avpriv_set_pts_info(long param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uStack_20;
  int iStack_1c;
  
  iVar1 = av_reduce(&uStack_20,&iStack_1c,param_3,param_4,0x7fffffff);
  if (iVar1 == 0) {
    av_log(0,0x18,&UNK_005af092,*(undefined4 *)(param_1 + 8));
  }
  else if (uStack_20 != param_3) {
    av_log(0,0x30,&UNK_005a5db4,*(undefined4 *)(param_1 + 8),(ulong)param_3 / (ulong)uStack_20);
  }
  if (iStack_1c < 1 || (int)uStack_20 < 1) {
    av_log(0,0x10,&UNK_005a5de3,uStack_20,iStack_1c,*(undefined4 *)(param_1 + 8));
  }
  else {
    *(ulong *)(param_1 + 0x20) = CONCAT44(iStack_1c,uStack_20);
    if (*(long *)(param_1 + 0xf8) != 0) {
      *(ulong *)(*(long *)(param_1 + 0xf8) + 0x5c) = CONCAT44(iStack_1c,uStack_20);
    }
    *(undefined4 *)(param_1 + 0xd4) = param_2;
  }
  return;
}

