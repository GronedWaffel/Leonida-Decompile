/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_init_tab_8_int32(void)

{
  float fVar1;
  bool bVar2;
  undefined1 *puVar3;
  bool bVar4;
  long lVar5;
  float fVar6;
  
  fVar1 = _UNK_005e4c30;
  puVar3 = ff_tx_tab_8_int32;
  fVar6 = _UNK_005e484c;
  bVar2 = true;
  do {
    bVar4 = bVar2;
    lVar5 = (long)ROUND(fVar6);
    if (lVar5 < -0x7fffffff) {
      lVar5 = -0x80000000;
    }
    if (0x7ffffffe < lVar5) {
      lVar5 = 0x7fffffff;
    }
    *(int *)puVar3 = (int)lVar5;
    puVar3 = (undefined1 *)((long)puVar3 + 4);
    fVar6 = fVar1;
    bVar2 = false;
  } while (bVar4);
  *(undefined4 *)puVar3 = 0;
  return;
}

