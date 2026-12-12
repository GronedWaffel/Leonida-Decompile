/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 any_vscale(undefined8 param_1,long *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  undefined4 *puVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  plVar4 = (long *)param_2[3];
  puVar5 = (undefined4 *)param_2[1];
  lVar6 = *param_2;
  iVar1 = (int)plVar4[3];
  lVar9 = (long)param_3;
  iVar2 = *(int *)(plVar4[2] + lVar9 * 4);
  lVar11 = (long)(param_3 >> (*(byte *)(puVar5 + 2) & 0x1f));
  iVar7 = 1 - iVar1;
  if (1 - iVar1 <= iVar2) {
    iVar7 = iVar2;
  }
  if ((int)param_2[2] == 0) {
    lVar10 = 0;
  }
  else {
    lVar10 = ((long)iVar7 - (long)*(int *)(lVar6 + 0x7c)) * 8 + *(long *)(lVar6 + 0x88);
  }
  iVar2 = *(int *)(plVar4[8] + lVar11 * 4);
  iVar3 = (int)plVar4[9];
  uStack_58 = *(undefined8 *)(*(long *)(puVar5 + 10) + (lVar9 - (int)puVar5[7]) * 8);
  uStack_50 = *(undefined8 *)(*(long *)(puVar5 + 0x12) + (lVar11 - (int)puVar5[0xf]) * 8);
  uStack_48 = *(undefined8 *)(*(long *)(puVar5 + 0x1a) + (lVar11 - (int)puVar5[0x17]) * 8);
  if ((int)param_2[2] == 0) {
    uStack_40 = 0;
  }
  else {
    uStack_40 = *(undefined8 *)(*(long *)(puVar5 + 0x22) + (lVar9 - (int)puVar5[0x1f]) * 8);
  }
  iVar8 = 1 - iVar3;
  if (1 - iVar3 <= iVar2) {
    iVar8 = iVar2;
  }
  (*(code *)plVar4[4])
            (param_1,*plVar4 + (long)(iVar1 * param_3) * 2,
             *(long *)(lVar6 + 0x28) + ((long)iVar7 - (long)*(int *)(lVar6 + 0x1c)) * 8,iVar1,
             plVar4[6] + (long)(iVar3 * param_3) * 2,
             *(long *)(lVar6 + 0x48) + ((long)iVar8 - (long)*(int *)(lVar6 + 0x3c)) * 8,
             *(long *)(lVar6 + 0x68) + ((long)iVar8 - (long)*(int *)(lVar6 + 0x5c)) * 8,iVar3,lVar10
             ,&uStack_58,*puVar5,param_3);
  return 1;
}

