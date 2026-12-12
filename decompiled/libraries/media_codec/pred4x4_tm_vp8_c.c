/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_tm_vp8_c(undefined1 *param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  byte *pbVar3;
  
  pbVar3 = param_1 + -param_3;
  lVar2 = -(ulong)(byte)param_1[~param_3];
  lVar1 = lVar2 + 0xf16270 + (ulong)(byte)param_1[-1];
  *param_1 = *(undefined1 *)((ulong)*pbVar3 + lVar1);
  param_1[1] = *(undefined1 *)((ulong)pbVar3[1] + lVar1);
  param_1[2] = *(undefined1 *)((ulong)pbVar3[2] + lVar1);
  param_1[3] = *(undefined1 *)((ulong)pbVar3[3] + lVar1);
  lVar1 = lVar2 + 0xf16270 + (ulong)(byte)param_1[param_3 - 1];
  param_1[param_3] = *(undefined1 *)((ulong)*pbVar3 + lVar1);
  param_1[param_3 + 1] = *(undefined1 *)((ulong)pbVar3[1] + lVar1);
  param_1[param_3 + 2] = *(undefined1 *)((ulong)pbVar3[2] + lVar1);
  param_1[param_3 + 3] = *(undefined1 *)((ulong)pbVar3[3] + lVar1);
  lVar1 = lVar2 + 0xf16270 + (ulong)(byte)param_1[param_3 * 2 + -1];
  param_1[param_3 * 2] = *(undefined1 *)((ulong)*pbVar3 + lVar1);
  param_1[param_3 * 2 + 1] = *(undefined1 *)((ulong)pbVar3[1] + lVar1);
  param_1[param_3 * 2 + 2] = *(undefined1 *)((ulong)pbVar3[2] + lVar1);
  param_1[param_3 * 2 + 3] = *(undefined1 *)((ulong)pbVar3[3] + lVar1);
  lVar1 = lVar2 + 0xf16270 + (ulong)(byte)param_1[param_3 * 3 + -1];
  param_1[param_3 * 3] = *(undefined1 *)((ulong)*pbVar3 + lVar1);
  param_1[param_3 * 3 + 1] = *(undefined1 *)((ulong)pbVar3[1] + lVar1);
  param_1[param_3 * 3 + 2] = *(undefined1 *)((ulong)pbVar3[2] + lVar1);
  param_1[param_3 * 3 + 3] = *(undefined1 *)((ulong)pbVar3[3] + lVar1);
  return;
}

