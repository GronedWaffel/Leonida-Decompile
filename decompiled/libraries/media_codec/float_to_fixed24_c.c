/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void float_to_fixed24_c(long param_1,long param_2,long param_3)

{
  float fVar1;
  long lVar2;
  
  fVar1 = _UNK_005e4930;
  lVar2 = 0;
  do {
    *(int *)(param_1 + lVar2 * 4) = (int)(long)ROUND(fVar1 * *(float *)(param_2 + lVar2 * 4));
    *(int *)(param_1 + 4 + lVar2 * 4) =
         (int)(long)ROUND(fVar1 * *(float *)(param_2 + 4 + lVar2 * 4));
    *(int *)(param_1 + 8 + lVar2 * 4) =
         (int)(long)ROUND(fVar1 * *(float *)(param_2 + 8 + lVar2 * 4));
    *(int *)(param_1 + 0xc + lVar2 * 4) =
         (int)(long)ROUND(fVar1 * *(float *)(param_2 + 0xc + lVar2 * 4));
    *(int *)(param_1 + 0x10 + lVar2 * 4) =
         (int)(long)ROUND(fVar1 * *(float *)(param_2 + 0x10 + lVar2 * 4));
    *(int *)(param_1 + 0x14 + lVar2 * 4) =
         (int)(long)ROUND(fVar1 * *(float *)(param_2 + 0x14 + lVar2 * 4));
    *(int *)(param_1 + 0x18 + lVar2 * 4) =
         (int)(long)ROUND(fVar1 * *(float *)(param_2 + 0x18 + lVar2 * 4));
    *(int *)(param_1 + 0x1c + lVar2 * 4) =
         (int)(long)ROUND(fVar1 * *(float *)(param_2 + 0x1c + lVar2 * 4));
    lVar2 = lVar2 + 8;
  } while (param_3 != lVar2);
  return;
}

