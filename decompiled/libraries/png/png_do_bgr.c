/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_do_bgr(int *param_1,undefined2 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  long lVar5;
  
  bVar1 = *(byte *)(param_1 + 4);
  if ((bVar1 & 2) != 0) {
    iVar4 = *param_1;
    if (*(char *)((long)param_1 + 0x11) == '\x10') {
      if (bVar1 == 2) {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          uVar3 = *param_2;
          *param_2 = param_2[2];
          param_2[2] = uVar3;
          param_2 = param_2 + 3;
        }
      }
      else if ((bVar1 == 6) && (iVar4 != 0)) {
        lVar5 = 0;
        do {
          uVar3 = param_2[lVar5 * 4];
          param_2[lVar5 * 4] = param_2[lVar5 * 4 + 2];
          param_2[lVar5 * 4 + 2] = uVar3;
          lVar5 = lVar5 + 1;
        } while (iVar4 != (int)lVar5);
      }
    }
    else if (*(char *)((long)param_1 + 0x11) == '\b') {
      if (bVar1 == 2) {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          uVar2 = *(undefined1 *)param_2;
          *(undefined1 *)param_2 = *(undefined1 *)(param_2 + 1);
          *(undefined1 *)(param_2 + 1) = uVar2;
          param_2 = (undefined2 *)((long)param_2 + 3);
        }
      }
      else if ((bVar1 == 6) && (iVar4 != 0)) {
        lVar5 = 0;
        do {
          uVar2 = *(undefined1 *)(param_2 + lVar5 * 2);
          *(undefined1 *)(param_2 + lVar5 * 2) = *(undefined1 *)(param_2 + lVar5 * 2 + 1);
          *(undefined1 *)(param_2 + lVar5 * 2 + 1) = uVar2;
          lVar5 = lVar5 + 1;
        } while (iVar4 != (int)lVar5);
      }
    }
  }
  return;
}

