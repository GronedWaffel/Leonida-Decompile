/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int avpriv_pix_fmt_find(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  
  puVar4 = raw_pix_fmt_tags;
  if (param_1 == 1) {
    puVar4 = pix_fmt_bps_avi;
  }
  piVar3 = (int *)pix_fmt_bps_mov;
  if (param_1 != 2) {
    piVar3 = (int *)puVar4;
  }
  iVar1 = *piVar3;
  if (iVar1 == -1) {
    return -1;
  }
  if (piVar3[1] != param_2) {
    piVar3 = piVar3 + 3;
    do {
      iVar1 = piVar3[-1];
      if (iVar1 == -1) {
        return -1;
      }
      iVar2 = *piVar3;
      piVar3 = piVar3 + 2;
    } while (iVar2 != param_2);
  }
  return iVar1;
}

