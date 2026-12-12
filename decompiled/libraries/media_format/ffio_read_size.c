/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int ffio_read_size(undefined8 param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = avio_read();
  iVar2 = -0x41444e49;
  if (iVar1 != -0x20464f45) {
    iVar2 = iVar1;
  }
  if (-1 < iVar1) {
    iVar2 = -0x41444e49;
  }
  if (iVar1 != param_3) {
    iVar1 = iVar2;
  }
  return iVar1;
}

