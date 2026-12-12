/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void bayer_rggb16le_to_rgb24_interpolate
               (long param_1,int param_2,undefined1 *param_3,int param_4,int param_5)

{
  long lVar1;
  undefined1 *puVar2;
  long lVar3;
  long lVar4;
  undefined1 uVar5;
  int iVar6;
  long lVar7;
  
  lVar3 = (long)param_2;
  lVar1 = (long)param_4;
  uVar5 = *(undefined1 *)(param_1 + 3 + lVar3);
  param_3[lVar1 + 2] = uVar5;
  param_3[lVar1 + 5] = uVar5;
  param_3[5] = uVar5;
  param_3[2] = uVar5;
  param_3[4] = *(undefined1 *)(param_1 + 3);
  uVar5 = (undefined1)((uint)*(ushort *)(param_1 + lVar3) + (uint)*(ushort *)(param_1 + 2) >> 9);
  param_3[lVar1 + 4] = uVar5;
  param_3[1] = uVar5;
  param_3[lVar1 + 1] = *(undefined1 *)(param_1 + 1 + lVar3);
  uVar5 = *(undefined1 *)(param_1 + 1);
  param_3[lVar1] = uVar5;
  param_3[3] = uVar5;
  *param_3 = uVar5;
  param_3[lVar1 + 3] = uVar5;
  if (param_5 < 5) {
    if (param_5 < 3) {
      return;
    }
    lVar4 = param_1 + 4;
    puVar2 = param_3 + 6;
  }
  else {
    iVar6 = 2;
    lVar7 = (long)(param_2 * 2);
    do {
      lVar4 = param_1;
      puVar2 = param_3;
      iVar6 = iVar6 + 2;
      puVar2[8] = (char)((uint)*(ushort *)(lVar4 + 6 + lVar3) + (uint)*(ushort *)(lVar4 + 2 + lVar3)
                         + (uint)*(ushort *)(lVar4 + 4 + (long)(2 - param_2)) +
                           (uint)*(ushort *)(lVar4 + 4 + (long)(-2 - param_2)) >> 10);
      puVar2[7] = (char)((uint)*(ushort *)(lVar4 + 4 + lVar3) + (uint)*(ushort *)(lVar4 + 6) +
                         (uint)*(ushort *)(lVar4 + 2) + (uint)*(ushort *)(lVar4 + (4 - lVar3)) >> 10
                        );
      puVar2[6] = *(undefined1 *)(lVar4 + 5);
      puVar2[0xb] = (char)((uint)*(ushort *)(lVar4 + 6 + lVar3) +
                           (uint)*(ushort *)(lVar4 + 4 + (long)(2 - param_2)) >> 9);
      puVar2[10] = *(undefined1 *)(lVar4 + 7);
      puVar2[9] = (char)((uint)*(ushort *)(lVar4 + 8) + (uint)*(ushort *)(lVar4 + 4) >> 9);
      puVar2[lVar1 + 8] =
           (char)((uint)*(ushort *)(lVar4 + 6 + lVar3) + (uint)*(ushort *)(lVar4 + 2 + lVar3) >> 9);
      puVar2[lVar1 + 7] = *(undefined1 *)(lVar4 + 5 + lVar3);
      puVar2[lVar1 + 6] =
           (char)((uint)*(ushort *)(lVar4 + 4 + lVar7) + (uint)*(ushort *)(lVar4 + 4) >> 9);
      puVar2[lVar1 + 0xb] = *(undefined1 *)(lVar4 + 7 + lVar3);
      puVar2[lVar1 + 10] =
           (char)((uint)*(ushort *)(lVar4 + 6 + lVar7) + (uint)*(ushort *)(lVar4 + 8 + lVar3) +
                  (uint)*(ushort *)(lVar4 + 4 + lVar3) + (uint)*(ushort *)(lVar4 + 6) >> 10);
      puVar2[lVar1 + 9] =
           (char)((uint)*(ushort *)(lVar4 + 8 + lVar7) + (uint)*(ushort *)(lVar4 + 4 + lVar7) +
                  (uint)*(ushort *)(lVar4 + 8) + (uint)*(ushort *)(lVar4 + 4) >> 10);
      param_3 = puVar2 + 6;
      param_1 = lVar4 + 4;
    } while (iVar6 < param_5 + -2);
    puVar2 = puVar2 + 0xc;
    lVar4 = lVar4 + 8;
  }
  uVar5 = *(undefined1 *)(lVar4 + 3 + lVar3);
  puVar2[lVar1 + 2] = uVar5;
  puVar2[lVar1 + 5] = uVar5;
  param_3[0xb] = uVar5;
  param_3[8] = uVar5;
  param_3[10] = *(undefined1 *)(lVar4 + 3);
  uVar5 = (undefined1)((uint)*(ushort *)(lVar4 + lVar3) + (uint)*(ushort *)(lVar4 + 2) >> 9);
  puVar2[lVar1 + 4] = uVar5;
  param_3[7] = uVar5;
  puVar2[lVar1 + 1] = *(undefined1 *)(lVar4 + 1 + lVar3);
  uVar5 = *(undefined1 *)(lVar4 + 1);
  puVar2[lVar1] = uVar5;
  param_3[9] = uVar5;
  *puVar2 = uVar5;
  puVar2[lVar1 + 3] = uVar5;
  return;
}

