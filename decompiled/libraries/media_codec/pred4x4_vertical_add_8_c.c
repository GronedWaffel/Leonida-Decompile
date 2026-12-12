/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_vertical_add_8_c(char *param_1,undefined1 (*param_2) [32],long param_3)

{
  long lVar1;
  char *pcVar2;
  char cVar3;
  
  lVar1 = param_3 * 3;
  pcVar2 = param_1 + -param_3;
  cVar3 = *pcVar2 + (*param_2)[0];
  *param_1 = cVar3;
  cVar3 = cVar3 + (*param_2)[8];
  pcVar2[param_3 * 2] = cVar3;
  cVar3 = cVar3 + (*param_2)[0x10];
  pcVar2[lVar1] = cVar3;
  pcVar2[param_3 * 4] = cVar3 + (*param_2)[0x18];
  cVar3 = pcVar2[1] + (*param_2)[2];
  pcVar2[param_3 + 1] = cVar3;
  cVar3 = cVar3 + (*param_2)[10];
  pcVar2[param_3 * 2 + 1] = cVar3;
  cVar3 = cVar3 + (*param_2)[0x12];
  pcVar2[lVar1 + 1] = cVar3;
  pcVar2[param_3 * 4 + 1] = cVar3 + (*param_2)[0x1a];
  cVar3 = pcVar2[2] + (*param_2)[4];
  pcVar2[param_3 + 2] = cVar3;
  cVar3 = cVar3 + (*param_2)[0xc];
  pcVar2[param_3 * 2 + 2] = cVar3;
  cVar3 = cVar3 + (*param_2)[0x14];
  pcVar2[lVar1 + 2] = cVar3;
  pcVar2[param_3 * 4 + 2] = cVar3 + (*param_2)[0x1c];
  cVar3 = pcVar2[3] + (*param_2)[6];
  pcVar2[param_3 + 3] = cVar3;
  cVar3 = cVar3 + (*param_2)[0xe];
  pcVar2[param_3 * 2 + 3] = cVar3;
  cVar3 = cVar3 + (*param_2)[0x16];
  pcVar2[lVar1 + 3] = cVar3;
  pcVar2[param_3 * 4 + 3] = cVar3 + (*param_2)[0x1e];
  *param_2 = ZEXT1232(ZEXT812(0));
  return;
}

