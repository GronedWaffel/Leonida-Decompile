/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_horizontal_add_8_c(char *param_1,undefined1 (*param_2) [32],long param_3)

{
  char cVar1;
  
  cVar1 = param_1[-1] + (*param_2)[0];
  *param_1 = cVar1;
  cVar1 = cVar1 + (*param_2)[2];
  param_1[1] = cVar1;
  cVar1 = cVar1 + (*param_2)[4];
  param_1[2] = cVar1;
  param_1[3] = cVar1 + (*param_2)[6];
  cVar1 = param_1[param_3 + -1] + (*param_2)[8];
  param_1[param_3] = cVar1;
  cVar1 = cVar1 + (*param_2)[10];
  param_1[param_3 + 1] = cVar1;
  cVar1 = cVar1 + (*param_2)[0xc];
  param_1[param_3 + 2] = cVar1;
  param_1[param_3 + 3] = cVar1 + (*param_2)[0xe];
  cVar1 = param_1[param_3 * 2 + -1] + (*param_2)[0x10];
  param_1[param_3 * 2] = cVar1;
  cVar1 = cVar1 + (*param_2)[0x12];
  param_1[param_3 * 2 + 1] = cVar1;
  cVar1 = cVar1 + (*param_2)[0x14];
  param_1[param_3 * 2 + 2] = cVar1;
  param_1[param_3 * 2 + 3] = cVar1 + (*param_2)[0x16];
  cVar1 = param_1[param_3 * 3 + -1] + (*param_2)[0x18];
  param_1[param_3 * 3] = cVar1;
  cVar1 = cVar1 + (*param_2)[0x1a];
  param_1[param_3 * 3 + 1] = cVar1;
  cVar1 = cVar1 + (*param_2)[0x1c];
  param_1[param_3 * 3 + 2] = cVar1;
  param_1[param_3 * 3 + 3] = cVar1 + (*param_2)[0x1e];
  *param_2 = ZEXT1232(ZEXT812(0));
  return;
}

