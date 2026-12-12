/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_format_buffer(long param_1,undefined1 *param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined2 *puVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  
  uVar1 = *(uint *)(param_1 + 0x1b0);
  uVar5 = uVar1 >> 0x18;
  if ((uVar5 - 0x7b < 0xffffffc6) || (uVar5 - 0x5b < 6)) {
    uVar7 = uVar5 & 0xf;
    param_2[1] = png_digit[uVar1 >> 0x1c];
    uVar5 = 0x5b;
    param_2[2] = png_digit[uVar7];
    param_2[3] = 0x5d;
    uVar7 = 4;
  }
  else {
    uVar7 = 1;
  }
  *param_2 = (char)uVar5;
  uVar5 = uVar1 >> 0x10 & 0xff;
  if ((uVar5 - 0x7b < 0xffffffc6) || (uVar5 - 0x5b < 6)) {
    uVar5 = uVar7 + 4;
    param_2[uVar7] = 0x5b;
    param_2[(ulong)uVar7 + 1] = png_digit[uVar1 >> 0x14 & 0xf];
    param_2[(ulong)uVar7 + 2] = png_digit[uVar1 >> 0x10 & 0xf];
    param_2[(ulong)uVar7 + 3] = 0x5d;
  }
  else {
    uVar5 = uVar7 + 1;
    param_2[uVar7] = (char)(uVar1 >> 0x10);
  }
  uVar7 = uVar1 >> 8 & 0xff;
  if ((uVar7 - 0x7b < 0xffffffc6) || (uVar7 - 0x5b < 6)) {
    uVar7 = uVar5 + 4;
    param_2[uVar5] = 0x5b;
    param_2[(ulong)uVar5 + 1] = png_digit[uVar1 >> 0xc & 0xf];
    param_2[(ulong)uVar5 + 2] = png_digit[uVar1 >> 8 & 0xf];
    param_2[(ulong)uVar5 + 3] = 0x5d;
  }
  else {
    uVar7 = uVar5 + 1;
    param_2[uVar5] = (char)(uVar1 >> 8);
  }
  if (((uVar1 & 0xff) - 0x7b < 0xffffffc6) || ((uVar1 & 0xff) - 0x5b < 6)) {
    uVar5 = uVar7 + 4;
    param_2[uVar7] = 0x5b;
    param_2[(ulong)uVar7 + 1] = png_digit[uVar1 >> 4 & 0xf];
    param_2[(ulong)uVar7 + 2] = png_digit[uVar1 & 0xf];
    param_2[(ulong)uVar7 + 3] = 0x5d;
  }
  else {
    uVar5 = uVar7 + 1;
    param_2[uVar7] = (char)uVar1;
  }
  puVar4 = (undefined2 *)(param_2 + uVar5);
  if (param_3 != 0) {
    *puVar4 = 0x203a;
    lVar3 = (ulong)uVar5 + 2;
    iVar2 = uVar5 + 0xc5;
    lVar6 = 0;
    do {
      if (*(char *)(param_3 + lVar6) == '\0') {
        iVar2 = (int)lVar3;
        break;
      }
      param_2[lVar3] = *(char *)(param_3 + lVar6);
      lVar6 = lVar6 + 1;
      lVar3 = lVar3 + 1;
    } while (lVar6 != 0xc3);
    puVar4 = (undefined2 *)(param_2 + iVar2);
  }
  *(undefined1 *)puVar4 = 0;
  return;
}

