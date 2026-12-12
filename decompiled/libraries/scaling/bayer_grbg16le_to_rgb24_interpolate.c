/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void bayer_grbg16le_to_rgb24_interpolate
               (ushort *param_1,int param_2,undefined1 *param_3,int param_4,int param_5)

{
  long lVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  long lVar4;
  ushort *puVar5;
  int iVar6;
  long lVar7;
  
  lVar4 = (long)param_2;
  lVar1 = (long)param_4;
  uVar3 = *(undefined1 *)((long)param_1 + lVar4 + 1);
  param_3[lVar1 + 2] = uVar3;
  param_3[lVar1 + 5] = uVar3;
  param_3[5] = uVar3;
  param_3[2] = uVar3;
  param_3[1] = *(undefined1 *)((long)param_1 + 1);
  param_3[lVar1 + 4] = *(undefined1 *)((long)param_1 + lVar4 + 3);
  uVar3 = (undefined1)((uint)*(ushort *)((long)param_1 + lVar4 + 2) + (uint)*param_1 >> 9);
  param_3[lVar1 + 1] = uVar3;
  param_3[4] = uVar3;
  uVar3 = *(undefined1 *)((long)param_1 + 3);
  param_3[lVar1] = uVar3;
  param_3[3] = uVar3;
  *param_3 = uVar3;
  param_3[lVar1 + 3] = uVar3;
  if (param_5 < 5) {
    if (param_5 < 3) {
      return;
    }
    puVar5 = param_1 + 2;
    puVar2 = param_3 + 6;
  }
  else {
    iVar6 = 2;
    lVar7 = (long)(param_2 * 2);
    do {
      puVar5 = param_1;
      puVar2 = param_3;
      iVar6 = iVar6 + 2;
      puVar2[8] = (char)((uint)*(ushort *)((long)puVar5 + lVar4 + 4) +
                         (uint)*(ushort *)((long)puVar5 + (4 - lVar4)) >> 9);
      puVar2[7] = *(undefined1 *)((long)puVar5 + 5);
      puVar2[6] = (char)((uint)puVar5[3] + (uint)puVar5[1] >> 9);
      puVar2[0xb] = (char)((uint)*(ushort *)((long)puVar5 + lVar4 + 8) +
                           (uint)*(ushort *)((long)puVar5 + lVar4 + 4) +
                           (uint)*(ushort *)((long)puVar5 + (long)(4 - param_2) + 4) +
                           (uint)*(ushort *)((long)puVar5 + (4 - lVar4)) >> 10);
      puVar2[10] = (char)((uint)*(ushort *)((long)puVar5 + lVar4 + 6) + (uint)puVar5[4] +
                          (uint)puVar5[2] +
                          (uint)*(ushort *)((long)puVar5 + (long)(2 - param_2) + 4) >> 10);
      puVar2[9] = *(undefined1 *)((long)puVar5 + 7);
      puVar2[lVar1 + 8] = *(undefined1 *)((long)puVar5 + lVar4 + 5);
      puVar2[lVar1 + 7] =
           (char)((uint)*(ushort *)((long)puVar5 + lVar7 + 4) +
                  (uint)*(ushort *)((long)puVar5 + lVar4 + 6) +
                  (uint)*(ushort *)((long)puVar5 + lVar4 + 2) + (uint)puVar5[2] >> 10);
      puVar2[lVar1 + 6] =
           (char)((uint)*(ushort *)((long)puVar5 + lVar7 + 6) +
                  (uint)*(ushort *)((long)puVar5 + lVar7 + 2) + (uint)puVar5[3] + (uint)puVar5[1] >>
                 10);
      puVar2[lVar1 + 0xb] =
           (char)((uint)*(ushort *)((long)puVar5 + lVar4 + 8) +
                  (uint)*(ushort *)((long)puVar5 + lVar4 + 4) >> 9);
      puVar2[lVar1 + 10] = *(undefined1 *)((long)puVar5 + lVar4 + 7);
      puVar2[lVar1 + 9] = (char)((uint)*(ushort *)((long)puVar5 + lVar7 + 6) + (uint)puVar5[3] >> 9)
      ;
      param_3 = puVar2 + 6;
      param_1 = puVar5 + 2;
    } while (iVar6 < param_5 + -2);
    puVar2 = puVar2 + 0xc;
    puVar5 = puVar5 + 4;
  }
  uVar3 = *(undefined1 *)((long)puVar5 + lVar4 + 1);
  puVar2[lVar1 + 2] = uVar3;
  puVar2[lVar1 + 5] = uVar3;
  param_3[0xb] = uVar3;
  param_3[8] = uVar3;
  param_3[7] = *(undefined1 *)((long)puVar5 + 1);
  puVar2[lVar1 + 4] = *(undefined1 *)((long)puVar5 + lVar4 + 3);
  uVar3 = (undefined1)((uint)*(ushort *)((long)puVar5 + lVar4 + 2) + (uint)*puVar5 >> 9);
  puVar2[lVar1 + 1] = uVar3;
  param_3[10] = uVar3;
  uVar3 = *(undefined1 *)((long)puVar5 + 3);
  puVar2[lVar1] = uVar3;
  param_3[9] = uVar3;
  *puVar2 = uVar3;
  puVar2[lVar1 + 3] = uVar3;
  return;
}

