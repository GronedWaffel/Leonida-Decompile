/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_program_add_stream_index2(long param_1,int param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  long lVar3;
  ulong uVar4;
  
  if (param_3 < *(uint *)(param_1 + 0x2c)) {
    if ((ulong)*(uint *)(param_1 + 0xa4) != 0) {
      uVar4 = 0;
      do {
        piVar2 = *(int **)(*(long *)(param_1 + 0xa8) + uVar4 * 8);
        if (*piVar2 == param_2) {
          uVar1 = piVar2[6];
          if ((ulong)uVar1 != 0) {
            uVar4 = 0;
            do {
              if (*(uint *)(*(long *)(piVar2 + 4) + uVar4 * 4) == param_3) {
                return 0;
              }
              uVar4 = uVar4 + 1;
            } while (uVar1 != uVar4);
          }
          lVar3 = av_realloc_array(*(long *)(piVar2 + 4),uVar1 + 1,4);
          if (lVar3 == 0) {
            return 0xfffffff4;
          }
          *(long *)(piVar2 + 4) = lVar3;
          uVar1 = piVar2[6];
          piVar2[6] = uVar1 + 1;
          *(uint *)(lVar3 + (ulong)uVar1 * 4) = param_3;
          return 0;
        }
        uVar4 = uVar4 + 1;
      } while (*(uint *)(param_1 + 0xa4) != uVar4);
    }
    av_log(param_1,0x10,&UNK_00595c50);
  }
  else {
    av_log(param_1,0x10,&UNK_0058e29c,param_3);
  }
  return 0xffffffea;
}

