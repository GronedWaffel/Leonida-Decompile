/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long av_find_program_from_stream(long param_1,long param_2,int param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  if ((ulong)*(uint *)(param_1 + 0xa4) != 0) {
    uVar2 = 0;
    do {
      lVar1 = *(long *)(*(long *)(param_1 + 0xa8) + uVar2 * 8);
      if (lVar1 == param_2) {
code_r0x0017b870:
        param_2 = 0;
      }
      else if (param_2 == 0) {
        if ((ulong)*(uint *)(lVar1 + 0x18) != 0) {
          uVar3 = 0;
          do {
            if (*(int *)(*(long *)(lVar1 + 0x10) + uVar3 * 4) == param_3) {
              return lVar1;
            }
            uVar3 = uVar3 + 1;
          } while (*(uint *)(lVar1 + 0x18) != uVar3);
        }
        goto code_r0x0017b870;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != *(uint *)(param_1 + 0xa4));
  }
  return 0;
}

