/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 dyn_buf_seek(int *param_1,ulong param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_3 == 2) {
    iVar1 = param_1[1];
  }
  else {
    if (param_3 != 1) goto code_r0x0017d916;
    iVar1 = *param_1;
  }
  param_2 = param_2 + (long)iVar1;
code_r0x0017d916:
  if (-1 < (long)param_2) {
    uVar2 = 0xffffffffffffffde;
    if (param_2 < 0x80000000) {
      uVar2 = 0;
      *param_1 = (int)param_2;
    }
    return uVar2;
  }
  return 0xffffffffffffffea;
}

