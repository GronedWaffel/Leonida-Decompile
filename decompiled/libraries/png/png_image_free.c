/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_image_free(long *param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lStack_48;
  long lStack_40;
  long lStack_38;
  long lStack_30;
  long lStack_28;
  ulong uStack_20;
  
  if (((param_1 != (long *)0x0) && (plVar1 = (long *)*param_1, plVar1 != (long *)0x0)) &&
     (plVar1[2] == 0)) {
    lVar2 = *plVar1;
    if (lVar2 != 0) {
      if ((*(byte *)(plVar1 + 5) & 2) != 0) {
        lVar3 = *(long *)(lVar2 + 0xa0);
        *(byte *)(plVar1 + 5) = *(byte *)(plVar1 + 5) & 0xfd;
        if (lVar3 != 0) {
          *(undefined8 *)(lVar2 + 0xa0) = 0;
          (*(code *)PTR_fclose_0058b3e8)(lVar3);
        }
      }
      lStack_48 = *plVar1;
      lStack_40 = plVar1[1];
      lStack_38 = plVar1[2];
      lStack_30 = plVar1[3];
      lStack_28 = plVar1[4];
      uStack_20 = plVar1[5];
      *param_1 = (long)&lStack_48;
      png_free(lStack_48);
      if ((uStack_20 & 1) == 0) {
        png_destroy_read_struct(&lStack_48,&lStack_40,0);
      }
      else {
        png_destroy_write_struct(&lStack_48,&lStack_40);
      }
    }
    *param_1 = 0;
    return;
  }
  return;
}

