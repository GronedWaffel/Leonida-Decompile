/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int lum_h_scale(long param_1,long *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  
  if (0 < param_4) {
    puVar5 = (undefined8 *)param_2[3];
    uVar1 = *(undefined4 *)param_2[1];
    uVar2 = *(undefined4 *)*param_2;
    uVar3 = *(undefined4 *)((long)puVar5 + 0x14);
    iVar10 = param_4;
    do {
      lVar6 = *(long *)(*param_2 + 0x28);
      lVar7 = *(long *)(param_2[1] + 0x28);
      lVar11 = (long)(param_3 - *(int *)(param_2[1] + 0x1c));
      lVar9 = (long)(param_3 - *(int *)(*param_2 + 0x1c));
      if (*(code **)(param_1 + 0xcf68) == (code *)0x0) {
        (**(code **)(param_1 + 0xcf78))
                  (param_1,*(undefined8 *)(lVar7 + lVar11 * 8),uVar1,
                   *(undefined8 *)(lVar6 + lVar9 * 8),*puVar5,puVar5[1],*(undefined4 *)(puVar5 + 2))
        ;
        pcVar8 = *(code **)(param_1 + 0xcf88);
      }
      else {
        (**(code **)(param_1 + 0xcf68))
                  (param_1,*(undefined8 *)(lVar7 + lVar11 * 8),uVar1,
                   *(undefined8 *)(lVar6 + lVar9 * 8),uVar2,uVar3);
        pcVar8 = *(code **)(param_1 + 0xcf88);
      }
      if (pcVar8 != (code *)0x0) {
        (*pcVar8)(*(undefined8 *)(lVar7 + lVar11 * 8),uVar1,*(undefined4 *)(param_1 + 0xcf98),
                  *(undefined8 *)(param_1 + 0xcfa0));
      }
      lVar6 = param_2[1];
      *(int *)(lVar6 + 0x20) = *(int *)(lVar6 + 0x20) + 1;
      if ((int)param_2[2] != 0) {
        iVar4 = *(int *)(*param_2 + 0x7c);
        lVar7 = *(long *)(*param_2 + 0x88);
        *(int *)(lVar6 + 0x80) = *(int *)(lVar6 + 0x80) + 1;
        lVar11 = (long)(param_3 - *(int *)(lVar6 + 0x7c));
        lVar9 = (long)(param_3 - iVar4);
        if (*(code **)(param_1 + 0xcf68) == (code *)0x0) {
          (**(code **)(param_1 + 0xcf78))
                    (param_1,*(undefined8 *)(*(long *)(lVar6 + 0x88) + lVar11 * 8),uVar1,
                     *(undefined8 *)(lVar7 + lVar9 * 8),*puVar5,puVar5[1],
                     *(undefined4 *)(puVar5 + 2));
        }
        else {
          (**(code **)(param_1 + 0xcf68))
                    (param_1,*(undefined8 *)(*(long *)(lVar6 + 0x88) + lVar11 * 8),uVar1,
                     *(undefined8 *)(lVar7 + lVar9 * 8),uVar2,uVar3);
        }
      }
      param_3 = param_3 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  return param_4;
}

