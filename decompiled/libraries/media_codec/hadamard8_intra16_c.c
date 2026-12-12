/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int hadamard8_intra16_c(undefined8 param_1,long param_2,undefined8 param_3,long param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  
  iVar1 = hadamard8_intra8x8_c();
  iVar2 = hadamard8_intra8x8_c(param_1,param_2 + 8,extraout_RDX,param_4);
  iVar2 = iVar2 + iVar1;
  if (param_5 == 0x10) {
    iVar1 = hadamard8_intra8x8_c(param_1,param_2 + param_4 * 8,extraout_RDX_00,param_4);
    iVar3 = hadamard8_intra8x8_c(param_1,param_2 + 8 + param_4 * 8,extraout_RDX_01,param_4);
    iVar2 = iVar2 + iVar3 + iVar1;
  }
  return iVar2;
}

