/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred16x16_tm_vp8_c(undefined1 *param_1,ulong param_2)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  undefined1 *puVar4;
  long lVar5;
  
  iVar3 = 0x10;
  bVar1 = param_1[~param_2];
  lVar2 = -param_2;
  puVar4 = param_1;
  do {
    lVar5 = (ulong)(byte)puVar4[-1] + (0xf16270 - (ulong)bVar1);
    *puVar4 = *(undefined1 *)((ulong)(byte)param_1[lVar2] + lVar5);
    puVar4[1] = *(undefined1 *)((ulong)(byte)param_1[lVar2 + 1] + lVar5);
    puVar4[2] = *(undefined1 *)((ulong)(byte)param_1[lVar2 + 2] + lVar5);
    puVar4[3] = *(undefined1 *)((ulong)(byte)param_1[lVar2 + 3] + lVar5);
    puVar4[4] = *(undefined1 *)((ulong)(byte)param_1[lVar2 + 4] + lVar5);
    puVar4[5] = *(undefined1 *)((ulong)(byte)param_1[lVar2 + 5] + lVar5);
    puVar4[6] = *(undefined1 *)((ulong)(byte)param_1[lVar2 + 6] + lVar5);
    puVar4[7] = *(undefined1 *)((ulong)(byte)param_1[lVar2 + 7] + lVar5);
    puVar4[8] = *(undefined1 *)((ulong)(byte)param_1[lVar2 + 8] + lVar5);
    puVar4[9] = *(undefined1 *)((ulong)(byte)param_1[lVar2 + 9] + lVar5);
    puVar4[10] = *(undefined1 *)((ulong)(byte)param_1[lVar2 + 10] + lVar5);
    puVar4[0xb] = *(undefined1 *)((ulong)(byte)param_1[lVar2 + 0xb] + lVar5);
    puVar4[0xc] = *(undefined1 *)((ulong)(byte)param_1[lVar2 + 0xc] + lVar5);
    puVar4[0xd] = *(undefined1 *)((ulong)(byte)param_1[lVar2 + 0xd] + lVar5);
    puVar4[0xe] = *(undefined1 *)((ulong)(byte)param_1[lVar2 + 0xe] + lVar5);
    puVar4[0xf] = *(undefined1 *)((ulong)(byte)param_1[lVar2 + 0xf] + lVar5);
    puVar4 = puVar4 + param_2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

