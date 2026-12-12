/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_read_sig(long param_1,long param_2)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  undefined *puVar4;
  ulong uVar5;
  
  bVar1 = *(byte *)(param_1 + 0x205);
  uVar5 = (ulong)bVar1;
  if (7 < uVar5) {
    return;
  }
  *(undefined4 *)(param_1 + 0x40c) = 0x11;
  png_read_data(param_1,param_2 + 0x2c + uVar5,8 - uVar5);
  *(undefined1 *)(param_1 + 0x205) = 8;
  iVar3 = png_sig_cmp(param_2 + 0x2c,uVar5,8 - uVar5);
  if (iVar3 != 0) {
    if ((bVar1 < 4) && (iVar3 = png_sig_cmp(param_2 + 0x2c,uVar5,4 - uVar5), iVar3 != 0)) {
      puVar4 = &UNK_00594aa1;
    }
    else {
      puVar4 = &UNK_005aa4ec;
    }
    png_error(param_1,puVar4);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (2 < bVar1) {
    return;
  }
  *(byte *)(param_1 + 0xc5) = *(byte *)(param_1 + 0xc5) | 0x10;
  return;
}

