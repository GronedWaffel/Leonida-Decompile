/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_free_jmpbuf(long param_1)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auStack_88 [104];
  
  if (param_1 != 0) {
    lVar1 = *(long *)(param_1 + 0x68);
    if (((lVar1 != 0) && (lVar1 != param_1)) && (*(long *)(param_1 + 0x70) != 0)) {
      iVar3 = (*(code *)PTR_setjmp_0058b720)(auStack_88);
      puVar2 = PTR_longjmp_0058b728;
      if (iVar3 == 0) {
        *(undefined1 **)(param_1 + 0x68) = auStack_88;
        *(undefined8 *)(param_1 + 0x70) = 0;
        *(undefined **)(param_1 + 0x60) = puVar2;
        png_free(param_1,lVar1);
      }
    }
    auVar4._0_12_ = ZEXT812(0);
    auVar4._12_4_ = 0;
    *(undefined8 *)(param_1 + 0x70) = 0;
    *(undefined1 (*) [16])(param_1 + 0x60) = auVar4;
  }
  return;
}

