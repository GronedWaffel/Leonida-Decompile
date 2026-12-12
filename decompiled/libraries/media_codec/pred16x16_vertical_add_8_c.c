/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred16x16_vertical_add_8_c(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  long lVar6;
  
  lVar3 = param_4 * 3;
  lVar6 = 0;
  lVar4 = -param_4;
  do {
    lVar1 = param_1 + *(int *)(param_2 + lVar6);
    cVar5 = *(char *)(lVar4 + lVar1) + *(char *)(param_3 + lVar6 * 8);
    *(char *)(param_1 + *(int *)(param_2 + lVar6)) = cVar5;
    lVar2 = lVar1 + lVar4;
    cVar5 = cVar5 + *(char *)(param_3 + 8 + lVar6 * 8);
    *(char *)(lVar2 + param_4 * 2) = cVar5;
    cVar5 = cVar5 + *(char *)(param_3 + 0x10 + lVar6 * 8);
    *(char *)(lVar3 + lVar2) = cVar5;
    *(char *)(lVar2 + param_4 * 4) = cVar5 + *(char *)(param_3 + 0x18 + lVar6 * 8);
    cVar5 = *(char *)(lVar4 + 1 + lVar1) + *(char *)(param_3 + 2 + lVar6 * 8);
    *(char *)(param_4 + 1 + lVar2) = cVar5;
    cVar5 = cVar5 + *(char *)(param_3 + 10 + lVar6 * 8);
    *(char *)(lVar2 + 1 + param_4 * 2) = cVar5;
    cVar5 = cVar5 + *(char *)(param_3 + 0x12 + lVar6 * 8);
    *(char *)(lVar3 + 1 + lVar2) = cVar5;
    *(char *)(lVar2 + 1 + param_4 * 4) = cVar5 + *(char *)(param_3 + 0x1a + lVar6 * 8);
    cVar5 = *(char *)(lVar4 + 2 + lVar1) + *(char *)(param_3 + 4 + lVar6 * 8);
    *(char *)(param_4 + 2 + lVar2) = cVar5;
    cVar5 = cVar5 + *(char *)(param_3 + 0xc + lVar6 * 8);
    *(char *)(lVar2 + 2 + param_4 * 2) = cVar5;
    cVar5 = cVar5 + *(char *)(param_3 + 0x14 + lVar6 * 8);
    *(char *)(lVar3 + 2 + lVar2) = cVar5;
    *(char *)(lVar2 + 2 + param_4 * 4) = cVar5 + *(char *)(param_3 + 0x1c + lVar6 * 8);
    cVar5 = *(char *)(lVar4 + 3 + lVar1) + *(char *)(param_3 + 6 + lVar6 * 8);
    *(char *)(param_4 + 3 + lVar2) = cVar5;
    cVar5 = cVar5 + *(char *)(param_3 + 0xe + lVar6 * 8);
    *(char *)(lVar2 + 3 + param_4 * 2) = cVar5;
    cVar5 = cVar5 + *(char *)(param_3 + 0x16 + lVar6 * 8);
    *(char *)(lVar3 + 3 + lVar2) = cVar5;
    *(char *)(lVar2 + 3 + param_4 * 4) = cVar5 + *(char *)(param_3 + 0x1e + lVar6 * 8);
    *(undefined1 (*) [32])(param_3 + lVar6 * 8) = ZEXT1232(ZEXT812(0));
    lVar6 = lVar6 + 4;
  } while (lVar6 != 0x40);
  return;
}

