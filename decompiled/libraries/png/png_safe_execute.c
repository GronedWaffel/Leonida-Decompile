/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 png_safe_execute(long *param_1,code *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_98 [104];
  
  uVar1 = *(undefined8 *)(*param_1 + 0x10);
  iVar2 = (*(code *)PTR_setjmp_0058b720)(auStack_98);
  if (iVar2 == 0) {
    *(undefined1 **)(*param_1 + 0x10) = auStack_98;
    uVar3 = (*param_2)(param_3);
    *(undefined8 *)(*param_1 + 0x10) = uVar1;
  }
  else {
    *(undefined8 *)(*param_1 + 0x10) = uVar1;
    png_image_free(param_1);
    uVar3 = 0;
  }
  return uVar3;
}

