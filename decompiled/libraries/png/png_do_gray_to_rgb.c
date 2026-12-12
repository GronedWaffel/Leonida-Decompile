/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_do_gray_to_rgb(uint *param_1,long param_2)

{
  undefined1 *puVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined1 *puVar5;
  ulong uVar6;
  char cVar7;
  undefined1 *puVar8;
  uint uVar9;
  ulong uVar10;
  
  bVar4 = *(byte *)((long)param_1 + 0x11);
  if ((7 < bVar4) && (bVar2 = (byte)param_1[4], (bVar2 & 2) == 0)) {
    uVar9 = *param_1;
    uVar6 = (ulong)uVar9;
    if (bVar2 == 4) {
      uVar10 = uVar6;
      if (bVar4 == 8) {
        while (uVar9 != 0) {
          *(undefined1 *)(param_2 + -1 + uVar10 * 4) = *(undefined1 *)(param_2 + -1 + uVar10 * 2);
          uVar3 = *(undefined1 *)(param_2 + -2 + uVar10 * 2);
          *(undefined1 *)(param_2 + -2 + uVar10 * 4) = uVar3;
          *(undefined1 *)(param_2 + -3 + uVar10 * 4) = uVar3;
          *(undefined1 *)(param_2 + -4 + uVar10 * 4) = *(undefined1 *)(param_2 + -2 + uVar10 * 2);
          uVar9 = (uint)(uVar10 - 1);
          uVar10 = uVar10 - 1;
        }
      }
      else {
        while (uVar9 != 0) {
          *(undefined1 *)(param_2 + -1 + uVar10 * 8) = *(undefined1 *)(param_2 + -1 + uVar10 * 4);
          *(undefined1 *)(param_2 + -2 + uVar10 * 8) = *(undefined1 *)(param_2 + -2 + uVar10 * 4);
          *(undefined1 *)(param_2 + -3 + uVar10 * 8) = *(undefined1 *)(param_2 + -3 + uVar10 * 4);
          *(undefined1 *)(param_2 + -4 + uVar10 * 8) = *(undefined1 *)(param_2 + -4 + uVar10 * 4);
          *(undefined1 *)(param_2 + -5 + uVar10 * 8) = *(undefined1 *)(param_2 + -3 + uVar10 * 4);
          *(undefined1 *)(param_2 + -6 + uVar10 * 8) = *(undefined1 *)(param_2 + -4 + uVar10 * 4);
          *(undefined1 *)(param_2 + -7 + uVar10 * 8) = *(undefined1 *)(param_2 + -3 + uVar10 * 4);
          *(undefined1 *)(param_2 + -8 + uVar10 * 8) = *(undefined1 *)(param_2 + -4 + uVar10 * 4);
          uVar9 = (uint)(uVar10 - 1);
          uVar10 = uVar10 - 1;
        }
      }
    }
    else if (bVar2 == 0) {
      if (bVar4 == 8) {
        if (uVar9 != 0) {
          puVar5 = (undefined1 *)(param_2 + -1 + uVar6);
          puVar8 = (undefined1 *)(param_2 + uVar6 * 3 + -1);
          uVar10 = uVar6;
          do {
            uVar3 = *puVar5;
            *puVar8 = uVar3;
            puVar8[-1] = uVar3;
            uVar3 = *puVar5;
            puVar5 = puVar5 + -1;
            puVar8[-2] = uVar3;
            puVar8 = puVar8 + -3;
            uVar9 = (int)uVar10 - 1;
            uVar10 = (ulong)uVar9;
          } while (uVar9 != 0);
        }
      }
      else if (uVar9 != 0) {
        puVar5 = (undefined1 *)(param_2 + -1 + uVar6 * 2);
        puVar8 = (undefined1 *)(param_2 + uVar6 * 6 + -1);
        uVar10 = uVar6;
        do {
          *puVar8 = *puVar5;
          puVar8[-1] = puVar5[-1];
          puVar8[-2] = *puVar5;
          puVar8[-3] = puVar5[-1];
          puVar8[-4] = *puVar5;
          puVar1 = puVar5 + -1;
          puVar5 = puVar5 + -2;
          puVar8[-5] = *puVar1;
          puVar8 = puVar8 + -6;
          uVar9 = (int)uVar10 - 1;
          uVar10 = (ulong)uVar9;
        } while (uVar9 != 0);
      }
    }
    cVar7 = *(char *)((long)param_1 + 0x12) + '\x02';
    *(char *)((long)param_1 + 0x12) = cVar7;
    *(byte *)(param_1 + 4) = (byte)param_1[4] | 2;
    bVar4 = *(char *)((long)param_1 + 0x11) * cVar7;
    *(byte *)((long)param_1 + 0x13) = bVar4;
    if (bVar4 < 8) {
      uVar6 = bVar4 * uVar6 + 7 >> 3;
    }
    else {
      uVar6 = (bVar4 >> 3) * uVar6;
    }
    *(ulong *)(param_1 + 2) = uVar6;
  }
  return;
}

