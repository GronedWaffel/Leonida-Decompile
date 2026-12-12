/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred16x16_horizontal_add_8_c(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  
  lVar2 = 0;
  do {
    lVar3 = (long)*(int *)(param_2 + lVar2);
    cVar4 = *(char *)(param_1 + -1 + lVar3) + *(char *)(param_3 + lVar2 * 8);
    lVar1 = param_1 + lVar3;
    *(char *)(param_1 + lVar3) = cVar4;
    cVar4 = cVar4 + *(char *)(param_3 + 2 + lVar2 * 8);
    *(char *)(param_1 + 1 + lVar3) = cVar4;
    cVar4 = cVar4 + *(char *)(param_3 + 4 + lVar2 * 8);
    *(char *)(param_1 + 2 + lVar3) = cVar4;
    *(char *)(param_1 + 3 + lVar3) = cVar4 + *(char *)(param_3 + 6 + lVar2 * 8);
    lVar3 = lVar1 + param_4;
    cVar4 = *(char *)(param_4 + -1 + lVar1) + *(char *)(param_3 + 8 + lVar2 * 8);
    *(char *)(param_4 + lVar1) = cVar4;
    cVar4 = cVar4 + *(char *)(param_3 + 10 + lVar2 * 8);
    *(char *)(param_4 + 1 + lVar1) = cVar4;
    cVar4 = cVar4 + *(char *)(param_3 + 0xc + lVar2 * 8);
    *(char *)(param_4 + 2 + lVar1) = cVar4;
    *(char *)(param_4 + 3 + lVar1) = cVar4 + *(char *)(param_3 + 0xe + lVar2 * 8);
    lVar1 = lVar3 + param_4;
    cVar4 = *(char *)(param_4 + -1 + lVar3) + *(char *)(param_3 + 0x10 + lVar2 * 8);
    *(char *)(param_4 + lVar3) = cVar4;
    cVar4 = cVar4 + *(char *)(param_3 + 0x12 + lVar2 * 8);
    *(char *)(param_4 + 1 + lVar3) = cVar4;
    cVar4 = cVar4 + *(char *)(param_3 + 0x14 + lVar2 * 8);
    *(char *)(param_4 + 2 + lVar3) = cVar4;
    *(char *)(param_4 + 3 + lVar3) = cVar4 + *(char *)(param_3 + 0x16 + lVar2 * 8);
    cVar4 = *(char *)(param_4 + -1 + lVar1) + *(char *)(param_3 + 0x18 + lVar2 * 8);
    *(char *)(param_4 + lVar1) = cVar4;
    cVar4 = cVar4 + *(char *)(param_3 + 0x1a + lVar2 * 8);
    *(char *)(param_4 + 1 + lVar1) = cVar4;
    cVar4 = cVar4 + *(char *)(param_3 + 0x1c + lVar2 * 8);
    *(char *)(param_4 + 2 + lVar1) = cVar4;
    *(char *)(param_4 + 3 + lVar1) = cVar4 + *(char *)(param_3 + 0x1e + lVar2 * 8);
    *(undefined1 (*) [32])(param_3 + lVar2 * 8) = ZEXT1232(ZEXT812(0));
    lVar2 = lVar2 + 4;
  } while (lVar2 != 0x40);
  return;
}

