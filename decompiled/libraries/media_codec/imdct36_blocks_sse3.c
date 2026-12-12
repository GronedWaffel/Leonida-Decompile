/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void imdct36_blocks_sse3(long param_1,long param_2,long param_3,uint param_4,int param_5,int param_6
                        )

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_1038 [4104];
  
  uVar3 = 0;
  if (3 < (int)param_4) {
    uVar3 = 0;
    do {
      ff_four_imdct36_float_sse
                (param_1,param_2,param_3,
                 mdct_win_sse +
                 (ulong)((uint)(uVar3 == 0 && param_5 != 0) * 0xa00) + (long)param_6 * 0x280,
                 auStack_1038);
      param_3 = param_3 + 0x120;
      param_2 = param_2 + 0x120;
      param_1 = param_1 + 0x10;
      uVar3 = uVar3 + 4;
    } while ((int)uVar3 < (int)(param_4 & 0xfffffffc));
  }
  iVar1 = param_4 - uVar3;
  if (iVar1 != 0 && (int)uVar3 <= (int)param_4) {
    if (param_5 == 0) {
      uVar3 = 0;
      do {
        ff_imdct36_float_sse3
                  (param_1,param_2,param_3,
                   ff_mdct_win_float + (long)(int)((uVar3 & 4) + param_6) * 0xa0);
        param_3 = param_3 + 0x48;
        param_2 = param_2 + 4;
        param_1 = param_1 + 4;
        uVar3 = uVar3 + 4;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    else {
      uVar2 = 0;
      do {
        iVar1 = param_6;
        if (uVar3 < 2) {
          iVar1 = 0;
        }
        ff_imdct36_float_sse3
                  (param_1,param_2,param_3,
                   ff_mdct_win_float + (long)(int)((uVar2 & 4) + iVar1) * 0xa0);
        param_3 = param_3 + 0x48;
        param_2 = param_2 + 4;
        param_1 = param_1 + 4;
        uVar3 = uVar3 + 1;
        uVar2 = uVar2 + 4;
      } while (param_4 != uVar3);
    }
  }
  return;
}

