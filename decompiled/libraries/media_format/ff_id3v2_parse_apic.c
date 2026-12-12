/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_id3v2_parse_apic(long param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  puVar3 = PTR_strcmp_0058b4c0;
  if (param_2 == (undefined8 *)0x0) {
    return 0;
  }
  do {
    iVar4 = (*(code *)puVar3)(*param_2,&UNK_005a1300);
    if (iVar4 == 0) {
      uVar6 = ff_add_attached_pic(param_1,0,0,param_2 + 2,0);
      if ((int)uVar6 < 0) {
        return uVar6;
      }
      lVar1 = *(long *)(*(long *)(param_1 + 0x30) + (ulong)(*(int *)(param_1 + 0x2c) - 1) * 8);
      uVar5 = *(undefined4 *)(param_2 + 5);
      lVar2 = *(long *)(lVar1 + 0x10);
      *(undefined4 *)(lVar2 + 4) = uVar5;
      if (**(long **)(lVar1 + 0x78) == 0xa1a0a0d474e5089) {
        uVar5 = 0x3d;
      }
      *(undefined4 *)(lVar2 + 4) = uVar5;
      if (*(char *)param_2[4] != '\0') {
        av_dict_set(lVar1 + 0x50,&UNK_005add16,(char *)param_2[4],0);
      }
      av_dict_set(lVar1 + 0x50,&UNK_00598e17,param_2[3],0);
    }
    param_2 = (undefined8 *)param_2[1];
  } while (param_2 != (undefined8 *)0x0);
  return 0;
}

