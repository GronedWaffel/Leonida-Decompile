/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avformat_close_input(long *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uStack_20;
  
  if ((param_1 != (long *)0x0) && (lVar1 = *param_1, lVar1 != 0)) {
    uStack_20 = *(undefined8 *)(lVar1 + 0x20);
    puVar2 = *(undefined8 **)(lVar1 + 8);
    if (((puVar2 != (undefined8 *)0x0) &&
        ((iVar3 = (*(code *)PTR_strcmp_0058b4c0)(*puVar2,&UNK_00594b11), iVar3 != 0 &&
         ((*(byte *)(puVar2 + 2) & 1) != 0)))) || ((*(byte *)(lVar1 + 0x80) & 0x80) != 0)) {
      uStack_20 = 0;
    }
    if ((puVar2 != (undefined8 *)0x0) && ((code *)puVar2[0xc] != (code *)0x0)) {
      (*(code *)puVar2[0xc])(lVar1);
    }
    ff_format_io_close(lVar1,&uStack_20);
    avformat_free_context(lVar1);
    *param_1 = 0;
  }
  return;
}

