/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void init_cavlc_level_tab(void)

{
  uint uVar1;
  byte bVar2;
  undefined1 *puVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  puVar3 = cavlc_level_tab;
  lVar4 = 0;
  do {
    iVar5 = 1;
    lVar6 = 0;
    do {
      uVar7 = LZCOUNT(iVar5) ^ 0x1f;
      uVar9 = 9 - uVar7;
      uVar1 = (uint)lVar4;
      if (uVar9 + uVar1 < 9) {
        iVar8 = 7 - uVar7 << (uVar1 & 0x1f);
        uVar7 = (uint)lVar6 >> ((LZCOUNT((uint)lVar6 | 1) ^ 0x1fU) - uVar1 & 0x1f);
        bVar2 = (char)iVar8 + (char)uVar7 & 1;
        puVar3[lVar6 * 2] = ((byte)(iVar8 + 2 + uVar7 >> 1) ^ -bVar2) + bVar2;
        uVar9 = uVar9 + uVar1;
      }
      else if (LZCOUNT(iVar5) == 0x1f) {
        uVar9 = 8;
        puVar3[lVar6 * 2] = 0x6c;
      }
      else {
        puVar3[lVar6 * 2] = 'l' - (char)uVar7;
      }
      puVar3[lVar6 * 2 + 1] = (char)uVar9;
      lVar6 = lVar6 + 1;
      iVar5 = iVar5 + 2;
    } while (lVar6 != 0x100);
    lVar4 = lVar4 + 1;
    puVar3 = puVar3 + 0x200;
  } while (lVar4 != 7);
  return;
}

