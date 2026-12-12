/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 lum_planar_vscale(long param_1,long *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  long *plVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  int iVar9;
  
  plVar3 = (long *)param_2[3];
  puVar4 = (undefined4 *)param_2[1];
  lVar8 = (long)param_3;
  iVar2 = (int)plVar3[3];
  uVar1 = *puVar4;
  iVar9 = *(int *)(plVar3[2] + lVar8 * 4);
  iVar6 = -(iVar2 + -1);
  if (-(iVar2 + -1) <= iVar9) {
    iVar6 = iVar9;
  }
  puVar7 = (undefined8 *)
           (((long)iVar6 - (long)*(int *)(*param_2 + 0x1c)) * 8 + *(long *)(*param_2 + 0x28));
  if (iVar2 == 1) {
    (*(code *)plVar3[4])
              (*puVar7,*(undefined8 *)(*(long *)(puVar4 + 10) + (lVar8 - (int)puVar4[7]) * 8),uVar1,
               *(undefined8 *)(param_1 + 0xce88),0);
    iVar2 = (int)param_2[2];
  }
  else {
    iVar9 = 0;
    if (*(int *)((long)plVar3 + 0x1c) == 0) {
      iVar9 = iVar2 * param_3;
    }
    (*(code *)plVar3[4])
              ((long)iVar9 * 2 + *plVar3,iVar2,puVar7,
               *(undefined8 *)(*(long *)(puVar4 + 10) + (lVar8 - (int)puVar4[7]) * 8),uVar1,
               *(undefined8 *)(param_1 + 0xce88),0);
    iVar2 = (int)param_2[2];
  }
  if (iVar2 != 0) {
    iVar2 = (int)plVar3[3];
    puVar7 = (undefined8 *)
             (((long)iVar6 - (long)*(int *)(*param_2 + 0x7c)) * 8 + *(long *)(*param_2 + 0x88));
    uVar5 = *(undefined8 *)
             (*(long *)(param_2[1] + 0x88) + (lVar8 - *(int *)(param_2[1] + 0x7c)) * 8);
    if (iVar2 == 1) {
      (*(code *)plVar3[4])(*puVar7,uVar5,uVar1,*(undefined8 *)(param_1 + 0xce88),0);
    }
    else {
      iVar9 = 0;
      if (*(int *)((long)plVar3 + 0x1c) == 0) {
        iVar9 = param_3 * iVar2;
      }
      (*(code *)plVar3[4])
                ((long)iVar9 * 2 + plVar3[1],iVar2,puVar7,uVar5,uVar1,
                 *(undefined8 *)(param_1 + 0xce88),0);
    }
  }
  return 1;
}

