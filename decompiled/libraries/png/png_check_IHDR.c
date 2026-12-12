/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_check_IHDR(long param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6,
                   int param_7,int param_8)

{
  code *pcVar1;
  bool bVar2;
  undefined *puVar3;
  uint uVar4;
  
  if (param_2 == 0) {
    puVar3 = &UNK_0058d2ae;
code_r0x0015b747:
    png_warning(param_1,puVar3);
    bVar2 = true;
    if (param_2 <= *(uint *)(param_1 + 0x3bc)) goto code_r0x0015b727;
code_r0x0015b75f:
    png_warning(param_1,&UNK_0058d2ca);
    bVar2 = true;
    if (param_3 == 0) goto code_r0x0015b77a;
code_r0x0015b72c:
    if ((int)param_3 < 0) {
      puVar3 = &UNK_00590637;
      goto code_r0x0015b781;
    }
  }
  else {
    bVar2 = false;
    if ((int)param_2 < 0) {
      puVar3 = &UNK_005915c0;
      goto code_r0x0015b747;
    }
    if (*(uint *)(param_1 + 0x3bc) < param_2) goto code_r0x0015b75f;
code_r0x0015b727:
    if (param_3 != 0) goto code_r0x0015b72c;
code_r0x0015b77a:
    puVar3 = &UNK_005a4850;
code_r0x0015b781:
    png_warning(param_1,puVar3);
    bVar2 = true;
  }
  if (*(uint *)(param_1 + 0x3c0) < param_3) {
    png_warning(param_1,&UNK_0059b8a7);
    bVar2 = true;
  }
  if ((0x10 < param_4) || ((0x10116U >> (param_4 & 0x1f) & 1) == 0)) {
    png_warning(param_1,&UNK_005a24d1);
    bVar2 = true;
  }
  uVar4 = param_5 & 0xfffffffb;
  if ((6 < param_5) || (uVar4 == 1)) {
    png_warning(param_1,&UNK_005915dc);
    bVar2 = true;
  }
  if (((int)param_4 < 9) || (param_5 != 3)) {
    if ((7 < (int)param_4) || (param_5 != 4 && uVar4 != 2)) goto code_r0x0015b82f;
  }
  png_warning(param_1,&UNK_0059d9d7);
  bVar2 = true;
code_r0x0015b82f:
  if (1 < param_6) {
    png_warning(param_1,&UNK_0059da08);
    bVar2 = true;
  }
  if (param_7 != 0) {
    png_warning(param_1,&UNK_0059265a);
    bVar2 = true;
  }
  if (((*(byte *)(param_1 + 0xc5) & 0x10) != 0) && (*(int *)(param_1 + 0x378) != 0)) {
    png_warning(param_1,&UNK_00598009);
  }
  if ((param_8 == 0) ||
     ((((param_8 == 0x40 && ((*(uint *)(param_1 + 0x378) & 4) != 0)) && (uVar4 == 2)) &&
      ((*(uint *)(param_1 + 0xc4) & 0x1000) == 0)))) {
    if (!bVar2) {
      return;
    }
  }
  else {
    png_warning(param_1,&UNK_0058e1bc);
    if ((*(byte *)(param_1 + 0xc5) & 0x10) != 0) {
      png_warning(param_1,&UNK_005a37d5);
    }
  }
  png_error(param_1,&UNK_0059da29);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

