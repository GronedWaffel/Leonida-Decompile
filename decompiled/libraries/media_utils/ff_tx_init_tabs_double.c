/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_init_tabs_double(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined1 *puVar5;
  long lVar6;
  int *piVar7;
  ulong uVar8;
  
  uVar2 = 0;
  for (uVar3 = param_1; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1 | 0x80000000) {
    uVar2 = uVar2 + 1;
  }
  if (uVar2 != 0) {
    if (2 < uVar2) {
      puVar5 = sr_tabs_init_once;
      lVar6 = 0;
      do {
        if (*puVar5 == '\0') {
          (**(code **)(sr_tabs_init_funcs + lVar6))();
          *puVar5 = '\x01';
        }
        puVar5 = puVar5 + 1;
        lVar6 = lVar6 + 8;
      } while ((ulong)(uVar2 - 2) << 3 != lVar6);
    }
    param_1 = (int)param_1 >> (uVar2 & 0x1f);
  }
  if (1 < (int)param_1) {
    piVar7 = (int *)(nptwo_tabs_init_data + 8);
    uVar8 = 0;
    do {
      piVar4 = piVar7;
      do {
        iVar1 = *piVar4;
        if (iVar1 == 0) goto code_r0x004d6a3d;
        piVar4 = piVar4 + 1;
      } while (iVar1 % (int)param_1 != 0);
      if (*(char *)((long)&nptwo_tabs_init_once + uVar8) == '\0') {
        (**(code **)(nptwo_tabs_init_data + uVar8 * 0x18))();
        *(undefined1 *)((long)&nptwo_tabs_init_once + uVar8) = 1;
      }
      param_1 = (int)param_1 / iVar1;
code_r0x004d6a3d:
      if (1 < uVar8) {
        return;
      }
      uVar8 = uVar8 + 1;
      piVar7 = piVar7 + 6;
    } while (1 < (int)param_1);
  }
  return;
}

