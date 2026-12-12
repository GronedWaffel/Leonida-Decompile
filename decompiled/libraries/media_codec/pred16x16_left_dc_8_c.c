/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred16x16_left_dc_8_c(int *param_1,ulong param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = (*(byte *)((long)param_1 + param_2 * 0xf + -1) + 8 +
           (uint)*(byte *)((long)param_1 + param_2 * 0xe + -1) +
           (uint)*(byte *)((long)param_1 + param_2 * 0xd + -1) +
           (uint)*(byte *)((long)param_1 + param_2 * 0xc + -1) +
           (uint)*(byte *)((long)param_1 + param_2 * 0xb + -1) +
           (uint)*(byte *)((long)param_1 + param_2 * 10 + -1) +
           (uint)*(byte *)((long)param_1 + param_2 * 9 + -1) +
           (uint)*(byte *)((long)param_1 + param_2 * 8 + -1) +
           (uint)*(byte *)((long)param_1 + ~param_2 + param_2 * 8) +
           (uint)*(byte *)((long)param_1 + param_2 * 6 + -1) +
           (uint)*(byte *)((long)param_1 + param_2 * 5 + -1) +
           (uint)*(byte *)((long)param_1 + param_2 * 4 + -1) +
           (uint)*(byte *)((long)param_1 + param_2 * 3 + -1) +
           (uint)*(byte *)((long)param_1 + param_2 * 2 + -1) +
           (uint)*(byte *)((long)param_1 + (param_2 - 1)) + (uint)*(byte *)((long)param_1 + -1) >> 4
          ) * 0x1010101;
  *param_1 = iVar2;
  param_1[1] = iVar2;
  param_1[2] = iVar2;
  param_1[3] = iVar2;
  piVar1 = (int *)((long)param_1 + param_2);
  *piVar1 = iVar2;
  piVar1[1] = iVar2;
  piVar1[2] = iVar2;
  piVar1[3] = iVar2;
  piVar1 = (int *)((long)param_1 + param_2 * 2);
  *piVar1 = iVar2;
  piVar1[1] = iVar2;
  piVar1[2] = iVar2;
  piVar1[3] = iVar2;
  piVar1 = (int *)((long)param_1 + param_2 * 3);
  *piVar1 = iVar2;
  piVar1[1] = iVar2;
  piVar1[2] = iVar2;
  piVar1[3] = iVar2;
  piVar1 = param_1 + param_2;
  *piVar1 = iVar2;
  piVar1[1] = iVar2;
  piVar1[2] = iVar2;
  piVar1[3] = iVar2;
  piVar1 = (int *)((long)param_1 + param_2 * 5);
  *piVar1 = iVar2;
  piVar1[1] = iVar2;
  piVar1[2] = iVar2;
  piVar1[3] = iVar2;
  piVar1 = (int *)((long)param_1 + param_2 * 6);
  *piVar1 = iVar2;
  piVar1[1] = iVar2;
  piVar1[2] = iVar2;
  piVar1[3] = iVar2;
  piVar1 = (int *)((long)param_1 + param_2 * 7);
  *piVar1 = iVar2;
  piVar1[1] = iVar2;
  piVar1[2] = iVar2;
  piVar1[3] = iVar2;
  piVar1 = param_1 + param_2 * 2;
  *piVar1 = iVar2;
  piVar1[1] = iVar2;
  piVar1[2] = iVar2;
  piVar1[3] = iVar2;
  piVar1 = (int *)((long)param_1 + param_2 * 9);
  *piVar1 = iVar2;
  piVar1[1] = iVar2;
  piVar1[2] = iVar2;
  piVar1[3] = iVar2;
  *(int *)((long)param_1 + param_2 * 10) = iVar2;
  *(int *)((long)param_1 + param_2 * 10 + 4) = iVar2;
  *(int *)((long)param_1 + param_2 * 10 + 8) = iVar2;
  *(int *)((long)param_1 + param_2 * 10 + 0xc) = iVar2;
  *(int *)((long)param_1 + param_2 * 0xb) = iVar2;
  *(int *)((long)param_1 + param_2 * 0xb + 4) = iVar2;
  *(int *)((long)param_1 + param_2 * 0xb + 8) = iVar2;
  *(int *)((long)param_1 + param_2 * 0xb + 0xc) = iVar2;
  param_1[param_2 * 3] = iVar2;
  param_1[param_2 * 3 + 1] = iVar2;
  param_1[param_2 * 3 + 2] = iVar2;
  param_1[param_2 * 3 + 3] = iVar2;
  *(int *)((long)param_1 + param_2 * 0xd) = iVar2;
  *(int *)((long)param_1 + param_2 * 0xd + 4) = iVar2;
  *(int *)((long)param_1 + param_2 * 0xd + 8) = iVar2;
  *(int *)((long)param_1 + param_2 * 0xd + 0xc) = iVar2;
  *(int *)((long)param_1 + param_2 * 0xe) = iVar2;
  *(int *)((long)param_1 + param_2 * 0xe + 4) = iVar2;
  *(int *)((long)param_1 + param_2 * 0xe + 8) = iVar2;
  *(int *)((long)param_1 + param_2 * 0xe + 0xc) = iVar2;
  *(int *)((long)param_1 + param_2 * 0xf) = iVar2;
  *(int *)((long)param_1 + param_2 * 0xf + 4) = iVar2;
  *(int *)((long)param_1 + param_2 * 0xf + 8) = iVar2;
  *(int *)((long)param_1 + param_2 * 0xf + 0xc) = iVar2;
  return;
}

