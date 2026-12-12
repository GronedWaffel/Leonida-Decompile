/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 make_ga_colormap(undefined8 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  uVar3 = 0x73;
  iVar2 = 0;
  do {
    iVar4 = iVar2 + 1;
    uVar1 = (uVar3 & 0xffff) * 0x1bb5 >> 0x10;
    uVar1 = ((uVar3 - uVar1 & 0xffff) >> 1) + uVar1 >> 7;
    png_create_colormap_entry(param_1,iVar2,uVar1,uVar1,uVar1,0xff,1);
    uVar3 = uVar3 + 0x100;
    iVar2 = iVar4;
  } while (iVar4 != 0xe7);
  png_create_colormap_entry(param_1,0xe7,0xff,0xff,0xff,0,1);
  iVar4 = 0x33;
  iVar2 = 0xe8;
  do {
    png_create_colormap_entry(param_1,iVar2,0,0,0,iVar4,1);
    png_create_colormap_entry(param_1,iVar2 + 1,0x33,0x33,0x33,iVar4,1);
    png_create_colormap_entry(param_1,iVar2 + 2,0x66,0x66,0x66,iVar4,1);
    png_create_colormap_entry(param_1,iVar2 + 3,0x99,0x99,0x99,iVar4,1);
    png_create_colormap_entry(param_1,iVar2 + 4,0xcc,0xcc,0xcc,iVar4,1);
    png_create_colormap_entry(param_1,iVar2 + 5,0xff,0xff,0xff,iVar4,1);
    iVar4 = iVar4 + 0x33;
    bVar5 = iVar2 != 0xfa;
    iVar2 = iVar2 + 6;
  } while (bVar5);
  return 0x100;
}

