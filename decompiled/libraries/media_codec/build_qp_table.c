/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void build_qp_table(long param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined *puVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  
  puVar2 = PTR_ff_h264_chroma_qp_0058b850;
  if (-1 < param_4) {
    uVar3 = 0;
    uVar1 = param_4 * 6 + 3;
    do {
      uVar4 = param_3 + (int)uVar3;
      if ((int)uVar1 <= (int)uVar4) {
        uVar4 = uVar1;
      }
      lVar5 = 0;
      if (-1 < (long)((long)param_3 + uVar3)) {
        lVar5 = (long)(int)uVar4;
      }
      *(undefined *)(param_1 + 0x22e + (ulong)param_2 * 0x58 + uVar3) =
           puVar2[lVar5 + (long)(param_4 + -8) * 0x58];
      uVar3 = uVar3 + 1;
    } while ((~((int)uVar1 >> 0x1f) & uVar1) + 1 != uVar3);
  }
  return;
}

