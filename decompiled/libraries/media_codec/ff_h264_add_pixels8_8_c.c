/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_h264_add_pixels8_8_c(char *param_1,undefined1 (*param_2) [32],long param_3)

{
  undefined1 auVar1 [16];
  
  auVar1._0_12_ = ZEXT812(0);
  auVar1._12_4_ = 0;
  *param_1 = *param_1 + (*param_2)[0];
  param_1[1] = param_1[1] + (*param_2)[2];
  param_1[2] = param_1[2] + (*param_2)[4];
  param_1[3] = param_1[3] + (*param_2)[6];
  param_1[4] = param_1[4] + (*param_2)[8];
  param_1[5] = param_1[5] + (*param_2)[10];
  param_1[6] = param_1[6] + (*param_2)[0xc];
  param_1[7] = param_1[7] + (*param_2)[0xe];
  param_1[param_3] = param_1[param_3] + (*param_2)[0x10];
  param_1[param_3 + 1] = param_1[param_3 + 1] + (*param_2)[0x12];
  param_1[param_3 + 2] = param_1[param_3 + 2] + (*param_2)[0x14];
  param_1[param_3 + 3] = param_1[param_3 + 3] + (*param_2)[0x16];
  param_1[param_3 + 4] = param_1[param_3 + 4] + (*param_2)[0x18];
  param_1[param_3 + 5] = param_1[param_3 + 5] + (*param_2)[0x1a];
  param_1[param_3 + 6] = param_1[param_3 + 6] + (*param_2)[0x1c];
  param_1[param_3 + 7] = param_1[param_3 + 7] + (*param_2)[0x1e];
  param_1[param_3 * 2] = param_1[param_3 * 2] + param_2[1][0];
  param_1[param_3 * 2 + 1] = param_1[param_3 * 2 + 1] + param_2[1][2];
  param_1[param_3 * 2 + 2] = param_1[param_3 * 2 + 2] + param_2[1][4];
  param_1[param_3 * 2 + 3] = param_1[param_3 * 2 + 3] + param_2[1][6];
  param_1[param_3 * 2 + 4] = param_1[param_3 * 2 + 4] + param_2[1][8];
  param_1[param_3 * 2 + 5] = param_1[param_3 * 2 + 5] + param_2[1][10];
  param_1[param_3 * 2 + 6] = param_1[param_3 * 2 + 6] + param_2[1][0xc];
  param_1[param_3 * 2 + 7] = param_1[param_3 * 2 + 7] + param_2[1][0xe];
  param_1[param_3 * 3] = param_1[param_3 * 3] + param_2[1][0x10];
  param_1[param_3 * 3 + 1] = param_1[param_3 * 3 + 1] + param_2[1][0x12];
  param_1[param_3 * 3 + 2] = param_1[param_3 * 3 + 2] + param_2[1][0x14];
  param_1[param_3 * 3 + 3] = param_1[param_3 * 3 + 3] + param_2[1][0x16];
  param_1[param_3 * 3 + 4] = param_1[param_3 * 3 + 4] + param_2[1][0x18];
  param_1[param_3 * 3 + 5] = param_1[param_3 * 3 + 5] + param_2[1][0x1a];
  param_1[param_3 * 3 + 6] = param_1[param_3 * 3 + 6] + param_2[1][0x1c];
  param_1[param_3 * 3 + 7] = param_1[param_3 * 3 + 7] + param_2[1][0x1e];
  param_1[param_3 * 4] = param_1[param_3 * 4] + param_2[2][0];
  param_1[param_3 * 4 + 1] = param_1[param_3 * 4 + 1] + param_2[2][2];
  param_1[param_3 * 4 + 2] = param_1[param_3 * 4 + 2] + param_2[2][4];
  param_1[param_3 * 4 + 3] = param_1[param_3 * 4 + 3] + param_2[2][6];
  param_1[param_3 * 4 + 4] = param_1[param_3 * 4 + 4] + param_2[2][8];
  param_1[param_3 * 4 + 5] = param_1[param_3 * 4 + 5] + param_2[2][10];
  param_1[param_3 * 4 + 6] = param_1[param_3 * 4 + 6] + param_2[2][0xc];
  param_1[param_3 * 4 + 7] = param_1[param_3 * 4 + 7] + param_2[2][0xe];
  param_1[param_3 * 5] = param_1[param_3 * 5] + param_2[2][0x10];
  param_1[param_3 * 5 + 1] = param_1[param_3 * 5 + 1] + param_2[2][0x12];
  param_1[param_3 * 5 + 2] = param_1[param_3 * 5 + 2] + param_2[2][0x14];
  param_1[param_3 * 5 + 3] = param_1[param_3 * 5 + 3] + param_2[2][0x16];
  param_1[param_3 * 5 + 4] = param_1[param_3 * 5 + 4] + param_2[2][0x18];
  param_1[param_3 * 5 + 5] = param_1[param_3 * 5 + 5] + param_2[2][0x1a];
  param_1[param_3 * 5 + 6] = param_1[param_3 * 5 + 6] + param_2[2][0x1c];
  param_1[param_3 * 5 + 7] = param_1[param_3 * 5 + 7] + param_2[2][0x1e];
  param_1[param_3 * 6] = param_1[param_3 * 6] + param_2[3][0];
  param_1[param_3 * 6 + 1] = param_1[param_3 * 6 + 1] + param_2[3][2];
  param_1[param_3 * 6 + 2] = param_1[param_3 * 6 + 2] + param_2[3][4];
  param_1[param_3 * 6 + 3] = param_1[param_3 * 6 + 3] + param_2[3][6];
  param_1[param_3 * 6 + 4] = param_1[param_3 * 6 + 4] + param_2[3][8];
  param_1[param_3 * 6 + 5] = param_1[param_3 * 6 + 5] + param_2[3][10];
  param_1[param_3 * 6 + 6] = param_1[param_3 * 6 + 6] + param_2[3][0xc];
  param_1[param_3 * 6 + 7] = param_1[param_3 * 6 + 7] + param_2[3][0xe];
  param_1[param_3 * 7] = param_1[param_3 * 7] + param_2[3][0x10];
  param_1[param_3 * 7 + 1] = param_1[param_3 * 7 + 1] + param_2[3][0x12];
  param_1[param_3 * 7 + 2] = param_1[param_3 * 7 + 2] + param_2[3][0x14];
  param_1[param_3 * 7 + 3] = param_1[param_3 * 7 + 3] + param_2[3][0x16];
  param_1[param_3 * 7 + 4] = param_1[param_3 * 7 + 4] + param_2[3][0x18];
  param_1[param_3 * 7 + 5] = param_1[param_3 * 7 + 5] + param_2[3][0x1a];
  param_1[param_3 * 7 + 6] = param_1[param_3 * 7 + 6] + param_2[3][0x1c];
  param_1[param_3 * 7 + 7] = param_1[param_3 * 7 + 7] + param_2[3][0x1e];
  param_2[3] = ZEXT1632(auVar1);
  param_2[2] = ZEXT1632(auVar1);
  param_2[1] = ZEXT1632(auVar1);
  *param_2 = ZEXT1632(auVar1);
  return;
}

