/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int make_rgb_colormap(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = 0;
  iVar2 = 0;
  do {
    iVar4 = iVar1 * 0x33;
    iVar5 = 0;
    iVar3 = iVar2;
    do {
      png_create_colormap_entry(param_1,iVar3,iVar4,iVar5,0,0xff,1);
      png_create_colormap_entry(param_1,iVar3 + 1,iVar4,iVar5,0x33,0xff,1);
      png_create_colormap_entry(param_1,iVar3 + 2,iVar4,iVar5,0x66,0xff,1);
      png_create_colormap_entry(param_1,iVar3 + 3,iVar4,iVar5,0x99,0xff,1);
      png_create_colormap_entry(param_1,iVar3 + 4,iVar4,iVar5,0xcc,0xff,1);
      iVar2 = iVar3 + 6;
      png_create_colormap_entry(param_1,iVar3 + 5,iVar4,iVar5,0xff,0xff,1);
      iVar5 = iVar5 + 0x33;
      iVar3 = iVar2;
    } while (iVar5 != 0x132);
    iVar1 = iVar1 + 1;
  } while (iVar1 != 6);
  return iVar2;
}

