/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint lum_convert(long param_1,long *param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  lVar7 = param_2[1];
  uVar1 = *(undefined4 *)*param_2;
  uVar2 = *(undefined8 *)param_2[3];
  *(int *)(lVar7 + 0x1c) = param_3;
  *(uint *)(lVar7 + 0x20) = param_4;
  *(int *)(lVar7 + 0x7c) = param_3;
  *(uint *)(lVar7 + 0x80) = param_4;
  if (0 < (int)param_4) {
    lVar7 = (long)param_3;
    uVar6 = 0;
    do {
      lVar3 = *param_2;
      uStack_58 = *(undefined8 *)
                   (*(long *)(lVar3 + 0x28) + (long)*(int *)(lVar3 + 0x1c) * -8 + lVar7 * 8);
      lVar5 = (long)((int)lVar7 >> (*(byte *)(lVar3 + 8) & 0x1f)) - (long)*(int *)(lVar3 + 0x3c);
      uStack_50 = *(undefined8 *)(*(long *)(lVar3 + 0x48) + lVar5 * 8);
      uStack_48 = *(undefined8 *)(*(long *)(lVar3 + 0x68) + lVar5 * 8);
      uStack_40 = *(undefined8 *)
                   (*(long *)(lVar3 + 0x88) + (long)*(int *)(lVar3 + 0x1c) * -8 + lVar7 * 8);
      if (*(code **)(param_1 + 0xcf38) == (code *)0x0) {
        if (*(code **)(param_1 + 0xcf50) != (code *)0x0) {
          (**(code **)(param_1 + 0xcf50))
                    (*(undefined8 *)(*(long *)(param_2[1] + 0x28) + uVar6 * 8),&uStack_58,uVar1,
                     param_1 + 0x9a80,*(undefined8 *)(param_1 + 0xcf30));
        }
      }
      else {
        (**(code **)(param_1 + 0xcf38))();
      }
      if ((int)param_2[2] != 0) {
        uVar4 = *(undefined8 *)(*(long *)(param_2[1] + 0x88) + uVar6 * 8);
        if (*(code **)(param_1 + 0xcf40) == (code *)0x0) {
          if (*(code **)(param_1 + 0xcf58) != (code *)0x0) {
            (**(code **)(param_1 + 0xcf58))
                      (uVar4,&uStack_58,uVar1,0,*(undefined8 *)(param_1 + 0xcf30));
          }
        }
        else {
          (**(code **)(param_1 + 0xcf40))
                    (uVar4,uStack_40,uStack_50,uStack_48,uVar1,uVar2,
                     *(undefined8 *)(param_1 + 0xcf30));
        }
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 1;
    } while (param_4 != uVar6);
  }
  return param_4;
}

