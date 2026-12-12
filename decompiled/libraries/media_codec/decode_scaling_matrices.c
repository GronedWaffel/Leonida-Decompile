/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint decode_scaling_matrices
               (undefined8 param_1,long param_2,long param_3,uint param_4,int param_5,
               undefined2 *param_6,long param_7,long param_8)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  long lVar11;
  
  lVar11 = 0xf10ac0;
  puVar9 = default_scaling8;
  if ((param_4 == 0) && (*(int *)(param_2 + 0x4c4) != 0)) {
    puVar9 = (undefined1 *)(param_2 + 0x52a);
    lVar11 = param_2 + 0x5ea;
    bVar1 = true;
    *param_6 = 0;
  }
  else {
    bVar1 = false;
    *param_6 = 0;
  }
  uVar2 = 0;
  if (param_5 != 0) {
    lVar8 = param_2 + 0x4fa;
    puVar10 = (undefined1 *)(param_2 + 0x4ca);
    if (!bVar1) {
      lVar8 = 0xf10a70;
      puVar10 = default_scaling4;
    }
    uVar2 = decode_scaling_list(param_1,param_7,0x10,default_scaling4,puVar10,param_6,0);
    uVar3 = decode_scaling_list(param_1,param_7 + 0x10,0x10,default_scaling4,param_7,param_6,1);
    uVar4 = decode_scaling_list(param_1,param_7 + 0x20,0x10,default_scaling4,param_7 + 0x10,param_6,
                                2);
    uVar5 = decode_scaling_list(param_1,param_7 + 0x30,0x10,0xf10a70,lVar8,param_6,3);
    uVar6 = decode_scaling_list(param_1,param_7 + 0x40,0x10,0xf10a70,param_7 + 0x30,param_6,4);
    uVar7 = decode_scaling_list(param_1,param_7 + 0x50,0x10,0xf10a70,param_7 + 0x40,param_6,5);
    uVar3 = uVar7 | uVar6 | uVar5 | uVar4 | uVar3 | uVar2;
    if ((param_4 != 0) || (*(int *)(param_3 + 0x44) != 0)) {
      uVar2 = decode_scaling_list(param_1,param_8,0x40,default_scaling8,puVar9,param_6,6);
      uVar4 = decode_scaling_list(param_1,param_8 + 0xc0,0x40,0xf10ac0,lVar11,param_6,7);
      uVar3 = uVar3 | uVar4 | uVar2;
      if (*(int *)(param_2 + 0xc) == 3) {
        uVar2 = decode_scaling_list(param_1,param_8 + 0x40,0x40,default_scaling8,param_8,param_6,8);
        uVar4 = decode_scaling_list(param_1,param_8 + 0x100,0x40,0xf10ac0,param_8 + 0xc0,param_6,9);
        uVar5 = decode_scaling_list(param_1,param_8 + 0x80,0x40,default_scaling8,param_8 + 0x40,
                                    param_6,10);
        uVar6 = decode_scaling_list(param_1,param_8 + 0x140,0x40,0xf10ac0,param_8 + 0x100,param_6,
                                    0xb);
        uVar3 = uVar3 | uVar6 | uVar5 | uVar4 | uVar2;
      }
    }
    uVar2 = param_4;
    if (uVar3 != 0) {
      uVar2 = uVar3;
    }
  }
  return uVar2;
}

