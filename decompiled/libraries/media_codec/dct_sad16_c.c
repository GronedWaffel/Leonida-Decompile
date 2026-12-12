/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int dct_sad16_c(long param_1,long param_2,long param_3,long param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_b8 [136];
  
  (**(code **)(param_1 + 0x1200))(auStack_b8);
  (**(code **)(param_1 + 0x1188))(auStack_b8);
  iVar1 = (**(code **)(param_1 + 0x1a00))(auStack_b8);
  (**(code **)(param_1 + 0x1200))(auStack_b8,param_2 + 8,param_3 + 8,param_4);
  (**(code **)(param_1 + 0x1188))(auStack_b8);
  iVar2 = (**(code **)(param_1 + 0x1a00))(auStack_b8);
  iVar2 = iVar2 + iVar1;
  if (param_5 == 0x10) {
    (**(code **)(param_1 + 0x1200))(auStack_b8,param_2 + param_4 * 8,param_3 + param_4 * 8,param_4);
    (**(code **)(param_1 + 0x1188))(auStack_b8);
    iVar1 = (**(code **)(param_1 + 0x1a00))(auStack_b8);
    (**(code **)(param_1 + 0x1200))
              (auStack_b8,param_2 + 8 + param_4 * 8,param_3 + 8 + param_4 * 8,param_4);
    (**(code **)(param_1 + 0x1188))(auStack_b8);
    iVar3 = (**(code **)(param_1 + 0x1a00))(auStack_b8);
    iVar2 = iVar2 + iVar3 + iVar1;
  }
  return iVar2;
}

