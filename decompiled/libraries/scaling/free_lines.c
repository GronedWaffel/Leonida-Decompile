/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void free_lines(long param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  if (0 < (long)*(int *)(param_1 + 0x18)) {
    lVar3 = (long)*(int *)(param_1 + 0x18) * 8;
    lVar4 = 0;
    do {
      av_freep(*(long *)(param_1 + 0x28) + lVar4);
      if (*(int *)(param_1 + 0xc) != 0) {
        *(undefined8 *)(lVar4 + *(long *)(param_1 + 0x28) + lVar3) = 0;
      }
      lVar4 = lVar4 + 8;
    } while (lVar3 != lVar4);
  }
  if ((long)*(int *)(param_1 + 0x38) < 1) {
    iVar2 = *(int *)(param_1 + 0xc);
  }
  else {
    lVar3 = (long)*(int *)(param_1 + 0x38) * 8;
    lVar4 = 0;
    do {
      av_freep(*(long *)(param_1 + 0x48) + lVar4);
      iVar2 = *(int *)(param_1 + 0xc);
      if (iVar2 != 0) {
        *(undefined8 *)(lVar4 + *(long *)(param_1 + 0x48) + lVar3) = 0;
      }
      lVar4 = lVar4 + 8;
    } while (lVar3 != lVar4);
  }
  puVar1 = PTR_memset_0058b470;
  (*(code *)PTR_memset_0058b470)
            (*(undefined8 *)(param_1 + 0x28),0,
             ((ulong)(iVar2 != 0) * 2 + 1) * (long)*(int *)(param_1 + 0x18) * 8);
  (*(code *)puVar1)(*(undefined8 *)(param_1 + 0x48),0,
                    ((ulong)(*(int *)(param_1 + 0xc) != 0) * 2 + 1) * (long)*(int *)(param_1 + 0x38)
                    * 8);
  (*(code *)puVar1)(*(undefined8 *)(param_1 + 0x68),0,
                    ((ulong)(*(int *)(param_1 + 0xc) != 0) * 2 + 1) * (long)*(int *)(param_1 + 0x58)
                    * 8);
  (*(code *)puVar1)(*(undefined8 *)(param_1 + 0x88),0,
                    ((ulong)(*(int *)(param_1 + 0xc) != 0) * 2 + 1) * (long)*(int *)(param_1 + 0x78)
                    * 8);
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

