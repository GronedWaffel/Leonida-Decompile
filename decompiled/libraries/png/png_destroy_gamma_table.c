/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_destroy_gamma_table(long param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  
  png_free(param_1,*(undefined8 *)(param_1 + 0x240));
  *(undefined8 *)(param_1 + 0x240) = 0;
  lVar3 = *(long *)(param_1 + 0x248);
  if (lVar3 != 0) {
    if (*(int *)(param_1 + 0x238) != -0x17) {
      uVar2 = 1 << ((byte)(8 - (char)*(int *)(param_1 + 0x238)) & 0x1f);
      uVar1 = 1;
      if (1 < (int)uVar2) {
        uVar1 = uVar2;
      }
      uVar4 = 0;
      do {
        png_free(param_1,*(undefined8 *)(*(long *)(param_1 + 0x248) + uVar4 * 8));
        uVar4 = uVar4 + 1;
      } while (uVar1 != uVar4);
      lVar3 = *(long *)(param_1 + 0x248);
    }
    png_free(param_1,lVar3);
    *(undefined8 *)(param_1 + 0x248) = 0;
  }
  png_free(param_1,*(undefined8 *)(param_1 + 0x250));
  *(undefined8 *)(param_1 + 0x250) = 0;
  png_free(param_1,*(undefined8 *)(param_1 + 600));
  *(undefined8 *)(param_1 + 600) = 0;
  lVar3 = *(long *)(param_1 + 0x260);
  if (lVar3 != 0) {
    if (*(int *)(param_1 + 0x238) != -0x17) {
      uVar2 = 1 << ((byte)(8 - (char)*(int *)(param_1 + 0x238)) & 0x1f);
      uVar1 = 1;
      if (1 < (int)uVar2) {
        uVar1 = uVar2;
      }
      uVar4 = 0;
      do {
        png_free(param_1,*(undefined8 *)(*(long *)(param_1 + 0x260) + uVar4 * 8));
        uVar4 = uVar4 + 1;
      } while (uVar1 != uVar4);
      lVar3 = *(long *)(param_1 + 0x260);
    }
    png_free(param_1,lVar3);
    *(undefined8 *)(param_1 + 0x260) = 0;
  }
  lVar3 = *(long *)(param_1 + 0x268);
  if (lVar3 != 0) {
    if (*(int *)(param_1 + 0x238) != -0x17) {
      uVar2 = 1 << ((byte)(8 - (char)*(int *)(param_1 + 0x238)) & 0x1f);
      uVar1 = 1;
      if (1 < (int)uVar2) {
        uVar1 = uVar2;
      }
      uVar4 = 0;
      do {
        png_free(param_1,*(undefined8 *)(*(long *)(param_1 + 0x268) + uVar4 * 8));
        uVar4 = uVar4 + 1;
      } while (uVar1 != uVar4);
      lVar3 = *(long *)(param_1 + 0x268);
    }
    png_free(param_1,lVar3);
    *(undefined8 *)(param_1 + 0x268) = 0;
  }
  return;
}

