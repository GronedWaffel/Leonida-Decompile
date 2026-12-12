/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_set_add_alpha(long param_1,undefined2 param_2,int param_3)

{
  uint uVar1;
  undefined *puVar2;
  
  if (param_1 == 0) {
    return;
  }
  if ((*(byte *)(param_1 + 0xc5) & 0x80) == 0) {
    if (*(char *)(param_1 + 0x1ff) == '\0') {
      if (7 < *(byte *)(param_1 + 0x200)) {
        *(undefined1 *)(param_1 + 0x204) = 2;
        goto code_r0x0016e4d8;
      }
      puVar2 = &UNK_005ab741;
    }
    else {
      if (*(char *)(param_1 + 0x1ff) == '\x02') {
        *(undefined1 *)(param_1 + 0x204) = 4;
        goto code_r0x0016e4d8;
      }
      puVar2 = &UNK_0059901e;
    }
    png_app_error(param_1,puVar2);
  }
  else {
    *(undefined2 *)(param_1 + 0x20a) = param_2;
code_r0x0016e4d8:
    *(byte *)(param_1 + 0xcd) = *(byte *)(param_1 + 0xcd) | 0x80;
    if (param_3 == 1) {
      uVar1 = *(uint *)(param_1 + 200) | 0x80;
    }
    else {
      uVar1 = *(uint *)(param_1 + 200) & 0xffffff7f;
    }
    *(uint *)(param_1 + 200) = uVar1;
  }
  if ((short)*(uint *)(param_1 + 0xcc) < 0) {
    *(uint *)(param_1 + 0xcc) = *(uint *)(param_1 + 0xcc) | 0x1000000;
  }
  return;
}

