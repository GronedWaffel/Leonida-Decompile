/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 png_image_begin_read_from_memory(long *param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  undefined *puVar6;
  undefined1 auStack_98 [104];
  undefined *puStack_30;
  
  if (param_1 == (long *)0x0) {
    return 0;
  }
  if ((int)param_1[1] == 1) {
    if ((param_2 != 0) && (param_3 != 0)) {
      puStack_30 = &UNK_0015ecdd;
      iVar4 = png_image_read_init();
      if (iVar4 == 0) {
        return 0;
      }
      plVar2 = (long *)*param_1;
      plVar2[3] = param_2;
      plVar2[4] = param_3;
      lVar3 = *plVar2;
      *(long **)(lVar3 + 0xa0) = param_1;
      *(code **)(lVar3 + 0x98) = png_image_memory_read;
      uVar1 = *(undefined8 *)(*param_1 + 0x10);
      iVar4 = (*(code *)PTR_setjmp_0058b720)(auStack_98);
      if (iVar4 == 0) {
        *(undefined1 **)(*param_1 + 0x10) = auStack_98;
        uVar5 = png_image_read_header(param_1);
        *(undefined8 *)(*param_1 + 0x10) = uVar1;
      }
      else {
        *(undefined8 *)(*param_1 + 0x10) = uVar1;
        png_image_free(param_1);
        uVar5 = 0;
      }
      return uVar5;
    }
    puVar6 = &UNK_0059da57;
  }
  else {
    puVar6 = &UNK_0059b8e0;
  }
  png_safecat((long)param_1 + 0x24,0x40,0,puVar6);
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 2;
  png_image_free(param_1);
  return 0;
}

