/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int d_read(long *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*(code *)((undefined8 *)*param_1)[1])(*(undefined8 *)*param_1);
  iVar2 = -0x54495845;
  if (iVar1 == 0) {
    iVar2 = -0x20464f45;
  }
  if (iVar1 < 1) {
    iVar1 = iVar2;
  }
  return iVar1;
}

