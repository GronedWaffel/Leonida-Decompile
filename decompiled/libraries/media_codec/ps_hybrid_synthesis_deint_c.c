/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ps_hybrid_synthesis_deint_c(long param_1,long param_2,int param_3,uint param_4)

{
  long lVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  ulong uVar5;
  
  if ((param_3 < 0x40) && (0 < (int)param_4)) {
    lVar2 = (long)param_3;
    param_2 = lVar2 * 0x100 + 4 + param_2;
    puVar3 = (undefined4 *)(param_1 + lVar2 * 4);
    do {
      uVar5 = 0;
      puVar4 = puVar3;
      do {
        *puVar4 = *(undefined4 *)(param_2 + -4 + uVar5 * 8);
        lVar1 = uVar5 * 8;
        uVar5 = uVar5 + 1;
        puVar4[0x980] = *(undefined4 *)(param_2 + lVar1);
        puVar4 = puVar4 + 0x40;
      } while (param_4 != uVar5);
      lVar2 = lVar2 + 1;
      param_2 = param_2 + 0x100;
      puVar3 = puVar3 + 1;
    } while (lVar2 != 0x40);
  }
  return;
}

