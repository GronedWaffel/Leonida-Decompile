/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 avcodec_profile_name(undefined8 param_1,int param_2)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  
  lVar2 = avcodec_descriptor_get();
  if (((lVar2 != 0 && param_2 != -99) && (piVar1 = *(int **)(lVar2 + 0x28), piVar1 != (int *)0x0))
     && (iVar3 = *piVar1, iVar3 != -99)) {
    do {
      if (iVar3 == param_2) {
        return *(undefined8 *)(piVar1 + 2);
      }
      iVar3 = piVar1[4];
      piVar1 = piVar1 + 4;
    } while (iVar3 != -99);
    return 0;
  }
  return 0;
}

